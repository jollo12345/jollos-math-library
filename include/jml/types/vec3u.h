#ifndef JML_TYPES_VEC3U_H
#define JML_TYPES_VEC3U_H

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
        union {
            JLU_U32 z, b, p;
        };
    };
    JLU_U32 data[3];
} JML_Vec3u;
static_assert(sizeof(JML_Vec3u) == 3 * sizeof(JLU_U32));

#endif  // JML_TYPES_VEC3U_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC3U_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC3U_H_WITHOUT_PREFIX

typedef JML_Vec3u Vec3u;

#endif  // JML_TYPES_VEC3U_H_WITHOUT_PREFIX