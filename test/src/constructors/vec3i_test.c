#include "unity.h"

#define JML_WITHOUT_PREFIX
#include "jml/constructors/vec3i.h"
#include "jml/types/vec2i.h"
#include "jml/types/vec3b.h"
#include "jml/types/vec3d.h"
#include "jml/types/vec3f.h"
#include "jml/types/vec3i.h"
#include "jml/types/vec3u.h"

void test_constructors_vec3i_test_1(void) {
    JML_Vec3i value = vec3i(((Vec3b){.data = {true, false, false}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(0, value.y);
    TEST_ASSERT_EQUAL_INT(0, value.z);
}

void test_constructors_vec3i_test_2(void) {
    JML_Vec3i value = vec3i(((Vec3d){.data = {1.0, -2.0, 3.0}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
}

void test_constructors_vec3i_test_3(void) {
    JML_Vec3i value = vec3i(((Vec3f){.data = {1.f, -2.f, 3.f}}));
    TEST_ASSERT_EQUAL_INT(1, value.s);
    TEST_ASSERT_EQUAL_INT(-2, value.t);
    TEST_ASSERT_EQUAL_INT(3, value.p);
}

void test_constructors_vec3i_test_4(void) {
    JML_Vec3i value = vec3i(((Vec3i){.data = {9, 4, 3}}));
    TEST_ASSERT_EQUAL_INT(9, value.r);
    TEST_ASSERT_EQUAL_INT(4, value.g);
    TEST_ASSERT_EQUAL_INT(3, value.b);
}

void test_constructors_vec3i_test_5(void) {
    JML_Vec3i value = vec3i(((Vec3u){.data = {1u, 2u, 3u}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
}

void test_constructors_vec3i_test_6(void) {
    JML_Vec3i value = vec3i(1, -2, 3);
    TEST_ASSERT_EQUAL_INT(1, value.r);
    TEST_ASSERT_EQUAL_INT(-2, value.g);
    TEST_ASSERT_EQUAL_INT(3, value.b);
}

void test_constructors_vec3i_test_7(void) {
    JML_Vec3i value = vec3i(((Vec2i){.data = {1, -2}}), 3);
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
}

void test_constructors_vec3i_test_8(void) {
    JML_Vec3i value = vec3i(1, ((Vec2i){.data = {-2, 3}}));
    TEST_ASSERT_EQUAL_INT(1, value.x);
    TEST_ASSERT_EQUAL_INT(-2, value.y);
    TEST_ASSERT_EQUAL_INT(3, value.z);
}

void setUp(void) {}
void tearDown(void) {}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_constructors_vec3i_test_1);
    RUN_TEST(test_constructors_vec3i_test_2);
    RUN_TEST(test_constructors_vec3i_test_3);
    RUN_TEST(test_constructors_vec3i_test_4);
    RUN_TEST(test_constructors_vec3i_test_5);
    RUN_TEST(test_constructors_vec3i_test_6);
    RUN_TEST(test_constructors_vec3i_test_7);
    RUN_TEST(test_constructors_vec3i_test_8);
    return UNITY_END();
}