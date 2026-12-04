#ifndef JML_CONSTRUCTORS_VEC3I_H
#define JML_CONSTRUCTORS_VEC3I_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/types/vec2i.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iVec3b(
    const JML_Vec3b arg_1
) {
    return (JML_Vec3i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iVec3d(
    const JML_Vec3d arg_1
) {
    return (JML_Vec3i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iVec3f(
    const JML_Vec3f arg_1
) {
    return (JML_Vec3i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iVec3i(
    const JML_Vec3i arg_1
) {
    return (JML_Vec3i){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iVec3u(
    const JML_Vec3u arg_1
) {
    return (JML_Vec3i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
        },
    };
}

#define JML_vec3i_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                 \
    JML_Vec3b: JML_vec3iVec3b,               \
    JML_Vec3d: JML_vec3iVec3d,               \
    JML_Vec3f: JML_vec3iVec3f,               \
    JML_Vec3i: JML_vec3iVec3i,               \
    JML_Vec3u: JML_vec3iVec3u,               \
    default: JLU_INVALID_ARGUMENT_TYPES      \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iI32Vec2i(
    const JLU_I32 arg_1,
    const JML_Vec2i arg_2
) {
    return (JML_Vec3i){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iVec2iI32(
    const JML_Vec2i arg_1,
    const JLU_I32 arg_2
) {
    return (JML_Vec3i){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_2,
        },
    };
}

#define JML_vec3i_GENERIC_2(arg_1, arg_2) _Generic( \
    (arg_1),                                        \
    JLU_I32: _Generic(                              \
        (arg_2),                                    \
        JML_Vec2i: JML_vec3iI32Vec2i,               \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec2i: _Generic(                            \
        (arg_2),                                    \
        JLU_I32: JML_vec3iVec2iI32,                 \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    default: JLU_INVALID_ARGUMENT_TYPES             \
)(arg_1, arg_2)

[[nodiscard, maybe_unused]]
static inline JML_Vec3i JML_vec3iI32I32I32(
    const JLU_I32 arg_1,
    const JLU_I32 arg_2,
    const JLU_I32 arg_3
) {
    return (JML_Vec3i){
        .data = {
            arg_1,
            arg_2,
            arg_3,
        },
    };
}

#define JML_vec3i_GENERIC_3(arg_1, arg_2, arg_3) _Generic( \
    (arg_1),                                               \
    JLU_I32: _Generic(                                     \
        (arg_2),                                           \
        JLU_I32: _Generic(                                 \
            (arg_3),                                       \
            JLU_I32: JML_vec3iI32I32I32,                   \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    default: JLU_INVALID_ARGUMENT_TYPES                    \
)(arg_1, arg_2, arg_3)

#define JML_vec3i(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec3i_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC3I_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_VEC3I_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_VEC3I_H_WITHOUT_PREFIX

#define vec3i(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec3i_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC3I_H_WITHOUT_PREFIX