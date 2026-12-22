/*
 * open_ahm.h — Clean-room Saab 9-3 (9440) C99 protocol reference header (openAHM)
 * Mapped out at 3 AM so these cars stay on the road. Every donation helps! 😂
 * Tip jar: https://www.paypal.com/donate/?business=KK8LANY5RT7ZC&no_recurring=0&item_name=to+support+more+3AM+projects&currency_code=USD
 * SPDX-License-Identifier: MIT
 */

#ifndef OPEN_AHM_H
#define OPEN_AHM_H

#include <stdbool.h>
#include <stdint.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

#define AHM_IBUS_DIAG_RX_ID  0x25Eu
#define AHM_IBUS_DIAG_TX_ID  0x65Eu
#define AHM_IBUS_UUDT_TX_ID  0x55Eu

static inline bool ahm_auto_boost_eligible(uint16_t rpm, int16_t ambient_c,
                                           int16_t coolant_c, uint8_t fuel_pct) {
    return (rpm >= 500u) && (ambient_c <= 5) && (coolant_c < 75) && (fuel_pct >= 12u);
}

static inline void ahm_build_read_did_1a(uint8_t can_sf[8], uint8_t did) {
    memset(can_sf, 0, 8u);
    can_sf[0] = 0x02u;
    can_sf[1] = 0x1Au;
    can_sf[2] = did;
}

#ifdef __cplusplus
}
#endif

#endif /* OPEN_AHM_H */
