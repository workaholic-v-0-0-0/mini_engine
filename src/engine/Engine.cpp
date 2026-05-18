

#include "engine/Engine.h"

bool Engine::init()
{
	if (!window_.init(1280, 720, "Mini Renderer")) {
		return false;
	}

	return renderer_.init();
}

bool Engine::loadScene(const char* scenePath)
{
	if (!scene_.load(scenePath)) {
		return false;
	}

	const SceneObject& object = scene_.sceneObject();

	if (!assetImporter_.load(object.meshPath.c_str(), asset_)) {
		return false;
	}

	return true;
}

void Engine::pollEvents()
{
	window_.pollEvents();
}

void Engine::update()
{
	// update camera from input
}

void Engine::render()
{
	renderer_.render(scene_, camera_);
	window_.swapBuffers();
}

bool Engine::shouldClose() const
{
	return shouldClose_ || window_.shouldClose();
}

void Engine::shutdown()
{
	renderer_.shutdown();
	window_.shutdown();
}
