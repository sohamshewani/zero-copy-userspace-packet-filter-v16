#include "flow_control.h"

void FlowControl::updateFlowControl(const std::vector<uint8_t>& packet) {
    std::lock_guard<std::mutex> lock(mtx_);
    queue_.push(packet);
    cv_.notify_one();
}
