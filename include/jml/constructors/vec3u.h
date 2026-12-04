#ifndef JML_CONSTRUCTORS_VEC3U_H
#define JML_CONSTRUCTORS_VEC3U_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/types/vec2u.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uVec3b(
    const JML_Vec3b arg_1
) {
    return (JML_Vec3u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uVec3d(
    const JML_Vec3d arg_1
) {
    return (JML_Vec3u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uVec3f(
    const JML_Vec3f arg_1
) {
    return (JML_Vec3u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uVec3i(
    const JML_Vec3i arg_1
) {
    return (JML_Vec3u){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_1.data[2],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uVec3u(
    const JML_Vec3u arg_1
) {
    return (JML_Vec3u){
        .data = {
            (JLU_U32)arg_1.data[0],
            (JLU_U32)arg_1.data[1],
            (JLU_U32)arg_1.data[2],
        },
    };
}

#define JML_vec3u_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                 \
    JML_Vec3b: JML_vec3uVec3b,               \
    JML_Vec3d: JML_vec3uVec3d,               \
    JML_Vec3f: JML_vec3uVec3f,               \
    JML_Vec3i: JML_vec3uVec3i,               \
    JML_Vec3u: JML_vec3uVec3u,               \
    default: JLU_INVALID_ARGUMENT_TYPES      \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uU32Vec2u(const JLU_U32 arg_1, const JML_Vec2u arg_2) {
    return (JML_Vec3u){
        .data = {
            arg_1,
            arg_2.data[0],
            arg_2.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uVec2uU32(
    const JML_Vec2u arg_1,
    const JLU_U32 arg_2
) {
    return (JML_Vec3u){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
            arg_2,
        },
    };
}

#define JML_vec3u_GENERIC_2(arg_1, arg_2) _Generic( \
    (arg_1),                                        \
    JLU_U32: _Generic(                              \
        (arg_2),                                    \
        JML_Vec2u: JML_vec3uU32Vec2u,               \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    JML_Vec2u: _Generic(                            \
        (arg_2),                                    \
        JLU_U32: JML_vec3uVec2uU32,                 \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    default: JLU_INVALID_ARGUMENT_TYPES             \
)(arg_1, arg_2)

[[nodiscard, maybe_unused]]
static inline JML_Vec3u JML_vec3uU32U32U32(
    const JLU_U32 arg_1,
    const JLU_U32 arg_2,
    const JLU_U32 arg_3
) {
    return (JML_Vec3u){
        .data = {
            arg_1,
            arg_2,
            arg_3,
        },
    };
}

#define JML_vec3u_GENERIC_3(arg_1, arg_2, arg_3) _Generic( \
    (arg_1),                                               \
    JLU_U32: _Generic(                                     \
        (arg_2),                                           \
        JLU_U32: _Generic(                                 \
            (arg_3),                                       \
            JLU_U32: JML_vec3uU32U32U32,                   \
            default: JLU_INVALID_ARGUMENT_TYPES            \
        ),                                                 \
        default: JLU_INVALID_ARGUMENT_TYPES                \
    ),                                                     \
    default: JLU_INVALID_ARGUMENT_TYPES                    \
)(arg_1, arg_2, arg_3)

#define JML_vec3u(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec3u_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC3U_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_VEC3U_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_VEC3U_H_WITHOUT_PREFIX

#define vec3u(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec3u_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC3U_H_WITHOUT_PREFIX