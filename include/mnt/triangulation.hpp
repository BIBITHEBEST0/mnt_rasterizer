#pragma once
#include <vector>
namespace mnt {
struct Pt { double x, y, z; };
struct Tri { int a,b,c; };
struct Mesh { std::vector<Pt> pts; std::vector<Tri> tris; };
Mesh delaunay_xy(const std::vector<Pt>& pts_xy);
}
