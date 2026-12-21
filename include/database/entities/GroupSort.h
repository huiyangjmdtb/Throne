#pragma once

namespace GroupSortMethod {
    // Persisted as ints: append only.
    enum GroupSortMethod {
        Raw,
        ByType,
        ByAddress,
        ByName,
        ByTestResult,
        ById,
        ByTraffic,
        BySecurity,
        // ByTestResult pinned to latency, whatever the group's test_sort_by.
        // Unlike ByTestResult, new latency results do not re-sort: ordering by
        // latency happens only when the user explicitly asks for it.
        ByLatency,
    };
}

struct GroupSortAction {
    GroupSortMethod::GroupSortMethod method = GroupSortMethod::Raw;
    bool descending = false;

    bool operator==(const GroupSortAction &) const = default;
};
