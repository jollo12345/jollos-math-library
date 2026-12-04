#ifndef JML_CONSTRUCTORS_MAT3X3D_H
#define JML_CONSTRUCTORS_MAT3X3D_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/float_types.h>
#include <jlu/macros.h>

#include "jml/types/mat3x3d.h"
#include "jml/types/mat3x3f.h"
#include "jml/types/vec3d.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3d JML_mat3x3dMat3x3d(
    const JML_Mat3x3d arg_1
) {
    return (JML_Mat3x3d){
        .data = {
            {arg_1.data[0][0], arg_1.data[0][1], arg_1.data[0][2]},
            {arg_1.data[1][0], arg_1.data[1][1], arg_1.data[1][2]},
            {arg_1.data[2][0], arg_1.data[2][1], arg_1.data[2][2]},
        },
    };
}

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3d JML_mat3x3dMat3x3f(
    const JML_Mat3x3f arg_1
) {
    return (JML_Mat3x3d){
        .data = {
            {(JLU_F64)arg_1.data[0][0], (JLU_F64)arg_1.data[0][1], (JLU_F64)arg_1.data[0][2]},
            {(JLU_F64)arg_1.data[1][0], (JLU_F64)arg_1.data[1][1], (JLU_F64)arg_1.data[1][2]},
            {(JLU_F64)arg_1.data[2][0], (JLU_F64)arg_1.data[2][1], (JLU_F64)arg_1.data[2][2]},
        },
    };
}

#define JML_mat3x3d_GENERIC_1(arg_1) _Generic( \
    (arg_1),                                   \
    JML_Mat3x3d: JML_mat3x3dMat3x3d,           \
    JML_Mat3x3f: JML_mat3x3dMat3x3f,           \
    default: JLU_INVALID_ARGUMENT_TYPES        \
)(arg_1)

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3d JML_mat3x3dVec3dVec3dVec3d(
    const JML_Vec3d arg_1,
    const JML_Vec3d arg_2,
    const JML_Vec3d arg_3
) {
    return (JML_Mat3x3d){
        .data = {
            {arg_1.data[0], arg_1.data[1], arg_1.data[2]},
            {arg_2.data[0], arg_2.data[1], arg_2.data[2]},
            {arg_3.data[0], arg_3.data[1], arg_3.data[2]},
        },
    };
}

#define JML_mat3x3d_GENERIC_3(arg_1, arg_2, arg_3) _Generic( \
    (arg_1),                                                 \
    JML_Vec3d: _Generic(                                     \
        (arg_2),                                             \
        JML_Vec3d: _Generic(                                 \
            (arg_3),                                         \
            JML_Vec3d: JML_mat3x3dVec3dVec3dVec3d,           \
            default: JLU_INVALID_ARGUMENT_TYPES              \
        ),                                                   \
        default: JLU_INVALID_ARGUMENT_TYPES                  \
    ),                                                       \
    default: JLU_INVALID_ARGUMENT_TYPES                      \
)(arg_1, arg_2, arg_3)

[[nodiscard, maybe_unused]]
static inline JML_Mat3x3d JML_mat3x3dF64F64F64F64F64F64F64F64F64(
    const JLU_F64 arg_1,
    const JLU_F64 arg_2,
    const JLU_F64 arg_3,
    const JLU_F64 arg_4,
    const JLU_F64 arg_5,
    const JLU_F64 arg_6,
    const JLU_F64 arg_7,
    const JLU_F64 arg_8,
    const JLU_F64 arg_9
) {
    return (JML_Mat3x3d){
        .data = {
            {arg_1, arg_2, arg_3},
            {arg_4, arg_5, arg_6},
            {arg_7, arg_8, arg_9},
        },
    };
}

#define JML_mat3x3d_GENERIC_9(arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9) _Generic( \
    (arg_1),                                                                                           \
    JLU_F64: _Generic(                                                                                 \
        (arg_2),                                                                                       \
        JLU_F64: _Generic(                                                                             \
            (arg_3),                                                                                   \
            JLU_F64: _Generic(                                                                         \
                (arg_4),                                                                               \
                JLU_F64: _Generic(                                                                     \
                    (arg_5),                                                                           \
                    JLU_F64: _Generic(                                                                 \
                        (arg_6),                                                                       \
                        JLU_F64: _Generic(                                                             \
                            (arg_7),                                                                   \
                            JLU_F64: _Generic(                                                         \
                                (arg_8),                                                               \
                                JLU_F64: _Generic(                                                     \
                                    (arg_9),                                                           \
                                    JLU_F64: JML_mat3x3dF64F64F64F64F64F64F64F64F64,                   \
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

#define JML_mat3x3d(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat3x3d_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT3X3D_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_CONSTRUCTORS_MAT3X3D_H_WITHOUT_PREFIX)
#define JML_CONSTRUCTORS_MAT3X3D_H_WITHOUT_PREFIX

#define mat3x3d(...) \
    JLU_DISPATCH(JLU_CONCAT_EXPAND(JML_mat3x3d_GENERIC_, JLU_NARGS(__VA_ARGS__)), __VA_ARGS__)

#endif  // JML_CONSTRUCTORS_MAT3X3D_H_WITHOUT_PREFIX