#ifndef JML_TYPES_MAT3X3D_H
#define JML_TYPES_MAT3X3D_H

#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JLU_WITHOUT_PREFIX

#include <jlu/float_types.h>

#pragma pop_macro("JLU_WITHOUT_PREFIX")

typedef union {
    struct {
        JLU_F64 m00, m01, m02;
        JLU_F64 m10, m11, m12;
        JLU_F64 m20, m21, m22;
    };
    JLU_F64 data[3][3];
} JML_Mat3x3d;
static_assert(sizeof(JML_Mat3x3d) == 9 * sizeof(JLU_F64));

#endif  // JML_TYPES_MAT3X3D_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_MAT3X3D_H_WITHOUT_PREFIX)
#define JML_TYPES_MAT3X3D_H_WITHOUT_PREFIX

typedef JML_Mat3x3d Mat3x3d;

#endif  // JML_TYPES_MAT3X3D_H_WITHOUT_PREFIX