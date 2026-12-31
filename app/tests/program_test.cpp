// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 2026 The DeckCast authors
#include "program.hpp"

#include <deckcast/venue_screens/screen_service.hpp>

#include <gtest/gtest.h>

#include <functional>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace dc::floor {
namespace {

/// The ports must stay the same, because a person can type them on a screen or a phone.
TEST(Program, HasFixedData) {
    const auto info = program_info();
    EXPECT_EQ(info.port, 8651);
    EXPECT_EQ(info.guest_port, 8661);
    EXPECT_EQ(info.application.program, "deckcast-floor");
    EXPECT_EQ(info.shows.front(), venue_screens::ScreenShow::video);
}

/// The window opens with its pages, and its commands and menus have no fault.
TEST(Program, OpensTheWindow) {
    ui::Root root(ui::Theme::make(ui::Product::floor, ui::Mode::light));
    auto screens = venue_screens::ScreenService::offline({});
    ASSERT_TRUE(screens.ok()) << screens.error().message;
    venue_ui::VenueServices services;
    services.screens = std::move(screens).value();
    // Each store has a database in memory.
    services.nights = venue::NightStore::open(db::Config{}, "floor").value();
    services.phones = {venue::GuestStore::open(db::Config{}, "floor").value(),
                       library::RequestStore::open(db::Config{}, "floor", "floor").value()};
    services.quiz = venue::QuizStore::open(db::Config{}, "floor").value();
    const venue_ui::VenueWindow window(root, [](const std::function<void()>& /*task*/) {}, program_info(), services);
    EXPECT_EQ(window.problems(), std::vector<std::string>{});
    EXPECT_NE(window.night_page(), nullptr);
    EXPECT_NE(window.guest_page(), nullptr);
    EXPECT_NE(window.quiz_page(), nullptr);
    EXPECT_NE(window.screens_page(), nullptr);
}

}  // namespace
}  // namespace dc::floor
