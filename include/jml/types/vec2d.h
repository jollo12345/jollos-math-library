#ifndef JML_TYPES_VEC2D_H
#define JML_TYPES_VEC2D_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include <jlu/float_types.h>

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef union {
    struct {
        union {
            JLU_F64 x, r, s;
        };
        union {
            JLU_F64 y, g, t;
        };
    };
    JLU_F64 data[2];
} JML_Vec2d;
static_assert(sizeof(JML_Vec2d) == 2 * sizeof(JLU_F64));

#endif  // JML_TYPES_VEC2D_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC2D_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC2D_H_WITHOUT_PREFIX

typedef JML_Vec2d Vec2d;

#endif  // JML_TYPES_VEC2D_H_WITHOUT_PREFIX