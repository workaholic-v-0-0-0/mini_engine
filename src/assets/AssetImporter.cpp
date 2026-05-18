#include "assets/AssetImporter.h"

#include <fstream>
#include <sstream>
#include <string>

bool AssetImporter::load(const char* path, Asset& outAsset)
{
	std::ifstream file(path);
	if (!file) {
		return false;
	}

	outAsset.vertices.clear();
	outAsset.indices.clear();

	std::string line;

	while (std::getline(file, line)) {
		std::istringstream iss(line);

		std::string prefix;
		iss >> prefix;

		if (prefix == "v") {
			float x, y, z;
			if (!(iss >> x >> y >> z)) {
				return false;
			}

			outAsset.vertices.push_back(glm::vec3{x, y, z});
		}
		else if (prefix == "f") {
			unsigned int a, b, c;
			if (!(iss >> a >> b >> c)) {
				return false;
			}

			// OBJ indices start at 1, C++ vectors start at 0.
			outAsset.indices.push_back(a - 1);
			outAsset.indices.push_back(b - 1);
			outAsset.indices.push_back(c - 1);
		}
	}

	return true;
}
