#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec2d.h"
#include "jml/types/vec2b.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"

void test_constructors_vec2d_test_1(void) {
    Vec2d value = vec2d(((Vec2b){.data = {true, false}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.0, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(0.0, value.y);
}

void test_constructors_vec2d_test_2(void) {
    Vec2d value = vec2d(((Vec2d){.data = {1.5, -2.5}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.r);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.g);
}

void test_constructors_vec2d_test_3(void) {
    Vec2d value = vec2d(((Vec2f){.data = {1.5f, -2.5f}}));
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.s);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.t);
}

void test_constructors_vec2d_test_4(void) {
    Vec2d value = vec2d(((Vec2i){.data = {3, -4}}));
    TEST_ASSERT_EQUAL_DOUBLE(3.0, value.x);
    TEST_ASSERT_EQUAL_DOUBLE(-4.0, value.y);
}

void test_constructors_vec2d_test_5(void) {
    Vec2d value = vec2d(((Vec2u){.data = {3u, 4u}}));
    TEST_ASSERT_EQUAL_DOUBLE(3.0, value.r);
    TEST_ASSERT_EQUAL_DOUBLE(4.0, value.g);
}

void test_constructors_vec2d_test_6(void) {
    Vec2d value = vec2d(1.5, -2.5);
    TEST_ASSERT_EQUAL_DOUBLE(1.5, value.s);
    TEST_ASSERT_EQUAL_DOUBLE(-2.5, value.t);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec2d_test_1);
    RUN_TEST(test_constructors_vec2d_test_2);
    RUN_TEST(test_constructors_vec2d_test_3);
    RUN_TEST(test_constructors_vec2d_test_4);
    RUN_TEST(test_constructors_vec2d_test_5);
    RUN_TEST(test_constructors_vec2d_test_6);
    return UNITY_END();
}