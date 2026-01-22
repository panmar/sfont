#include <glad/glad.h>

#include <fstream>
#include <iostream>
#include <string>
#define GLFW_INCLUDE_GLU
#include <GLFW/glfw3.h>

#include <glad/glad.h>
#include "font.h"

int window_width = 800;
int window_height = 800;

void window_size_callback(GLFWwindow* window, int width, int height) {
    glViewport(0, 0, width, height);
    window_width = width;
    window_height = height;
}

int main() {
    if (!glfwInit()) {
        printf("glfwInit failure\n");
        return 0;
    }

    {
        glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
        glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
        glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
        glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
        glfwWindowHint(GLFW_COCOA_RETINA_FRAMEBUFFER, GL_FALSE);
    }

    GLFWwindow* window = glfwCreateWindow(window_width, window_height, "glfont",
                                          nullptr, nullptr);

    if (!window) {
        glfwTerminate();
        printf("glfwCreateWindow failure\n");
        return 0;
    }

    glfwSetWindowSizeCallback(window, window_size_callback);
    glfwMakeContextCurrent(window);

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        printf("gladLoadGLLoader failure\n");
        return 0;
    }

    auto font = glfont::Font{};
    if (!glfont::create_font(&font, 18, 2)) {
        printf("Font creation failure\n");
        return 0;
    }

    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();

        glClearColor(0.9f, 0.9f, 0.9f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        glViewport(0, 0, window_width, window_height);

        float color[] = {0.0f, 0.f, 0.f, 1.f};
        int viewport[] = {window_width, window_height};
        glfont::draw_text(font, "0123456789:;<=>?@ABCDEFGHIJK", 50, 50,
                          viewport, color);
        glfont::draw_text(font, "LMNOPQRSTUVWXYZ", 50, 150, viewport, color);
        glfont::draw_text(font, "!\"#$%&'()*+,-./", 50, 250, viewport, color);
        glfont::draw_text(font, "[\\]^_`", 50, 350, viewport, color);
        glfont::draw_text(font, "abcdefghijklmnopqrstuvwxyz{|}", 50, 450,
                          viewport, color);
        glfont::draw_text(font, "Hello world!!!111(one)", 50, 550, viewport,
                          color);
        glfont::draw_text(font, std::string("QWERTY").c_str(), 150, 650,
                          viewport, color);
        glfont::draw_text(font, "aijbwemiojpidjaijiijj", 200, 750, viewport,
                          color);

        {
            GLenum err;
            while ((err = glGetError()) != GL_NO_ERROR) {
                printf("glError: %u\n", err);
            }
        }

        glfwMakeContextCurrent(window);
        glfwSwapBuffers(window);
    }
}
