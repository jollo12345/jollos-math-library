#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec4u.h"
#include "jml/types/vec2u.h"
#include "jml/types/vec3u.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

void test_constructors_vec4u_test_1(void) {
    JML_Vec4u value = vec4u(((Vec4b){.data = {false, true, false, true}}));
    TEST_ASSERT_EQUAL_UINT(0u, value.x);
    TEST_ASSERT_EQUAL_UINT(1u, value.y);
    TEST_ASSERT_EQUAL_UINT(0u, value.z);
    TEST_ASSERT_EQUAL_UINT(1u, value.w);
}

void test_constructors_vec4u_test_2(void) {
    JML_Vec4u value = vec4u(((Vec4u){.data = {1u, 2u, 3u, 4u}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_3(void) {
    JML_Vec4u value = vec4u(((Vec4d){.data = {1.0, 2.0, 3.0, 4.0}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.s);
    TEST_ASSERT_EQUAL_UINT(2u, value.t);
    TEST_ASSERT_EQUAL_UINT(3u, value.p);
    TEST_ASSERT_EQUAL_UINT(4u, value.q);
}

void test_constructors_vec4u_test_4(void) {
    JML_Vec4u value = vec4u(((Vec4f){.data = {1.f, 2.f, 3.f, 4.f}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_5(void) {
    JML_Vec4u value = vec4u(((Vec4i){.data = {1, 2, 3, 4}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.r);
    TEST_ASSERT_EQUAL_UINT(2u, value.g);
    TEST_ASSERT_EQUAL_UINT(3u, value.b);
    TEST_ASSERT_EQUAL_UINT(4u, value.a);
}

void test_constructors_vec4u_test_6(void) {
    JML_Vec4u value = vec4u(1u, ((Vec3u){.data = {2u, 3u, 4u}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_7(void) {
    JML_Vec4u value = vec4u(((Vec2u){.data = {1u, 2u}}), ((Vec2u){.data = {3u, 4u}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_8(void) {
    JML_Vec4u value = vec4u(((Vec3u){.data = {1u, 2u, 3u}}), 4u);
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_9(void) {
    JML_Vec4u value = vec4u(1u, 2u, ((Vec2u){.data = {3u, 4u}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_10(void) {
    JML_Vec4u value = vec4u(1u, ((Vec2u){.data = {2u, 3u}}), 4u);
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_11(void) {
    JML_Vec4u value = vec4u(((Vec2u){.data = {1u, 2u}}), 3u, 4u);
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void test_constructors_vec4u_test_12(void) {
    JML_Vec4u value = vec4u(1u, 2u, 3u, 4u);
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
    TEST_ASSERT_EQUAL_UINT(4u, value.w);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec4u_test_1);
    RUN_TEST(test_constructors_vec4u_test_2);
    RUN_TEST(test_constructors_vec4u_test_3);
    RUN_TEST(test_constructors_vec4u_test_4);
    RUN_TEST(test_constructors_vec4u_test_5);
    RUN_TEST(test_constructors_vec4u_test_6);
    RUN_TEST(test_constructors_vec4u_test_7);
    RUN_TEST(test_constructors_vec4u_test_8);
    RUN_TEST(test_constructors_vec4u_test_9);
    RUN_TEST(test_constructors_vec4u_test_10);
    RUN_TEST(test_constructors_vec4u_test_11);
    RUN_TEST(test_constructors_vec4u_test_12);
    return UNITY_END();
}