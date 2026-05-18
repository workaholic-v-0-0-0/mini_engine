#pragma once

#include <string>
#include <glm/glm.hpp>
#include <glm/gtc/quaternion.hpp>

#include "camera/Camera.h"

struct SceneObject {
	std::string meshPath;
	Vec3 position {0.0f, 0.0f, 0.0f};
	glm::quat orientation {0.0f, 0.0f, 0.0f, 1.0f};
	Vec3 scale    {1.0f, 1.0f, 1.0f};
};
