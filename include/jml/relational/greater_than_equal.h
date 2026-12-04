#ifndef JML_RELATIONAL_GREATER_THAN_EQUAL_H
#define JML_RELATIONAL_GREATER_THAN_EQUAL_H

#pragma push_macro("JML_WITHOUT_PREFIX")
#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JML_WITHOUT_PREFIX
#undef JLU_WITHOUT_PREFIX

#include <jlu/int_types.h>
#include <jlu/macros.h>

#include "jml/types/vec2b.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"
#include "jml/util/dim.h"

#pragma pop_macro("JLU_WITHOUT_PREFIX")
#pragma pop_macro("JML_WITHOUT_PREFIX")

#define JML_DEFINE_GREATER_THAN_EQUAL(n, p)                                 \
    [[nodiscard, maybe_unused]]                                             \
    static inline JML_Vec##n##b JML_greaterThanEqual##Vec##n##p##Vec##n##p( \
        const JML_Vec##n##p arg_0,                                          \
        const JML_Vec##n##p arg_1                                           \
    ) {                                                                     \
        JML_Vec##n##b result;                                               \
        for (JLU_U8 i = 0; i < JML_dim(arg_0); ++i) {                       \
            result.data[i] = arg_0.data[i] >= arg_1.data[i];                \
        }                                                                   \
        return result;                                                      \
    }

JML_DEFINE_GREATER_THAN_EQUAL(2, d)
JML_DEFINE_GREATER_THAN_EQUAL(2, f)
JML_DEFINE_GREATER_THAN_EQUAL(2, i)
JML_DEFINE_GREATER_THAN_EQUAL(2, u)

JML_DEFINE_GREATER_THAN_EQUAL(3, d)
JML_DEFINE_GREATER_THAN_EQUAL(3, f)
JML_DEFINE_GREATER_THAN_EQUAL(3, i)
JML_DEFINE_GREATER_THAN_EQUAL(3, u)

JML_DEFINE_GREATER_THAN_EQUAL(4, d)
JML_DEFINE_GREATER_THAN_EQUAL(4, f)
JML_DEFINE_GREATER_THAN_EQUAL(4, i)
JML_DEFINE_GREATER_THAN_EQUAL(4, u)

#define JML_ADD_GREATER_THAN_EQUAL(type, arg_2)                    \
    JML_##type : _Generic(                                         \
                     (arg_2),                                      \
                     JML_##type: JML_greaterThanEqual##type##type, \
                     default: JLU_INVALID_ARGUMENT_TYPES           \
                 )

#define JML_greaterThanEqual(arg_1, arg_2) _Generic( \
    (arg_1),                                         \
    JML_ADD_GREATER_THAN_EQUAL(Vec2d, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec2f, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec2i, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec2u, arg_2),        \
                                                     \
    JML_ADD_GREATER_THAN_EQUAL(Vec3d, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec3f, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec3i, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec3u, arg_2),        \
                                                     \
    JML_ADD_GREATER_THAN_EQUAL(Vec4d, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec4f, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec4i, arg_2),        \
    JML_ADD_GREATER_THAN_EQUAL(Vec4u, arg_2),        \
    default: JLU_INVALID_ARGUMENT_TYPES              \
)(arg_1, arg_2)

#endif  // JML_RELATIONAL_GREATER_THAN_EQUAL_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_RELATIONAL_GREATER_THAN_EQUAL_H_WITHOUT_PREFIX)
#define JML_RELATIONAL_GREATER_THAN_EQUAL_H_WITHOUT_PREFIX

#define greaterThanEqual(arg_1, arg_2) \
    JML_greaterThanEqual(arg_1, arg_2)

#endif  // JML_RELATIONAL_GREATER_THAN_EQUAL_H_WITHOUT_PREFIX