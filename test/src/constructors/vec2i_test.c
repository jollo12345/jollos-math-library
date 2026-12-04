#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec2i.h"
#include "jml/types/vec2b.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"

void test_constructors_vec2i_test_1(void) {
    Vec2i value = vec2i(((Vec2b){.data = {true, false}}));
    TEST_ASSERT_EQUAL_INT32(1, value.x);
    TEST_ASSERT_EQUAL_INT32(0, value.y);
}

void test_constructors_vec2i_test_2(void) {
    Vec2i value = vec2i(((Vec2d){.data = {2.7, -2.7}}));
    TEST_ASSERT_EQUAL_INT32(2, value.r);
    TEST_ASSERT_EQUAL_INT32(-2, value.g);
}

void test_constructors_vec2i_test_3(void) {
    Vec2i value = vec2i(((Vec2f){.data = {2.7f, -2.7f}}));
    TEST_ASSERT_EQUAL_INT32(2, value.s);
    TEST_ASSERT_EQUAL_INT32(-2, value.t);
}

void test_constructors_vec2i_test_4(void) {
    Vec2i value = vec2i(((Vec2i){.data = {3, -4}}));
    TEST_ASSERT_EQUAL_INT32(3, value.x);
    TEST_ASSERT_EQUAL_INT32(-4, value.y);
}

void test_constructors_vec2i_test_5(void) {
    Vec2i value = vec2i(((Vec2u){.data = {3u, 4u}}));
    TEST_ASSERT_EQUAL_INT32(3, value.r);
    TEST_ASSERT_EQUAL_INT32(4, value.g);
}

void test_constructors_vec2i_test_6(void) {
    Vec2i value = vec2i(3, -4);
    TEST_ASSERT_EQUAL_INT32(3, value.s);
    TEST_ASSERT_EQUAL_INT32(-4, value.t);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec2i_test_1);
    RUN_TEST(test_constructors_vec2i_test_2);
    RUN_TEST(test_constructors_vec2i_test_3);
    RUN_TEST(test_constructors_vec2i_test_4);
    RUN_TEST(test_constructors_vec2i_test_5);
    RUN_TEST(test_constructors_vec2i_test_6);
    return UNITY_END();
}