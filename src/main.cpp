#include <iostream>
#include <thread>
#include <vector>
#include "packet_filter.h"
#include "ring_buffer.h"
#include "flow_control.h"

int main() {
    // Example usage
    PacketFilter filter;
    RingBuffer buffer(1024);
    FlowControl flowControl(5);

    // Simulate packet processing
    std::vector<uint8_t> packet1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    std::vector<uint8_t> packet2 = {11, 12, 13, 14, 15, 16, 17, 18, 19, 20};

    // Enqueue packets
    buffer.enqueue(packet1);
    buffer.enqueue(packet2);

    // Simulate processing
    std::vector<uint8_t> processedPacket = filter.filterPacket(packet1);
    if (processedPacket) {
        std::cout << "Processed packet: " << processedPacket.size() << " bytes" << std::endl;
    }

    // Wait for processing to complete
    std::this_thread::sleep_for(std::chrono::milliseconds(100));

    return 0;
}
