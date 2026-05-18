#pragma once

#include <vector>
#include <glm/glm.hpp>

struct Asset {
	std::vector<glm::vec3> vertices;
	std::vector<unsigned int> indices;
};
