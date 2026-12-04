#ifndef JML_TYPES_VEC2I_H
#define JML_TYPES_VEC2I_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include <jlu/int_types.h>

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef union {
    struct {
        union {
            JLU_I32 x, r, s;
        };
        union {
            JLU_I32 y, g, t;
        };
    };
    JLU_I32 data[2];
} JML_Vec2i;
static_assert(sizeof(JML_Vec2i) == 2 * sizeof(JLU_I32));

#endif  // JML_TYPES_VEC2I_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC2I_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC2I_H_WITHOUT_PREFIX

typedef JML_Vec2i Vec2i;

#endif  // JML_TYPES_VEC2I_H_WITHOUT_PREFIX