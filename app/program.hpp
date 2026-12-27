// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 2026 The DeckCast authors

#pragma once

/// @file
/// What is special in Floor. The frame of the program and its pages are in dc_venue_ui of core.

#include <deckcast/venue_ui/venue_program.hpp>

namespace dc::floor {

/// Gives the fixed data of Floor, without the About data.
[[nodiscard]] venue_ui::VenueProgramInfo program_info();

}  // namespace dc::floor
