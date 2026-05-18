#include "renderer/Renderer.h"

#include <glad/gl.h>

bool Renderer::init()
{
	glEnable(GL_DEPTH_TEST);

	return true;
}

void Renderer::render(
	const Scene& scene,
	const Camera& camera
)
{
	glClearColor(
		0.1f,
		0.1f,
		0.15f,
		1.0f
	);

	glClear(
		GL_COLOR_BUFFER_BIT |
		GL_DEPTH_BUFFER_BIT
	);

	// draw calls later
}

void Renderer::shutdown()
{
}
