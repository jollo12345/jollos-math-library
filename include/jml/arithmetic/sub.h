#ifndef JML_ARITHMETIC_SUB_H
#define JML_ARITHMETIC_SUB_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma push_macro("JML_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX
#undef JML_WITHOUT_PREFIX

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

#define JML_DEFINE_SUB_MAT_MAT(type)                                     \
    [[nodiscard, maybe_unused]]                                          \
    static inline JML_##type JML_sub##type##type(                        \
        const JML_##type arg_1,                                          \
        const JML_##type arg_2                                           \
    ) {                                                                  \
        JML_##type result;                                               \
        for (JLU_U8 i = 0u; i < JML_dim(arg_1); ++i) {                   \
            for (JLU_U8 j = 0u; j < JML_dim(arg_1); ++j) {               \
                result.data[i][j] = arg_1.data[i][j] - arg_2.data[i][j]; \
            }                                                            \
        }                                                                \
        return result;                                                   \
    }

#define JML_DEFINE_SUB_VEC_VEC(type)                        \
    [[nodiscard, maybe_unused]]                             \
    static inline JML_##type JML_sub##type##type(           \
        const JML_##type arg_1,                             \
        const JML_##type arg_2                              \
    ) {                                                     \
        JML_##type result;                                  \
        for (JLU_U8 i = 0u; i < JML_dim(arg_1); ++i) {      \
            result.data[i] = arg_1.data[i] - arg_2.data[i]; \
        }                                                   \
        return result;                                      \
    }

JML_DEFINE_SUB_MAT_MAT(Mat2x2d)
JML_DEFINE_SUB_MAT_MAT(Mat2x2f)

JML_DEFINE_SUB_MAT_MAT(Mat3x3d)
JML_DEFINE_SUB_MAT_MAT(Mat3x3f)

JML_DEFINE_SUB_MAT_MAT(Mat4x4d)
JML_DEFINE_SUB_MAT_MAT(Mat4x4f)

JML_DEFINE_SUB_VEC_VEC(Vec2d)
JML_DEFINE_SUB_VEC_VEC(Vec2f)
JML_DEFINE_SUB_VEC_VEC(Vec2i)
JML_DEFINE_SUB_VEC_VEC(Vec2u)

JML_DEFINE_SUB_VEC_VEC(Vec3d)
JML_DEFINE_SUB_VEC_VEC(Vec3f)
JML_DEFINE_SUB_VEC_VEC(Vec3i)
JML_DEFINE_SUB_VEC_VEC(Vec3u)

JML_DEFINE_SUB_VEC_VEC(Vec4d)
JML_DEFINE_SUB_VEC_VEC(Vec4f)
JML_DEFINE_SUB_VEC_VEC(Vec4i)
JML_DEFINE_SUB_VEC_VEC(Vec4u)

#undef JML_DEFINE_SUB_VEC_VEC
#undef JML_DEFINE_SUB_MAT_MAT

#define JML_SUB_CASE(type, arg_2)                        \
    JML_##type : _Generic(                               \
                     (arg_2),                            \
                     JML_##type: JML_sub##type##type,    \
                     default: JLU_INVALID_ARGUMENT_TYPES \
                 )

#define JML_sub(arg_1, arg_2) _Generic( \
    (arg_1),                            \
    JML_SUB_CASE(Mat2x2d, arg_2),       \
    JML_SUB_CASE(Mat2x2f, arg_2),       \
                                        \
    JML_SUB_CASE(Mat3x3d, arg_2),       \
    JML_SUB_CASE(Mat3x3f, arg_2),       \
                                        \
    JML_SUB_CASE(Mat4x4d, arg_2),       \
    JML_SUB_CASE(Mat4x4f, arg_2),       \
                                        \
    JML_SUB_CASE(Vec2d, arg_2),         \
    JML_SUB_CASE(Vec2f, arg_2),         \
    JML_SUB_CASE(Vec2i, arg_2),         \
    JML_SUB_CASE(Vec2u, arg_2),         \
                                        \
    JML_SUB_CASE(Vec3d, arg_2),         \
    JML_SUB_CASE(Vec3f, arg_2),         \
    JML_SUB_CASE(Vec3i, arg_2),         \
    JML_SUB_CASE(Vec3u, arg_2),         \
                                        \
    JML_SUB_CASE(Vec4d, arg_2),         \
    JML_SUB_CASE(Vec4f, arg_2),         \
    JML_SUB_CASE(Vec4i, arg_2),         \
    JML_SUB_CASE(Vec4u, arg_2),         \
    default: JLU_INVALID_ARGUMENT_TYPES \
)((arg_1), (arg_2))

#endif  // JML_ARITHMETIC_SUB_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_ARITHMETIC_SUB_H_WITHOUT_PREFIX)
#define JML_ARITHMETIC_SUB_H_WITHOUT_PREFIX

#define sub(arg_1, arg_2) \
    JML_sub(arg_1, arg_2)

#endif  // JML_ARITHMETIC_SUB_H_WITHOUT_PREFIX