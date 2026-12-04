#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec3b.h"
#include "jml/types/vec2b.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"

void test_constructors_vec3b_test_1(void) {
    JML_Vec3b value = vec3b(((Vec3b){.data = {false, true, true}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
    TEST_ASSERT_TRUE(value.z);
}

void test_constructors_vec3b_test_2(void) {
    JML_Vec3b value = vec3b(((Vec3d){.data = {0.0, 2.5, -1.0}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
    TEST_ASSERT_TRUE(value.z);
}

void test_constructors_vec3b_test_3(void) {
    JML_Vec3b value = vec3b(((Vec3f){.data = {0.f, 2.5f, -1.f}}));
    TEST_ASSERT_FALSE(value.r);
    TEST_ASSERT_TRUE(value.g);
    TEST_ASSERT_TRUE(value.b);
}

void test_constructors_vec3b_test_4(void) {
    JML_Vec3b value = vec3b(((Vec3i){.data = {0, 256, -1}}));
    TEST_ASSERT_FALSE(value.s);
    TEST_ASSERT_TRUE(value.t);
    TEST_ASSERT_TRUE(value.p);
}

void test_constructors_vec3b_test_5(void) {
    JML_Vec3b value = vec3b(((Vec3u){.data = {0u, 256u, 1u}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
    TEST_ASSERT_TRUE(value.z);
}

void test_constructors_vec3b_test_6(void) {
    JML_Vec3b value = vec3b(((Vec2b){.data = {true, false}}), false);
    TEST_ASSERT_TRUE(value.x);
    TEST_ASSERT_FALSE(value.y);
    TEST_ASSERT_FALSE(value.z);
}

void test_constructors_vec3b_test_7(void) {
    JML_Vec3b value = vec3b(false, ((Vec2b){.data = {true, false}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
    TEST_ASSERT_FALSE(value.z);
}

void test_constructors_vec3b_test_8(void) {
    JML_Vec3b value = vec3b(true, false, false);
    TEST_ASSERT_TRUE(value.r);
    TEST_ASSERT_FALSE(value.g);
    TEST_ASSERT_FALSE(value.b);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec3b_test_1);
    RUN_TEST(test_constructors_vec3b_test_2);
    RUN_TEST(test_constructors_vec3b_test_3);
    RUN_TEST(test_constructors_vec3b_test_4);
    RUN_TEST(test_constructors_vec3b_test_5);
    RUN_TEST(test_constructors_vec3b_test_6);
    RUN_TEST(test_constructors_vec3b_test_7);
    RUN_TEST(test_constructors_vec3b_test_8);
    return UNITY_END();
}