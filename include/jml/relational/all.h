#ifndef JML_RELATIONAL_ALL_H
#define JML_RELATIONAL_ALL_H

#pragma push_macro("JML_WITHOUT_PREFIX")
#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JML_WITHOUT_PREFIX
#undef JLU_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/types/vec2b.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec4b.h"

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma pop_macro("JML_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline bool JML_allVec2b(
    const JML_Vec2b arg
) {
    return (bool)(arg.x && arg.y);
}

[[nodiscard, maybe_unused]]
static inline bool JML_allVec3b(
    const JML_Vec3b arg
) {
    return (bool)(arg.x && arg.y && arg.z);
}

[[nodiscard, maybe_unused]]
static inline bool JML_allVec4b(
    const JML_Vec4b arg
) {
    return (bool)(arg.x && arg.y && arg.z && arg.w);
}

#define JML_all(arg) _Generic(          \
    (arg),                              \
    JML_Vec2b: JML_allVec2b,            \
    JML_Vec3b: JML_allVec3b,            \
    JML_Vec4b: JML_allVec4b,            \
    default: JLU_INVALID_ARGUMENT_TYPES \
)(arg)

#endif  // JML_RELATIONAL_ALL_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_RELATIONAL_ALL_H_WITHOUT_PREFIX)
#define JML_RELATIONAL_ALL_H_WITHOUT_PREFIX

#define all(arg) \
    JML_all(arg)

#endif  // JML_RELATIONAL_ALL_H_WITHOUT_PREFIX