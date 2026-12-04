#ifndef JML_GEOMETRIC_CROSS_H
#define JML_GEOMETRIC_CROSS_H

#pragma push_macro("JML_WITHOUT_PREFIX")
#pragma push_macro("JLU_WITHOUT_PREFIX")
#undef JML_WITHOUT_PREFIX
#undef JLU_WITHOUT_PREFIX

#include <jlu/macros.h>

#include "jml/constructors/vec3d.h"
#include "jml/constructors/vec3f.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"

#pragma push_macro("JLU_WITHOUT_PREFIX")
#pragma pop_macro("JML_WITHOUT_PREFIX")

[[nodiscard, maybe_unused]]
static inline JML_Vec3d JML_crossVec3dVec3d(
    const JML_Vec3d arg_0,
    const JML_Vec3d arg_1
) {
    return JML_vec3d(
        (arg_0.y * arg_1.z) - (arg_0.z * arg_1.y),
        (arg_0.z * arg_1.x) - (arg_0.x * arg_1.z),
        (arg_0.x * arg_1.y) - (arg_0.y * arg_1.x)
    );
}

[[nodiscard, maybe_unused]]
static inline JML_Vec3f JML_crossVec3fVec3f(
    const JML_Vec3f arg_0,
    const JML_Vec3f arg_1
) {
    return JML_vec3f(
        (arg_0.y * arg_1.z) - (arg_0.z * arg_1.y),
        (arg_0.z * arg_1.x) - (arg_0.x * arg_1.z),
        (arg_0.x * arg_1.y) - (arg_0.y * arg_1.x)
    );
}

#define JML_cross(arg_0, arg_1) _Generic(   \
    (arg_0),                                \
    JML_Vec3d: _Generic(                    \
        (arg_1),                            \
        JML_Vec3d: JML_crossVec3dVec3d,     \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    JML_Vec3f: _Generic(                    \
        (arg_1),                            \
        JML_Vec3f: JML_crossVec3fVec3f,     \
        default: JLU_INVALID_ARGUMENT_TYPES \
    ),                                      \
    default: JLU_INVALID_ARGUMENT_TYPES     \
)(arg_0, arg_1)

#endif  // JML_GEOMETRIC_CROSS_H

#if defined(JML_WITHOUT_PREFIX) && !defined(JML_GEOMETRIC_CROSS_H_WITHOUT_PREFIX)
#define JML_GEOMETRIC_CROSS_H_WITHOUT_PREFIX

#define cross(arg_0, arg_1) \
    JML_cross(arg_0, arg_1)

#endif  // JML_GEOMETRIC_CROSS_H_WITHOUT_PREFIX
