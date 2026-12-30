/*
 * Copyright (C) 2023-2024 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdint.h>

void _ZN7android18BnProducerListener16onBufferDetachedEi(int slot) {
   (void)slot;
}

// android::BnProducerListener::onBuffersDiscarded(std::vector<int> const&)
// takes the buffer IDs as well since android-17.0.0_r2
void _ZN7android18BnProducerListener18onBuffersDiscardedERKNSt3__16vectorIiNS1_9allocatorIiEEEE(
        void* listener, const void* discardedSlots) {
   (void)listener;
   (void)discardedSlots;
}

// android::Rect::EMPTY_RECT is inline now, libui does not have to export it
const int32_t _ZN7android4Rect10EMPTY_RECTE[4] = {0, 0, 0, 0};
