#include <iostream>
#include "mnt/io.hpp"
#include "mnt/projection.hpp"
#include "mnt/triangulation.hpp"
#include "mnt/spatial_index.hpp"
#include "mnt/rasterizer.hpp"

int main(int argc, char** argv) {
  if (argc < 3) {
    std::cerr << "Usage: create_raster <mnt_file> <width>\n";
    return 1;
  }
  const std::string mnt_file = argv[1];
  const int width = std::stoi(argv[2]);
  std::cout << "Skeleton OK. MNT=" << mnt_file << ", width=" << width << "\n";
  return 0;
}
