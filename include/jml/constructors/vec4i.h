#ifndef JML_CONSTRUCTORS_VEC4I_H
#define JML_CONSTRUCTORS_VEC4I_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/types/vec2i.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec4b(
    const JML_Vec4b arg_1
) {
    return (JML_Vec4i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
            (JLU_I32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec4d(
    const JML_Vec4d arg_1
) {
    return (JML_Vec4i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
            (JLU_I32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec4f(
    const JML_Vec4f arg_1
) {
    return (JML_Vec4i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
            (JLU_I32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec4i(
    const JML_Vec4i arg_1
) {
    return (JML_Vec4i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
            (JLU_I32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec4u(
    const JML_Vec4u arg_1
) {
    return (JML_Vec4i){
        .data = {
            (JLU_I32)arg_1.data[0],
            (JLU_I32)arg_1.data[1],
            (JLU_I32)arg_1.data[2],
            (JLU_I32)arg_1.data[3],
        },
    };
}

#define JML_vec4i_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                 \
    JML_Vec4b: JML_vec4iVec4b,               \
    JML_Vec4d: JML_vec4iVec4d,               \
    JML_Vec4f: JML_vec4iVec4f,               \
    JML_Vec4i: JML_vec4iVec4i,               \
    JML_Vec4u: JML_vec4iVec4u,               \
    default: JLU_INVALID_ARGUMENT_TYPES      \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iI32Vec3i(
    const JLU_I32 arg_1,
    const JML_Vec3i arg_2
) {
    return (JML_Vec4i){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
            arg_2.data[2],
        },
    };
}
[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec2iVec2i(
    const JML_Vec2i arg_1,
    const JML_Vec2i arg_2
) {
    return (JML_Vec4i){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_2.data[0],
            arg_2.data[1],
        },
    };
}
[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec3iI32(
    const JML_Vec3i arg_1,
    const JLU_I32 arg_2
) {
    return (JML_Vec4i){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_1.data[2],
            arg_2,
        },
    };
}

#define JML_vec4i_GENERIC_2(arg_1, arg_2) _Generic( \
    (arg_1),                                        \
    JLU_I32: _Generic(                              \
        (arg_2),                                    \
        JML_Vec3i: JML_vec4iI32Vec3i,               \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec2i: _Generic(                            \
        (arg_2),                                    \
        JML_Vec2i: JML_vec4iVec2iVec2i,             \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec3i: _Generic(                            \
        (arg_2),                                    \
        JLU_I32: JML_vec4iVec3iI32,                 \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    default: JLU_INVALID_ARGUMENT_TYPES             \
)(arg_1, arg_2)

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iI32I32Vec2i(
    const JLU_I32 arg_1,
    const JLU_I32 arg_2,
    const JML_Vec2i arg_3
) {
    return (JML_Vec4i){
        .data = {
            arg_1,
            arg_2,
            arg_3.data[0],
            arg_3.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iI32Vec2iI32(
    const JLU_I32 arg_1,
    const JML_Vec2i arg_2,
    const JLU_I32 arg_3
) {
    return (JML_Vec4i){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
            arg_3,
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iVec2iI32I32(
    const JML_Vec2i arg_1,
    const JLU_I32 arg_2,
    const JLU_I32 arg_3
) {
    return (JML_Vec4i){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_2,
            arg_3,
        },
    };
}

#define JML_vec4i_GENERIC_3(arg_1, arg_2, arg_3) _Generic( \
    (arg_1),                                               \
    JLU_I32: _Generic(                                     \
        (arg_2),                                           \
        JLU_I32: _Generic(                                 \
            (arg_3),                                       \
            JML_Vec2i: JML_vec4iI32I32Vec2i,               \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        JML_Vec2i: _Generic(                               \
            (arg_3),                                       \
            JLU_I32: JML_vec4iI32Vec2iI32,                 \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    JML_Vec2i: _Generic(                                   \
        (arg_2),                                           \
        JLU_I32: _Generic(                                 \
            (arg_3),                                       \
            JLU_I32: JML_vec4iVec2iI32I32,                 \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    default: JLU_INVALID_ARGUMENT_TYPES                    \
)(arg_1, arg_2, arg_3)

[[nodiscard, maybe_unused]]
static inline JML_Vec4i JML_vec4iI32I32I32I32(
    const JLU_I32 arg_1,
    const JLU_I32 arg_2,
    const JLU_I32 arg_3,
    const JLU_I32 arg_4
) {
    return (JML_Vec4i){
        .data = {
            arg_1,
            arg_2,
            arg_3,
            arg_4,
        },
    };
}

#define JML_vec4i_GENERIC_4(arg_1, arg_2, arg_3, arg_4) _Generic( \
    (arg_1),                                                      \
    JLU_I32: _Generic(                                            \
        (arg_2),                                                  \
        JLU_I32: _Generic(                                        \
            (arg_3),                                              \
            JLU_I32: _Generic(                                    \
                (arg_4),                                          \
                JLU_I32: JML_vec4iI32I32I32I32,                   \
                default: JLU_INVALID_ARGUMENT_TYPES               \
            ),                                                    \
            default: JLU_INVALID_ARGUMENT_TYPES                   \
        ),                                                        \
        default: JLU_INVALID_ARGUMENT_TYPES                       \
    ),                                                            \
    default: JLU_INVALID_ARGUMENT_TYPES                           \
)(arg_1, arg_2, arg_3, arg_4)

#define JML_vec4i(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec4i_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC4I_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_VEC4I_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_VEC4I_H_WITHOUT_PREFIX

#define vec4i(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec4i_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC4I_H_WITHOUT_PREFIX