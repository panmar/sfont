#pragma once

#include <glad/glad.h>

#include <cstring>

namespace glfont {

// clang-format off
static int glyphs[] = {
    // !
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,0,0,0,
    0,1,0,0,

    // ""
    1,0,1,0,
    1,0,1,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,

    // #
    0,0,0,0,
    0,0,1,0,
    1,1,1,1,
    0,0,0,0,
    1,1,1,1,
    0,1,0,0,
    0,0,0,0,

    // $
    0,1,1,0,
    1,0,0,1,
    1,0,0,0,
    0,1,1,0,
    0,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // %
    0,0,0,0,
    0,0,1,0,
    1,0,1,0,
    0,0,0,0,
    0,1,0,1,
    0,1,0,0,
    0,0,0,0,

    // &
    0,1,1,0,
    1,0,0,1,
    1,0,0,0,
    0,1,0,0,
    1,0,1,0,
    1,0,0,1,
    0,1,1,0,

    // '
    0,1,0,0,
    0,1,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,

    // (
    0,0,1,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,0,1,0,

    // )
    0,1,0,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,1,0,0,

    // *
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,

    // +
    0,0,0,0,
    0,0,0,0,
    0,1,0,0,
    1,1,1,0,
    0,1,0,0,
    0,0,0,0,
    0,0,0,0,

    // ,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,1,0,
    0,1,0,0,

    // -
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,

    // .
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,0,0,

    // /
    0,0,0,0,
    0,0,1,0,
    0,0,1,0,
    0,0,0,0,
    0,1,0,0,
    0,1,0,0,
    0,0,0,0,

    // 0
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // 1
    0,0,1,0,
    0,1,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,

    // 2
    0,1,1,0,
    1,0,0,1,
    0,0,0,1,
    0,0,1,0,
    0,1,0,0,
    1,0,0,0,
    1,1,1,1,

    // 3
    0,1,1,0,
    1,0,0,1,
    0,0,0,1,
    0,0,1,0,
    0,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // 4
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,
    0,0,0,1,
    0,0,0,1,
    0,0,0,1,

    // 5
    1,1,1,1,
    1,0,0,0,
    1,0,0,0,
    1,1,1,0,
    0,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // 6
    0,1,1,1,
    1,0,0,0,
    1,0,0,0,
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // 7
    1,1,1,1,
    0,0,0,1,
    0,0,1,0,
    0,0,1,0,
    0,1,0,0,
    1,0,0,0,
    1,0,0,0,

    // 8
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // 9
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,
    0,0,0,1,
    0,0,0,1,
    0,1,1,0,

    // :
    0,0,0,0,
    0,0,0,0,
    0,1,0,0,
    0,0,0,0,
    0,1,0,0,
    0,0,0,0,
    0,0,0,0,

    // ;
    0,0,0,0,
    0,0,0,0,
    0,0,1,0,
    0,0,0,0,
    0,0,1,0,
    0,1,0,0,
    0,0,0,0,

    // <
    0,0,0,0,
    0,0,0,0,
    0,0,1,0,
    0,1,0,0,
    0,0,1,0,
    0,0,0,0,
    0,0,0,0,

    // =
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    0,0,0,0,
    0,1,1,0,
    0,0,0,0,
    0,0,0,0,

    // >
    0,0,0,0,
    0,0,0,0,
    0,1,0,0,
    0,0,1,0,
    0,1,0,0,
    0,0,0,0,
    0,0,0,0,

    // ?
    0,1,1,0,
    1,0,0,1,
    0,0,0,1,
    0,0,1,0,
    0,1,0,0,
    0,0,0,0,
    0,1,0,0,

    // @
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    1,0,0,1,
    1,0,1,1,
    1,0,0,0,
    0,1,1,1,

    // A
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,1,1,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,

    // B
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,1,1,0,

    // C
    0,1,1,0,
    1,0,0,1,
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,0,0,1,
    0,1,1,0,

    // D
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,1,1,0,

    // E
    1,1,1,1,
    1,0,0,0,
    1,0,0,0,
    1,1,1,0,
    1,0,0,0,
    1,0,0,0,
    1,1,1,1,

    // F
    1,1,1,1,
    1,0,0,0,
    1,0,0,0,
    1,1,1,0,
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,

    // G
    0,1,1,0,
    1,0,0,1,
    1,0,0,0,
    1,0,1,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // H
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,1,1,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,

    // I
    1,1,1,1,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    1,1,1,1,

    // J
    1,1,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    1,0,1,0,
    0,1,0,0,

    // K
    1,0,0,1,
    1,0,1,0,
    1,1,0,0,
    1,1,0,0,
    1,0,1,0,
    1,0,0,1,
    1,0,0,1,

    // L
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,1,1,1,

    // M
    1,0,0,1,
    1,1,1,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,

    // N
    1,0,0,1,
    1,1,0,1,
    1,1,0,1,
    1,0,1,1,
    1,0,1,1,
    1,0,0,1,
    1,0,0,1,

    // O
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // P
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,1,1,0,
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,

    // Q
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,1,0,
    0,1,0,1,

    // R
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,1,1,0,
    1,0,1,0,
    1,0,0,1,
    1,0,0,1,

    // S
    0,1,1,0,
    1,0,0,1,
    1,0,0,0,
    0,1,1,0,
    0,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // T
    1,1,1,1,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,

    // U
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // V
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,
    0,1,1,0,

    // W
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    1,1,1,1,
    1,0,0,1,

    // X
    1,0,0,1,
    1,0,0,1,
    0,1,0,0,
    0,0,1,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,

    // Y
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,1,
    0,0,0,1,
    0,0,0,1,
    0,1,1,0,

    // Z
    1,1,1,1,
    0,0,0,1,
    0,0,1,0,
    0,0,0,0,
    0,1,0,0,
    1,0,0,0,
    1,1,1,1,

    // [
    0,1,1,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,1,0,

    // '\'
    0,0,0,0,
    0,1,0,0,
    0,1,0,0,
    0,0,0,0,
    0,0,1,0,
    0,0,1,0,
    0,0,0,0,

    // ]
    0,1,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,0,
    0,1,1,0,

    // ^
    0,1,0,0,
    1,0,1,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,

    // _
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,1,1,0,

    // `
    0,1,0,0,
    0,0,1,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,

    // a
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    0,0,0,1,
    0,1,1,1,
    1,0,0,1,
    0,1,1,1,

    // b
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,1,1,0,

    // c
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,1,1,
    1,0,0,0,
    1,0,0,0,
    0,1,1,1,

    // d
    0,0,0,1,
    0,0,0,1,
    0,0,0,1,
    0,1,1,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,1,

    // e
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    1,1,1,1,
    1,0,0,0,
    0,1,1,1,

    // f
    0,0,1,0,
    0,1,0,1,
    0,1,0,0,
    1,1,1,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,

    // g
    0,0,0,0,
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    0,1,1,1,
    1,0,0,1,
    0,1,1,0,

    // h
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,

    // i
    0,0,0,0,
    0,1,0,0,
    0,0,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,

    // j
    0,1,0,0,
    0,0,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    1,1,0,0,

    // k
    1,0,0,0,
    1,0,0,0,
    1,0,0,0,
    1,0,0,1,
    1,0,1,0,
    1,1,1,0,
    1,0,0,1,

    // l
    1,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,1,0,

    // m
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,0,0,1,
    1,1,1,1,
    1,0,0,1,
    1,0,0,1,

    // n
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,1,1,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,

    // o
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // p
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,1,1,0,
    1,0,0,1,
    1,1,1,0,
    1,0,0,0,

    // q
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    1,0,0,1,
    1,0,1,0,
    0,1,0,1,

    // r
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,0,1,
    0,1,1,0,
    0,1,0,0,
    0,1,0,0,

    // s
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    0,1,1,0,
    1,0,0,0,
    0,0,1,0,
    1,1,0,0,

    // t
    0,0,0,0,
    0,1,0,0,
    1,1,1,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,1,0,

    // u
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,1,

    // v
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,0,0,1,
    1,0,0,1,
    0,1,1,0,
    0,1,1,0,

    // w
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,0,0,1,
    1,0,0,1,
    1,1,1,1,
    1,0,0,1,

    // x
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,0,0,1,
    0,1,0,1,
    1,0,1,0,
    1,0,0,1,

    // y
    1,0,0,1,
    1,0,0,1,
    1,0,0,1,
    0,1,1,1,
    0,0,0,1,
    1,0,0,1,
    0,1,1,0,

    // z
    0,0,0,0,
    0,0,0,0,
    0,0,0,0,
    1,1,1,1,
    0,0,1,0,
    0,1,0,0,
    1,1,1,1,

    // {
    0,1,1,0,
    0,1,0,0,
    0,1,0,0,
    1,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,1,0,

    // |
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,
    0,1,0,0,

    // }
    0,1,1,0,
    0,0,1,0,
    0,0,1,0,
    0,0,1,1,
    0,0,1,0,
    0,0,1,0,
    0,1,1,0,
};
// clang-format on

const int glyph_width = 4;
const int glyph_height = 7;

struct Font {
  unsigned program;
  unsigned vao;
  unsigned vbo;
  unsigned vbo2;
  unsigned ubo;
  unsigned size;
  unsigned char_space;

  int char_pos_location;
  int screen_pos_location;
  int viewport_location;
  int font_size_location;
  int color_location;
  int glyph_dims_location;
};

const char* vs_text = R"(
#version 410 core

layout (location = 0) in vec2 IN_POSITION;
layout (location = 1) in vec2 IN_TEXCOORD;

out vec2 tex_coord;

uniform vec2 viewport;
uniform vec2 screen_pos;
uniform vec2 font_size;

void main() {
    vec2 vpos2 = screen_pos + IN_POSITION * font_size;
    vec2 clip_pos = mix(vec2(-1.0, 1.0), vec2(1.0, -1.0), vpos2 / viewport);
    gl_Position = vec4(clip_pos, 0.0, 1.0);
    tex_coord = IN_TEXCOORD;
}
)";

const char* fs_text = R"(
#version 410 core

in vec2 tex_coord;
out vec4 FragColor;

uniform Glyphs {
    ivec4 glyphs[93 * 28];
};

uniform ivec2 glyph_dims;
uniform int char_pos;
uniform vec4 color;

int sample_glyph_with_index(int index) {
    int a = index / glyph_dims.x;
    int b = index % glyph_dims.x;
    return glyphs[a][b];
}

int sample_glyph() {
    int x = int(floor(mix(0.0, glyph_dims.x - 0.1, tex_coord.x)));
    int y = int(floor(mix(0.0, glyph_dims.y - 0.1, tex_coord.y)));
    int glyph_size = glyph_dims.x * glyph_dims.y;
    return sample_glyph_with_index(glyph_size * char_pos + x + y * glyph_dims.x); 
}

void main() {
    if (sample_glyph() == 0) {
        discard;
    } else {
        FragColor = color;
    }
}
)";

bool create_font(Font* font, unsigned size, unsigned char_space) {
  auto log_shader_errors_if_any = [](unsigned shader) -> bool {
    char message[1024];
    int success = 0;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
    if (!success) {
      glGetShaderInfoLog(shader, sizeof(message) / sizeof(message[0]), nullptr,
                         message);
      printf("Shader compilation error:\n");
      printf("%s\n", message);
    }
    return success != 0;
  };

  auto log_program_errors_if_any = [](unsigned program) -> bool {
    char message[1024];
    int success = 0;
    glGetProgramiv(program, GL_LINK_STATUS, &success);
    if (!success) {
      glGetProgramInfoLog(program, sizeof(message) / sizeof(message[0]),
                          nullptr, message);
      printf("Program compilation error:\n");
      printf("%s\n", message);
    }
    return success != 0;
  };

  *font = Font{};
  font->size = size;
  font->char_space = char_space;

  {
    font->program = glCreateProgram();

    auto vs = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(vs, 1, &vs_text, nullptr);
    glCompileShader(vs);
    if (!log_shader_errors_if_any(vs)) {
      return false;
    }

    auto fs = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fs, 1, &fs_text, nullptr);
    glCompileShader(fs);
    if (!log_shader_errors_if_any(fs)) {
      return false;
    }

    glAttachShader(font->program, vs);
    glAttachShader(font->program, fs);
    glLinkProgram(font->program);
    if (!log_program_errors_if_any(font->program)) {
      return false;
    }

    glDeleteShader(vs);
    glDeleteShader(fs);

    {
      font->char_pos_location = glGetUniformLocation(font->program, "char_pos");
      if (font->char_pos_location == -1) {
        printf("Getting `char_pos` location failure\n");
        return false;
      }
    }

    {
      font->screen_pos_location =
          glGetUniformLocation(font->program, "screen_pos");
      if (font->screen_pos_location == -1) {
        printf("Getting `screen_pos` location failure\n");
        return false;
      }
    }

    {
      font->viewport_location = glGetUniformLocation(font->program, "viewport");
      if (font->viewport_location == -1) {
        printf("Getting `viewport` location failure\n");
        return false;
      }
    }

    {
      font->font_size_location =
          glGetUniformLocation(font->program, "font_size");
      if (font->font_size_location == -1) {
        printf("Getting `font_size` location failure\n");
        return false;
      }
    }

    {
      font->color_location = glGetUniformLocation(font->program, "color");
      if (font->color_location == -1) {
        printf("Getting `color` location failure\n");
        return false;
      }
    }

    {
      font->glyph_dims_location =
          glGetUniformLocation(font->program, "glyph_dims");
      if (font->glyph_dims_location == -1) {
        printf("Getting `glyph_dims` location failure\n");
        return false;
      }
    }
  }

  {
    // clang-format off
    float vertices[] = {
        0.f, 0.f,
        1.f, 0.f,
        0.f, 1.f,

        0.f, 1.f,
        1.f, 0.f,
        1.f, 1.f,
    };

    float tex_coords[] = {
        0.f, 0.f,
        1.f, 0.f,
        0.f, 1.f,

        0.f, 1.f,
        1.f, 0.f,
        1.f, 1.f,
    };
    // clang-format on

    glGenVertexArrays(1, &(font->vao));
    glBindVertexArray(font->vao);
    glGenBuffers(1, &(font->vbo));
    glGenBuffers(1, &(font->vbo2));

    glBindBuffer(GL_ARRAY_BUFFER, font->vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 2 * sizeof(float),
                          (void*)0);
    glEnableVertexAttribArray(0);

    glBindBuffer(GL_ARRAY_BUFFER, font->vbo2);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tex_coords), tex_coords,
                 GL_STATIC_DRAW);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 2 * sizeof(float),
                          (void*)0);
    glEnableVertexAttribArray(1);
  }

  {
    auto block_index = glGetUniformBlockIndex(font->program, "Glyphs");
    glUniformBlockBinding(font->program, block_index, 0);

    glGenBuffers(1, &(font->ubo));
    glBindBuffer(GL_UNIFORM_BUFFER, font->ubo);
    glBufferData(GL_UNIFORM_BUFFER, sizeof(glyphs), glyphs, GL_STATIC_DRAW);
    glBindBuffer(GL_UNIFORM_BUFFER, 0);

    glBindBufferRange(GL_UNIFORM_BUFFER, 0, font->ubo, 0, sizeof(glyphs));
  }

  return true;
}

void release_font(Font& font) {
  glDeleteProgram(font.program);
  glDeleteBuffers(1, &font.vbo);
  glDeleteBuffers(1, &font.vbo2);
  glDeleteBuffers(1, &font.ubo);
  glDeleteVertexArrays(1, &font.vao);
}

void draw_text(const Font& font, const char* text, int x, int y,
               int viewport[2], float color[4]) {
  glUseProgram(font.program);
  glBindVertexArray(font.vao);
  glBindBuffer(GL_UNIFORM_BUFFER, font.ubo);

  for (auto i = 0; i < strlen(text); ++i) {
    const char ch = text[i];
    x += font.size + font.char_space;

    if (ch < '!' || ch > '}') {
      continue;
    }

    auto offset = ch - '!';

    glUniform1i(font.char_pos_location, offset);
    glUniform2f(font.screen_pos_location, float(x), float(y));
    glUniform2f(font.viewport_location, (float)viewport[0], (float)viewport[1]);
    glUniform2f(font.font_size_location, (float)font.size,
                font.size * glyph_height / (float)glyph_width);
    glUniform4fv(font.color_location, 1, color);
    glUniform2i(font.glyph_dims_location, glyph_width, glyph_height);

    glDrawArrays(GL_TRIANGLES, 0, 2 * 3);
  }
}

}  // namespace glfont
