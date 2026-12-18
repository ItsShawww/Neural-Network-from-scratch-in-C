#pragma once
#include<stdio.h>

typedef struct {
    float x;
    float y;
} vec2;

typedef struct {
    float x;
    float y;
    float z;
} vec3;

float dot3d(vec3 a, vec3 b);
float dot2d(vec2 a, vec2 b);
vec3 cross3d(vec3 a, vec3 b);
