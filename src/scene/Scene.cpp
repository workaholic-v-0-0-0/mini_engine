#include "scene/Scene.h"

#include <fstream>
#include <sstream>
#include <string>

bool Scene::load(const char* path)
{
	std::ifstream file(path);
	if (!file) {
		return false;
	}

	std::string line;

	while (std::getline(file, line)) {
		std::istringstream iss(line);

		std::string key;
		if (!std::getline(iss, key, '=')) {
			continue;
		}

		if (key == "mesh") {
			std::getline(iss, sceneObject_.meshPath);
		}
		else if (key == "position") {
			char comma1, comma2;
			iss >> sceneObject_.position.x >> comma1
				>> sceneObject_.position.y >> comma2
				>> sceneObject_.position.z;
		}
		else if (key == "orientation") {
			char comma1, comma2, comma3;
			iss >> sceneObject_.orientation.x >> comma1
				>> sceneObject_.orientation.y >> comma2
				>> sceneObject_.orientation.z >> comma3
				>> sceneObject_.orientation.w;
		}
		else if (key == "scale") {
			char comma1, comma2;
			iss >> sceneObject_.scale.x >> comma1
				>> sceneObject_.scale.y >> comma2
				>> sceneObject_.scale.z;
		}
	}

	return true;
}

const SceneObject& Scene::sceneObject() const
{
	return sceneObject_;
}
