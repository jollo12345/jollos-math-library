#ifndef JML_CONSTRUCTORS_MAT2X2D_H
#define JML_CONSTRUCTORS_MAT2X2D_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/float_types.h>
#include <jlu/macros.h>

#include "jml/types/mat2x2d.h"
#include "jml/types/mat2x2f.h"
#include "jml/types/vec2d.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Mat2x2d JML_mat2x2dMat2x2d(
    const JML_Mat2x2d arg_1
) {
    return (JML_Mat2x2d){
        .data = {
            {arg_1.data[0][0], arg_1.data[0][1]},
            {arg_1.data[1][0], arg_1.data[1][1]},
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Mat2x2d JML_mat2x2dMat2x2f(
    const JML_Mat2x2f arg_1
) {
    return (JML_Mat2x2d){
        .data = {
            {(JLU_F64)arg_1.data[0][0], (JLU_F64)arg_1.data[0][1]},
            {(JLU_F64)arg_1.data[1][0], (JLU_F64)arg_1.data[1][1]},
        },
    };
}

#define JML_mat2x2d_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                   \
    JML_Mat2x2d: JML_mat2x2dMat2x2d,           \
    JML_Mat2x2f: JML_mat2x2dMat2x2f,           \
    default: JLU_INVALID_ARGUMENT_TYPES        \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Mat2x2d JML_mat2x2dVec2dVec2d(
    const JML_Vec2d arg_1,
    const JML_Vec2d arg_2
) {
    return (JML_Mat2x2d){
        .data = {
            {arg_1.data[0], arg_1.data[1]},
            {arg_2.data[0], arg_2.data[1]},
        },
    };
}

#define JML_mat2x2d_GENERIC_2(arg_1, arg_2) _Generic( \
    (arg_1),                                          \
    JML_Vec2d: _Generic(                              \
        (arg_2),                                      \
        JML_Vec2d: JML_mat2x2dVec2dVec2d,             \
        default: JLU_INVALID_ARGUMENT_TYPES           \
    ),                                                \
    default: JLU_INVALID_ARGUMENT_TYPES               \
)(arg_1, arg_2)

[[nodiscard, maybe_unused]]
static inline JML_Mat2x2d JML_mat2x2dF64F64F64F64(
    const JLU_F64 arg_1,
    const JLU_F64 arg_2,
    const JLU_F64 arg_3,
    const JLU_F64 arg_4
) {
    return (JML_Mat2x2d){
        .data = {
            {arg_1, arg_2},
            {arg_3, arg_4},
        },
    };
}

#define JML_mat2x2d_GENERIC_4(arg_1, arg_2, arg_3, arg_4) _Generic( \
    (arg_1),                                                        \
    JLU_F64: _Generic(                                              \
        (arg_2),                                                    \
        JLU_F64: _Generic(                                          \
            (arg_3),                                                \
            JLU_F64: _Generic(                                      \
                (arg_4),                                            \
                JLU_F64: JML_mat2x2dF64F64F64F64,                   \
                default: JLU_INVALID_ARGUMENT_TYPES                 \
            ),                                                      \
            default: JLU_INVALID_ARGUMENT_TYPES                     \
        ),                                                          \
        default: JLU_INVALID_ARGUMENT_TYPES                         \
    ),                                                              \
    default: JLU_INVALID_ARGUMENT_TYPES                             \
)(arg_1, arg_2, arg_3, arg_4)

#define JML_mat2x2d(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat2x2d_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT2X2D_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_MAT2X2D_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_MAT2X2D_H_WITHOUT_PREFIX

#define mat2x2d(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat2x2d_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT2X2D_H_WITHOUT_PREFIX