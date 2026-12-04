#ifndef JML_ARITHMETIC_MUL_H
#define JML_ARITHMETIC_MUL_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

#include <jlu/float_types.h>
#include <jlu/int_types.h>
#include <jlu/macros.h>

#include "jml/types/mat2x2d.h"
#include "jml/types/mat2x2f.h"
#include "jml/types/mat3x3d.h"
#include "jml/types/mat3x3f.h"
#include "jml/types/mat4x4d.h"
#include "jml/types/mat4x4f.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"
#include "jml/util/dim.h"

#pragma pop_macro("JML_WITHOUT_PREFIX")
#pragma pop_macro("JLU_WITHOUT_PREFIX")

#define JML_DEFINE_MUL_SCALAR_MAT(type_1, type_2)                     \
    [[nodiscard, maybe_unused]]                                       \
    static inline JML_##type_2 JML_mul##type_1##type_2(               \
        const JLU_##type_1 arg_1,                                     \
        const JML_##type_2 arg_2                                      \
    ) {                                                               \
        JML_##type_2 result;                                          \
        for (JLU_U8 col = 0u; col < JML_dim(arg_2); ++col) {          \
            for (JLU_U8 row = 0u; row < JML_dim(arg_2); ++row) {      \
                result.data[col][row] = arg_1 * arg_2.data[col][row]; \
            }                                                         \
        }                                                             \
        return result;                                                \
    }

#define JML_DEFINE_MUL_SCALAR_VEC(type_1, type_2)       \
    [[nodiscard, maybe_unused]]                         \
    static inline JML_##type_2 JML_mul##type_1##type_2( \
        const JLU_##type_1 arg_1,                       \
        const JML_##type_2 arg_2                        \
    ) {                                                 \
        JML_##type_2 result;                            \
        for (JLU_U8 i = 0u; i < JML_dim(arg_2); ++i) {  \
            result.data[i] = arg_1 * arg_2.data[i];     \
        }                                               \
        return result;                                  \
    }

#define JML_DEFINE_MUL_MAT_MAT(type_1, type_2)                      \
    [[nodiscard, maybe_unused]]                                     \
    static inline JML_##type_1 JML_mul##type_1##type_2(             \
        const JML_##type_1 arg_1,                                   \
        const JML_##type_2 arg_2                                    \
    ) {                                                             \
        JML_##type_1 result;                                        \
        for (JLU_U8 col = 0u; col < JML_dim(arg_1); ++col) {        \
            for (JLU_U8 row = 0u; row < JML_dim(arg_1); ++row) {    \
                typeof_unqual(result.data[0][0]) sum = 0;           \
                for (JLU_U8 k = 0u; k < JML_dim(arg_1); ++k) {      \
                    sum += arg_1.data[k][row] * arg_2.data[col][k]; \
                }                                                   \
                result.data[col][row] = sum;                        \
            }                                                       \
        }                                                           \
        return result;                                              \
    }

#define JML_DEFINE_MUL_MAT_VEC(type_1, type_2)                   \
    [[nodiscard, maybe_unused]]                                  \
    static inline JML_##type_2 JML_mul##type_1##type_2(          \
        const JML_##type_1 arg_1,                                \
        const JML_##type_2 arg_2                                 \
    ) {                                                          \
        JML_##type_2 result;                                     \
        for (JLU_U8 row = 0u; row < JML_dim(arg_2); ++row) {     \
            typeof_unqual(result.data[0]) sum = 0;               \
            for (JLU_U8 col = 0u; col < JML_dim(arg_2); ++col) { \
                sum += arg_1.data[col][row] * arg_2.data[col];   \
            }                                                    \
            result.data[row] = sum;                              \
        }                                                        \
        return result;                                           \
    }

#define JML_DEFINE_MUL_MAT_SCALAR(type_1, type_2)                     \
    [[nodiscard, maybe_unused]]                                       \
    static inline JML_##type_1 JML_mul##type_1##type_2(               \
        const JML_##type_1 arg_1,                                     \
        const JLU_##type_2 arg_2                                      \
    ) {                                                               \
        JML_##type_1 result;                                          \
        for (JLU_U8 col = 0u; col < JML_dim(arg_1); ++col) {          \
            for (JLU_U8 row = 0u; row < JML_dim(arg_1); ++row) {      \
                result.data[col][row] = arg_1.data[col][row] * arg_2; \
            }                                                         \
        }                                                             \
        return result;                                                \
    }

#define JML_DEFINE_MUL_VEC_MAT(type_1, type_2)                   \
    [[nodiscard, maybe_unused]]                                  \
    static inline JML_##type_1 JML_mul##type_1##type_2(          \
        const JML_##type_1 arg_1,                                \
        const JML_##type_2 arg_2                                 \
    ) {                                                          \
        JML_##type_1 result;                                     \
        for (JLU_U8 col = 0u; col < JML_dim(arg_1); ++col) {     \
            typeof_unqual(result.data[0]) sum = 0;               \
            for (JLU_U8 row = 0u; row < JML_dim(arg_1); ++row) { \
                sum += arg_1.data[row] * arg_2.data[col][row];   \
            }                                                    \
            result.data[col] = sum;                              \
        }                                                        \
        return result;                                           \
    }

#define JML_DEFINE_MUL_VEC_VEC(type_1, type_2)              \
    [[nodiscard, maybe_unused]]                             \
    static inline JML_##type_1 JML_mul##type_1##type_2(     \
        const JML_##type_1 arg_1,                           \
        const JML_##type_2 arg_2                            \
    ) {                                                     \
        JML_##type_1 result;                                \
        for (JLU_U8 i = 0u; i < JML_dim(arg_1); ++i) {      \
            result.data[i] = arg_1.data[i] * arg_2.data[i]; \
        }                                                   \
        return result;                                      \
    }

#define JML_DEFINE_MUL_VEC_SCALAR(type_1, type_2)       \
    [[nodiscard, maybe_unused]]                         \
    static inline JML_##type_1 JML_mul##type_1##type_2( \
        const JML_##type_1 arg_1,                       \
        const JLU_##type_2 arg_2                        \
    ) {                                                 \
        JML_##type_1 result;                            \
        for (JLU_U8 i = 0u; i < JML_dim(arg_1); ++i) {  \
            result.data[i] = arg_1.data[i] * arg_2;     \
        }                                               \
        return result;                                  \
    }

JML_DEFINE_MUL_SCALAR_MAT(F32, Mat2x2f)
JML_DEFINE_MUL_SCALAR_MAT(F32, Mat3x3f)
JML_DEFINE_MUL_SCALAR_MAT(F32, Mat4x4f)
JML_DEFINE_MUL_SCALAR_VEC(F32, Vec2f)
JML_DEFINE_MUL_SCALAR_VEC(F32, Vec3f)
JML_DEFINE_MUL_SCALAR_VEC(F32, Vec4f)

JML_DEFINE_MUL_SCALAR_MAT(F64, Mat2x2d)
JML_DEFINE_MUL_SCALAR_MAT(F64, Mat3x3d)
JML_DEFINE_MUL_SCALAR_MAT(F64, Mat4x4d)
JML_DEFINE_MUL_SCALAR_VEC(F64, Vec2d)
JML_DEFINE_MUL_SCALAR_VEC(F64, Vec3d)
JML_DEFINE_MUL_SCALAR_VEC(F64, Vec4d)

JML_DEFINE_MUL_SCALAR_VEC(I32, Vec2i)
JML_DEFINE_MUL_SCALAR_VEC(I32, Vec3i)
JML_DEFINE_MUL_SCALAR_VEC(I32, Vec4i)

JML_DEFINE_MUL_SCALAR_VEC(U32, Vec2u)
JML_DEFINE_MUL_SCALAR_VEC(U32, Vec3u)
JML_DEFINE_MUL_SCALAR_VEC(U32, Vec4u)

JML_DEFINE_MUL_MAT_SCALAR(Mat2x2d, F64)
JML_DEFINE_MUL_MAT_MAT(Mat2x2d, Mat2x2d)
JML_DEFINE_MUL_MAT_VEC(Mat2x2d, Vec2d)

JML_DEFINE_MUL_MAT_SCALAR(Mat2x2f, F32)
JML_DEFINE_MUL_MAT_MAT(Mat2x2f, Mat2x2f)
JML_DEFINE_MUL_MAT_VEC(Mat2x2f, Vec2f)

JML_DEFINE_MUL_MAT_SCALAR(Mat3x3d, F64)
JML_DEFINE_MUL_MAT_MAT(Mat3x3d, Mat3x3d)
JML_DEFINE_MUL_MAT_VEC(Mat3x3d, Vec3d)

JML_DEFINE_MUL_MAT_SCALAR(Mat3x3f, F32)
JML_DEFINE_MUL_MAT_MAT(Mat3x3f, Mat3x3f)
JML_DEFINE_MUL_MAT_VEC(Mat3x3f, Vec3f)

JML_DEFINE_MUL_MAT_SCALAR(Mat4x4d, F64)
JML_DEFINE_MUL_MAT_MAT(Mat4x4d, Mat4x4d)
JML_DEFINE_MUL_MAT_VEC(Mat4x4d, Vec4d)

JML_DEFINE_MUL_MAT_SCALAR(Mat4x4f, F32)
JML_DEFINE_MUL_MAT_MAT(Mat4x4f, Mat4x4f)
JML_DEFINE_MUL_MAT_VEC(Mat4x4f, Vec4f)

JML_DEFINE_MUL_VEC_SCALAR(Vec2d, F64)
JML_DEFINE_MUL_VEC_MAT(Vec2d, Mat2x2d)
JML_DEFINE_MUL_VEC_VEC(Vec2d, Vec2d)

JML_DEFINE_MUL_VEC_SCALAR(Vec2f, F32)
JML_DEFINE_MUL_VEC_MAT(Vec2f, Mat2x2f)
JML_DEFINE_MUL_VEC_VEC(Vec2f, Vec2f)

JML_DEFINE_MUL_VEC_SCALAR(Vec2i, I32)
JML_DEFINE_MUL_VEC_VEC(Vec2i, Vec2i)

JML_DEFINE_MUL_VEC_SCALAR(Vec2u, U32)
JML_DEFINE_MUL_VEC_VEC(Vec2u, Vec2u)

JML_DEFINE_MUL_VEC_SCALAR(Vec3d, F64)
JML_DEFINE_MUL_VEC_MAT(Vec3d, Mat3x3d)
JML_DEFINE_MUL_VEC_VEC(Vec3d, Vec3d)

JML_DEFINE_MUL_VEC_SCALAR(Vec3f, F32)
JML_DEFINE_MUL_VEC_MAT(Vec3f, Mat3x3f)
JML_DEFINE_MUL_VEC_VEC(Vec3f, Vec3f)

JML_DEFINE_MUL_VEC_SCALAR(Vec3i, I32)
JML_DEFINE_MUL_VEC_VEC(Vec3i, Vec3i)

JML_DEFINE_MUL_VEC_SCALAR(Vec3u, U32)
JML_DEFINE_MUL_VEC_VEC(Vec3u, Vec3u)

JML_DEFINE_MUL_VEC_SCALAR(Vec4d, F64)
JML_DEFINE_MUL_VEC_MAT(Vec4d, Mat4x4d)
JML_DEFINE_MUL_VEC_VEC(Vec4d, Vec4d)

JML_DEFINE_MUL_VEC_SCALAR(Vec4f, F32)
JML_DEFINE_MUL_VEC_MAT(Vec4f, Mat4x4f)
JML_DEFINE_MUL_VEC_VEC(Vec4f, Vec4f)

JML_DEFINE_MUL_VEC_SCALAR(Vec4i, I32)
JML_DEFINE_MUL_VEC_VEC(Vec4i, Vec4i)

JML_DEFINE_MUL_VEC_SCALAR(Vec4u, U32)
JML_DEFINE_MUL_VEC_VEC(Vec4u, Vec4u)

#undef JML_DEFINE_MUL_SCALAR_MAT
#undef JML_DEFINE_MUL_SCALAR_VEC
#undef JML_DEFINE_MUL_MAT_MAT
#undef JML_DEFINE_MUL_MAT_VEC
#undef JML_DEFINE_MUL_MAT_SCALAR
#undef JML_DEFINE_MUL_VEC_MAT
#undef JML_DEFINE_MUL_VEC_VEC
#undef JML_DEFINE_MUL_VEC_SCALAR

#define JML_MUL_T(t1, t2) \
    JML_##t2 : JML_mul##t1##t2

#define JML_MUL_S(t1, t2) \
    JLU_##t2 : JML_mul##t1##t2

#define JML_MUL_INNER(arg_2, ...) \
    _Generic((arg_2), __VA_ARGS__, default: JLU_INVALID_ARGUMENT_TYPES)

#define JML_MUL_FP_SCALAR(S, s, arg_2)                              \
    JLU_##S : JML_MUL_INNER(                                        \
                  arg_2,                                            \
                  JML_MUL_T(S, Mat2x2##s), JML_MUL_T(S, Mat3x3##s), \
                  JML_MUL_T(S, Mat4x4##s), JML_MUL_T(S, Vec2##s),   \
                  JML_MUL_T(S, Vec3##s), JML_MUL_T(S, Vec4##s)      \
              )

#define JML_MUL_INT_SCALAR(S, s, arg_2)                         \
    JLU_##S : JML_MUL_INNER(                                    \
                  arg_2,                                        \
                  JML_MUL_T(S, Vec2##s), JML_MUL_T(S, Vec3##s), \
                  JML_MUL_T(S, Vec4##s)                         \
              )

#define JML_MUL_FP_VEC(n, s, S, arg_2)                        \
    JML_Vec##n##s : JML_MUL_INNER(                            \
                        arg_2,                                \
                        JML_MUL_S(Vec##n##s, S),              \
                        JML_MUL_T(Vec##n##s, Vec##n##s),      \
                        JML_MUL_T(Vec##n##s, Mat##n##x##n##s) \
                    )

#define JML_MUL_INT_VEC(n, s, S, arg_2)                 \
    JML_Vec##n##s : JML_MUL_INNER(                      \
                        arg_2,                          \
                        JML_MUL_S(Vec##n##s, S),        \
                        JML_MUL_T(Vec##n##s, Vec##n##s) \
                    )

#define JML_MUL_MAT(n, s, S, arg_2)                                       \
    JML_Mat##n##x##n##s : JML_MUL_INNER(                                  \
                              arg_2,                                      \
                              JML_MUL_S(Mat##n##x##n##s, S),              \
                              JML_MUL_T(Mat##n##x##n##s, Vec##n##s),      \
                              JML_MUL_T(Mat##n##x##n##s, Mat##n##x##n##s) \
                          )

#define JML_mul(arg_1, arg_2) _Generic( \
    (arg_1),                            \
    JML_MUL_FP_SCALAR(F32, f, arg_2),   \
    JML_MUL_FP_SCALAR(F64, d, arg_2),   \
    JML_MUL_INT_SCALAR(I32, i, arg_2),  \
    JML_MUL_INT_SCALAR(U32, u, arg_2),  \
    JML_MUL_FP_VEC(2, f, F32, arg_2),   \
    JML_MUL_FP_VEC(3, f, F32, arg_2),   \
    JML_MUL_FP_VEC(4, f, F32, arg_2),   \
    JML_MUL_FP_VEC(2, d, F64, arg_2),   \
    JML_MUL_FP_VEC(3, d, F64, arg_2),   \
    JML_MUL_FP_VEC(4, d, F64, arg_2),   \
    JML_MUL_INT_VEC(2, i, I32, arg_2),  \
    JML_MUL_INT_VEC(3, i, I32, arg_2),  \
    JML_MUL_INT_VEC(4, i, I32, arg_2),  \
    JML_MUL_INT_VEC(2, u, U32, arg_2),  \
    JML_MUL_INT_VEC(3, u, U32, arg_2),  \
    JML_MUL_INT_VEC(4, u, U32, arg_2),  \
    JML_MUL_MAT(2, f, F32, arg_2),      \
    JML_MUL_MAT(3, f, F32, arg_2),      \
    JML_MUL_MAT(4, f, F32, arg_2),      \
    JML_MUL_MAT(2, d, F64, arg_2),      \
    JML_MUL_MAT(3, d, F64, arg_2),      \
    JML_MUL_MAT(4, d, F64, arg_2),      \
    default: JLU_INVALID_ARGUMENT_TYPES \
)((arg_1), (arg_2))

#endif  // JML_ARITHMETIC_MUL_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_ARITHMETIC_MUL_H_WITHOUT_PREFIX)
#define JML_ARITHMETIC_MUL_H_WITHOUT_PREFIX

#define mul(arg_1, arg_2) \
    JML_mul(arg_1, arg_2)

#endif  // JML_ARITHMETIC_MUL_H_WITHOUT_PREFIX