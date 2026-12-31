#include "swift_ember.h"

extern "C" int cedar_thicket();
extern "C" void amber_harbor();
extern "C" void radiant_marble();

static void run_ops() {
    equal_subset_partition_possible();
    count_knight_minimum_moves();
    count_omega_with_multiplicity();
    fold_ones_complement_sum();
    build_difference_array();
    char_frequency();
    valid_parentheses_sequence();
    count_sorted_runs();
}

int main() {
    run_ops();
    amber_harbor();
    radiant_marble();
    return cedar_thicket();
}
