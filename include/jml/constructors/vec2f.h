#ifndef JML_CONSTRUCTORS_VEC2F_H
#define JML_CONSTRUCTORS_VEC2F_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/types/vec2b.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Vec2f JML_vec2fVec2b(
    const JML_Vec2b arg_1
) {
    return (JML_Vec2f){
        .data = {
            (JLU_F32)arg_1.data[0],
            (JLU_F32)arg_1.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec2f JML_vec2fVec2d(
    const JML_Vec2d arg_1
) {
    return (JML_Vec2f){
        .data = {
            (JLU_F32)arg_1.data[0],
            (JLU_F32)arg_1.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec2f JML_vec2fVec2f(
    const JML_Vec2f arg_1
) {
    return (JML_Vec2f){
        .data = {
            arg_1.data[0],
            arg_1.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec2f JML_vec2fVec2i(
    const JML_Vec2i arg_1
) {
    return (JML_Vec2f){
        .data = {
            (JLU_F32)arg_1.data[0],
            (JLU_F32)arg_1.data[1],
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Vec2f JML_vec2fVec2u(
    const JML_Vec2u arg_1
) {
    return (JML_Vec2f){
        .data = {
            (JLU_F32)arg_1.data[0],
            (JLU_F32)arg_1.data[1],
        },
    };
}

#define JML_vec2f_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                 \
    JML_Vec2b: JML_vec2fVec2b,               \
    JML_Vec2d: JML_vec2fVec2d,               \
    JML_Vec2f: JML_vec2fVec2f,               \
    JML_Vec2i: JML_vec2fVec2i,               \
    JML_Vec2u: JML_vec2fVec2u,               \
    default: JLU_INVALID_ARGUMENT_TYPES      \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Vec2f JML_vec2fF32F32(
    const JLU_F32 arg_1,
    const JLU_F32 arg_2
) {
    return (JML_Vec2f){
        .data = {
            (JLU_F32)arg_1,
            (JLU_F32)arg_2,
        },
    };
}

#define JML_vec2f_GENERIC_2(arg_1, arg_2) _Generic( \
    (arg_1),                                        \
    JLU_F32: _Generic(                              \
        (arg_2),                                    \
        JLU_F32: JML_vec2fF32F32,                   \
        default: JLU_INVALID_ARGUMENT_TYPES         \
    ),                                              \
    default: JLU_INVALID_ARGUMENT_TYPES             \
)(arg_1, arg_2)

#define JML_vec2f(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec2f_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC2D_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_VEC2F_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_VEC2F_H_WITHOUT_PREFIX

#define vec2f(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_vec2f_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_VEC2F_H_WITHOUT_PREFIX