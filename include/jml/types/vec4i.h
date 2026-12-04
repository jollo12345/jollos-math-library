#ifndef JML_TYPES_VEC4I_H
#define JML_TYPES_VEC4I_H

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
        union {
            JLU_I32 z, b, p;
        };
        union {
            JLU_I32 w, a, q;
        };
    };
    JLU_I32 data[4];
} JML_Vec4i;
static_assert(sizeof(JML_Vec4i) == 4 * sizeof(JLU_I32));

#endif  // JML_TYPES_VEC4I_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC4I_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC4I_H_WITHOUT_PREFIX

typedef JML_Vec4i Vec4i;

#endif  // JML_TYPES_VEC4I_H_WITHOUT_PREFIX