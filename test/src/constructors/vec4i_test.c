#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec4i.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

void test_constructors_vec4i_test_1(void) {
    JML_Vec4i value = vec4i(((Vec4b){.data = {false, true, false, true}}));
    TEST_ASSERT_EQUAL_INT(0, value.x);
    TEST_ASSERT_EQUAL_INT(1, value.y);
    TEST_ASSERT_EQUAL_INT(0, value.z);
    TEST_ASSERT_EQUAL_INT(1, value.w);
}

void test_constructors_vec4i_test_2(void) {
    JML_Vec4i value = vec4i(((Vec4i){.data = {1, -2, 3, 4}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_3(void) {
    JML_Vec4i value = vec4i(((Vec4d){.data = {1.0, -2.0, 3.0, 4.0}}));
    TEST_ASSERT_EQUAL_INT(1, value.s);
    TEST_ASSERT_EQUAL_INT(-2, value.t);
    TEST_ASSERT_EQUAL_INT(3, value.p);
    TEST_ASSERT_EQUAL_INT(4, value.q);
}

void test_constructors_vec4i_test_4(void) {
    JML_Vec4i value = vec4i(((Vec4f){.data = {1.f, -2.f, 3.f, 4.f}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_5(void) {
    JML_Vec4i value = vec4i(((Vec4u){.data = {1u, 2u, 3u, 4u}}));
    TEST_ASSERT_EQUAL_INT(1, value.r);
    TEST_ASSERT_EQUAL_INT(2, value.g);
    TEST_ASSERT_EQUAL_INT(3, value.b);
    TEST_ASSERT_EQUAL_INT(4, value.a);
}

void test_constructors_vec4i_test_6(void) {
    JML_Vec4i value = vec4i(1, ((Vec3i){.data = {-2, 3, 4}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_7(void) {
    JML_Vec4i value = vec4i(((Vec2i){.data = {1, -2}}), ((Vec2i){.data = {3, 4}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_8(void) {
    JML_Vec4i value = vec4i(((Vec3i){.data = {1, -2, 3}}), 4);
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_9(void) {
    JML_Vec4i value = vec4i(1, -2, ((Vec2i){.data = {3, 4}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_10(void) {
    JML_Vec4i value = vec4i(1, ((Vec2i){.data = {-2, 3}}), 4);
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_11(void) {
    JML_Vec4i value = vec4i(((Vec2i){.data = {1, -2}}), 3, 4);
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void test_constructors_vec4i_test_12(void) {
    JML_Vec4i value = vec4i(1, -2, 3, 4);
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
    TEST_ASSERT_EQUAL_INT(4, value.w);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec4i_test_1);
    RUN_TEST(test_constructors_vec4i_test_2);
    RUN_TEST(test_constructors_vec4i_test_3);
    RUN_TEST(test_constructors_vec4i_test_4);
    RUN_TEST(test_constructors_vec4i_test_5);
    RUN_TEST(test_constructors_vec4i_test_6);
    RUN_TEST(test_constructors_vec4i_test_7);
    RUN_TEST(test_constructors_vec4i_test_8);
    RUN_TEST(test_constructors_vec4i_test_9);
    RUN_TEST(test_constructors_vec4i_test_10);
    RUN_TEST(test_constructors_vec4i_test_11);
    RUN_TEST(test_constructors_vec4i_test_12);
    return UNITY_END();
}