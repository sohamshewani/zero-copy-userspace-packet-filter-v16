#pragma once

#include <condition_variable>
#include <mutex>
#include <queue>

// FlowControl manages data throughput using a sliding window.
class FlowControl {
public:
    FlowControl(size_t windowSize) : windowSize_(windowSize) {}

    // Update flow control state
    void updateFlowControl(const std::vector<uint8_t>& packet);

    // Get the current flow control state
    bool canEnqueue() const {
        return queue_.size() < windowSize_; // Simple example: window-based flow control
    }

private:
    size_t windowSize_ = 0;
    std::queue<std::vector<uint8_t>> queue_;
    std::condition_variable cv_;
    std::mutex mtx_;
};
