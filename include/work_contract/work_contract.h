#pragma once

// Compatibility wrapper for consumers of the 4J-company/work_contract layout.
// The implementation now lives in buildingcpp/concurrency.

#include <library/work_contract/work_contract_group.h>

namespace bcpp
{

    using work_contract = concurrency::work_contract;
    using work_contract_group = concurrency::work_contract_group<>;

    using blocking_work_contract = concurrency::work_contract;
    using blocking_work_contract_group = concurrency::blocking_work_contract_group<>;

} // namespace bcpp
