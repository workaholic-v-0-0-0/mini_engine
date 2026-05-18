#pragma once

#include "window/Window.h"
#include "renderer/Renderer.h"
#include "scene/Scene.h"
#include "camera/Camera.h"
#include "assets/AssetImporter.h"

class Engine {
public:
	bool init();
	bool loadScene(const char* scenePath);

	void pollEvents();
	void update();
	void render();

	bool shouldClose() const;
	void shutdown();

private:
	Window window_;
	Renderer renderer_;
	Scene scene_;
	Camera camera_;

	AssetImporter assetImporter_;
	Asset asset_;

	bool shouldClose_ = false;
};
