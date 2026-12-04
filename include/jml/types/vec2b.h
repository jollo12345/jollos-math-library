#ifndef JML_TYPES_VEC2B_H
#define JML_TYPES_VEC2B_H

typedef union {
    struct {
        union {
            bool x, r, s;
        };
        union {
            bool y, g, t;
        };
    };
    bool data[2];
} JML_Vec2b;
static_assert(sizeof(JML_Vec2b) == 2 * sizeof(bool));

#endif  // JML_TYPES_VEC2B_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_TYPES_VEC2B_H_WITHOUT_PREFIX)
#define JML_TYPES_VEC2B_H_WITHOUT_PREFIX

typedef JML_Vec2b Vec2b;

#endif  // JML_TYPES_VEC2B_H_WITHOUT_PREFIX