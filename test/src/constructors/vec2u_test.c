#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec2u.h"
#include "jml/types/vec2b.h"
#include "jml/types/vec2d.h"
#include "jml/types/vec2f.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec2u.h"

void test_constructors_vec2u_test_1(void) {
    Vec2u value = vec2u(((Vec2b){.data = {true, false}}));
    TEST_ASSERT_EQUAL_UINT32(1u, value.x);
    TEST_ASSERT_EQUAL_UINT32(0u, value.y);
}

void test_constructors_vec2u_test_2(void) {
    Vec2u value = vec2u(((Vec2d){.data = {2.7, 4.2}}));
    TEST_ASSERT_EQUAL_UINT32(2u, value.r);
    TEST_ASSERT_EQUAL_UINT32(4u, value.g);
}

void test_constructors_vec2u_test_3(void) {
    Vec2u value = vec2u(((Vec2f){.data = {2.7f, 4.2f}}));
    TEST_ASSERT_EQUAL_UINT32(2u, value.s);
    TEST_ASSERT_EQUAL_UINT32(4u, value.t);
}

void test_constructors_vec2u_test_4(void) {
    Vec2u value = vec2u(((Vec2i){.data = {3, 4}}));
    TEST_ASSERT_EQUAL_UINT32(3u, value.x);
    TEST_ASSERT_EQUAL_UINT32(4u, value.y);
}

void test_constructors_vec2u_test_5(void) {
    Vec2u value = vec2u(((Vec2u){.data = {3u, 4u}}));
    TEST_ASSERT_EQUAL_UINT32(3u, value.r);
    TEST_ASSERT_EQUAL_UINT32(4u, value.g);
}

void test_constructors_vec2u_test_6(void) {
    Vec2u value = vec2u(3u, 4u);
    TEST_ASSERT_EQUAL_UINT32(3u, value.s);
    TEST_ASSERT_EQUAL_UINT32(4u, value.t);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec2u_test_1);
    RUN_TEST(test_constructors_vec2u_test_2);
    RUN_TEST(test_constructors_vec2u_test_3);
    RUN_TEST(test_constructors_vec2u_test_4);
    RUN_TEST(test_constructors_vec2u_test_5);
    RUN_TEST(test_constructors_vec2u_test_6);
    return UNITY_END();
}