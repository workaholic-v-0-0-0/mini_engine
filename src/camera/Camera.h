#pragma once

#include <glm/gtc/matrix_transform.hpp>

struct Vec3 {
	float x;
	float y;
	float z;
};

class Camera {
public:
	Vec3 position {0.0f, 0.0f, 0.0f};
	Vec3 forward  {0.0f, 0.0f, -1.0f};
	Vec3 up       {0.0f, 1.0f, 0.0f};
};
