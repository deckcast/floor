// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 2026 The DeckCast authors
#include "program.hpp"

namespace dc::floor {

/// Vox uses 8650 and 8660 as its ports, so that the two programs can run on one computer.
venue_ui::VenueProgramInfo program_info() {
    using venue_screens::ScreenShow;
    return {.application = {.program = "deckcast-floor",
                            .title = "DeckCast Floor",
                            .product = ui::Product::floor,
                            .size = {1200, 860},
                            .min_size = {1000, 700},
                            .mode = ui::Mode::light},
            .name = "Floor",
            .port = 8651,
            .shows = {ScreenShow::video, ScreenShow::name, ScreenShow::black},
            .guest_port = 8661};
}

}  // namespace dc::floor
