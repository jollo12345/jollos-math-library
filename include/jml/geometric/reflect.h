#ifndef JML_GEOMETRIC_REFLECT_H
#define JML_GEOMETRIC_REFLECT_H

#pragma push_macro("JML_WITHOUT_PREFIX")
#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JML_WITHOUT_PREFIX
#undef JLU_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/arithmetic/add.h"
#include "jml/arithmetic/mul.h"
#include "jml/arithmetic/sub.h"
#include "jml/constructors/vec2d.h"
#include "jml/constructors/vec2f.h"
#include "jml/constructors/vec3d.h"
#include "jml/constructors/vec3f.h"
#include "jml/constructors/vec4d.h"
#include "jml/constructors/vec4f.h"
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
static inline JML_Vec2d JML_reflectVec2dVec2d(
    const JML_Vec2d arg_0,
    const JML_Vec2d arg_1
) {
    return JML_sub(arg_0, JML_mul(arg_1, 2.0 * JML_dot(arg_0, arg_1)));
}

[[nodiscard, maybe_unused]]
static inline JML_Vec2f JML_reflectVec2fVec2f(
    const JML_Vec2f arg_0,
    const JML_Vec2f arg_1
) {
    return JML_sub(arg_0, JML_mul(arg_1, 2.f * JML_dot(arg_0, arg_1)));
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3d JML_reflectVec3dVec3d(
    const JML_Vec3d arg_0,
    const JML_Vec3d arg_1
) {
    return JML_sub(arg_0, JML_mul(arg_1, 2.0 * JML_dot(arg_0, arg_1)));
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3f JML_reflectVec3fVec3f(
    const JML_Vec3f arg_0,
    const JML_Vec3f arg_1
) {
    return JML_sub(arg_0, JML_mul(arg_1, 2.f * JML_dot(arg_0, arg_1)));
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4d JML_reflectVec4dVec4d(
    const JML_Vec4d arg_0,
    const JML_Vec4d arg_1
) {
    return JML_sub(arg_0, JML_mul(arg_1, 2.0 * JML_dot(arg_0, arg_1)));
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4f JML_reflectVec4fVec4f(
    const JML_Vec4f arg_0,
    const JML_Vec4f arg_1
) {
    return JML_sub(arg_0, JML_mul(arg_1, 2.f * JML_dot(arg_0, arg_1)));
}

#define JML_reflect(arg_0, arg_1) _Generic( \
    (arg_0),                                \
    JML_Vec2d: _Generic(                    \
        (arg_1),                            \
        JML_Vec2d: JML_reflectVec2dVec2d,   \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    JML_Vec2f: _Generic(                    \
        (arg_1),                            \
        JML_Vec2f: JML_reflectVec2fVec2f,   \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    JML_Vec3d: _Generic(                    \
        (arg_1),                            \
        JML_Vec3d: JML_reflectVec3dVec3d,   \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    JML_Vec3f: _Generic(                    \
        (arg_1),                            \
        JML_Vec3f: JML_reflectVec3fVec3f,   \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    JML_Vec4d: _Generic(                    \
        (arg_1),                            \
        JML_Vec4d: JML_reflectVec4dVec4d,   \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    JML_Vec4f: _Generic(                    \
        (arg_1),                            \
        JML_Vec4f: JML_reflectVec4fVec4f,   \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    default: JLU_INVALID_ARGUMENT_TYPES     \
)(arg_0, arg_1)

#endif  // JML_GEOMETRIC_REFLECT_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_GEOMETRIC_REFLECT_H_WITHOUT_PREFIX)
#define JML_GEOMETRIC_REFLECT_H_WITHOUT_PREFIX

#define reflect(arg_0, arg_1) \
    JML_reflect(arg_0, arg_1)

#endif  // JML_GEOMETRIC_REFLECT_H_WITHOUT_PREFIX
