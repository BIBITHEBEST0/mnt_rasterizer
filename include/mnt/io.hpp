#pragma once
#include <string>
#include <vector>
namespace mnt {
struct Sample { double lon_deg, lat_deg, alt_m; };
std::vector<Sample> load_ascii_mnt(const std::string& path);
}
