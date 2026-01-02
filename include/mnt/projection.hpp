#pragma once
#include <utility>
namespace mnt {
struct ProjHandle;
ProjHandle make_projector(const char* epsg_out);
std::pair<double,double> fwd_project(const ProjHandle&, double lon_deg, double lat_deg);
}
