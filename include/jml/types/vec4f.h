#ifndef JML_TYPES_VEC4F_H
#define JML_TYPES_VEC4F_H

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
        union {
            JLU_F32 w, a, q;
        };
    };
    JLU_F32 data[4];
} JML_Vec4f;
static_assert(sizeof(JML_Vec4f) == 4 * sizeof(JLU_F32));

#endif  // JML_TYPES_VEC4F_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC4F_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC4F_H_WITHOUT_PREFIX

typedef JML_Vec4f Vec4f;

#endif  // JML_TYPES_VEC4F_H_WITHOUT_PREFIX