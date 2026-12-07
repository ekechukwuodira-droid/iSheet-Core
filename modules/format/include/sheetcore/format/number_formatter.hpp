// SPDX-License-Identifier: LicenseRef-LOEL-1.0-or-later
// Copyright (c) 2026 Luminiz Technologies Limited.
#pragma once

#include "sheetcore/core/value.hpp"
#include "sheetcore/format/style.hpp"

#include <string>

namespace sheetcore::format {

class NumberFormatter {
public:
    static std::string format(const CellValue& value, const NumberFormat& fmt);
};

} // namespace sheetcore::format
