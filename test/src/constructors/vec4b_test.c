#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec4b.h"
#include "jml/types/vec2b.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec4b.h"
#include "jml/types/vec4d.h"
#include "jml/types/vec4f.h"
#include "jml/types/vec4i.h"
#include "jml/types/vec4u.h"

void test_constructors_vec4b_test_1(void) {
    JML_Vec4b value = vec4b(((Vec4b){.data = {false, true, false, true}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
    TEST_ASSERT_FALSE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void test_constructors_vec4b_test_2(void) {
    JML_Vec4b value = vec4b(((Vec4d){.data = {0.0, 0.0, 2.5, -1.0}}));
    TEST_ASSERT_FALSE(value.r);
    TEST_ASSERT_FALSE(value.g);
    TEST_ASSERT_TRUE(value.b);
    TEST_ASSERT_TRUE(value.a);
}

void test_constructors_vec4b_test_3(void) {
    JML_Vec4b value = vec4b(((Vec4f){.data = {0.f, 0.f, 2.5f, -1.f}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_TRUE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void test_constructors_vec4b_test_4(void) {
    JML_Vec4b value = vec4b(((Vec4i){.data = {0, 0, 256, -1}}));
    TEST_ASSERT_FALSE(value.r);
    TEST_ASSERT_FALSE(value.g);
    TEST_ASSERT_TRUE(value.b);
    TEST_ASSERT_TRUE(value.a);
}

void test_constructors_vec4b_test_5(void) {
    JML_Vec4b value = vec4b(((Vec4u){.data = {0u, 0u, 256u, 1u}}));
    TEST_ASSERT_FALSE(value.s);
    TEST_ASSERT_FALSE(value.t);
    TEST_ASSERT_TRUE(value.p);
    TEST_ASSERT_TRUE(value.q);
}

void test_constructors_vec4b_test_6(void) {
    JML_Vec4b value = vec4b(true, ((Vec3b){.data = {false, false, true}}));
    TEST_ASSERT_TRUE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_FALSE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void test_constructors_vec4b_test_7(void) {
    JML_Vec4b value = vec4b(((Vec2b){.data = {true, false}}), ((Vec2b){.data = {false, true}}));
    TEST_ASSERT_TRUE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_FALSE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void test_constructors_vec4b_test_8(void) {
    JML_Vec4b value = vec4b(((Vec3b){.data = {true, false, false}}), true);
    TEST_ASSERT_TRUE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_FALSE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void test_constructors_vec4b_test_9(void) {
    JML_Vec4b value = vec4b(true, false, ((Vec2b){.data = {false, true}}));
    TEST_ASSERT_TRUE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_FALSE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void test_constructors_vec4b_test_10(void) {
    JML_Vec4b value = vec4b(true, ((Vec2b){.data = {false, true}}), false);
    TEST_ASSERT_TRUE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_TRUE(value.z);
    TEST_ASSERT_FALSE(value.w);
}

void test_constructors_vec4b_test_11(void) {
    JML_Vec4b value = vec4b(((Vec2b){.data = {true, false}}), false, true);
    TEST_ASSERT_TRUE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_FALSE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void test_constructors_vec4b_test_12(void) {
    JML_Vec4b value = vec4b(false, true, false, true);
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
    TEST_ASSERT_FALSE(value.z);
    TEST_ASSERT_TRUE(value.w);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec4b_test_1);
    RUN_TEST(test_constructors_vec4b_test_2);
    RUN_TEST(test_constructors_vec4b_test_3);
    RUN_TEST(test_constructors_vec4b_test_4);
    RUN_TEST(test_constructors_vec4b_test_5);
    RUN_TEST(test_constructors_vec4b_test_6);
    RUN_TEST(test_constructors_vec4b_test_7);
    RUN_TEST(test_constructors_vec4b_test_8);
    RUN_TEST(test_constructors_vec4b_test_9);
    RUN_TEST(test_constructors_vec4b_test_10);
    RUN_TEST(test_constructors_vec4b_test_11);
    RUN_TEST(test_constructors_vec4b_test_12);
    return UNITY_END();
}