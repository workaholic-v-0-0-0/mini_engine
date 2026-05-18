

#include "engine/Engine.h"

int main(int argc, char** argv)
{
	if (argc != 2) {
		return 1;
	}

	Engine engine;

	if (!engine.init()) {
		return 1;
	}

	if (!engine.loadScene(argv[1])) {
		return 1;
	}

	while (!engine.shouldClose()) {
		engine.pollEvents();
		engine.update();
		engine.render();
	}

	engine.shutdown();
	return 0;
}
