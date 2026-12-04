#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec3d.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"

void test_constructors_vec3d_test_1(void) {
    JML_Vec3d value = vec3d(((Vec3b){.data = {true, false, false}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(0.0, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(0.0, value.z);
}

void test_constructors_vec3d_test_2(void) {
    JML_Vec3d value = vec3d(((Vec3d){.data = {1.5, -2.5, 4.9}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.r);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.g);
    TEST_ASSERT_EQUAL_DOUBLE(4.9, value.b);
}

void test_constructors_vec3d_test_3(void) {
    JML_Vec3d value = vec3d(((Vec3f){.data = {1.5f, -2.5f, 4.f}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
}

void test_constructors_vec3d_test_4(void) {
    JML_Vec3d value = vec3d(((Vec3i){.data = {1, -2, 3}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.s);
    TEST_ASSERT_EQUAL_DOUBLE(-2.0, value.t);
    TEST_ASSERT_EQUAL_DOUBLE(3.0, value.p);
}

void test_constructors_vec3d_test_5(void) {
    JML_Vec3d value = vec3d(((Vec3u){.data = {1u, 2u, 3u}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(2.0, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(3.0, value.z);
}

void test_constructors_vec3d_test_6(void) {
    JML_Vec3d value = vec3d(1.5, -2.5, 4.0);
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.r);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.g);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.b);
}

void test_constructors_vec3d_test_7(void) {
    JML_Vec3d value = vec3d(((Vec2d){.data = {1.5, -2.5}}), 4.0);
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
}

void test_constructors_vec3d_test_8(void) {
    JML_Vec3d value = vec3d(1.5, ((Vec2d){.data = {-2.5, 4.0}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec3d_test_1);
    RUN_TEST(test_constructors_vec3d_test_2);
    RUN_TEST(test_constructors_vec3d_test_3);
    RUN_TEST(test_constructors_vec3d_test_4);
    RUN_TEST(test_constructors_vec3d_test_5);
    RUN_TEST(test_constructors_vec3d_test_6);
    RUN_TEST(test_constructors_vec3d_test_7);
    RUN_TEST(test_constructors_vec3d_test_8);
    return UNITY_END();
}