#ifndef JML_UTIL_DIM_H
#define JML_UTIL_DIM_H

#ifdef JML_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include "jml/types/mat2x2d.h"
#include "jml/types/mat2x2f.h"
#include "jml/types/mat3x3d.h"
#include "jml/types/mat3x3f.h"
#include "jml/types/mat4x4d.h"
#include "jml/types/mat4x4f.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

#define JML_WITHOUT_PREFIX
#else

#include "jml/types/mat2x2d.h"
#include "jml/types/mat2x2f.h"
#include "jml/types/mat3x3d.h"
#include "jml/types/mat3x3f.h"
#include "jml/types/mat4x4d.h"
#include "jml/types/mat4x4f.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

#endif

#define JML_dim(value) _Generic( \
    (value),                     \
    JML_Mat2x2d: 2,              \
    JML_Mat2x2f: 2,              \
    JML_Mat3x3d: 3,              \
    JML_Mat3x3f: 3,              \
    JML_Mat4x4d: 4,              \
    JML_Mat4x4f: 4,              \
    JML_Vec2d: 2,                \
    JML_Vec2f: 2,                \
    JML_Vec2i: 2,                \
    JML_Vec2u: 2,                \
    JML_Vec3d: 3,                \
    JML_Vec3f: 3,                \
    JML_Vec3i: 3,                \
    JML_Vec3u: 3,                \
    JML_Vec4d: 4,                \
    JML_Vec4f: 4,                \
    JML_Vec4i: 4,                \
    JML_Vec4u: 4u                \
)

#endif  // JML_UTIL_DIM_H