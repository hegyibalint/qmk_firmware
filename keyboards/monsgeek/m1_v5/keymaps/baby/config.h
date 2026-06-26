// Copyright 2024 yangzheng20003 (@yangzheng20003)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// The _KID toggle chord must be deliberately held, so random bashing can't
// trigger it.
#define COMBO_TERM 200
#define COMBO_MUST_HOLD_PER_COMBO
#define COMBO_HOLD_TERM 400

// Resolve combo keys from the base layer always, so the toggle still works
// from inside _KID (where F1/F12 are dead).
#define COMBO_ONLY_FROM_LAYER 0

// Default to the typing heatmap effect (overrides the board default).
#undef RGB_MATRIX_DEFAULT_MODE
#define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_TYPING_HEATMAP
