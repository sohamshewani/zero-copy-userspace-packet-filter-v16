#include "packet_filter.h"

std::optional<std::vector<uint8_t>> PacketFilter::filterPacket(const std::vector<uint8_t>& packet) {
    if (isPacketValid(packet)) {
        // Simulate packet filtering logic
        return packet;
    }
    return std::nullopt;
}
