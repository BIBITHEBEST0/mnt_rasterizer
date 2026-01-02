#pragma once
#include <vector>
namespace mnt {
struct BBox { double xmin,xmax,ymin,ymax; };
struct Node { BBox box; std::vector<int> tri_ids; int child[4]{-1,-1,-1,-1}; };
struct Mesh; struct BVH { std::vector<Node> nodes; };
BVH build_bvh(const Mesh& mesh, int max_tri_per_leaf=8, int max_depth=20);
std::vector<int> query_leaf(const BVH& bvh, double x, double y);
}
