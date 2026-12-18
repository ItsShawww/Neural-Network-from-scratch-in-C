#include"maths.h"

float dot3d(vec3 a, vec3 b){
    return a.x*b.x+a.y*b.y+a.z*b.z;
}

float dot2d(vec2 a, vec2 b){
    return a.x*b.x+a.y*b.y;
}

vec3 cross3d(vec3 a, vec3 b){
    vec3 ret;
    ret.x = a.y*b.z-a.z*b.y;
    ret.y = a.z*b.x-a.x*b.z;
    ret.z = a.x*b.y-a.y*b.z;

    return ret;
}


