#pragma once

#include <vector>
#include <atomic>
#include <thread>

// RingBuffer is a userspace ring buffer for zero-copy operations.
class RingBuffer {
public:
    RingBuffer(size_t capacity) : buffer_(capacity) {}

    // Enqueue a packet
    void enqueue(const std::vector<uint8_t>& packet);

    // Dequeue a packet
    std::optional<std::vector<uint8_t>> dequeue();

private:
    std::vector<uint8_t> buffer_;
    std::atomic<size_t> head_{0};
    std::atomic<size_t> tail_{0};
};
