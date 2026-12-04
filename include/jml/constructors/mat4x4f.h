#ifndef JML_CONSTRUCTORS_MAT4X4F_H
#define JML_CONSTRUCTORS_MAT4X4F_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/float_types.h>
#include <jlu/macros.h>

#include "jml/types/mat4x4d.h"
#include "jml/types/mat4x4f.h"
#include "jml/types/vec4f.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Mat4x4f JML_mat4x4fMat4x4d(
    const JML_Mat4x4d arg_1
) {
    return (JML_Mat4x4f){
        .data = {
            {(JLU_F32)arg_1.data[0][0], (JLU_F32)arg_1.data[0][1], (JLU_F32)arg_1.data[0][2], (JLU_F32)arg_1.data[0][3]},
            {(JLU_F32)arg_1.data[1][0], (JLU_F32)arg_1.data[1][1], (JLU_F32)arg_1.data[1][2], (JLU_F32)arg_1.data[1][3]},
            {(JLU_F32)arg_1.data[2][0], (JLU_F32)arg_1.data[2][1], (JLU_F32)arg_1.data[2][2], (JLU_F32)arg_1.data[2][3]},
            {(JLU_F32)arg_1.data[3][0], (JLU_F32)arg_1.data[3][1], (JLU_F32)arg_1.data[3][2], (JLU_F32)arg_1.data[3][3]},
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Mat4x4f JML_mat4x4fMat4x4f(
    const JML_Mat4x4f arg_1
) {
    return (JML_Mat4x4f){
        .data = {
            {arg_1.data[0][0], arg_1.data[0][1], arg_1.data[0][2], arg_1.data[0][3]},
            {arg_1.data[1][0], arg_1.data[1][1], arg_1.data[1][2], arg_1.data[1][3]},
            {arg_1.data[2][0], arg_1.data[2][1], arg_1.data[2][2], arg_1.data[2][3]},
            {arg_1.data[3][0], arg_1.data[3][1], arg_1.data[3][2], arg_1.data[3][3]},
        },
    };
}

#define JML_mat4x4f_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                   \
    JML_Mat4x4d: JML_mat4x4fMat4x4d,           \
    JML_Mat4x4f: JML_mat4x4fMat4x4f,           \
    default: JLU_INVALID_ARGUMENT_TYPES        \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Mat4x4f JML_mat4x4fVec4fVec4fVec4fVec4f(
    const JML_Vec4f arg_1,
    const JML_Vec4f arg_2,
    const JML_Vec4f arg_3,
    const JML_Vec4f arg_4
) {
    return (JML_Mat4x4f){
        .data = {
            {arg_1.data[0], arg_1.data[1], arg_1.data[2], arg_1.data[3]},
            {arg_2.data[0], arg_2.data[1], arg_2.data[2], arg_2.data[3]},
            {arg_3.data[0], arg_3.data[1], arg_3.data[2], arg_3.data[3]},
            {arg_4.data[0], arg_4.data[1], arg_4.data[2], arg_4.data[3]},
        },
    };
}

#define JML_mat4x4f_GENERIC_4(arg_1, arg_2, arg_3, arg_4) _Generic( \
    (arg_1),                                                        \
    JML_Vec4f: _Generic(                                            \
        (arg_2),                                                    \
        JML_Vec4f: _Generic(                                        \
            (arg_3),                                                \
            JML_Vec4f: _Generic(                                    \
                (arg_4),                                            \
                JML_Vec4f: JML_mat4x4fVec4fVec4fVec4fVec4f,         \
                default: JLU_INVALID_ARGUMENT_TYPES                 \
            ),                                                      \
            default: JLU_INVALID_ARGUMENT_TYPES                     \
        ),                                                          \
        default: JLU_INVALID_ARGUMENT_TYPES                         \
    ),                                                              \
    default: JLU_INVALID_ARGUMENT_TYPES                             \
)(arg_1, arg_2, arg_3, arg_4)

[[nodiscard, maybe_unused]]
static inline JML_Mat4x4f JML_mat4x4fF32F32F32F32F32F32F32F32F32F32F32F32F32F32F32F32(
    const JLU_F32 arg_1,
    const JLU_F32 arg_2,
    const JLU_F32 arg_3,
    const JLU_F32 arg_4,
    const JLU_F32 arg_5,
    const JLU_F32 arg_6,
    const JLU_F32 arg_7,
    const JLU_F32 arg_8,
    const JLU_F32 arg_9,
    const JLU_F32 arg_10,
    const JLU_F32 arg_11,
    const JLU_F32 arg_12,
    const JLU_F32 arg_13,
    const JLU_F32 arg_14,
    const JLU_F32 arg_15,
    const JLU_F32 arg_16
) {
    return (JML_Mat4x4f){
        .data = {
            {arg_1, arg_2, arg_3, arg_4},
            {arg_5, arg_6, arg_7, arg_8},
            {arg_9, arg_10, arg_11, arg_12},
            {arg_13, arg_14, arg_15, arg_16},
        },
    };
}

#define JML_mat4x4f_GENERIC_16(arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, arg_14, arg_15, arg_16) _Generic( \
    (arg_1),                                                                                                                                                    \
    JLU_F32: _Generic(                                                                                                                                          \
        (arg_2),                                                                                                                                                \
        JLU_F32: _Generic(                                                                                                                                      \
            (arg_3),                                                                                                                                            \
            JLU_F32: _Generic(                                                                                                                                  \
                (arg_4),                                                                                                                                        \
                JLU_F32: _Generic(                                                                                                                              \
                    (arg_5),                                                                                                                                    \
                    JLU_F32: _Generic(                                                                                                                          \
                        (arg_6),                                                                                                                                \
                        JLU_F32: _Generic(                                                                                                                      \
                            (arg_7),                                                                                                                            \
                            JLU_F32: _Generic(                                                                                                                  \
                                (arg_8),                                                                                                                        \
                                JLU_F32: _Generic(                                                                                                              \
                                    (arg_9),                                                                                                                    \
                                    JLU_F32: _Generic(                                                                                                          \
                                        (arg_10),                                                                                                               \
                                        JLU_F32: _Generic(                                                                                                      \
                                            (arg_11),                                                                                                           \
                                            JLU_F32: _Generic(                                                                                                  \
                                                (arg_12),                                                                                                       \
                                                JLU_F32: _Generic(                                                                                              \
                                                    (arg_13),                                                                                                   \
                                                    JLU_F32: _Generic(                                                                                          \
                                                        (arg_14),                                                                                               \
                                                        JLU_F32: _Generic(                                                                                      \
                                                            (arg_15),                                                                                           \
                                                            JLU_F32: _Generic(                                                                                  \
                                                                (arg_16),                                                                                       \
                                                                JLU_F32: JML_mat4x4fF32F32F32F32F32F32F32F32F32F32F32F32F32F32F32F32,                           \
                                                                default: JLU_INVALID_ARGUMENT_TYPES                                                             \
                                                            ),                                                                                                  \
                                                            default: JLU_INVALID_ARGUMENT_TYPES                                                                 \
                                                        ),                                                                                                      \
                                                        default: JLU_INVALID_ARGUMENT_TYPES                                                                     \
                                                    ),                                                                                                          \
                                                    default: JLU_INVALID_ARGUMENT_TYPES                                                                         \
                                                ),                                                                                                              \
                                                default: JLU_INVALID_ARGUMENT_TYPES                                                                             \
                                            ),                                                                                                                  \
                                            default: JLU_INVALID_ARGUMENT_TYPES                                                                                 \
                                        ),                                                                                                                      \
                                        default: JLU_INVALID_ARGUMENT_TYPES                                                                                     \
                                    ),                                                                                                                          \
                                    default: JLU_INVALID_ARGUMENT_TYPES                                                                                         \
                                ),                                                                                                                              \
                                default: JLU_INVALID_ARGUMENT_TYPES                                                                                             \
                            ),                                                                                                                                  \
                            default: JLU_INVALID_ARGUMENT_TYPES                                                                                                 \
                        ),                                                                                                                                      \
                        default: JLU_INVALID_ARGUMENT_TYPES                                                                                                     \
                    ),                                                                                                                                          \
                    default: JLU_INVALID_ARGUMENT_TYPES                                                                                                         \
                ),                                                                                                                                              \
                default: JLU_INVALID_ARGUMENT_TYPES                                                                                                             \
            ),                                                                                                                                                  \
            default: JLU_INVALID_ARGUMENT_TYPES                                                                                                                 \
        ),                                                                                                                                                      \
        default: JLU_INVALID_ARGUMENT_TYPES                                                                                                                     \
    ),                                                                                                                                                          \
    default: JLU_INVALID_ARGUMENT_TYPES                                                                                                                         \
)(arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, arg_14, arg_15, arg_16)

#define JML_mat4x4f(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat4x4f_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT4X4F_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_MAT4X4F_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_MAT4X4F_H_WITHOUT_PREFIX

#define mat4x4f(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat4x4f_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT4X4F_H_WITHOUT_PREFIX