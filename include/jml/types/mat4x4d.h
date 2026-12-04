#ifndef JML_TYPES_MAT4X4D_H
#define JML_TYPES_MAT4X4D_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include <jlu/float_types.h>

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef union {
    struct {
        JLU_F64 m00, m01, m02, m03;
        JLU_F64 m10, m11, m12, m13;
        JLU_F64 m20, m21, m22, m23;
        JLU_F64 m30, m31, m32, m33;
    };
    JLU_F64 data[4][4];
} JML_Mat4x4d;
static_assert(sizeof(JML_Mat4x4d) == 16 * sizeof(JLU_F64));

#endif  // JML_TYPES_MAT4X4D_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_MAT4X4D_H_WITHOUT_PREFIX)
#define JML_TYPES_MAT4X4D_H_WITHOUT_PREFIX

typedef JML_Mat4x4d Mat4x4d;

#endif  // JML_TYPES_MAT4X4D_H_WITHOUT_PREFIX