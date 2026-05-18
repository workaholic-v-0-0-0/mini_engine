#include "window/Window.h"

#include <glad/gl.h>
#include <GLFW/glfw3.h>

bool Window::init(int width, int height, const char* title)
{
	if (!glfwInit()) {
		return false;
	}

	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

	handle_ = glfwCreateWindow(width, height, title, nullptr, nullptr);
	if (!handle_) {
		glfwTerminate();
		return false;
	}

	glfwMakeContextCurrent(handle_);

	if (!gladLoaderLoadGL()) {
		glfwDestroyWindow(handle_);
		glfwTerminate();
		handle_ = nullptr;
		return false;
	}

	glViewport(0, 0, width, height);

	return true;
}

void Window::pollEvents()
{
	glfwPollEvents();
}

void Window::swapBuffers()
{
	glfwSwapBuffers(handle_);
}

bool Window::shouldClose() const
{
	return glfwWindowShouldClose(handle_);
}

void Window::shutdown()
{
	if (handle_) {
		glfwDestroyWindow(handle_);
		handle_ = nullptr;
	}

	glfwTerminate();
}