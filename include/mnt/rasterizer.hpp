#pragma once
#include <string>
#include <vector>
namespace mnt {
struct Mesh; struct BVH;
struct RasterSpec {
  int width, height;
  double xmin,xmax,ymin,ymax;
  bool color = true, hillshade = false;
  double sun_alt_deg = 45.0, sun_az_deg = 315.0;
};
struct ZRange { double zmin, zmax; };
ZRange compute_zrange(const Mesh& mesh);
void write_pgm_ascii(const std::string& path, int w, int h, const unsigned char* data);
void write_ppm_binary(const std::string& path, int w, int h, const unsigned char* rgb);
std::vector<unsigned char> rasterize(const Mesh& mesh, const BVH& bvh, const RasterSpec& spec);
}
