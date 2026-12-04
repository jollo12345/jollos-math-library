#ifndef JML_TYPES_VEC2F_H
#define JML_TYPES_VEC2F_H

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
    };
    JLU_F32 data[2];
} JML_Vec2f;
static_assert(sizeof(JML_Vec2f) == 2 * sizeof(JLU_F32));

#endif  // JML_TYPES_VEC2F_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC2F_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC2F_H_WITHOUT_PREFIX

typedef JML_Vec2f Vec2f;

#endif  // JML_TYPES_VEC2F_H_WITHOUT_PREFIX