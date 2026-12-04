#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec2f.h"
#include "jml/types/vec2b.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"

void test_constructors_vec2f_test_1(void) {
    Vec2f value = vec2f(((Vec2b){.data = {true, false}}));
    TEST_ASSERT_EQUAL_FLOAT(1.f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(0.f, value.y);
}

void test_constructors_vec2f_test_2(void) {
    Vec2f value = vec2f(((Vec2d){.data = {1.5, -2.5}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.r);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.g);
}

void test_constructors_vec2f_test_3(void) {
    Vec2f value = vec2f(((Vec2f){.data = {1.5f, -2.5f}}));
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.s);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.t);
}

void test_constructors_vec2f_test_4(void) {
    Vec2f value = vec2f(((Vec2i){.data = {3, -4}}));
    TEST_ASSERT_EQUAL_FLOAT(3.f, value.x);
    TEST_ASSERT_EQUAL_FLOAT(-4.f, value.y);
}

void test_constructors_vec2f_test_5(void) {
    Vec2f value = vec2f(((Vec2u){.data = {3u, 4u}}));
    TEST_ASSERT_EQUAL_FLOAT(3.f, value.r);
    TEST_ASSERT_EQUAL_FLOAT(4.f, value.g);
}

void test_constructors_vec2f_test_6(void) {
    Vec2f value = vec2f(1.5f, -2.5f);
    TEST_ASSERT_EQUAL_FLOAT(1.5f, value.s);
    TEST_ASSERT_EQUAL_FLOAT(-2.5f, value.t);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec2f_test_1);
    RUN_TEST(test_constructors_vec2f_test_2);
    RUN_TEST(test_constructors_vec2f_test_3);
    RUN_TEST(test_constructors_vec2f_test_4);
    RUN_TEST(test_constructors_vec2f_test_5);
    RUN_TEST(test_constructors_vec2f_test_6);
    return UNITY_END();
}