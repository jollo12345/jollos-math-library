#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec4f.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

void test_constructors_vec4f_test_1(void) {
    JML_Vec4f value = vec4f(((Vec4b){.data = {false, true, false, true}}));
    TEST_ASSERT_EQUAL_FLOAT(0.f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(0.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.w);
}

void test_constructors_vec4f_test_2(void) {
    JML_Vec4f value = vec4f(((Vec4d){.data = {1.5, -2.5, 4.0, 8.0}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.s);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.t);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.p);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.q);
}

void test_constructors_vec4f_test_3(void) {
    JML_Vec4f value = vec4f(((Vec4f){.data = {1.5f, -2.5f, 4.f, 8.f}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void test_constructors_vec4f_test_4(void) {
    JML_Vec4f value = vec4f(((Vec4i){.data = {1, -2, 3, 4}}));
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(3.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.w);
}

void test_constructors_vec4f_test_5(void) {
    JML_Vec4f value = vec4f(((Vec4u){.data = {1u, 2u, 3u, 4u}}));
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.r);
    TEST_ASSERT_EQUAL_FLOAT(2.f, value.g);
    TEST_ASSERT_EQUAL_FLOAT(3.f, value.b);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.a);
}

void test_constructors_vec4f_test_6(void) {
    JML_Vec4f value = vec4f(1.5f, ((Vec3f){.data = {-2.5f, 4.f, 8.f}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void test_constructors_vec4f_test_7(void) {
    JML_Vec4f value = vec4f(((Vec2f){.data = {1.5f, -2.5f}}), ((Vec2f){.data = {4.f, 8.f}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void test_constructors_vec4f_test_8(void) {
    JML_Vec4f value = vec4f(((Vec3f){.data = {1.5f, -2.5f, 4.f}}), 8.f);
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void test_constructors_vec4f_test_9(void) {
    JML_Vec4f value = vec4f(1.5f, -2.5f, ((Vec2f){.data = {4.f, 8.f}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void test_constructors_vec4f_test_10(void) {
    JML_Vec4f value = vec4f(1.5f, ((Vec2f){.data = {-2.5f, 4.f}}), 8.f);
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void test_constructors_vec4f_test_11(void) {
    JML_Vec4f value = vec4f(((Vec2f){.data = {1.5f, -2.5f}}), 4.f, 8.f);
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void test_constructors_vec4f_test_12(void) {
    JML_Vec4f value = vec4f(1.5f, -2.5f, 4.f, 8.f);
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.y);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.z);
    TEST_ASSERT_EQUAL_FLOAT(8.f, value.w);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec4f_test_1);
    RUN_TEST(test_constructors_vec4f_test_2);
    RUN_TEST(test_constructors_vec4f_test_3);
    RUN_TEST(test_constructors_vec4f_test_4);
    RUN_TEST(test_constructors_vec4f_test_5);
    RUN_TEST(test_constructors_vec4f_test_6);
    RUN_TEST(test_constructors_vec4f_test_7);
    RUN_TEST(test_constructors_vec4f_test_8);
    RUN_TEST(test_constructors_vec4f_test_9);
    RUN_TEST(test_constructors_vec4f_test_10);
    RUN_TEST(test_constructors_vec4f_test_11);
    RUN_TEST(test_constructors_vec4f_test_12);
    return UNITY_END();
}