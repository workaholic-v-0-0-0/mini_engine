

#pragma once

class Scene;
class Camera;

class Renderer {
public:
	bool init();
	void render(const Scene& scene, const Camera& camera);
	void shutdown();
};
