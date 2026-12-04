#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec3u.h"
#include "jml/types/vec2u.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"

void test_constructors_vec3u_test_1(void) {
    JML_Vec3u value = vec3u(((Vec3b){.data = {true, false, false}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(0u, value.y);
    TEST_ASSERT_EQUAL_UINT(0u, value.z);
}

void test_constructors_vec3u_test_2(void) {
    JML_Vec3u value = vec3u(((Vec3d){.data = {1.0, 2.0, 3.0}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
}

void test_constructors_vec3u_test_3(void) {
    JML_Vec3u value = vec3u(((Vec3f){.data = {1.f, 2.f, 3.f}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.s);
    TEST_ASSERT_EQUAL_UINT(2u, value.t);
    TEST_ASSERT_EQUAL_UINT(3u, value.p);
}

void test_constructors_vec3u_test_4(void) {
    JML_Vec3u value = vec3u(((Vec3i){.data = {1, 2, 3}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
}

void test_constructors_vec3u_test_5(void) {
    JML_Vec3u value = vec3u(((Vec3u){.data = {1u, 2u, 3u}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.r);
    TEST_ASSERT_EQUAL_UINT(2u, value.g);
    TEST_ASSERT_EQUAL_UINT(3u, value.b);
}

void test_constructors_vec3u_test_6(void) {
    JML_Vec3u value = vec3u(1u, 2u, 3u);
    TEST_ASSERT_EQUAL_UINT(1u, value.r);
    TEST_ASSERT_EQUAL_UINT(2u, value.g);
    TEST_ASSERT_EQUAL_UINT(3u, value.b);
}

void test_constructors_vec3u_test_7(void) {
    JML_Vec3u value = vec3u(((Vec2u){.data = {1u, 2u}}), 3u);
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
}

void test_constructors_vec3u_test_8(void) {
    JML_Vec3u value = vec3u(1u, ((Vec2u){.data = {2u, 3u}}));
    TEST_ASSERT_EQUAL_UINT(1u, value.x);
    TEST_ASSERT_EQUAL_UINT(2u, value.y);
    TEST_ASSERT_EQUAL_UINT(3u, value.z);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec3u_test_1);
    RUN_TEST(test_constructors_vec3u_test_2);
    RUN_TEST(test_constructors_vec3u_test_3);
    RUN_TEST(test_constructors_vec3u_test_4);
    RUN_TEST(test_constructors_vec3u_test_5);
    RUN_TEST(test_constructors_vec3u_test_6);
    RUN_TEST(test_constructors_vec3u_test_7);
    RUN_TEST(test_constructors_vec3u_test_8);
    return UNITY_END();
}