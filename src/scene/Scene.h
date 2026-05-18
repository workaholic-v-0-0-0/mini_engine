#pragma once

#include "scene/SceneObject.h"

class Scene {
public:
	bool load(const char* path);
	const SceneObject& sceneObject() const;
private:
	SceneObject sceneObject_;
};
