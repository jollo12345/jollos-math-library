#ifndef JML_CONSTRUCTORS_VEC4U_H
#define JML_CONSTRUCTORS_VEC4U_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/types/vec2u.h"
#include "jml/types/vec3u.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec4b(
    const JML_Vec4b arg_1
) {
    return (JML_Vec4u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
            (JLU_U32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec4d(
    const JML_Vec4d arg_1
) {
    return (JML_Vec4u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
            (JLU_U32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec4f(
    const JML_Vec4f arg_1
) {
    return (JML_Vec4u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
            (JLU_U32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec4i(
    const JML_Vec4i arg_1
) {
    return (JML_Vec4u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
            (JLU_U32)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec4u(
    const JML_Vec4u arg_1
) {
    return (JML_Vec4u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
            (JLU_U32)arg_1.data[3],
        },
    };
}

#define JML_vec4u_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                 \
    JML_Vec4b: JML_vec4uVec4b,               \
    JML_Vec4d: JML_vec4uVec4d,               \
    JML_Vec4f: JML_vec4uVec4f,               \
    JML_Vec4i: JML_vec4uVec4i,               \
    JML_Vec4u: JML_vec4uVec4u,               \
    default: JLU_INVALID_ARGUMENT_TYPES      \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uU32Vec3u(
    const JLU_U32 arg_1,
    const JML_Vec3u arg_2
) {
    return (JML_Vec4u){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
            arg_2.data[2],
        },
    };
}
[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec2uVec2u(
    const JML_Vec2u arg_1,
    const JML_Vec2u arg_2
) {
    return (JML_Vec4u){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_2.data[0],
            arg_2.data[1],
        },
    };
}
[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec3uU32(
    const JML_Vec3u arg_1,
    const JLU_U32 arg_2
) {
    return (JML_Vec4u){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_1.data[2],
            arg_2,
        },
    };
}

#define JML_vec4u_GENERIC_2(arg_1, arg_2) _Generic( \
    (arg_1),                                        \
    JLU_U32: _Generic(                              \
        (arg_2),                                    \
        JML_Vec3u: JML_vec4uU32Vec3u,               \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec2u: _Generic(                            \
        (arg_2),                                    \
        JML_Vec2u: JML_vec4uVec2uVec2u,             \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec3u: _Generic(                            \
        (arg_2),                                    \
        JLU_U32: JML_vec4uVec3uU32,                 \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    default: JLU_INVALID_ARGUMENT_TYPES             \
)(arg_1, arg_2)

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uU32U32Vec2u(
    const JLU_U32 arg_1,
    const JLU_U32 arg_2,
    const JML_Vec2u arg_3
) {
    return (JML_Vec4u){
        .data = {
            arg_1,
            arg_2,
            arg_3.data[0],
            arg_3.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uU32Vec2uU32(
    const JLU_U32 arg_1,
    const JML_Vec2u arg_2,
    const JLU_U32 arg_3
) {
    return (JML_Vec4u){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
            arg_3,
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uVec2uU32U32(
    const JML_Vec2u arg_1,
    const JLU_U32 arg_2,
    const JLU_U32 arg_3
) {
    return (JML_Vec4u){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_2,
            arg_3,
        },
    };
}

#define JML_vec4u_GENERIC_3(arg_1, arg_2, arg_3) _Generic( \
    (arg_1),                                               \
    JLU_U32: _Generic(                                     \
        (arg_2),                                           \
        JLU_U32: _Generic(                                 \
            (arg_3),                                       \
            JML_Vec2u: JML_vec4uU32U32Vec2u,               \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        JML_Vec2u: _Generic(                               \
            (arg_3),                                       \
            JLU_U32: JML_vec4uU32Vec2uU32,                 \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    JML_Vec2u: _Generic(                                   \
        (arg_2),                                           \
        JLU_U32: _Generic(                                 \
            (arg_3),                                       \
            JLU_U32: JML_vec4uVec2uU32U32,                 \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    default: JLU_INVALID_ARGUMENT_TYPES                    \
)(arg_1, arg_2, arg_3)

[[nodiscard, maybe_unused]]
static inline JML_Vec4u JML_vec4uU32U32U32U32(
    const JLU_U32 arg_1,
    const JLU_U32 arg_2,
    const JLU_U32 arg_3,
    const JLU_U32 arg_4
) {
    return (JML_Vec4u){
        .data = {
            arg_1,
            arg_2,
            arg_3,
            arg_4,
        },
    };
}

#define JML_vec4u_GENERIC_4(arg_1, arg_2, arg_3, arg_4) _Generic( \
    (arg_1),                                                      \
    JLU_U32: _Generic(                                            \
        (arg_2),                                                  \
        JLU_U32: _Generic(                                        \
            (arg_3),                                              \
            JLU_U32: _Generic(                                    \
                (arg_4),                                          \
                JLU_U32: JML_vec4uU32U32U32U32,                   \
                default: JLU_INVALID_ARGUMENT_TYPES               \
            ),                                                    \
            default: JLU_INVALID_ARGUMENT_TYPES                   \
        ),                                                        \
        default: JLU_INVALID_ARGUMENT_TYPES                       \
    ),                                                            \
    default: JLU_INVALID_ARGUMENT_TYPES                           \
)(arg_1, arg_2, arg_3, arg_4)

#define JML_vec4u(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec4u_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC4U_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_VEC4U_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_VEC4U_H_WITHOUT_PREFIX

#define vec4u(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec4u_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC4U_H_WITHOUT_PREFIX