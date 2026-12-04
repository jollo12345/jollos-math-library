#ifndef JML_GEOMETRIC_LENGTH_H
#define JML_GEOMETRIC_LENGTH_H

#pragma push_macro("JML_WITHOUT_PREFIX")
#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JML_WITHOUT_PREFIX
#undef JLU_WITHOUT_PREFIX

#include <SDL3/SDL_stdinc.h>
#include <jlu/macros.h>

#include "jml/geometric/dot.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma pop_macro("JML_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline double JML_lengthVec2d(
    const JML_Vec2d arg
) {
    return SDL_sqrt(JML_dot(arg, arg));
}

[[nodiscard, maybe_unused]]
static inline float JML_lengthVec2f(
    const JML_Vec2f arg
) {
    return SDL_sqrtf(JML_dot(arg, arg));
}

[[nodiscard, maybe_unused]]
static inline double JML_lengthVec3d(
    const JML_Vec3d arg
) {
    return SDL_sqrt(JML_dot(arg, arg));
}

[[nodiscard, maybe_unused]]
static inline float JML_lengthVec3f(
    const JML_Vec3f arg
) {
    return SDL_sqrtf(JML_dot(arg, arg));
}

[[nodiscard, maybe_unused]]
static inline double JML_lengthVec4d(
    const JML_Vec4d arg
) {
    return SDL_sqrt(JML_dot(arg, arg));
}

[[nodiscard, maybe_unused]]
static inline float JML_lengthVec4f(
    const JML_Vec4f arg
) {
    return SDL_sqrtf(JML_dot(arg, arg));
}

#define JML_length(arg) _Generic(       \
    (arg),                              \
    JML_Vec2d: JML_lengthVec2d,         \
    JML_Vec2f: JML_lengthVec2f,         \
    JML_Vec3d: JML_lengthVec3d,         \
    JML_Vec3f: JML_lengthVec3f,         \
    JML_Vec4d: JML_lengthVec4d,         \
    JML_Vec4f: JML_lengthVec4f,         \
    default: JLU_INVALID_ARGUMENT_TYPES \
)(arg)

#endif  // JML_GEOMETRIC_LENGTH_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_GEOMETRIC_LENGTH_H_WITHOUT_PREFIX)
#define JML_GEOMETRIC_LENGTH_H_WITHOUT_PREFIX

#define length(arg) \
    JML_length(arg)

#endif  // JML_GEOMETRIC_LENGTH_H_WITHOUT_PREFIX
