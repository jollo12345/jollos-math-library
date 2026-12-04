#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec4d.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

void test_constructors_vec4d_test_1(void) {
    JML_Vec4d value = vec4d(((Vec4b){.data = {false, true, false, true}}));
    TEST_ASSERT_EQUAL_DOUBLE(0.0, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(0.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.w);
}

void test_constructors_vec4d_test_2(void) {
    JML_Vec4d value = vec4d(((Vec4d){.data = {1.5, -2.5, 4.0, 8.0}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void test_constructors_vec4d_test_3(void) {
    JML_Vec4d value = vec4d(((Vec4f){.data = {1.5f, -2.5f, 4.f, 8.f}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.s);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.t);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.p);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.q);
}

void test_constructors_vec4d_test_4(void) {
    JML_Vec4d value = vec4d(((Vec4i){.data = {1, -2, 3, 4}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.0, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(3.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.w);
}

void test_constructors_vec4d_test_5(void) {
    JML_Vec4d value = vec4d(((Vec4u){.data = {1u, 2u, 3u, 4u}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.r);
    TEST_ASSERT_EQUAL_DOUBLE(2.0, value.g);
    TEST_ASSERT_EQUAL_DOUBLE(3.0, value.b);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.a);
}

void test_constructors_vec4d_test_6(void) {
    JML_Vec4d value = vec4d(1.5, ((Vec3d){.data = {-2.5, 4.0, 8.0}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void test_constructors_vec4d_test_7(void) {
    JML_Vec4d value = vec4d(((Vec2d){.data = {1.5, -2.5}}), ((Vec2d){.data = {4.0, 8.0}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void test_constructors_vec4d_test_8(void) {
    JML_Vec4d value = vec4d(((Vec3d){.data = {1.5, -2.5, 4.0}}), 8.0);
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void test_constructors_vec4d_test_9(void) {
    JML_Vec4d value = vec4d(1.5, -2.5, ((Vec2d){.data = {4.0, 8.0}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void test_constructors_vec4d_test_10(void) {
    JML_Vec4d value = vec4d(1.5, ((Vec2d){.data = {-2.5, 4.0}}), 8.0);
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void test_constructors_vec4d_test_11(void) {
    JML_Vec4d value = vec4d(((Vec2d){.data = {1.5, -2.5}}), 4.0, 8.0);
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void test_constructors_vec4d_test_12(void) {
    JML_Vec4d value = vec4d(1.5, -2.5, 4.0, 8.0);
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.y);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.z);
    TEST_ASSERT_EQUAL_DOUBLE(8.0, value.w);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec4d_test_1);
    RUN_TEST(test_constructors_vec4d_test_2);
    RUN_TEST(test_constructors_vec4d_test_3);
    RUN_TEST(test_constructors_vec4d_test_4);
    RUN_TEST(test_constructors_vec4d_test_5);
    RUN_TEST(test_constructors_vec4d_test_6);
    RUN_TEST(test_constructors_vec4d_test_7);
    RUN_TEST(test_constructors_vec4d_test_8);
    RUN_TEST(test_constructors_vec4d_test_9);
    RUN_TEST(test_constructors_vec4d_test_10);
    RUN_TEST(test_constructors_vec4d_test_11);
    RUN_TEST(test_constructors_vec4d_test_12);
    return UNITY_END();
}