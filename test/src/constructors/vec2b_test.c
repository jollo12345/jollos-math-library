#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec2b.h"
#include "jml/types/vec2b.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"

void test_constructors_vec2b_test_1(void) {
    JML_Vec2b value = vec2b(((Vec2b){.data = {false, true}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
}

void test_constructors_vec2b_test_2(void) {
    JML_Vec2b value = vec2b(((Vec2d){.data = {0.0, 1.0}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
}

void test_constructors_vec2b_test_3(void) {
    JML_Vec2b value = vec2b(((Vec2f){.data = {0.f, 1.f}}));
    TEST_ASSERT_FALSE(value.r);
    TEST_ASSERT_TRUE(value.g);
}

void test_constructors_vec2b_test_4(void) {
    JML_Vec2b value = vec2b(((Vec2i){.data = {0, 1}}));
    TEST_ASSERT_FALSE(value.s);
    TEST_ASSERT_TRUE(value.t);
}

void test_constructors_vec2b_test_5(void) {
    JML_Vec2b value = vec2b(((Vec2u){.data = {0u, 1u}}));
    TEST_ASSERT_FALSE(value.x);
    TEST_ASSERT_TRUE(value.y);
}

void test_constructors_vec2b_test_6(void) {
    JML_Vec2b value = vec2b(true, false);
    TEST_ASSERT_TRUE(value.r);
    TEST_ASSERT_FALSE(value.g);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec2b_test_1);
    RUN_TEST(test_constructors_vec2b_test_2);
    RUN_TEST(test_constructors_vec2b_test_3);
    RUN_TEST(test_constructors_vec2b_test_4);
    RUN_TEST(test_constructors_vec2b_test_5);
    RUN_TEST(test_constructors_vec2b_test_6);
    return UNITY_END();
}