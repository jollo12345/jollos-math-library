#ifndef JML_ARITHMETIC_NEG_H
#define JML_ARITHMETIC_NEG_H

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

#define JML_DEFINE_NEG_VEC(type)                                   \
    [[nodiscard, maybe_unused]]                                    \
    static inline JML_##type JML_neg##type(const JML_##type arg) { \
        JML_##type result;                                         \
        for (JLU_U8 i = 0u; i < JML_dim(arg); ++i) {               \
            result.data[i] = -arg.data[i];                         \
        }                                                          \
        return result;                                             \
    }

#define JML_DEFINE_NEG_MAT(type)                                   \
    [[nodiscard, maybe_unused]]                                    \
    static inline JML_##type JML_neg##type(const JML_##type arg) { \
        JML_##type result;                                         \
        for (JLU_U8 i = 0u; i < JML_dim(arg); ++i) {               \
            for (JLU_U8 j = 0u; j < JML_dim(arg); ++j) {           \
                result.data[i][j] = -arg.data[i][j];               \
            }                                                      \
        }                                                          \
        return result;                                             \
    }

JML_DEFINE_NEG_MAT(Mat2x2d)
JML_DEFINE_NEG_MAT(Mat2x2f)
JML_DEFINE_NEG_MAT(Mat3x3d)
JML_DEFINE_NEG_MAT(Mat3x3f)
JML_DEFINE_NEG_MAT(Mat4x4d)
JML_DEFINE_NEG_MAT(Mat4x4f)
JML_DEFINE_NEG_VEC(Vec2d)
JML_DEFINE_NEG_VEC(Vec2f)
JML_DEFINE_NEG_VEC(Vec2i)
JML_DEFINE_NEG_VEC(Vec2u)
JML_DEFINE_NEG_VEC(Vec3d)
JML_DEFINE_NEG_VEC(Vec3f)
JML_DEFINE_NEG_VEC(Vec3i)
JML_DEFINE_NEG_VEC(Vec3u)
JML_DEFINE_NEG_VEC(Vec4d)
JML_DEFINE_NEG_VEC(Vec4f)
JML_DEFINE_NEG_VEC(Vec4i)
JML_DEFINE_NEG_VEC(Vec4u)

#undef JML_DEFINE_NEG_VEC
#undef JML_DEFINE_NEG_MAT

#define JML_neg(arg) _Generic(          \
    (arg),                              \
    JML_Mat2x2d: JML_negMat2x2d,        \
    JML_Mat2x2f: JML_negMat2x2f,        \
                                        \
    JML_Mat3x3d: JML_negMat3x3d,        \
    JML_Mat3x3f: JML_negMat3x3f,        \
                                        \
    JML_Mat4x4d: JML_negMat4x4d,        \
    JML_Mat4x4f: JML_negMat4x4f,        \
                                        \
    JML_Vec2d: JML_negVec2d,            \
    JML_Vec2f: JML_negVec2f,            \
    JML_Vec2i: JML_negVec2i,            \
    JML_Vec2u: JML_negVec2u,            \
                                        \
    JML_Vec3d: JML_negVec3d,            \
    JML_Vec3f: JML_negVec3f,            \
    JML_Vec3i: JML_negVec3i,            \
    JML_Vec3u: JML_negVec3u,            \
                                        \
    JML_Vec4d: JML_negVec4d,            \
    JML_Vec4f: JML_negVec4f,            \
    JML_Vec4i: JML_negVec4i,            \
    JML_Vec4u: JML_negVec4u,            \
    default: JLU_INVALID_ARGUMENT_TYPES \
)(arg)

#endif  // JML_ARITHMETIC_NEG_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_ARITHMETIC_NEG_H_WITHOUT_PREFIX)
#define JML_ARITHMETIC_NEG_H_WITHOUT_PREFIX

#define neg(arg) \
    JML_neg(arg)

#endif  // JML_ARITHMETIC_NEG_H_WITHOUT_PREFIX