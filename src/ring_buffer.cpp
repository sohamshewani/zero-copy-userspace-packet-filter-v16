#include "ring_buffer.h"

void RingBuffer::enqueue(const std::vector<uint8_t>& packet) {
    std::unique_lock<std::mutex> lock(mtx_);
    buffer_.insert(buffer_.begin() + head_, packet.begin(), packet.end());
    tail_ = (tail_ + 1) % buffer_.capacity();
    head_ = (head_ + 1) % buffer_.capacity();
    cv_.notify_one();
}

std::optional<std::vector<uint8_t>> RingBuffer::dequeue() {
    std::unique_lock<std::mutex> lock(mtx_);
    if (head_ == tail_) {
        return std::nullopt;
    }
    std::vector<uint8_t> packet = std::vector<uint8_t>(buffer_.begin() + tail_, buffer_.begin() + head_);
    tail_ = (tail_ + 1) % buffer_.capacity();
    return packet;
}
