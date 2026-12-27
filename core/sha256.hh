#pragma once
#include <cstddef>
#include <cstdint>
#include <string>

#include "arc/sha256.hh"

namespace cf {
class Sha256 {
public:
    Sha256();
    void update(const void* data, size_t len);
    std::string hex();   // finalizes; do not update afterwards
private:
    arc::Sha256 impl_;   // src_ArchiveEngine
};
std::string sha256Hex(const void* data, size_t len);
std::string sha256File(const std::string& path);   // empty on read error
}  // namespace cf
