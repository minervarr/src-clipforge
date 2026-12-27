#include "sha256.hh"

#include "arc/sha256.hh"

// The implementation lives in src_ArchiveEngine (third_party/src_ArchiveEngine): arc::Sha256 uses SHA-NI / the ARMv8
// crypto extension when the CPU has them and portable C++ otherwise, with identical digests.
namespace cf {
Sha256::Sha256() = default;
void Sha256::update(const void* data, size_t len) { impl_.update(data, len); }
std::string Sha256::hex() { return impl_.hex(); }
std::string sha256Hex(const void* data, size_t len) { Sha256 s; s.update(data, len); return s.hex(); }
std::string sha256File(const std::string& path) {
    auto r = arc::sha256_file_hex(path);
    return r ? r.take() : std::string();   // empty on read error, as before
}
}  // namespace cf
