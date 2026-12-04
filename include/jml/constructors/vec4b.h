#ifndef JML_CONSTRUCTORS_VEC4B_H
#define JML_CONSTRUCTORS_VEC4B_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/types/vec2b.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec4b(
    const JML_Vec4b arg_1
) {
    return (JML_Vec4b){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_1.data[2],
            arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec4d(
    const JML_Vec4d arg_1
) {
    return (JML_Vec4b){
        .data = {
            (bool)arg_1.data[0],
            (bool)arg_1.data[1],
            (bool)arg_1.data[2],
            (bool)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec4f(
    const JML_Vec4f arg_1
) {
    return (JML_Vec4b){
        .data = {
            (bool)arg_1.data[0],
            (bool)arg_1.data[1],
            (bool)arg_1.data[2],
            (bool)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec4i(
    const JML_Vec4i arg_1
) {
    return (JML_Vec4b){
        .data = {
            (bool)arg_1.data[0],
            (bool)arg_1.data[1],
            (bool)arg_1.data[2],
            (bool)arg_1.data[3],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec4u(
    const JML_Vec4u arg_1
) {
    return (JML_Vec4b){
        .data = {
            (bool)arg_1.data[0],
            (bool)arg_1.data[1],
            (bool)arg_1.data[2],
            (bool)arg_1.data[3],
        },
    };
}

#define JML_vec4b_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                 \
    JML_Vec4b: JML_vec4bVec4b,               \
    JML_Vec4d: JML_vec4bVec4d,               \
    JML_Vec4f: JML_vec4bVec4f,               \
    JML_Vec4i: JML_vec4bVec4i,               \
    JML_Vec4u: JML_vec4bVec4u,               \
    default: JLU_INVALID_ARGUMENT_TYPES      \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bBVec3b(
    const bool arg_1,
    const JML_Vec3b arg_2
) {
    return (JML_Vec4b){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
            arg_2.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec2bVec2b(
    const JML_Vec2b arg_1,
    const JML_Vec2b arg_2
) {
    return (JML_Vec4b){
        .data = {
            (bool)arg_1.data[0],
            (bool)arg_1.data[1],
            (bool)arg_2.data[0],
            (bool)arg_2.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec3bB(
    const JML_Vec3b arg_1,
    const bool arg_2
) {
    return (JML_Vec4b){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_1.data[2],
            arg_2,
        },
    };
}

#define JML_vec4b_GENERIC_2(arg_1, arg_2) _Generic( \
    (arg_1),                                        \
    bool: _Generic(                                 \
        (arg_2),                                    \
        JML_Vec3b: JML_vec4bBVec3b,                 \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec2b: _Generic(                            \
        (arg_2),                                    \
        JML_Vec2b: JML_vec4bVec2bVec2b,             \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec3b: _Generic(                            \
        (arg_2),                                    \
        bool: JML_vec4bVec3bB,                      \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    default: JLU_INVALID_ARGUMENT_TYPES             \
)(arg_1, arg_2)

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bBBVec2b(
    const bool arg_1,
    const bool arg_2,
    const JML_Vec2b arg_3
) {
    return (JML_Vec4b){
        .data = {
            arg_1,
            arg_2,
            arg_3.data[0],
            arg_3.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bBVec2bB(
    const bool arg_1,
    const JML_Vec2b arg_2,
    const bool arg_3
) {
    return (JML_Vec4b){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
            arg_3,
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bVec2bBB(
    const JML_Vec2b arg_1,
    const bool arg_2,
    const bool arg_3
) {
    return (JML_Vec4b){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_2,
            arg_3,
        },
    };
}

#define JML_vec4b_GENERIC_3(arg_1, arg_2, arg_3) _Generic( \
    (arg_1),                                               \
    bool: _Generic(                                        \
        (arg_2),                                           \
        bool: _Generic(                                    \
            (arg_3),                                       \
            JML_Vec2b: JML_vec4bBBVec2b,                   \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        JML_Vec2b: _Generic(                               \
            (arg_3),                                       \
            bool: JML_vec4bBVec2bB,                        \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    JML_Vec2b: _Generic(                                   \
        (arg_2),                                           \
        bool: _Generic(                                    \
            (arg_3),                                       \
            bool: JML_vec4bVec2bBB,                        \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    default: JLU_INVALID_ARGUMENT_TYPES                    \
)(arg_1, arg_2, arg_3)

[[nodiscard, maybe_unused]]
static inline JML_Vec4b JML_vec4bBBBB(
    const bool arg_1,
    const bool arg_2,
    const bool arg_3,
    const bool arg_4
) {
    return (JML_Vec4b){
        .data = {
            arg_1,
            arg_2,
            arg_3,
            arg_4,
        },
    };
}

#define JML_vec4b_GENERIC_4(arg_1, arg_2, arg_3, arg_4) _Generic( \
    (arg_1),                                                      \
    bool: _Generic(                                               \
        (arg_2),                                                  \
        bool: _Generic(                                           \
            (arg_3),                                              \
            bool: _Generic(                                       \
                (arg_4),                                          \
                bool: JML_vec4bBBBB,                              \
                default: JLU_INVALID_ARGUMENT_TYPES               \
            ),                                                    \
            default: JLU_INVALID_ARGUMENT_TYPES                   \
        ),                                                        \
        default: JLU_INVALID_ARGUMENT_TYPES                       \
    ),                                                            \
    default: JLU_INVALID_ARGUMENT_TYPES                           \
)(arg_1, arg_2, arg_3, arg_4)

#define JML_vec4b(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec4b_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC4B_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_VEC4B_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_VEC4B_H_WITHOUT_PREFIX

#define vec4b(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec4b_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC4B_H_WITHOUT_PREFIX