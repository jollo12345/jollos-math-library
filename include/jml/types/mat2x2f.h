#ifndef JML_TYPES_MAT2X2F_H
#define JML_TYPES_MAT2X2F_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include <jlu/float_types.h>

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef union {
    struct {
        JLU_F32 m00, m01;
        JLU_F32 m10, m11;
    };
    JLU_F32 data[2][2];
} JML_Mat2x2f;
static_assert(sizeof(JML_Mat2x2f) == 4 * sizeof(JLU_F32));

#endif  // JML_TYPES_MAT2X2F_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_MAT2X2F_H_WITHOUT_PREFIX)
#define JML_TYPES_MAT2X2F_H_WITHOUT_PREFIX

typedef JML_Mat2x2f Mat2x2f;

#endif  // JML_TYPES_MAT2X2F_H_WITHOUT_PREFIX