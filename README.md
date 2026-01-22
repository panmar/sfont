# glfont

Minimal header-only OpenGL font rendering for debugging. Monospaced bitmap font, no external dependencies.

![screenshot](screenshot.png)

## Usage

Include your OpenGL loader before including font.h:

```cpp
#include <glad/glad.h>  // or GLEW, gl3w, etc.
#include "font.h"

// Create font (size in pixels, character spacing)
glfont::Font font;
glfont::create_font(&font, 18, 2);

// In render loop
int viewport[] = {window_width, window_height};
float color[] = {1.f, 1.f, 1.f, 0.f};
glfont::draw_text(font, "Hello world!", 50, 50, viewport, color);

// Cleanup
glfont::release_font(font);
```

Requires OpenGL 4.1+ core profile.

## License

MIT