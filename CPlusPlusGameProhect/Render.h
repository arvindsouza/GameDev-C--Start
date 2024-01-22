#pragma once
#include <windows.h>

struct RenderState {
	int height, width;
	void* memory;
	BITMAPINFO bitmapInfo;

};