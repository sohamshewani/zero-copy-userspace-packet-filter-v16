#pragma once

#include <cstdint>
#include <cstring>
#include <string_view>
#include <vector>
#include <optional>

// PacketFilter handles packet processing and filtering.
class PacketFilter {
public:
    // Constructor
    PacketFilter() = default;

    // Destructor
    ~PacketFilter() = default;

    // Filter packets
    std::optional<std::vector<uint8_t>> filterPacket(const std::vector<uint8_t>& packet);

private:
    // Placeholder for packet filtering logic
    bool isPacketValid(const std::vector<uint8_t>& packet) const {
        // Simple example: filter out packets with size less than 60 bytes
        return packet.size() >= 60;
    }
};
