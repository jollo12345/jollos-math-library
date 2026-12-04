#ifndef JML_TYPES_VEC2U_H
#define JML_TYPES_VEC2U_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include <jlu/int_types.h>

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef union {
    struct {
        union {
            JLU_U32 x, r, s;
        };
        union {
            JLU_U32 y, g, t;
        };
    };
    JLU_U32 data[2];
} JML_Vec2u;
static_assert(sizeof(JML_Vec2u) == 2 * sizeof(JLU_U32));

#endif  // JML_TYPES_VEC2U_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC2U_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC2U_H_WITHOUT_PREFIX

typedef JML_Vec2u Vec2u;

#endif  // JML_TYPES_VEC2U_H_WITHOUT_PREFIX