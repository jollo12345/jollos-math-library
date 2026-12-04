#ifndef JML_CONSTRUCTORS_MAT3X3F_H
#define JML_CONSTRUCTORS_MAT3X3F_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/float_types.h>
#include <jlu/macros.h>

#include "jml/types/mat3x3d.h"
#include "jml/types/mat3x3f.h"
#include "jml/types/vec3f.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3f JML_mat3x3fMat3x3d(
    const JML_Mat3x3d arg_1
) {
    return (JML_Mat3x3f){
        .data = {
            {(JLU_F32)arg_1.data[0][0], (JLU_F32)arg_1.data[0][1], (JLU_F32)arg_1.data[0][2]},
            {(JLU_F32)arg_1.data[1][0], (JLU_F32)arg_1.data[1][1], (JLU_F32)arg_1.data[1][2]},
            {(JLU_F32)arg_1.data[2][0], (JLU_F32)arg_1.data[2][1], (JLU_F32)arg_1.data[2][2]},
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3f JML_mat3x3fMat3x3f(
    const JML_Mat3x3f arg_1
) {
    return (JML_Mat3x3f){
        .data = {
            {arg_1.data[0][0], arg_1.data[0][1], arg_1.data[0][2]},
            {arg_1.data[1][0], arg_1.data[1][1], arg_1.data[1][2]},
            {arg_1.data[2][0], arg_1.data[2][1], arg_1.data[2][2]},
        },
    };
}

#define JML_mat3x3f_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                   \
    JML_Mat3x3d: JML_mat3x3fMat3x3d,           \
    JML_Mat3x3f: JML_mat3x3fMat3x3f,           \
    default: JLU_INVALID_ARGUMENT_TYPES        \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3f JML_mat3x3fVec3fVec3fVec3f(
    const JML_Vec3f arg_1,
    const JML_Vec3f arg_2,
    const JML_Vec3f arg_3
) {
    return (JML_Mat3x3f){
        .data = {
            {arg_1.data[0], arg_1.data[1], arg_1.data[2]},
            {arg_2.data[0], arg_2.data[1], arg_2.data[2]},
            {arg_3.data[0], arg_3.data[1], arg_3.data[2]},
        },
    };
}

#define JML_mat3x3f_GENERIC_3(arg_1, arg_2, arg_3) _Generic( \
    (arg_1),                                                 \
    JML_Vec3f: _Generic(                                     \
        (arg_2),                                             \
        JML_Vec3f: _Generic(                                 \
            (arg_3),                                         \
            JML_Vec3f: JML_mat3x3fVec3fVec3fVec3f,           \
            default: JLU_INVALID_ARGUMENT_TYPES              \
        ),                                                   \
        default: JLU_INVALID_ARGUMENT_TYPES                  \
    ),                                                       \
    default: JLU_INVALID_ARGUMENT_TYPES                      \
)(arg_1, arg_2, arg_3)

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3f JML_mat3x3fF32F32F32F32F32F32F32F32F32(
    const JLU_F32 arg_1,
    const JLU_F32 arg_2,
    const JLU_F32 arg_3,
    const JLU_F32 arg_4,
    const JLU_F32 arg_5,
    const JLU_F32 arg_6,
    const JLU_F32 arg_7,
    const JLU_F32 arg_8,
    const JLU_F32 arg_9
) {
    return (JML_Mat3x3f){
        .data = {
            {arg_1, arg_2, arg_3},
            {arg_4, arg_5, arg_6},
            {arg_7, arg_8, arg_9},
        },
    };
}

#define JML_mat3x3f_GENERIC_9(arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9) _Generic( \
    (arg_1),                                                                                           \
    JLU_F32: _Generic(                                                                                 \
        (arg_2),                                                                                       \
        JLU_F32: _Generic(                                                                             \
            (arg_3),                                                                                   \
            JLU_F32: _Generic(                                                                         \
                (arg_4),                                                                               \
                JLU_F32: _Generic(                                                                     \
                    (arg_5),                                                                           \
                    JLU_F32: _Generic(                                                                 \
                        (arg_6),                                                                       \
                        JLU_F32: _Generic(                                                             \
                            (arg_7),                                                                   \
                            JLU_F32: _Generic(                                                         \
                                (arg_8),                                                               \
                                JLU_F32: _Generic(                                                     \
                                    (arg_9),                                                           \
                                    JLU_F32: JML_mat3x3fF32F32F32F32F32F32F32F32F32,                   \
                                    default: JLU_INVALID_ARGUMENT_TYPES                                \
                                ),                                                                     \
                                default: JLU_INVALID_ARGUMENT_TYPES                                    \
                            ),                                                                         \
                            default: JLU_INVALID_ARGUMENT_TYPES                                        \
                        ),                                                                             \
                        default: JLU_INVALID_ARGUMENT_TYPES                                            \
                    ),                                                                                 \
                    default: JLU_INVALID_ARGUMENT_TYPES                                                \
                ),                                                                                     \
                default: JLU_INVALID_ARGUMENT_TYPES                                                    \
            ),                                                                                         \
            default: JLU_INVALID_ARGUMENT_TYPES                                                        \
        ),                                                                                             \
        default: JLU_INVALID_ARGUMENT_TYPES                                                            \
    ),                                                                                                 \
    default: JLU_INVALID_ARGUMENT_TYPES                                                                \
)(arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9)

#define JML_mat3x3f(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat3x3f_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT3X3F_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_MAT3X3F_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_MAT3X3F_H_WITHOUT_PREFIX

#define mat3x3f(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat3x3f_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT3X3F_H_WITHOUT_PREFIX