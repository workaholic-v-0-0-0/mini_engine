#pragma once

struct GLFWwindow;

class Window {
public:
	bool init(int width, int height, const char* title);

	void pollEvents();
	void swapBuffers();

	bool shouldClose() const;

	void shutdown();

private:
	GLFWwindow* handle_ = nullptr;
};
