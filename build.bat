@echo off

mkdir .\bin
pushd .\bin

cl /MD /std:c++17 ^
	/EHsc /Zi ^
	/wd4005 ^
	/I"..\lib" ^
	/DGLFW_EXPOSE_NATIVE_WIN32 ^
	..\main.cc ^
    ..\lib\glad.cc ^
	kernel32.lib shell32.lib user32.lib gdi32.lib glu32.lib glfw3.lib opengl32.lib ^
	/link /LIBPATH:C:\work\projects\playground\glfont\lib

popd