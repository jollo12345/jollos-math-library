#ifndef JML_TYPES_VEC4D_H
#define JML_TYPES_VEC4D_H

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
        union {
            JLU_F64 z, b, p;
        };
        union {
            JLU_F64 w, a, q;
        };
    };
    JLU_F64 data[4];
} JML_Vec4d;
static_assert(sizeof(JML_Vec4d) == 4 * sizeof(JLU_F64));

#endif  // JML_TYPES_VEC4D_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC4D_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC4D_H_WITHOUT_PREFIX

typedef JML_Vec4d Vec4d;

#endif  // JML_TYPES_VEC4D_H_WITHOUT_PREFIX