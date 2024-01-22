#include "Render.h"


void RenderBackground() {
	unsigned int* pixel = (unsigned int*)renderState.memory;
	for (int x = 0; x < renderState.height; x++) {
		for (int y = 0; y < renderState.width; y++) {
			*pixel++ = x;
		}
	}
}

internal void ClearScreen(unsigned int color) {
	unsigned int* pixel = (unsigned int*)renderState.memory;
	for (int x = 0; x < renderState.height; x++) {
		for (int y = 0; y < renderState.width; y++) {
			*pixel++ = color;
		}
	}
}



void DrawRectInPixels(int x0, int y0, int x1, int y1, unsigned int color){

x0 = clamp(0, x0, renderState.width);
x1 = clamp(0, x1, renderState.width);
y0 = clamp(0, y0, renderState.height);
y1 = clamp(0, y1, renderState.height);


	for (int y = y0; y < y1; y++) {
		unsigned int* pixel = (u32*)renderState.memory + x0 + y * renderState.width;

		for (int x = x0; x < x1; x++) {
			*pixel++ = color;
		}
	}
}

internal void DrawRect(float x, float y, float halfSizeX, float halfSizeY, u32 color) {

	x *= renderState.height;
	y *= renderState.height;
	halfSizeX *= renderState.height;
	halfSizeY *= renderState.height;

	x += renderState.width / 2.f;
	y += renderState.height / 2.f;

	//Change to pixels
	int x0 = x - halfSizeX;
	int x1 = x + halfSizeX;
	int y0 = y - halfSizeX;
	int y1 = y + halfSizeX;

	DrawRectInPixels(x0, y0, x1, y1, color);
}