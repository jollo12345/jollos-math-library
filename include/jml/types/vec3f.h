#ifndef JML_TYPES_VEC3F_H
#define JML_TYPES_VEC3F_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include <jlu/float_types.h>

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef union {
    struct {
        union {
            JLU_F32 x, r, s;
        };
        union {
            JLU_F32 y, g, t;
        };
        union {
            JLU_F32 z, b, p;
        };
    };
    JLU_F32 data[3];
} JML_Vec3f;
static_assert(sizeof(JML_Vec3f) == 3 * sizeof(JLU_F32));

#endif  // JML_TYPES_VEC3F_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC3F_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC3F_H_WITHOUT_PREFIX

typedef JML_Vec3f Vec3f;

#endif  // JML_TYPES_VEC3F_H_WITHOUT_PREFIX