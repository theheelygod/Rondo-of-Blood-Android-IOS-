/* Generated from the player's disc by RondoRecomp. Do not distribute. */
#include "cpu/huc6280_ops.h"
#include "recomp/recomp.h"
#include "regions.h"

int ck_6B_8000_11(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x9255: goto L9255;
    case 0x9257: goto L9257;
    case 0x92F4: goto L92F4;
    case 0x92F5: goto L92F5;
    case 0x92F7: goto L92F7;
    case 0x92FA: goto L92FA;
    case 0x92FD: goto L92FD;
    case 0x9300: goto L9300;
    case 0x9302: goto L9302;
    case 0x9304: goto L9304;
    case 0x9307: goto L9307;
    case 0x9309: goto L9309;
    case 0x930B: goto L930B;
    case 0x930D: goto L930D;
    case 0x930F: goto L930F;
    case 0x9310: goto L9310;
    case 0x9312: goto L9312;
    case 0x9315: goto L9315;
    case 0x9316: goto L9316;
    case 0x9317: goto L9317;
    case 0x9319: goto L9319;
    case 0x931A: goto L931A;
    case 0x931B: goto L931B;
    case 0x931E: goto L931E;
    case 0x9320: goto L9320;
    case 0x9322: goto L9322;
    case 0x9324: goto L9324;
    case 0x9327: goto L9327;
    case 0x932A: goto L932A;
    case 0x932C: goto L932C;
    case 0x932F: goto L932F;
    case 0x9330: goto L9330;
    case 0x9332: goto L9332;
    case 0x9335: goto L9335;
    case 0x9337: goto L9337;
    case 0x94B2: goto L94B2;
    case 0x94B5: goto L94B5;
    case 0x94B8: goto L94B8;
    case 0x94BA: goto L94BA;
    case 0x94BC: goto L94BC;
    case 0x94BE: goto L94BE;
    case 0x94C1: goto L94C1;
    case 0x94C4: goto L94C4;
    case 0x94C6: goto L94C6;
    case 0x94C8: goto L94C8;
    case 0x94CA: goto L94CA;
    case 0x94CD: goto L94CD;
    case 0x94CF: goto L94CF;
    case 0x94D1: goto L94D1;
    case 0x94D4: goto L94D4;
    case 0x94D6: goto L94D6;
    case 0x94D7: goto L94D7;
    case 0x94D9: goto L94D9;
    case 0x94DA: goto L94DA;
    case 0x94DD: goto L94DD;
    case 0x94DF: goto L94DF;
    case 0x94E2: goto L94E2;
    case 0x94E5: goto L94E5;
    case 0x94E6: goto L94E6;
    case 0x94E9: goto L94E9;
    case 0x94EB: goto L94EB;
    case 0x94ED: goto L94ED;
    case 0x94EF: goto L94EF;
    case 0x94F1: goto L94F1;
    case 0x94F3: goto L94F3;
    case 0x94F5: goto L94F5;
    case 0x94F7: goto L94F7;
    case 0x94F9: goto L94F9;
    case 0x94FB: goto L94FB;
    case 0x94FD: goto L94FD;
    case 0x94FF: goto L94FF;
    case 0x9502: goto L9502;
    case 0x9504: goto L9504;
    case 0x9507: goto L9507;
    case 0x950A: goto L950A;
    case 0x950C: goto L950C;
    case 0x950F: goto L950F;
    case 0x9510: goto L9510;
    case 0x9512: goto L9512;
    case 0x9515: goto L9515;
    case 0x9517: goto L9517;
    case 0x951A: goto L951A;
    case 0x951C: goto L951C;
    case 0x951F: goto L951F;
    case 0x9522: goto L9522;
    case 0x9524: goto L9524;
    case 0x9527: goto L9527;
    case 0x9529: goto L9529;
    case 0x952C: goto L952C;
    case 0x952E: goto L952E;
    case 0x9531: goto L9531;
    case 0x9533: goto L9533;
    case 0x9535: goto L9535;
    case 0x9538: goto L9538;
    case 0x953A: goto L953A;
    case 0x953D: goto L953D;
    case 0x953F: goto L953F;
    case 0x9542: goto L9542;
    case 0x9545: goto L9545;
    case 0x9547: goto L9547;
    case 0x954A: goto L954A;
    case 0x954D: goto L954D;
    case 0x954F: goto L954F;
    case 0x9551: goto L9551;
    case 0x9554: goto L9554;
    case 0x9556: goto L9556;
    case 0x9558: goto L9558;
    case 0x955B: goto L955B;
    case 0x955E: goto L955E;
    case 0x9560: goto L9560;
    case 0x9562: goto L9562;
    case 0x9565: goto L9565;
    case 0x9568: goto L9568;
    case 0x956A: goto L956A;
    case 0x956D: goto L956D;
    case 0x956F: goto L956F;
    case 0x9571: goto L9571;
    case 0x958E: goto L958E;
    case 0x9590: goto L9590;
    case 0x9858: goto L9858;
    case 0x985A: goto L985A;
    case 0x9930: goto L9930;
    case 0x9932: goto L9932;
    case 0x9B07: goto L9B07;
    case 0x9B09: goto L9B09;
    case 0x9B37: goto L9B37;
    case 0x9B39: goto L9B39;
    case 0x9C24: goto L9C24;
    case 0x9C26: goto L9C26;
    case 0x9C6A: goto L9C6A;
    case 0x9C6D: goto L9C6D;
    case 0x9C70: goto L9C70;
    case 0x9C73: goto L9C73;
    case 0x9C76: goto L9C76;
    case 0x9C78: goto L9C78;
    case 0x9C7A: goto L9C7A;
    case 0x9C7C: goto L9C7C;
    case 0x9C7E: goto L9C7E;
    case 0x9C81: goto L9C81;
    case 0x9C82: goto L9C82;
    case 0x9C85: goto L9C85;
    case 0x9C87: goto L9C87;
    case 0x9C8A: goto L9C8A;
    case 0x9C8B: goto L9C8B;
    case 0x9C8D: goto L9C8D;
    case 0x9C90: goto L9C90;
    case 0x9C91: goto L9C91;
    case 0x9C94: goto L9C94;
    case 0x9C96: goto L9C96;
    case 0x9C99: goto L9C99;
    case 0x9C9A: goto L9C9A;
    case 0x9CBD: goto L9CBD;
    case 0x9D59: goto L9D59;
    case 0x9D5A: goto L9D5A;
    case 0x9D5D: goto L9D5D;
    case 0x9D60: goto L9D60;
    case 0x9D62: goto L9D62;
    case 0x9DB3: goto L9DB3;
    case 0x9DB6: goto L9DB6;
    case 0x9DB7: goto L9DB7;
    case 0x9DBA: goto L9DBA;
    case 0x9DBB: goto L9DBB;
    case 0x9DBC: goto L9DBC;
    case 0x9DBF: goto L9DBF;
    case 0x9DC0: goto L9DC0;
    case 0x9DC1: goto L9DC1;
    case 0x9DC2: goto L9DC2;
    case 0x9DC5: goto L9DC5;
    case 0x9DC8: goto L9DC8;
    case 0x9DCB: goto L9DCB;
    case 0x9DCE: goto L9DCE;
    case 0x9DD0: goto L9DD0;
    case 0x9DD3: goto L9DD3;
    case 0x9DE9: goto L9DE9;
    case 0x9DEB: goto L9DEB;
    case 0x9DEC: goto L9DEC;
    case 0x9DED: goto L9DED;
    case 0x9DEF: goto L9DEF;
    case 0x9DF0: goto L9DF0;
    case 0x9DF3: goto L9DF3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E05: goto L9E05;
    case 0x9E07: goto L9E07;
    case 0x9E08: goto L9E08;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L9255:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9257:
    cyc += 7; hu_push_return(c, 0x9259); c->pc = 0x9DF4; return cyc;
L92F4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L92F5:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L92F7:
    cyc += 7; hu_push_return(c, 0x92F9); c->pc = 0x9C73; return cyc;
L92FA:
    cyc += 7; hu_push_return(c, 0x92FC); c->pc = 0x9D59; return cyc;
L92FD:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L9300:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L9302:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9319;
    }
L9304:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9307:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L9309:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9319;
    }
L930B:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L930D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9315;
    }
L930F:
    cyc += 2; c->p |= HU_FC;
L9310:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L9312:
    cyc += 4;
    c->pc = 0xA9F9; return cyc;
L9315:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9316:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9317:
    cyc += 4;
    goto L9322;
L9319:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L931A:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L931B:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L931E:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
L9320:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x92F4; return cyc; }
    goto L92F4;
    }
L9322:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L9324:
    cyc += 4;
    goto L9E05;
L9327:
    cyc += 7; hu_push_return(c, 0x9329); c->pc = 0x92F5; return cyc;
L932A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x931B; return cyc; }
    goto L931B;
    }
L932C:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L932F:
    cyc += 2; c->p |= HU_FC;
L9330:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L9332:
    cyc += 5; { const uint16_t ea_ = 0x7DF1; hu_wr(c, ea_, c->a); }
L9335:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L9337:
    cyc += 4;
    goto L9E05;
L94B2:
    cyc += 7; hu_push_return(c, 0x94B4); c->pc = 0xBC0A; return cyc;
L94B5:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L94B8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L94BA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L94E6;
    }
L94BC:
    cyc += 2; c->y = 0x03; hu_set_nz(c, c->y);
L94BE:
    cyc += 7; hu_push_return(c, 0x94C0); c->pc = 0x9C73; return cyc;
L94C1:
    cyc += 7; hu_push_return(c, 0x94C3); c->pc = 0x9D59; return cyc;
L94C4:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L94C6:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x1F, 0);
L94C8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L94E2;
    }
L94CA:
    cyc += 7; hu_push_return(c, 0x94CC); c->pc = 0x4051; return cyc;
L94CD:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L94CF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L94E2;
    }
L94D1:
    cyc += 7; hu_push_return(c, 0x94D3); c->pc = 0x4051; return cyc;
L94D4:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
L94D6:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L94D7:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x2F, 0);
L94D9:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L94DA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2AC0)); hu_set_nz(c, c->a);
L94DD:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x01, 0);
L94DF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2AC0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R11, 18, ea_ & 0x1FFF)) { c->pc = 0x94E2; return cyc; } }
L94E2:
    cyc += 7; hu_push_return(c, 0x94E4); c->pc = 0x931B; return cyc;
L94E5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L94E6:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L94E9:
    cyc += 2; hu_cmp(c, c->a, 0x15);
L94EB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9510;
    }
L94ED:
    cyc += 2; hu_cmp(c, c->a, 0x16);
L94EF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9515;
    }
L94F1:
    cyc += 2; hu_cmp(c, c->a, 0x17);
L94F3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L951F;
    }
L94F5:
    cyc += 2; hu_cmp(c, c->a, 0x13);
L94F7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9527;
    }
L94F9:
    cyc += 2; hu_cmp(c, c->a, 0x14);
L94FB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x94BC; return cyc; }
    goto L94BC;
    }
L94FD:
    cyc += 4; c->x = hu_rd(c, 0x2027); hu_set_nz(c, c->x);
L94FF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7DE0)); hu_set_nz(c, c->a);
L9502:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x01, 0);
L9504:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7DE0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R11, 18, ea_ & 0x1FFF)) { c->pc = 0x9507; return cyc; } }
L9507:
    cyc += 5; { const uint16_t ea_ = 0x3073; hu_wr(c, ea_, c->a); }
L950A:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L950C:
    cyc += 5; { const uint16_t ea_ = 0x34EC; hu_wr(c, ea_, c->x); }
L950F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9510:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L9512:
    cyc += 4;
    goto L9E05;
L9515:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9517:
    cyc += 5; { const uint16_t ea_ = 0x7DDC; hu_wr(c, ea_, c->a); }
L951A:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L951C:
    cyc += 4;
    goto L9E05;
L951F:
    cyc += 5; { const uint16_t ea_ = 0x7DDC; hu_wr(c, ea_, 0); }
L9522:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L9524:
    cyc += 4;
    goto L9E05;
L9527:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
L9529:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7DE0)); hu_set_nz(c, c->a);
L952C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9538;
    }
L952E:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7DE3)); hu_set_nz(c, c->a);
L9531:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9538;
    }
L9533:
    cyc += 2; c->a = 0x41; hu_set_nz(c, c->a);
L9535:
    cyc += 4;
    c->pc = 0x401B; return cyc;
L9538:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
L953A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7DE0)); hu_set_nz(c, c->a);
L953D:
    cyc += 4; { const uint16_t ea_ = 0x209F; hu_wr(c, ea_, c->a); }
L953F:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x7DE3)); hu_set_nz(c, c->x);
L9542:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9574)); hu_set_nz(c, c->a);
L9545:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L9547:
    cyc += 5; c->a = hu_rd(c, 0x2228); hu_set_nz(c, c->a);
L954A:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x222A), 0);
L954D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFE, 0);
L954F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9560;
    }
L9551:
    cyc += 5; c->a = hu_rd(c, 0x2229); hu_set_nz(c, c->a);
L9554:
    cyc += 2; hu_cmp(c, c->a, 0x8E);
L9556:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9560;
    }
L9558:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x7DE3)); hu_set_nz(c, c->x);
L955B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9581)); hu_set_nz(c, c->a);
L955E:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L9560:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
L9562:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->x);
L9565:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D24)); hu_set_nz(c, c->a);
L9568:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L956F;
    }
L956A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x7D24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R11, 18, ea_ & 0x1FFF)) { c->pc = 0x956D; return cyc; } }
L956D:
    cyc += 7; { const uint16_t ea_ = 0x209A; hu_smb(c, ea_, 3); }
L956F:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L9571:
    cyc += 4;
    goto L9E05;
L958E:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9590:
    cyc += 7; hu_push_return(c, 0x9592); c->pc = 0x9DF4; return cyc;
L9858:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L985A:
    cyc += 7; hu_push_return(c, 0x985C); c->pc = 0x9DF4; return cyc;
L9930:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9932:
    cyc += 7; hu_push_return(c, 0x9934); c->pc = 0x9DF4; return cyc;
L9B07:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9B09:
    cyc += 7; hu_push_return(c, 0x9B0B); c->pc = 0x9DF4; return cyc;
L9B37:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9B39:
    cyc += 7; hu_push_return(c, 0x9B3B); c->pc = 0x9DF4; return cyc;
L9C24:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9C26:
    cyc += 7; hu_push_return(c, 0x9C28); c->pc = 0x9DF4; return cyc;
L9C6A:
    cyc += 5; { const uint16_t ea_ = 0x34B8; hu_wr(c, ea_, c->a); }
L9C6D:
    cyc += 5; { const uint16_t ea_ = 0x34B9; hu_wr(c, ea_, c->a); }
L9C70:
    cyc += 4;
    goto L9DB6;
L9C73:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L9C76:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x50, 0);
L9C78:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9CBD;
    }
L9C7A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x40, 0);
L9C7C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9C8D;
    }
L9C7E:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9C81:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9C82:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_aby(c, 0x9CBE)));
L9C85:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9C9A;
    }
L9C87:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9CC4)); hu_set_nz(c, c->a);
L9C8A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9C8B:
    cyc += 4;
    goto L9C9A;
L9C8D:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9C90:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9C91:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_aby(c, 0x9CC4)));
L9C94:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9C9A;
    }
L9C96:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9CBE)); hu_set_nz(c, c->a);
L9C99:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9C9A:
    cyc += 7; hu_push_return(c, 0x9C9C); c->pc = 0x9C6A; return cyc;
L9CBD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9D59:
    cyc += 2; c->x = 0;
L9D5A:
    cyc += 8; hu_push_return(c, 0x9D5B); c->pc = 0x9D5D; return cyc;
L9D5D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
L9D60:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9D62:
    cyc += 7; hu_push_return(c, 0x9D64); c->pc = 0x4051; return cyc;
L9DB3:
    cyc += 4;
    goto L9DE9;
L9DB6:
    cyc += 2; c->x = 0;
L9DB7:
    cyc += 8; hu_push_return(c, 0x9DB8); c->pc = 0x9DBA; return cyc;
L9DBA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9DBB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L9DBF:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9DC0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DC1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9DC2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD1F)); hu_set_nz(c, c->a);
L9DC5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R11, 18, ea_ & 0x1FFF)) { c->pc = 0x9DC8; return cyc; } }
L9DC8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD20)); hu_set_nz(c, c->a);
L9DCB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R11, 18, ea_ & 0x1FFF)) { c->pc = 0x9DCE; return cyc; } }
L9DCE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9DD0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R11, 18, ea_ & 0x1FFF)) { c->pc = 0x9DD3; return cyc; } }
L9DD3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DE9:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L9DEB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DEC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L9DEF:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R11, 18, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
L9DF3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x922F)); return cyc;
L9E05:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L9E07:
    cyc += 2; c->a = 0;
L9E08:
    cyc += 4;
    goto L9E0D;
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_12(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x91ED: goto L91ED;
    case 0x91EF: goto L91EF;
    case 0x91F1: goto L91F1;
    case 0x91F4: goto L91F4;
    case 0x91F6: goto L91F6;
    case 0x91F8: goto L91F8;
    case 0x91FB: goto L91FB;
    case 0x91FE: goto L91FE;
    case 0x9200: goto L9200;
    case 0x922B: goto L922B;
    case 0x922D: goto L922D;
    case 0x9265: goto L9265;
    case 0x9268: goto L9268;
    case 0x926B: goto L926B;
    case 0x926C: goto L926C;
    case 0x926E: goto L926E;
    case 0x926F: goto L926F;
    case 0x9271: goto L9271;
    case 0x9272: goto L9272;
    case 0x9274: goto L9274;
    case 0x9276: goto L9276;
    case 0x9279: goto L9279;
    case 0x927B: goto L927B;
    case 0x927E: goto L927E;
    case 0x9280: goto L9280;
    case 0x9283: goto L9283;
    case 0x9286: goto L9286;
    case 0x9289: goto L9289;
    case 0x928C: goto L928C;
    case 0x928F: goto L928F;
    case 0x9292: goto L9292;
    case 0x9295: goto L9295;
    case 0x9297: goto L9297;
    case 0x929A: goto L929A;
    case 0x929D: goto L929D;
    case 0x929F: goto L929F;
    case 0x92A2: goto L92A2;
    case 0x92A5: goto L92A5;
    case 0x92A7: goto L92A7;
    case 0x92AA: goto L92AA;
    case 0x92AD: goto L92AD;
    case 0x92B0: goto L92B0;
    case 0x92B3: goto L92B3;
    case 0x92B4: goto L92B4;
    case 0x92B7: goto L92B7;
    case 0x92B8: goto L92B8;
    case 0x92BA: goto L92BA;
    case 0x92BC: goto L92BC;
    case 0x92BF: goto L92BF;
    case 0x92C0: goto L92C0;
    case 0x92C2: goto L92C2;
    case 0x92C3: goto L92C3;
    case 0x92C5: goto L92C5;
    case 0x92C7: goto L92C7;
    case 0x92CA: goto L92CA;
    case 0x92CC: goto L92CC;
    case 0x92CF: goto L92CF;
    case 0x92D2: goto L92D2;
    case 0x92D4: goto L92D4;
    case 0x92D7: goto L92D7;
    case 0x92D9: goto L92D9;
    case 0x92DA: goto L92DA;
    case 0x92DD: goto L92DD;
    case 0x92DF: goto L92DF;
    case 0x92E1: goto L92E1;
    case 0x92E4: goto L92E4;
    case 0x9DE9: goto L9DE9;
    case 0x9DEB: goto L9DEB;
    case 0x9DEC: goto L9DEC;
    case 0x9DED: goto L9DED;
    case 0x9DEF: goto L9DEF;
    case 0x9DF0: goto L9DF0;
    case 0x9DF3: goto L9DF3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E02: goto L9E02;
    case 0x9E04: goto L9E04;
    case 0x9E05: goto L9E05;
    case 0x9E07: goto L9E07;
    case 0x9E08: goto L9E08;
    case 0x9E0A: goto L9E0A;
    case 0x9E0C: goto L9E0C;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L91ED:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L91EF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L922B;
    }
L91F1:
    cyc += 5; c->a = hu_rd(c, 0x2A8E); hu_set_nz(c, c->a);
L91F4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L922B;
    }
L91F6:
    cyc += 2; c->a = 0x88; hu_set_nz(c, c->a);
L91F8:
    cyc += 5; { const uint16_t ea_ = 0x2B3E; hu_wr(c, ea_, c->a); }
L91FB:
    cyc += 5; { const uint16_t ea_ = 0x2B3F; hu_wr(c, ea_, c->a); }
L91FE:
    cyc += 2; c->x = 0x26; hu_set_nz(c, c->x);
L9200:
    cyc += 7; hu_push_return(c, 0x9202); c->pc = 0x9DE9; return cyc;
L922B:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L922D:
    cyc += 7; hu_push_return(c, 0x922F); c->pc = 0x9DF4; return cyc;
L9265:
    cyc += 7; hu_push_return(c, 0x9267); c->pc = 0x4006; return cyc;
L9268:
    cyc += 7; hu_push_return(c, 0x926A); c->pc = 0x40E7; return cyc;
L926B:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L926C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L927E;
    }
L926E:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L926F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L92B3;
    }
L9271:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9272:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L92B0;
    }
L9274:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9276:
    cyc += 5; { const uint16_t ea_ = 0x3F24; hu_wr(c, ea_, c->a); }
L9279:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L927B:
    cyc += 4;
    goto L9E05;
L927E:
    cyc += 2; c->a = 0x0E; hu_set_nz(c, c->a);
L9280:
    cyc += 7; hu_push_return(c, 0x9282); c->pc = 0x40E1; return cyc;
L9283:
    cyc += 5; { const uint16_t ea_ = 0x7DE0; hu_wr(c, ea_, 0); }
L9286:
    cyc += 5; { const uint16_t ea_ = 0x7DE1; hu_wr(c, ea_, 0); }
L9289:
    cyc += 5; { const uint16_t ea_ = 0x7DE2; hu_wr(c, ea_, 0); }
L928C:
    cyc += 5; { const uint16_t ea_ = 0x7DDD; hu_wr(c, ea_, 0); }
L928F:
    cyc += 5; { const uint16_t ea_ = 0x7DDE; hu_wr(c, ea_, 0); }
L9292:
    cyc += 5; { const uint16_t ea_ = 0x7DDF; hu_wr(c, ea_, 0); }
L9295:
    cyc += 4; { const uint16_t ea_ = 0x2027; hu_wr(c, ea_, 0); }
L9297:
    cyc += 7; hu_push_return(c, 0x9299); c->pc = 0xAFA3; return cyc;
L929A:
    cyc += 5; { const uint16_t ea_ = 0x7DE3; hu_wr(c, ea_, c->x); }
L929D:
    cyc += 6; { const uint16_t ea_ = 0x2027; hu_rmw_inc(c, ea_, 1); }
L929F:
    cyc += 7; hu_push_return(c, 0x92A1); c->pc = 0xAFA3; return cyc;
L92A2:
    cyc += 5; { const uint16_t ea_ = 0x7DE4; hu_wr(c, ea_, c->x); }
L92A5:
    cyc += 6; { const uint16_t ea_ = 0x2027; hu_rmw_inc(c, ea_, 1); }
L92A7:
    cyc += 7; hu_push_return(c, 0x92A9); c->pc = 0xAFA3; return cyc;
L92AA:
    cyc += 5; { const uint16_t ea_ = 0x7DE5; hu_wr(c, ea_, c->x); }
L92AD:
    cyc += 4;
    goto L9E0A;
L92B0:
    cyc += 7; hu_push_return(c, 0x92B2); c->pc = 0x40ED; return cyc;
L92B3:
    cyc += 2; c->x = 0;
L92B4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7D00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R12, 4, ea_ & 0x1FFF)) { c->pc = 0x92B7; return cyc; } }
L92B7:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L92B8:
    cyc += 2; hu_cmp(c, c->x, 0x90);
L92BA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x92B4; return cyc; }
    goto L92B4;
    }
L92BC:
    cyc += 7; hu_push_return(c, 0x92BE); c->pc = 0x40EA; return cyc;
L92BF:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L92C0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x927E; return cyc; }
    goto L927E;
    }
L92C2:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L92C3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L92C7;
    }
L92C5:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x92C5; return cyc; }
    goto L92C5;
L92C7:
    cyc += 5; { const uint16_t ea_ = 0x3F24; hu_wr(c, ea_, 0); }
L92CA:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L92CC:
    cyc += 4;
    goto L9E05;
L92CF:
    cyc += 7; hu_push_return(c, 0x92D1); c->pc = 0xA9D8; return cyc;
L92D2:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L92D4:
    cyc += 7; hu_push_return(c, 0x92D6); c->pc = 0x400C; return cyc;
L92D7:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L92D9:
    cyc += 2; c->a = 0;
L92DA:
    cyc += 7; hu_push_return(c, 0x92DC); c->pc = 0x403C; return cyc;
L92DD:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
L92DF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L92E1:
    cyc += 7; hu_push_return(c, 0x92E3); c->pc = 0x403C; return cyc;
L92E4:
    cyc += 4;
    goto L9E02;
L9DE9:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L9DEB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DEC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L9DEF:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R12, 4, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
L9DF3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x9259)); return cyc;
L9E02:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L9E04:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E05:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L9E07:
    cyc += 2; c->a = 0;
L9E08:
    cyc += 4;
    goto L9E0D;
L9E0A:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9E0C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_13(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x9C2F: goto L9C2F;
    case 0x9C31: goto L9C31;
    case 0x9C34: goto L9C34;
    case 0x9C35: goto L9C35;
    case 0x9C38: goto L9C38;
    case 0x9C3A: goto L9C3A;
    case 0x9C3D: goto L9C3D;
    case 0x9C40: goto L9C40;
    case 0x9C42: goto L9C42;
    case 0x9C45: goto L9C45;
    case 0x9C48: goto L9C48;
    case 0x9C4B: goto L9C4B;
    case 0x9C4E: goto L9C4E;
    case 0x9C50: goto L9C50;
    case 0x9C52: goto L9C52;
    case 0x9C55: goto L9C55;
    case 0x9C58: goto L9C58;
    case 0x9C5A: goto L9C5A;
    case 0x9C5D: goto L9C5D;
    case 0x9C60: goto L9C60;
    case 0x9C63: goto L9C63;
    case 0x9C64: goto L9C64;
    case 0x9C67: goto L9C67;
    case 0x9C6A: goto L9C6A;
    case 0x9C6D: goto L9C6D;
    case 0x9C70: goto L9C70;
    case 0x9C73: goto L9C73;
    case 0x9C76: goto L9C76;
    case 0x9C78: goto L9C78;
    case 0x9C7A: goto L9C7A;
    case 0x9C7C: goto L9C7C;
    case 0x9C7E: goto L9C7E;
    case 0x9C81: goto L9C81;
    case 0x9C82: goto L9C82;
    case 0x9C85: goto L9C85;
    case 0x9C87: goto L9C87;
    case 0x9C8A: goto L9C8A;
    case 0x9C8B: goto L9C8B;
    case 0x9C8D: goto L9C8D;
    case 0x9C90: goto L9C90;
    case 0x9C91: goto L9C91;
    case 0x9C94: goto L9C94;
    case 0x9C96: goto L9C96;
    case 0x9C99: goto L9C99;
    case 0x9C9A: goto L9C9A;
    case 0x9C9D: goto L9C9D;
    case 0x9CA0: goto L9CA0;
    case 0x9CA2: goto L9CA2;
    case 0x9CA4: goto L9CA4;
    case 0x9CA5: goto L9CA5;
    case 0x9CA7: goto L9CA7;
    case 0x9CAA: goto L9CAA;
    case 0x9CAD: goto L9CAD;
    case 0x9CAE: goto L9CAE;
    case 0x9CAF: goto L9CAF;
    case 0x9CB1: goto L9CB1;
    case 0x9CB4: goto L9CB4;
    case 0x9CB6: goto L9CB6;
    case 0x9CB8: goto L9CB8;
    case 0x9CBB: goto L9CBB;
    case 0x9CBD: goto L9CBD;
    case 0x9CCA: goto L9CCA;
    case 0x9CCB: goto L9CCB;
    case 0x9CCC: goto L9CCC;
    case 0x9CCE: goto L9CCE;
    case 0x9CCF: goto L9CCF;
    case 0x9CD0: goto L9CD0;
    case 0x9CD1: goto L9CD1;
    case 0x9CD4: goto L9CD4;
    case 0x9CD6: goto L9CD6;
    case 0x9CD9: goto L9CD9;
    case 0x9CDA: goto L9CDA;
    case 0x9CDB: goto L9CDB;
    case 0x9CDC: goto L9CDC;
    case 0x9CDF: goto L9CDF;
    case 0x9CE0: goto L9CE0;
    case 0x9CE1: goto L9CE1;
    case 0x9CE2: goto L9CE2;
    case 0x9CE5: goto L9CE5;
    case 0x9CE8: goto L9CE8;
    case 0x9CEB: goto L9CEB;
    case 0x9CEE: goto L9CEE;
    case 0x9D59: goto L9D59;
    case 0x9D5A: goto L9D5A;
    case 0x9D5C: goto L9D5C;
    case 0x9D5D: goto L9D5D;
    case 0x9D60: goto L9D60;
    case 0x9D62: goto L9D62;
    case 0x9D65: goto L9D65;
    case 0x9D67: goto L9D67;
    case 0x9D68: goto L9D68;
    case 0x9D6A: goto L9D6A;
    case 0x9D6B: goto L9D6B;
    case 0x9D6E: goto L9D6E;
    case 0x9D6F: goto L9D6F;
    case 0x9D72: goto L9D72;
    case 0x9D73: goto L9D73;
    case 0x9D75: goto L9D75;
    case 0x9D78: goto L9D78;
    case 0x9D7B: goto L9D7B;
    case 0x9D7E: goto L9D7E;
    case 0x9D81: goto L9D81;
    case 0x9D83: goto L9D83;
    case 0x9D84: goto L9D84;
    case 0x9D86: goto L9D86;
    case 0x9D87: goto L9D87;
    case 0x9D8A: goto L9D8A;
    case 0x9D8B: goto L9D8B;
    case 0x9D8E: goto L9D8E;
    case 0x9D8F: goto L9D8F;
    case 0x9D91: goto L9D91;
    case 0x9D94: goto L9D94;
    case 0x9D97: goto L9D97;
    case 0x9D9A: goto L9D9A;
    case 0x9D9D: goto L9D9D;
    case 0x9DA0: goto L9DA0;
    case 0x9DA3: goto L9DA3;
    case 0x9DA6: goto L9DA6;
    case 0x9DA8: goto L9DA8;
    case 0x9DAB: goto L9DAB;
    case 0x9DAE: goto L9DAE;
    case 0x9DB0: goto L9DB0;
    case 0x9DB3: goto L9DB3;
    case 0x9DB6: goto L9DB6;
    case 0x9DB7: goto L9DB7;
    case 0x9DB9: goto L9DB9;
    case 0x9DBA: goto L9DBA;
    case 0x9DBB: goto L9DBB;
    case 0x9DBC: goto L9DBC;
    case 0x9DBF: goto L9DBF;
    case 0x9DC0: goto L9DC0;
    case 0x9DC1: goto L9DC1;
    case 0x9DC2: goto L9DC2;
    case 0x9DC5: goto L9DC5;
    case 0x9DC8: goto L9DC8;
    case 0x9DCB: goto L9DCB;
    case 0x9DCE: goto L9DCE;
    case 0x9DD0: goto L9DD0;
    case 0x9DD3: goto L9DD3;
    case 0x9DD4: goto L9DD4;
    case 0x9DD7: goto L9DD7;
    case 0x9DD8: goto L9DD8;
    case 0x9DDB: goto L9DDB;
    case 0x9DDE: goto L9DDE;
    case 0x9DE1: goto L9DE1;
    case 0x9DE2: goto L9DE2;
    case 0x9DE5: goto L9DE5;
    case 0x9DE8: goto L9DE8;
    case 0x9DE9: goto L9DE9;
    case 0x9DEB: goto L9DEB;
    case 0x9DEC: goto L9DEC;
    case 0x9DED: goto L9DED;
    case 0x9DEF: goto L9DEF;
    case 0x9DF0: goto L9DF0;
    case 0x9DF3: goto L9DF3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E02: goto L9E02;
    case 0x9E04: goto L9E04;
    case 0x9E05: goto L9E05;
    case 0x9E07: goto L9E07;
    case 0x9E08: goto L9E08;
    case 0x9E0A: goto L9E0A;
    case 0x9E0C: goto L9E0C;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L9C2F:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L9C31:
    cyc += 7; hu_push_return(c, 0x9C33); c->pc = 0x400C; return cyc;
L9C34:
    cyc += 2; c->a = 0;
L9C35:
    cyc += 7; hu_push_return(c, 0x9C37); c->pc = 0xA50A; return cyc;
L9C38:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9C3A:
    cyc += 7; hu_push_return(c, 0x9C3C); c->pc = 0x9CCA; return cyc;
L9C3D:
    cyc += 4;
    goto L9E0A;
L9C40:
    cyc += 2; c->a = 0x0E; hu_set_nz(c, c->a);
L9C42:
    cyc += 7; hu_push_return(c, 0x9C44); c->pc = 0x4012; return cyc;
L9C45:
    cyc += 7; hu_push_return(c, 0x9C47); c->pc = 0xA6D0; return cyc;
L9C48:
    cyc += 4;
    goto L9E0A;
L9C4B:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L9C4E:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L9C50:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9C63;
    }
L9C52:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9C55:
    cyc += 7; hu_push_return(c, 0x9C57); c->pc = 0xA9F9; return cyc;
L9C58:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9C63;
    }
L9C5A:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9C5D:
    cyc += 5; { const uint16_t ea_ = 0x7DFF; hu_wr(c, ea_, c->a); }
L9C60:
    cyc += 4;
    goto L9E02;
L9C63:
    cyc += 2; c->y = 0;
L9C64:
    cyc += 7; hu_push_return(c, 0x9C66); c->pc = 0x9C73; return cyc;
L9C67:
    cyc += 4;
    goto L9D59;
L9C6A:
    cyc += 5; { const uint16_t ea_ = 0x34B8; hu_wr(c, ea_, c->a); }
L9C6D:
    cyc += 5; { const uint16_t ea_ = 0x34B9; hu_wr(c, ea_, c->a); }
L9C70:
    cyc += 4;
    goto L9DB6;
L9C73:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L9C76:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x50, 0);
L9C78:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9CBD;
    }
L9C7A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x40, 0);
L9C7C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9C8D;
    }
L9C7E:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9C81:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9C82:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_aby(c, 0x9CBE)));
L9C85:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9C9A;
    }
L9C87:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9CC4)); hu_set_nz(c, c->a);
L9C8A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9C8B:
    cyc += 4;
    goto L9C9A;
L9C8D:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9C90:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9C91:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_aby(c, 0x9CC4)));
L9C94:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9C9A;
    }
L9C96:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9CBE)); hu_set_nz(c, c->a);
L9C99:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9C9A:
    cyc += 7; hu_push_return(c, 0x9C9C); c->pc = 0x9C6A; return cyc;
L9C9D:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9CA0:
    cyc += 2; hu_cmp(c, c->a, 0x14);
L9CA2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9CB1;
    }
L9CA4:
    cyc += 3; hu_push(c, c->y);
L9CA5:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
L9CA7:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->x);
L9CAA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D00)); hu_set_nz(c, c->a);
L9CAD:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L9CAE:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9CAF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9C73; return cyc; }
    goto L9C73;
    }
L9CB1:
    cyc += 5; c->a = hu_rd(c, 0x34B8); hu_set_nz(c, c->a);
L9CB4:
    cyc += 2; hu_cmp(c, c->a, 0x15);
L9CB6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9CBD;
    }
L9CB8:
    cyc += 5; c->a = hu_rd(c, 0x7DDB); hu_set_nz(c, c->a);
L9CBB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9C73; return cyc; }
    goto L9C73;
    }
L9CBD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9CCA:
    cyc += 2; c->x = 0;
L9CCB:
    cyc += 3; hu_push(c, c->a);
L9CCC:
    cyc += 8; hu_push_return(c, 0x9CCD); c->pc = 0x9CD0; return cyc;
L9CCE:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9CCF:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9CD0:
    cyc += 3; hu_push(c, c->a);
L9CD1:
    cyc += 7; hu_push_return(c, 0x9CD3); c->pc = 0x4054; return cyc;
L9CD4:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L9CD6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9CD9; return cyc; } }
L9CD9:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9CDA:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9CDB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9CDC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9CDF; return cyc; } }
L9CDF:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9CE0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9CE1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9CE2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD1F)); hu_set_nz(c, c->a);
L9CE5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9CE8; return cyc; } }
L9CE8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD20)); hu_set_nz(c, c->a);
L9CEB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9CEE; return cyc; } }
L9CEE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9D59:
    cyc += 2; c->x = 0;
L9D5A:
    cyc += 8; hu_push_return(c, 0x9D5B); c->pc = 0x9D5D; return cyc;
L9D5C:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9D5D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
L9D60:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9D62:
    cyc += 7; hu_push_return(c, 0x9D64); c->pc = 0x4051; return cyc;
L9D65:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L9D67:
    cyc += 2; c->p |= HU_FC;
L9D68:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L9D6A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9D6B:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3568)), 0);
L9D6E:
    cyc += 2; c->p |= HU_FC;
L9D6F:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L9D72:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L9D73:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x80, 0);
L9D75:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9D78; return cyc; } }
L9D78:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9D7B; return cyc; } }
L9D7B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9D7E; return cyc; } }
L9D7E:
    cyc += 7; hu_push_return(c, 0x9D80); c->pc = 0x4051; return cyc;
L9D81:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L9D83:
    cyc += 2; c->p |= HU_FC;
L9D84:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L9D86:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9D87:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x35C0)), 0);
L9D8A:
    cyc += 2; c->p |= HU_FC;
L9D8B:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L9D8E:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L9D8F:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x80, 0);
L9D91:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9D94; return cyc; } }
L9D94:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9D97; return cyc; } }
L9D97:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9D9A; return cyc; } }
L9D9A:
    cyc += 7; hu_push_return(c, 0x9D9C); c->pc = 0x9DD4; return cyc;
L9D9D:
    cyc += 7; hu_push_return(c, 0x9D9F); c->pc = 0x4045; return cyc;
L9DA0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L9DA3:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x3568)));
L9DA6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9DA8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L9DAB:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x35C0)));
L9DAE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9DB0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DB3; return cyc; } }
L9DB3:
    cyc += 4;
    goto L9DE9;
L9DB6:
    cyc += 2; c->x = 0;
L9DB7:
    cyc += 8; hu_push_return(c, 0x9DB8); c->pc = 0x9DBA; return cyc;
L9DB9:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9DBA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9DBB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L9DBF:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9DC0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DC1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9DC2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD1F)); hu_set_nz(c, c->a);
L9DC5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DC8; return cyc; } }
L9DC8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD20)); hu_set_nz(c, c->a);
L9DCB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DCE; return cyc; } }
L9DCE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9DD0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DD3; return cyc; } }
L9DD3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DD4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
L9DD7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DD8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DDB; return cyc; } }
L9DDB:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DDE; return cyc; } }
L9DDE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
L9DE1:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DE2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DE5; return cyc; } }
L9DE5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DE8; return cyc; } }
L9DE8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DE9:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L9DEB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DEC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L9DEF:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R13, 3, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
L9DF3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x9C28)); return cyc;
L9E02:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L9E04:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E05:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L9E07:
    cyc += 2; c->a = 0;
L9E08:
    cyc += 4;
    goto L9E0D;
L9E0A:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9E0C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_14(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x91F6: goto L91F6;
    case 0x91F8: goto L91F8;
    case 0x91FB: goto L91FB;
    case 0x91FE: goto L91FE;
    case 0x9200: goto L9200;
    case 0x9203: goto L9203;
    case 0x9204: goto L9204;
    case 0x9207: goto L9207;
    case 0x920A: goto L920A;
    case 0x920C: goto L920C;
    case 0x920E: goto L920E;
    case 0x9211: goto L9211;
    case 0x9214: goto L9214;
    case 0x9217: goto L9217;
    case 0x921A: goto L921A;
    case 0x921C: goto L921C;
    case 0x922B: goto L922B;
    case 0x922D: goto L922D;
    case 0x98D9: goto L98D9;
    case 0x98DA: goto L98DA;
    case 0x98DC: goto L98DC;
    case 0x98DF: goto L98DF;
    case 0x98E1: goto L98E1;
    case 0x98E2: goto L98E2;
    case 0x98E5: goto L98E5;
    case 0x98E7: goto L98E7;
    case 0x98E9: goto L98E9;
    case 0x98EC: goto L98EC;
    case 0x98EF: goto L98EF;
    case 0x993D: goto L993D;
    case 0x9940: goto L9940;
    case 0x9943: goto L9943;
    case 0x9945: goto L9945;
    case 0x9948: goto L9948;
    case 0x994B: goto L994B;
    case 0x994C: goto L994C;
    case 0x994E: goto L994E;
    case 0x9950: goto L9950;
    case 0x9951: goto L9951;
    case 0x9954: goto L9954;
    case 0x9957: goto L9957;
    case 0x9958: goto L9958;
    case 0x995B: goto L995B;
    case 0x995C: goto L995C;
    case 0x995F: goto L995F;
    case 0x9962: goto L9962;
    case 0x996C: goto L996C;
    case 0x996F: goto L996F;
    case 0x9972: goto L9972;
    case 0x9974: goto L9974;
    case 0x9976: goto L9976;
    case 0x9978: goto L9978;
    case 0x997A: goto L997A;
    case 0x997B: goto L997B;
    case 0x997D: goto L997D;
    case 0x9980: goto L9980;
    case 0x9983: goto L9983;
    case 0x9985: goto L9985;
    case 0x9986: goto L9986;
    case 0x998B: goto L998B;
    case 0x998E: goto L998E;
    case 0x998F: goto L998F;
    case 0x9992: goto L9992;
    case 0x9995: goto L9995;
    case 0x9997: goto L9997;
    case 0x9999: goto L9999;
    case 0x999B: goto L999B;
    case 0x999E: goto L999E;
    case 0x99A1: goto L99A1;
    case 0x99A4: goto L99A4;
    case 0x99A6: goto L99A6;
    case 0x99A8: goto L99A8;
    case 0x99AB: goto L99AB;
    case 0x99AC: goto L99AC;
    case 0x99AE: goto L99AE;
    case 0x99B1: goto L99B1;
    case 0x99B4: goto L99B4;
    case 0x99B6: goto L99B6;
    case 0x99B7: goto L99B7;
    case 0x99B9: goto L99B9;
    case 0x99BC: goto L99BC;
    case 0x99BE: goto L99BE;
    case 0x99BF: goto L99BF;
    case 0x99C1: goto L99C1;
    case 0x99C4: goto L99C4;
    case 0x99C7: goto L99C7;
    case 0x99CA: goto L99CA;
    case 0x99CC: goto L99CC;
    case 0x99CF: goto L99CF;
    case 0x99D2: goto L99D2;
    case 0x99D3: goto L99D3;
    case 0x99D5: goto L99D5;
    case 0x99D7: goto L99D7;
    case 0x99D9: goto L99D9;
    case 0x99DC: goto L99DC;
    case 0x99DF: goto L99DF;
    case 0x99E1: goto L99E1;
    case 0x99E4: goto L99E4;
    case 0x99E7: goto L99E7;
    case 0x99EA: goto L99EA;
    case 0x99EC: goto L99EC;
    case 0x99EF: goto L99EF;
    case 0x99F2: goto L99F2;
    case 0x99F5: goto L99F5;
    case 0x99F6: goto L99F6;
    case 0x99F7: goto L99F7;
    case 0x99FA: goto L99FA;
    case 0x99FD: goto L99FD;
    case 0x99FE: goto L99FE;
    case 0x99FF: goto L99FF;
    case 0x9A01: goto L9A01;
    case 0x9A04: goto L9A04;
    case 0x9A07: goto L9A07;
    case 0x9A0A: goto L9A0A;
    case 0x9A0D: goto L9A0D;
    case 0x9A0E: goto L9A0E;
    case 0x9A10: goto L9A10;
    case 0x9A13: goto L9A13;
    case 0x9A14: goto L9A14;
    case 0x9A16: goto L9A16;
    case 0x9A19: goto L9A19;
    case 0x9A1A: goto L9A1A;
    case 0x9A1C: goto L9A1C;
    case 0x9A1F: goto L9A1F;
    case 0x9A20: goto L9A20;
    case 0x9A22: goto L9A22;
    case 0x9A25: goto L9A25;
    case 0x9A28: goto L9A28;
    case 0x9A2B: goto L9A2B;
    case 0x9A2E: goto L9A2E;
    case 0x9A3A: goto L9A3A;
    case 0x9A3D: goto L9A3D;
    case 0x9A40: goto L9A40;
    case 0x9A43: goto L9A43;
    case 0x9A45: goto L9A45;
    case 0x9A48: goto L9A48;
    case 0x9A49: goto L9A49;
    case 0x9A4B: goto L9A4B;
    case 0x9A4E: goto L9A4E;
    case 0x9A50: goto L9A50;
    case 0x9A53: goto L9A53;
    case 0x9A55: goto L9A55;
    case 0x9A58: goto L9A58;
    case 0x9A59: goto L9A59;
    case 0x9A5B: goto L9A5B;
    case 0x9A5E: goto L9A5E;
    case 0x9A60: goto L9A60;
    case 0x9A63: goto L9A63;
    case 0x9A66: goto L9A66;
    case 0x9A67: goto L9A67;
    case 0x9A6A: goto L9A6A;
    case 0x9A6D: goto L9A6D;
    case 0x9A70: goto L9A70;
    case 0x9A73: goto L9A73;
    case 0x9A76: goto L9A76;
    case 0x9A79: goto L9A79;
    case 0x9A7C: goto L9A7C;
    case 0x9A7F: goto L9A7F;
    case 0x9A81: goto L9A81;
    case 0x9A84: goto L9A84;
    case 0x9A87: goto L9A87;
    case 0x9A89: goto L9A89;
    case 0x9A8C: goto L9A8C;
    case 0x9A8F: goto L9A8F;
    case 0x9A92: goto L9A92;
    case 0x9A95: goto L9A95;
    case 0x9A98: goto L9A98;
    case 0x9A9A: goto L9A9A;
    case 0x9A9D: goto L9A9D;
    case 0x9A9E: goto L9A9E;
    case 0x9AA1: goto L9AA1;
    case 0x9AA4: goto L9AA4;
    case 0x9AA7: goto L9AA7;
    case 0x9AA9: goto L9AA9;
    case 0x9AAB: goto L9AAB;
    case 0x9AAD: goto L9AAD;
    case 0x9AAF: goto L9AAF;
    case 0x9AB1: goto L9AB1;
    case 0x9AB3: goto L9AB3;
    case 0x9ACF: goto L9ACF;
    case 0x9AD1: goto L9AD1;
    case 0x9AD3: goto L9AD3;
    case 0x9AD6: goto L9AD6;
    case 0x9AD8: goto L9AD8;
    case 0x9ADA: goto L9ADA;
    case 0x9ADC: goto L9ADC;
    case 0x9AE3: goto L9AE3;
    case 0x9AE6: goto L9AE6;
    case 0x9AE9: goto L9AE9;
    case 0x9AEA: goto L9AEA;
    case 0x9AEB: goto L9AEB;
    case 0x9AED: goto L9AED;
    case 0x9AF0: goto L9AF0;
    case 0x9AF3: goto L9AF3;
    case 0x9AF6: goto L9AF6;
    case 0x9AF8: goto L9AF8;
    case 0x9AFA: goto L9AFA;
    case 0x9AFC: goto L9AFC;
    case 0x9AFD: goto L9AFD;
    case 0x9BF6: goto L9BF6;
    case 0x9BF9: goto L9BF9;
    case 0x9BFA: goto L9BFA;
    case 0x9BFD: goto L9BFD;
    case 0x9C00: goto L9C00;
    case 0x9C03: goto L9C03;
    case 0x9C06: goto L9C06;
    case 0x9C09: goto L9C09;
    case 0x9C0B: goto L9C0B;
    case 0x9C0E: goto L9C0E;
    case 0x9C0F: goto L9C0F;
    case 0x9C12: goto L9C12;
    case 0x9C15: goto L9C15;
    case 0x9C18: goto L9C18;
    case 0x9C1B: goto L9C1B;
    case 0x9C1E: goto L9C1E;
    case 0x9C1F: goto L9C1F;
    case 0x9C21: goto L9C21;
    case 0x9C23: goto L9C23;
    case 0x9C6A: goto L9C6A;
    case 0x9C6D: goto L9C6D;
    case 0x9C70: goto L9C70;
    case 0x9D59: goto L9D59;
    case 0x9D5A: goto L9D5A;
    case 0x9D5D: goto L9D5D;
    case 0x9D60: goto L9D60;
    case 0x9D62: goto L9D62;
    case 0x9DB3: goto L9DB3;
    case 0x9DB6: goto L9DB6;
    case 0x9DB7: goto L9DB7;
    case 0x9DBA: goto L9DBA;
    case 0x9DBB: goto L9DBB;
    case 0x9DBC: goto L9DBC;
    case 0x9DBF: goto L9DBF;
    case 0x9DC0: goto L9DC0;
    case 0x9DC1: goto L9DC1;
    case 0x9DC2: goto L9DC2;
    case 0x9DC5: goto L9DC5;
    case 0x9DC8: goto L9DC8;
    case 0x9DCB: goto L9DCB;
    case 0x9DCE: goto L9DCE;
    case 0x9DD0: goto L9DD0;
    case 0x9DD3: goto L9DD3;
    case 0x9DE9: goto L9DE9;
    case 0x9DEB: goto L9DEB;
    case 0x9DEC: goto L9DEC;
    case 0x9DED: goto L9DED;
    case 0x9DEF: goto L9DEF;
    case 0x9DF0: goto L9DF0;
    case 0x9DF3: goto L9DF3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E05: goto L9E05;
    case 0x9E07: goto L9E07;
    case 0x9E08: goto L9E08;
    case 0x9E0A: goto L9E0A;
    case 0x9E0C: goto L9E0C;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L91F6:
    cyc += 2; c->a = 0x88; hu_set_nz(c, c->a);
L91F8:
    cyc += 5; { const uint16_t ea_ = 0x2B3E; hu_wr(c, ea_, c->a); }
L91FB:
    cyc += 5; { const uint16_t ea_ = 0x2B3F; hu_wr(c, ea_, c->a); }
L91FE:
    cyc += 2; c->x = 0x26; hu_set_nz(c, c->x);
L9200:
    cyc += 7; hu_push_return(c, 0x9202); c->pc = 0x9DE9; return cyc;
L9203:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9204:
    cyc += 7; hu_push_return(c, 0x9206); c->pc = 0x9DE9; return cyc;
L9207:
    cyc += 5; c->a = hu_rd(c, 0x2AA2); hu_set_nz(c, c->a);
L920A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L922B;
    }
L920C:
    cyc += 2; c->a = 0x88; hu_set_nz(c, c->a);
L920E:
    cyc += 5; { const uint16_t ea_ = 0x2B52; hu_wr(c, ea_, c->a); }
L9211:
    cyc += 5; { const uint16_t ea_ = 0x2B53; hu_wr(c, ea_, c->a); }
L9214:
    cyc += 5; { const uint16_t ea_ = 0x2B54; hu_wr(c, ea_, c->a); }
L9217:
    cyc += 5; { const uint16_t ea_ = 0x2B55; hu_wr(c, ea_, c->a); }
L921A:
    cyc += 2; c->x = 0x3A; hu_set_nz(c, c->x);
L921C:
    cyc += 7; hu_push_return(c, 0x921E); c->pc = 0x9DE9; return cyc;
L922B:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L922D:
    cyc += 7; hu_push_return(c, 0x922F); c->pc = 0x9DF4; return cyc;
L98D9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L98DA:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L98DC:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L98DF:
    cyc += 4; hu_st(c, 2, 0x11);
L98E1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L98E2:
    cyc += 7; hu_push_return(c, 0x98E4); c->pc = 0x4021; return cyc;
L98E5:
    cyc += 4; hu_st(c, 1, 0x2B);
L98E7:
    cyc += 4; hu_st(c, 2, 0x01);
L98E9:
    cyc += 7; hu_push_return(c, 0x98EB); c->pc = 0x4027; return cyc;
L98EC:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L98EF:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x98D9; return cyc; }
    goto L98D9;
L993D:
    cyc += 5; c->y = hu_rd(c, 0x7DFF); hu_set_nz(c, c->y);
L9940:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9964)); hu_set_nz(c, c->a);
L9943:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9951;
    }
L9945:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9251)); hu_set_nz(c, c->x);
L9948:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D00)); hu_set_nz(c, c->a);
L994B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L994C:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L994E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9951;
    }
L9950:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9951:
    cyc += 7; hu_push_return(c, 0x9953); c->pc = 0x400C; return cyc;
L9954:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L9957:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9958:
    cyc += 5; { const uint16_t ea_ = 0x7DFB; hu_wr(c, ea_, c->a); }
L995B:
    cyc += 2; c->a = 0;
L995C:
    cyc += 7; hu_push_return(c, 0x995E); c->pc = 0x9C6A; return cyc;
L995F:
    cyc += 7; hu_push_return(c, 0x9961); c->pc = 0x9D59; return cyc;
L9962:
    cyc += 4;
    goto L9E0A;
L996C:
    cyc += 5; { const uint16_t ea_ = 0x7DDB; hu_wr(c, ea_, 0); }
L996F:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L9972:
    cyc += 2; hu_cmp(c, c->a, 0x07);
L9974:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9985;
    }
L9976:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L9978:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L998B;
    }
L997A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L997B:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L997D:
    cyc += 7; hu_push_return(c, 0x997F); c->pc = 0x400C; return cyc;
L9980:
    cyc += 7; hu_push_return(c, 0x9982); c->pc = 0xA76D; return cyc;
L9983:
    cyc += 4;
    goto L99A1;
L9985:
    cyc += 2; c->a = 0;
L9986:
    cyc += 7; hu_push_return(c, 0x9988); c->pc = 0xA7A0; return cyc;
L998B:
    cyc += 5; c->y = hu_rd(c, 0x7DFF); hu_set_nz(c, c->y);
L998E:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L998F:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->x);
L9992:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D01)); hu_set_nz(c, c->a);
L9995:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x04, 0);
L9997:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L99A1;
    }
L9999:
    cyc += 2; c->a = 0x1C; hu_set_nz(c, c->a);
L999B:
    cyc += 7; hu_push_return(c, 0x999D); c->pc = 0x400C; return cyc;
L999E:
    cyc += 7; { const uint16_t ea_ = 0x7DDB; hu_rmw_inc(c, ea_, 1); }
L99A1:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L99A4:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L99A6:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L99C4;
    }
L99A8:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L99AB:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L99AC:
    cyc += 4; { const uint16_t ea_ = 0x2027; hu_wr(c, ea_, c->a); }
L99AE:
    cyc += 7; hu_push_return(c, 0x99B0); c->pc = 0xA953; return cyc;
L99B1:
    cyc += 7; hu_push_return(c, 0x99B3); c->pc = 0x98E2; return cyc;
L99B4:
    cyc += 4; c->a = hu_rd(c, 0x2027); hu_set_nz(c, c->a);
L99B6:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L99B7:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x06, 0);
L99B9:
    cyc += 7; hu_push_return(c, 0x99BB); c->pc = 0xA7D2; return cyc;
L99BC:
    cyc += 4; c->a = hu_rd(c, 0x2027); hu_set_nz(c, c->a);
L99BE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L99BF:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x06, 0);
L99C1:
    cyc += 7; hu_push_return(c, 0x99C3); c->pc = 0xA806; return cyc;
L99C4:
    cyc += 5; c->y = hu_rd(c, 0x7DFF); hu_set_nz(c, c->y);
L99C7:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9A30)); hu_set_nz(c, c->a);
L99CA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L99D9;
    }
L99CC:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9251)); hu_set_nz(c, c->x);
L99CF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D00)); hu_set_nz(c, c->a);
L99D2:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L99D3:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L99D5:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L99D9;
    }
L99D7:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L99D9:
    cyc += 7; hu_push_return(c, 0x99DB); c->pc = 0xA50A; return cyc;
L99DC:
    cyc += 5; c->a = hu_rd(c, 0x7DDB); hu_set_nz(c, c->a);
L99DF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L99E4;
    }
L99E1:
    cyc += 5; { const uint16_t ea_ = 0x2A93; hu_wr(c, ea_, 0); }
L99E4:
    cyc += 5; c->y = hu_rd(c, 0x7DFF); hu_set_nz(c, c->y);
L99E7:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9A30)); hu_set_nz(c, c->a);
L99EA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9A25;
    }
L99EC:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7DDF)); hu_set_nz(c, c->a);
L99EF:
    cyc += 5; { const uint16_t ea_ = 0x3073; hu_wr(c, ea_, c->a); }
L99F2:
    cyc += 5; { const uint16_t ea_ = 0x34EB; hu_wr(c, ea_, c->a); }
L99F5:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L99F6:
    cyc += 3; hu_push(c, c->x);
L99F7:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9251)); hu_set_nz(c, c->x);
L99FA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D00)); hu_set_nz(c, c->a);
L99FD:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L99FE:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L99FF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9A07;
    }
L9A01:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9A38)); hu_set_nz(c, c->a);
L9A04:
    cyc += 5; { const uint16_t ea_ = 0x2A9C; hu_wr(c, ea_, c->a); }
L9A07:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9251)); hu_set_nz(c, c->x);
L9A0A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D00)); hu_set_nz(c, c->a);
L9A0D:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9A0E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9A13;
    }
L9A10:
    cyc += 5; { const uint16_t ea_ = 0x2A99; hu_wr(c, ea_, 0); }
L9A13:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9A14:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9A19;
    }
L9A16:
    cyc += 5; { const uint16_t ea_ = 0x2A9A; hu_wr(c, ea_, 0); }
L9A19:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9A1A:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9A1F;
    }
L9A1C:
    cyc += 5; { const uint16_t ea_ = 0x2A97; hu_wr(c, ea_, 0); }
L9A1F:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9A20:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9A25;
    }
L9A22:
    cyc += 5; { const uint16_t ea_ = 0x2A98; hu_wr(c, ea_, 0); }
L9A25:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, 0); }
L9A28:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, 0); }
L9A2B:
    cyc += 7; hu_push_return(c, 0x9A2D); c->pc = 0x9D59; return cyc;
L9A2E:
    cyc += 4;
    goto L9E0A;
L9A3A:
    cyc += 7; hu_push_return(c, 0x9A3C); c->pc = 0xBC0A; return cyc;
L9A3D:
    cyc += 7; hu_push_return(c, 0x9A3F); c->pc = 0x9D59; return cyc;
L9A40:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L9A43:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L9A55;
    }
L9A45:
    cyc += 5; c->a = hu_rd(c, 0x3E7E); hu_set_nz(c, c->a);
L9A48:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9A49:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L9A4B:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, c->a); }
L9A4E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9A53;
    }
L9A50:
    cyc += 7; { const uint16_t ea_ = 0x3E86; hu_rmw_inc(c, ea_, 1); }
L9A53:
    cyc += 4;
    goto L9A63;
L9A55:
    cyc += 5; c->a = hu_rd(c, 0x3E7E); hu_set_nz(c, c->a);
L9A58:
    cyc += 2; c->p |= HU_FC;
L9A59:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x40, 0);
L9A5B:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, c->a); }
L9A5E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9A63;
    }
L9A60:
    cyc += 7; { const uint16_t ea_ = 0x3E86; hu_rmw_inc(c, ea_, 1); }
L9A63:
    cyc += 5; c->a = hu_rd(c, 0x3E00); hu_set_nz(c, c->a);
L9A66:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9A67:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E7E), 0);
L9A6A:
    cyc += 5; { const uint16_t ea_ = 0x3E00; hu_wr(c, ea_, c->a); }
L9A6D:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L9A70:
    cyc += 5; { const uint16_t ea_ = 0x3E9E; hu_wr(c, ea_, c->a); }
L9A73:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E86), 0);
L9A76:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L9A79:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L9A7C:
    cyc += 5; { const uint16_t ea_ = 0x3EA6; hu_wr(c, ea_, c->a); }
L9A7F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L9A81:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, c->a); }
L9A84:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x7DFB));
L9A87:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9A8F;
    }
L9A89:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, 0); }
L9A8C:
    cyc += 5; { const uint16_t ea_ = 0x3E00; hu_wr(c, ea_, 0); }
L9A8F:
    cyc += 7; hu_push_return(c, 0x9A91); c->pc = 0x9BF6; return cyc;
L9A92:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L9A95:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x7DFB));
L9A98:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9A9D;
    }
L9A9A:
    cyc += 4;
    goto L9E0A;
L9A9D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9A9E:
    cyc += 7; hu_push_return(c, 0x9AA0); c->pc = 0xBC0A; return cyc;
L9AA1:
    cyc += 5; c->y = hu_rd(c, 0x7DFF); hu_set_nz(c, c->y);
L9AA4:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9AFF)); hu_set_nz(c, c->a);
L9AA7:
    cyc += 2; hu_cmp(c, c->a, 0x13);
L9AA9:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9AED;
    }
L9AAB:
    cyc += 2; hu_cmp(c, c->y, 0x04);
L9AAD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9ACF;
    }
L9AAF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9AB1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L9AB3:
    cyc += 7; hu_push_return(c, 0x9AB5); c->pc = 0xA9F9; return cyc;
L9ACF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9AD1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L9AD3:
    cyc += 7; hu_push_return(c, 0x9AD5); c->pc = 0xA9F9; return cyc;
L9AD6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9AE3;
    }
L9AD8:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, 1); }
L9ADA:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L9ADC:
    cyc += 7; hu_push_return(c, 0x9ADE); c->pc = 0xA9F9; return cyc;
L9AE3:
    cyc += 5; c->y = hu_rd(c, 0x7DFF); hu_set_nz(c, c->y);
L9AE6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9AFF)); hu_set_nz(c, c->a);
L9AE9:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9AEA:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9AEB:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L9AED:
    cyc += 7; hu_push_return(c, 0x9AEF); c->pc = 0x9C6A; return cyc;
L9AF0:
    cyc += 7; hu_push_return(c, 0x9AF2); c->pc = 0x9D59; return cyc;
L9AF3:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L9AF6:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L9AF8:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9AFC;
    }
L9AFA:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L9AFC:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9AFD:
    cyc += 4;
    goto L9E05;
L9BF6:
    cyc += 5; c->a = hu_rd(c, 0x3E9E); hu_set_nz(c, c->a);
L9BF9:
    cyc += 2; c->p |= HU_FC;
L9BFA:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E08), 0);
L9BFD:
    cyc += 5; { const uint16_t ea_ = 0x3E9E; hu_wr(c, ea_, c->a); }
L9C00:
    cyc += 5; c->a = hu_rd(c, 0x3EA6); hu_set_nz(c, c->a);
L9C03:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E10), 0);
L9C06:
    cyc += 5; { const uint16_t ea_ = 0x3EA6; hu_wr(c, ea_, c->a); }
L9C09:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
L9C0B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L9C0E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9C0F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E9E), 0);
L9C12:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R14, 17, ea_ & 0x1FFF)) { c->pc = 0x9C15; return cyc; } }
L9C15:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L9C18:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3EA6), 0);
L9C1B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R14, 17, ea_ & 0x1FFF)) { c->pc = 0x9C1E; return cyc; } }
L9C1E:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9C1F:
    cyc += 2; hu_cmp(c, c->x, 0x40);
L9C21:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9C0B; return cyc; }
    goto L9C0B;
    }
L9C23:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9C6A:
    cyc += 5; { const uint16_t ea_ = 0x34B8; hu_wr(c, ea_, c->a); }
L9C6D:
    cyc += 5; { const uint16_t ea_ = 0x34B9; hu_wr(c, ea_, c->a); }
L9C70:
    cyc += 4;
    goto L9DB6;
L9D59:
    cyc += 2; c->x = 0;
L9D5A:
    cyc += 8; hu_push_return(c, 0x9D5B); c->pc = 0x9D5D; return cyc;
L9D5D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
L9D60:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9D62:
    cyc += 7; hu_push_return(c, 0x9D64); c->pc = 0x4051; return cyc;
L9DB3:
    cyc += 4;
    goto L9DE9;
L9DB6:
    cyc += 2; c->x = 0;
L9DB7:
    cyc += 8; hu_push_return(c, 0x9DB8); c->pc = 0x9DBA; return cyc;
L9DBA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9DBB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L9DBF:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9DC0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DC1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9DC2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD1F)); hu_set_nz(c, c->a);
L9DC5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R14, 17, ea_ & 0x1FFF)) { c->pc = 0x9DC8; return cyc; } }
L9DC8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD20)); hu_set_nz(c, c->a);
L9DCB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R14, 17, ea_ & 0x1FFF)) { c->pc = 0x9DCE; return cyc; } }
L9DCE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9DD0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R14, 17, ea_ & 0x1FFF)) { c->pc = 0x9DD3; return cyc; } }
L9DD3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DE9:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L9DEB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DEC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L9DEF:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R14, 17, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
L9DF3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x9934)); return cyc;
L9E05:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L9E07:
    cyc += 2; c->a = 0;
L9E08:
    cyc += 4;
    goto L9E0D;
L9E0A:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9E0C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_15(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x9865: goto L9865;
    case 0x9868: goto L9868;
    case 0x986A: goto L986A;
    case 0x986C: goto L986C;
    case 0x986E: goto L986E;
    case 0x9870: goto L9870;
    case 0x9872: goto L9872;
    case 0x9873: goto L9873;
    case 0x9876: goto L9876;
    case 0x9879: goto L9879;
    case 0x987C: goto L987C;
    case 0x987D: goto L987D;
    case 0x9880: goto L9880;
    case 0x9881: goto L9881;
    case 0x9884: goto L9884;
    case 0x9887: goto L9887;
    case 0x988A: goto L988A;
    case 0x988D: goto L988D;
    case 0x988F: goto L988F;
    case 0x9891: goto L9891;
    case 0x9894: goto L9894;
    case 0x9896: goto L9896;
    case 0x9898: goto L9898;
    case 0x989B: goto L989B;
    case 0x989D: goto L989D;
    case 0x98A4: goto L98A4;
    case 0x98BD: goto L98BD;
    case 0x98C0: goto L98C0;
    case 0x98C3: goto L98C3;
    case 0x98C6: goto L98C6;
    case 0x98C9: goto L98C9;
    case 0x98CC: goto L98CC;
    case 0x98CF: goto L98CF;
    case 0x98D1: goto L98D1;
    case 0x98D3: goto L98D3;
    case 0x98D6: goto L98D6;
    case 0x98D9: goto L98D9;
    case 0x98DA: goto L98DA;
    case 0x98DC: goto L98DC;
    case 0x98DF: goto L98DF;
    case 0x98E1: goto L98E1;
    case 0x98F1: goto L98F1;
    case 0x98F8: goto L98F8;
    case 0x98FB: goto L98FB;
    case 0x98FE: goto L98FE;
    case 0x9900: goto L9900;
    case 0x9902: goto L9902;
    case 0x9904: goto L9904;
    case 0x9907: goto L9907;
    case 0x9909: goto L9909;
    case 0x990C: goto L990C;
    case 0x990F: goto L990F;
    case 0x9911: goto L9911;
    case 0x9914: goto L9914;
    case 0x9917: goto L9917;
    case 0x9919: goto L9919;
    case 0x991B: goto L991B;
    case 0x9926: goto L9926;
    case 0x9928: goto L9928;
    case 0x9C6A: goto L9C6A;
    case 0x9C6D: goto L9C6D;
    case 0x9C70: goto L9C70;
    case 0x9D59: goto L9D59;
    case 0x9D5A: goto L9D5A;
    case 0x9D5D: goto L9D5D;
    case 0x9D60: goto L9D60;
    case 0x9D62: goto L9D62;
    case 0x9DB3: goto L9DB3;
    case 0x9DB6: goto L9DB6;
    case 0x9DB7: goto L9DB7;
    case 0x9DBA: goto L9DBA;
    case 0x9DBB: goto L9DBB;
    case 0x9DBC: goto L9DBC;
    case 0x9DBF: goto L9DBF;
    case 0x9DC0: goto L9DC0;
    case 0x9DC1: goto L9DC1;
    case 0x9DC2: goto L9DC2;
    case 0x9DC5: goto L9DC5;
    case 0x9DC8: goto L9DC8;
    case 0x9DCB: goto L9DCB;
    case 0x9DCE: goto L9DCE;
    case 0x9DD0: goto L9DD0;
    case 0x9DD3: goto L9DD3;
    case 0x9DE9: goto L9DE9;
    case 0x9DEB: goto L9DEB;
    case 0x9DEC: goto L9DEC;
    case 0x9DED: goto L9DED;
    case 0x9DEF: goto L9DEF;
    case 0x9DF0: goto L9DF0;
    case 0x9DF3: goto L9DF3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E05: goto L9E05;
    case 0x9E07: goto L9E07;
    case 0x9E08: goto L9E08;
    case 0x9E0A: goto L9E0A;
    case 0x9E0C: goto L9E0C;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L9865:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L9868:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L986A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9870;
    }
L986C:
    cyc += 2; c->a = 0x11; hu_set_nz(c, c->a);
L986E:
    cyc += 4;
    goto L9876;
L9870:
    cyc += 2; c->a = 0x1A; hu_set_nz(c, c->a);
L9872:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9873:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x7DDC), 0);
L9876:
    cyc += 7; hu_push_return(c, 0x9878); c->pc = 0x400C; return cyc;
L9879:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L987C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L987D:
    cyc += 5; { const uint16_t ea_ = 0x7DFB; hu_wr(c, ea_, c->a); }
L9880:
    cyc += 2; c->a = 0;
L9881:
    cyc += 7; hu_push_return(c, 0x9883); c->pc = 0x9C6A; return cyc;
L9884:
    cyc += 7; hu_push_return(c, 0x9886); c->pc = 0x9D59; return cyc;
L9887:
    cyc += 4;
    goto L9E0A;
L988A:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L988D:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L988F:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9898;
    }
L9891:
    cyc += 7; hu_push_return(c, 0x9893); c->pc = 0x98CC; return cyc;
L9894:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L9896:
    cyc += 4;
    goto L98BD;
L9898:
    cyc += 5; c->a = hu_rd(c, 0x7DDC); hu_set_nz(c, c->a);
L989B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L98A4;
    }
L989D:
    cyc += 7; hu_push_return(c, 0x989F); c->pc = 0xA91D; return cyc;
L98A4:
    cyc += 7; hu_push_return(c, 0x98A6); c->pc = 0x98F1; return cyc;
L98BD:
    cyc += 7; hu_push_return(c, 0x98BF); c->pc = 0xA50A; return cyc;
L98C0:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, 0); }
L98C3:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, 0); }
L98C6:
    cyc += 7; hu_push_return(c, 0x98C8); c->pc = 0x9D59; return cyc;
L98C9:
    cyc += 4;
    goto L9E0A;
L98CC:
    cyc += 7; hu_push_return(c, 0x98CE); c->pc = 0x4021; return cyc;
L98CF:
    cyc += 4; hu_st(c, 1, 0xCE);
L98D1:
    cyc += 4; hu_st(c, 2, 0x00);
L98D3:
    cyc += 7; hu_push_return(c, 0x98D5); c->pc = 0x4027; return cyc;
L98D6:
    cyc += 5; c->a = hu_rd(c, 0x7DF1); hu_set_nz(c, c->a);
L98D9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L98DA:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L98DC:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L98DF:
    cyc += 4; hu_st(c, 2, 0x11);
L98E1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L98F1:
    cyc += 7; hu_push_return(c, 0x98F3); c->pc = 0x4021; return cyc;
L98F8:
    cyc += 7; hu_push_return(c, 0x98FA); c->pc = 0x9D59; return cyc;
L98FB:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L98FE:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L9900:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9914;
    }
L9902:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
L9904:
    cyc += 7; hu_push_return(c, 0x9906); c->pc = 0x9C6A; return cyc;
L9907:
    cyc += 2; c->a = 0x88; hu_set_nz(c, c->a);
L9909:
    cyc += 5; { const uint16_t ea_ = 0x2B18; hu_wr(c, ea_, c->a); }
L990C:
    cyc += 5; { const uint16_t ea_ = 0x2B19; hu_wr(c, ea_, c->a); }
L990F:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
L9911:
    cyc += 4;
    goto L9E05;
L9914:
    cyc += 5; c->a = hu_rd(c, 0x7DDC); hu_set_nz(c, c->a);
L9917:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9926;
    }
L9919:
    cyc += 2; c->a = 0x1C; hu_set_nz(c, c->a);
L991B:
    cyc += 7; hu_push_return(c, 0x991D); c->pc = 0x9C6A; return cyc;
L9926:
    cyc += 2; c->a = 0x1D; hu_set_nz(c, c->a);
L9928:
    cyc += 7; hu_push_return(c, 0x992A); c->pc = 0x9C6A; return cyc;
L9C6A:
    cyc += 5; { const uint16_t ea_ = 0x34B8; hu_wr(c, ea_, c->a); }
L9C6D:
    cyc += 5; { const uint16_t ea_ = 0x34B9; hu_wr(c, ea_, c->a); }
L9C70:
    cyc += 4;
    goto L9DB6;
L9D59:
    cyc += 2; c->x = 0;
L9D5A:
    cyc += 8; hu_push_return(c, 0x9D5B); c->pc = 0x9D5D; return cyc;
L9D5D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
L9D60:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9D62:
    cyc += 7; hu_push_return(c, 0x9D64); c->pc = 0x4051; return cyc;
L9DB3:
    cyc += 4;
    goto L9DE9;
L9DB6:
    cyc += 2; c->x = 0;
L9DB7:
    cyc += 8; hu_push_return(c, 0x9DB8); c->pc = 0x9DBA; return cyc;
L9DBA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9DBB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L9DBF:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9DC0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DC1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9DC2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD1F)); hu_set_nz(c, c->a);
L9DC5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R15, 13, ea_ & 0x1FFF)) { c->pc = 0x9DC8; return cyc; } }
L9DC8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD20)); hu_set_nz(c, c->a);
L9DCB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R15, 13, ea_ & 0x1FFF)) { c->pc = 0x9DCE; return cyc; } }
L9DCE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9DD0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R15, 13, ea_ & 0x1FFF)) { c->pc = 0x9DD3; return cyc; } }
L9DD3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DE9:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L9DEB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DEC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L9DEF:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R15, 13, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
L9DF3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x985C)); return cyc;
L9E05:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L9E07:
    cyc += 2; c->a = 0;
L9E08:
    cyc += 4;
    goto L9E0D;
L9E0A:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9E0C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_16(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x92E7: goto L92E7;
    case 0x92EA: goto L92EA;
    case 0x92EC: goto L92EC;
    case 0x92EE: goto L92EE;
    case 0x92F1: goto L92F1;
    case 0x92F2: goto L92F2;
    case 0x92F4: goto L92F4;
    case 0x9599: goto L9599;
    case 0x959B: goto L959B;
    case 0x959E: goto L959E;
    case 0x95A0: goto L95A0;
    case 0x95A3: goto L95A3;
    case 0x95A5: goto L95A5;
    case 0x95A8: goto L95A8;
    case 0x95AB: goto L95AB;
    case 0x95AD: goto L95AD;
    case 0x95B0: goto L95B0;
    case 0x95B3: goto L95B3;
    case 0x95B6: goto L95B6;
    case 0x95B9: goto L95B9;
    case 0x95BC: goto L95BC;
    case 0x95BF: goto L95BF;
    case 0x95C1: goto L95C1;
    case 0x95C3: goto L95C3;
    case 0x95C6: goto L95C6;
    case 0x95C7: goto L95C7;
    case 0x95C9: goto L95C9;
    case 0x95CC: goto L95CC;
    case 0x95CF: goto L95CF;
    case 0x95D2: goto L95D2;
    case 0x95D5: goto L95D5;
    case 0x95D8: goto L95D8;
    case 0x95D9: goto L95D9;
    case 0x95DB: goto L95DB;
    case 0x95DE: goto L95DE;
    case 0x95E0: goto L95E0;
    case 0x95E3: goto L95E3;
    case 0x95E6: goto L95E6;
    case 0x95E7: goto L95E7;
    case 0x95E8: goto L95E8;
    case 0x95E9: goto L95E9;
    case 0x95EC: goto L95EC;
    case 0x95ED: goto L95ED;
    case 0x95F0: goto L95F0;
    case 0x95F3: goto L95F3;
    case 0x95F6: goto L95F6;
    case 0x95F9: goto L95F9;
    case 0x95FB: goto L95FB;
    case 0x95FE: goto L95FE;
    case 0x9601: goto L9601;
    case 0x9603: goto L9603;
    case 0x9605: goto L9605;
    case 0x9608: goto L9608;
    case 0x960B: goto L960B;
    case 0x960C: goto L960C;
    case 0x960E: goto L960E;
    case 0x9611: goto L9611;
    case 0x9613: goto L9613;
    case 0x9616: goto L9616;
    case 0x9618: goto L9618;
    case 0x961A: goto L961A;
    case 0x961D: goto L961D;
    case 0x961F: goto L961F;
    case 0x9622: goto L9622;
    case 0x9623: goto L9623;
    case 0x9665: goto L9665;
    case 0x9668: goto L9668;
    case 0x966B: goto L966B;
    case 0x966E: goto L966E;
    case 0x9671: goto L9671;
    case 0x9673: goto L9673;
    case 0x9675: goto L9675;
    case 0x9677: goto L9677;
    case 0x967A: goto L967A;
    case 0x967C: goto L967C;
    case 0x967F: goto L967F;
    case 0x9681: goto L9681;
    case 0x9684: goto L9684;
    case 0x9687: goto L9687;
    case 0x968A: goto L968A;
    case 0x968D: goto L968D;
    case 0x968F: goto L968F;
    case 0x9692: goto L9692;
    case 0x9695: goto L9695;
    case 0x96A3: goto L96A3;
    case 0x96A6: goto L96A6;
    case 0x96A8: goto L96A8;
    case 0x96AB: goto L96AB;
    case 0x96AD: goto L96AD;
    case 0x96AF: goto L96AF;
    case 0x96B0: goto L96B0;
    case 0x96B2: goto L96B2;
    case 0x96B3: goto L96B3;
    case 0x96B6: goto L96B6;
    case 0x96B8: goto L96B8;
    case 0x96BA: goto L96BA;
    case 0x96BD: goto L96BD;
    case 0x96BE: goto L96BE;
    case 0x96C0: goto L96C0;
    case 0x96C3: goto L96C3;
    case 0x96C4: goto L96C4;
    case 0x96C5: goto L96C5;
    case 0x96C7: goto L96C7;
    case 0x96C8: goto L96C8;
    case 0x96CB: goto L96CB;
    case 0x96CC: goto L96CC;
    case 0x96CE: goto L96CE;
    case 0x96D0: goto L96D0;
    case 0x96D1: goto L96D1;
    case 0x96D4: goto L96D4;
    case 0x96D5: goto L96D5;
    case 0x96D6: goto L96D6;
    case 0x96D8: goto L96D8;
    case 0x96D9: goto L96D9;
    case 0x96DC: goto L96DC;
    case 0x96DE: goto L96DE;
    case 0x96E0: goto L96E0;
    case 0x96E3: goto L96E3;
    case 0x96E4: goto L96E4;
    case 0x96E6: goto L96E6;
    case 0x96E9: goto L96E9;
    case 0x96EA: goto L96EA;
    case 0x96EB: goto L96EB;
    case 0x96ED: goto L96ED;
    case 0x96F0: goto L96F0;
    case 0x96F1: goto L96F1;
    case 0x96F3: goto L96F3;
    case 0x96F5: goto L96F5;
    case 0x96F8: goto L96F8;
    case 0x96FB: goto L96FB;
    case 0x96FE: goto L96FE;
    case 0x9701: goto L9701;
    case 0x9704: goto L9704;
    case 0x9706: goto L9706;
    case 0x9708: goto L9708;
    case 0x970B: goto L970B;
    case 0x970D: goto L970D;
    case 0x970F: goto L970F;
    case 0x9712: goto L9712;
    case 0x9714: goto L9714;
    case 0x9717: goto L9717;
    case 0x971A: goto L971A;
    case 0x971C: goto L971C;
    case 0x971E: goto L971E;
    case 0x9720: goto L9720;
    case 0x9723: goto L9723;
    case 0x9726: goto L9726;
    case 0x9729: goto L9729;
    case 0x972C: goto L972C;
    case 0x972E: goto L972E;
    case 0x9731: goto L9731;
    case 0x9737: goto L9737;
    case 0x973A: goto L973A;
    case 0x973C: goto L973C;
    case 0x973E: goto L973E;
    case 0x9741: goto L9741;
    case 0x9743: goto L9743;
    case 0x9745: goto L9745;
    case 0x9748: goto L9748;
    case 0x974A: goto L974A;
    case 0x974D: goto L974D;
    case 0x9763: goto L9763;
    case 0x9766: goto L9766;
    case 0x9768: goto L9768;
    case 0x976B: goto L976B;
    case 0x976E: goto L976E;
    case 0x9771: goto L9771;
    case 0x9774: goto L9774;
    case 0x9776: goto L9776;
    case 0x9778: goto L9778;
    case 0x977A: goto L977A;
    case 0x977D: goto L977D;
    case 0x977F: goto L977F;
    case 0x9780: goto L9780;
    case 0x9783: goto L9783;
    case 0x9786: goto L9786;
    case 0x9789: goto L9789;
    case 0x978B: goto L978B;
    case 0x978D: goto L978D;
    case 0x978E: goto L978E;
    case 0x978F: goto L978F;
    case 0x9791: goto L9791;
    case 0x9793: goto L9793;
    case 0x9795: goto L9795;
    case 0x9797: goto L9797;
    case 0x9799: goto L9799;
    case 0x979C: goto L979C;
    case 0x979F: goto L979F;
    case 0x97A1: goto L97A1;
    case 0x97A4: goto L97A4;
    case 0x97A6: goto L97A6;
    case 0x97A9: goto L97A9;
    case 0x97AB: goto L97AB;
    case 0x97AE: goto L97AE;
    case 0x97B0: goto L97B0;
    case 0x97B3: goto L97B3;
    case 0x97B5: goto L97B5;
    case 0x97B8: goto L97B8;
    case 0x97BB: goto L97BB;
    case 0x97BE: goto L97BE;
    case 0x97C1: goto L97C1;
    case 0x97C4: goto L97C4;
    case 0x97C7: goto L97C7;
    case 0x97C9: goto L97C9;
    case 0x97CC: goto L97CC;
    case 0x97CD: goto L97CD;
    case 0x97D0: goto L97D0;
    case 0x97D2: goto L97D2;
    case 0x97F7: goto L97F7;
    case 0x97FA: goto L97FA;
    case 0x97FB: goto L97FB;
    case 0x97FC: goto L97FC;
    case 0x97FD: goto L97FD;
    case 0x97FE: goto L97FE;
    case 0x97FF: goto L97FF;
    case 0x9800: goto L9800;
    case 0x9803: goto L9803;
    case 0x9806: goto L9806;
    case 0x9807: goto L9807;
    case 0x9808: goto L9808;
    case 0x980A: goto L980A;
    case 0x980C: goto L980C;
    case 0x9825: goto L9825;
    case 0x9828: goto L9828;
    case 0x982A: goto L982A;
    case 0x982D: goto L982D;
    case 0x982F: goto L982F;
    case 0x9830: goto L9830;
    case 0x9832: goto L9832;
    case 0x9834: goto L9834;
    case 0x9836: goto L9836;
    case 0x9838: goto L9838;
    case 0x9839: goto L9839;
    case 0x983B: goto L983B;
    case 0x983D: goto L983D;
    case 0x983F: goto L983F;
    case 0x9842: goto L9842;
    case 0x9843: goto L9843;
    case 0x9845: goto L9845;
    case 0x9847: goto L9847;
    case 0x9848: goto L9848;
    case 0x984A: goto L984A;
    case 0x984B: goto L984B;
    case 0x984C: goto L984C;
    case 0x984F: goto L984F;
    case 0x9852: goto L9852;
    case 0x9853: goto L9853;
    case 0x9855: goto L9855;
    case 0x9857: goto L9857;
    case 0x9CEF: goto L9CEF;
    case 0x9CF1: goto L9CF1;
    case 0x9CF3: goto L9CF3;
    case 0x9CF4: goto L9CF4;
    case 0x9CF7: goto L9CF7;
    case 0x9CF9: goto L9CF9;
    case 0x9CFC: goto L9CFC;
    case 0x9CFD: goto L9CFD;
    case 0x9D00: goto L9D00;
    case 0x9D01: goto L9D01;
    case 0x9D03: goto L9D03;
    case 0x9D06: goto L9D06;
    case 0x9D09: goto L9D09;
    case 0x9D0C: goto L9D0C;
    case 0x9D0F: goto L9D0F;
    case 0x9D10: goto L9D10;
    case 0x9D13: goto L9D13;
    case 0x9D14: goto L9D14;
    case 0x9D16: goto L9D16;
    case 0x9D19: goto L9D19;
    case 0x9D1C: goto L9D1C;
    case 0x9D1F: goto L9D1F;
    case 0x9D22: goto L9D22;
    case 0x9D25: goto L9D25;
    case 0x9D28: goto L9D28;
    case 0x9D2A: goto L9D2A;
    case 0x9D2B: goto L9D2B;
    case 0x9D2C: goto L9D2C;
    case 0x9D2E: goto L9D2E;
    case 0x9D2F: goto L9D2F;
    case 0x9D30: goto L9D30;
    case 0x9D33: goto L9D33;
    case 0x9D36: goto L9D36;
    case 0x9D39: goto L9D39;
    case 0x9D3C: goto L9D3C;
    case 0x9D3E: goto L9D3E;
    case 0x9D41: goto L9D41;
    case 0x9D44: goto L9D44;
    case 0x9D46: goto L9D46;
    case 0x9D49: goto L9D49;
    case 0x9D4C: goto L9D4C;
    case 0x9D4D: goto L9D4D;
    case 0x9D4F: goto L9D4F;
    case 0x9D51: goto L9D51;
    case 0x9D54: goto L9D54;
    case 0x9D59: goto L9D59;
    case 0x9D5A: goto L9D5A;
    case 0x9D5D: goto L9D5D;
    case 0x9D60: goto L9D60;
    case 0x9D62: goto L9D62;
    case 0x9DB3: goto L9DB3;
    case 0x9DD4: goto L9DD4;
    case 0x9DD7: goto L9DD7;
    case 0x9DD8: goto L9DD8;
    case 0x9DDB: goto L9DDB;
    case 0x9DDE: goto L9DDE;
    case 0x9DE1: goto L9DE1;
    case 0x9DE2: goto L9DE2;
    case 0x9DE5: goto L9DE5;
    case 0x9DE8: goto L9DE8;
    case 0x9DE9: goto L9DE9;
    case 0x9DEB: goto L9DEB;
    case 0x9DEC: goto L9DEC;
    case 0x9DED: goto L9DED;
    case 0x9DEF: goto L9DEF;
    case 0x9DF0: goto L9DF0;
    case 0x9DF3: goto L9DF3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E05: goto L9E05;
    case 0x9E07: goto L9E07;
    case 0x9E08: goto L9E08;
    case 0x9E0A: goto L9E0A;
    case 0x9E0C: goto L9E0C;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L92E7:
    cyc += 5; { const uint16_t ea_ = 0x7DFA; hu_wr(c, ea_, 0); }
L92EA:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L92EC:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
L92EE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7DF2); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x92F1; return cyc; } }
L92F1:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L92F2:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x92EE; return cyc; }
    goto L92EE;
    }
L92F4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9599:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L959B:
    cyc += 7; hu_push_return(c, 0x959D); c->pc = 0x4054; return cyc;
L959E:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L95A0:
    cyc += 7; hu_push_return(c, 0x95A2); c->pc = 0x4054; return cyc;
L95A3:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L95A5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95A8; return cyc; } }
L95A8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A11); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95AB; return cyc; } }
L95AB:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L95AD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95B0; return cyc; } }
L95B0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95B3; return cyc; } }
L95B3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC9); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95B6; return cyc; } }
L95B6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD1); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95B9; return cyc; } }
L95B9:
    cyc += 7; hu_push_return(c, 0x95BB); c->pc = 0x9665; return cyc;
L95BC:
    cyc += 7; hu_push_return(c, 0x95BE); c->pc = 0x92E7; return cyc;
L95BF:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L95C1:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L95C3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7DE9); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95C6; return cyc; } }
L95C6:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L95C7:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x95C3; return cyc; }
    goto L95C3;
    }
L95C9:
    cyc += 5; { const uint16_t ea_ = 0x7DE8; hu_wr(c, ea_, 0); }
L95CC:
    cyc += 7; hu_push_return(c, 0x95CE); c->pc = 0x9605; return cyc;
L95CF:
    cyc += 4;
    goto L9E0A;
L95D2:
    cyc += 7; hu_push_return(c, 0x95D4); c->pc = 0x4021; return cyc;
L95D5:
    cyc += 5; c->a = hu_rd(c, 0x7DE8); hu_set_nz(c, c->a);
L95D8:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L95D9:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xD0, 0);
L95DB:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L95DE:
    cyc += 4; hu_st(c, 2, 0x00);
L95E0:
    cyc += 7; hu_push_return(c, 0x95E2); c->pc = 0x4027; return cyc;
L95E3:
    cyc += 5; c->a = hu_rd(c, 0x361A); hu_set_nz(c, c->a);
L95E6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L95E7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L95E8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L95E9:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x34BA), 0);
L95EC:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L95ED:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9645)); hu_set_nz(c, c->a);
L95F0:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L95F3:
    cyc += 5; c->y = hu_rd(c, 0x7DE8); hu_set_nz(c, c->y);
L95F6:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7DE9); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x95F9; return cyc; } }
L95F9:
    cyc += 4; hu_st(c, 2, 0x11);
L95FB:
    cyc += 7; { const uint16_t ea_ = 0x7DE8; hu_rmw_inc(c, ea_, 1); }
L95FE:
    cyc += 5; c->a = hu_rd(c, 0x7DE8); hu_set_nz(c, c->a);
L9601:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L9603:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9622;
    }
L9605:
    cyc += 7; hu_push_return(c, 0x9607); c->pc = 0x4021; return cyc;
L9608:
    cyc += 5; c->a = hu_rd(c, 0x7DE8); hu_set_nz(c, c->a);
L960B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L960C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xD0, 0);
L960E:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L9611:
    cyc += 4; hu_st(c, 2, 0x00);
L9613:
    cyc += 7; hu_push_return(c, 0x9615); c->pc = 0x4027; return cyc;
L9616:
    cyc += 4; hu_st(c, 1, 0xFF);
L9618:
    cyc += 4; hu_st(c, 2, 0x10);
L961A:
    cyc += 5; c->y = hu_rd(c, 0x7DE8); hu_set_nz(c, c->y);
L961D:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L961F:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7DE9); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9622; return cyc; } }
L9622:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9623:
    cyc += 7; hu_push_return(c, 0x9625); c->pc = 0x4021; return cyc;
L9665:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->y);
L9668:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x969E)); hu_set_nz(c, c->a);
L966B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x966E; return cyc; } }
L966E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C1); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9671; return cyc; } }
L9671:
    cyc += 2; hu_cmp(c, c->y, 0x04);
L9673:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9681;
    }
L9675:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
L9677:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x967A; return cyc; } }
L967A:
    cyc += 2; c->a = 0xA0; hu_set_nz(c, c->a);
L967C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3569); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x967F; return cyc; } }
L967F:
    cyc += 4;
    goto L968D;
L9681:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->y);
L9684:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9696)); hu_set_nz(c, c->a);
L9687:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x968A; return cyc; } }
L968A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3569); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x968D; return cyc; } }
L968D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L968F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9692; return cyc; } }
L9692:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3511); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9695; return cyc; } }
L9695:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L96A3:
    cyc += 7; hu_push_return(c, 0x96A5); c->pc = 0x9825; return cyc;
L96A6:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L96A8:
    cyc += 5; c->a = hu_rd(c, 0x7DFA); hu_set_nz(c, c->a);
L96AB:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
L96AD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L96FB;
    }
L96AF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L96B0:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L96C4;
    }
L96B2:
    cyc += 3; hu_push(c, c->a);
L96B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->a);
L96B6:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L96B8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L96C3;
    }
L96BA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L96BD:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L96BE:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L96C0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x96C3; return cyc; } }
L96C3:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L96C4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L96C5:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L96D5;
    }
L96C7:
    cyc += 3; hu_push(c, c->a);
L96C8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->a);
L96CB:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L96CC:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L96CE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L96D1;
    }
L96D0:
    cyc += 2; c->a = 0;
L96D1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3618); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x96D4; return cyc; } }
L96D4:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L96D5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L96D6:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L96EA;
    }
L96D8:
    cyc += 3; hu_push(c, c->a);
L96D9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->a);
L96DC:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L96DE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L96E9;
    }
L96E0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L96E3:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L96E4:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L96E6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x96E9; return cyc; } }
L96E9:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L96EA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L96EB:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L96F8;
    }
L96ED:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->a);
L96F0:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L96F1:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L96F5;
    }
L96F3:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L96F5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3618); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x96F8; return cyc; } }
L96F8:
    cyc += 7; hu_push_return(c, 0x96FA); c->pc = 0x9665; return cyc;
L96FB:
    cyc += 7; hu_push_return(c, 0x96FD); c->pc = 0x9CEF; return cyc;
L96FE:
    cyc += 7; hu_push_return(c, 0x9700); c->pc = 0x9D59; return cyc;
L9701:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L9704:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L9706:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9737;
    }
L9708:
    cyc += 5; c->a = hu_rd(c, 0x361A); hu_set_nz(c, c->a);
L970B:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L970D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9763;
    }
L970F:
    cyc += 7; hu_push_return(c, 0x9711); c->pc = 0x95D2; return cyc;
L9712:
    cyc += 2; c->a = 0x3B; hu_set_nz(c, c->a);
L9714:
    cyc += 7; hu_push_return(c, 0x9716); c->pc = 0x401B; return cyc;
L9717:
    cyc += 5; c->a = hu_rd(c, 0x7DE8); hu_set_nz(c, c->a);
L971A:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L971C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L974D;
    }
L971E:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L9720:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L9723:
    cyc += 5; { const uint16_t ea_ = 0x7DE7; hu_wr(c, ea_, c->a); }
L9726:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->a);
L9729:
    cyc += 5; { const uint16_t ea_ = 0x7DE6; hu_wr(c, ea_, c->a); }
L972C:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L972E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3618); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9731; return cyc; } }
L9731:
    cyc += 7; hu_push_return(c, 0x9733); c->pc = 0x9665; return cyc;
L9737:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L973A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
L973C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L974D;
    }
L973E:
    cyc += 5; c->a = hu_rd(c, 0x361A); hu_set_nz(c, c->a);
L9741:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L9743:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L974D;
    }
L9745:
    cyc += 5; c->a = hu_rd(c, 0x7DE8); hu_set_nz(c, c->a);
L9748:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L97C1;
    }
L974A:
    cyc += 7; hu_push_return(c, 0x974C); c->pc = 0x9623; return cyc;
L974D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9763:
    cyc += 5; c->a = hu_rd(c, 0x7DE8); hu_set_nz(c, c->a);
L9766:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L976B;
    }
L9768:
    cyc += 7; hu_push_return(c, 0x976A); c->pc = 0x97F7; return cyc;
L976B:
    cyc += 5; c->x = hu_rd(c, 0x7DF1); hu_set_nz(c, c->x);
L976E:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x9251)); hu_set_nz(c, c->y);
L9771:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L9774:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L9776:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L977D;
    }
L9778:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L977A:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D01); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x977D; return cyc; } }
L977D:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, 0); }
L977F:
    cyc += 2; c->x = 0;
L9780:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7DE9)); hu_set_nz(c, c->a);
L9783:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D15); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9786; return cyc; } }
L9786:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x97EF)));
L9789:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L978D;
    }
L978B:
    cyc += 6; { const uint16_t ea_ = 0x20F8; hu_rmw_inc(c, ea_, 1); }
L978D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L978E:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L978F:
    cyc += 2; hu_cmp(c, c->x, 0x08);
L9791:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9780; return cyc; }
    goto L9780;
    }
L9793:
    cyc += 4; c->a = hu_rd(c, 0x20F8); hu_set_nz(c, c->a);
L9795:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L9797:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L97B8;
    }
L9799:
    cyc += 5; c->x = hu_rd(c, 0x7DF1); hu_set_nz(c, c->x);
L979C:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x9251)); hu_set_nz(c, c->y);
L979F:
    cyc += 2; c->a = 0xC5; hu_set_nz(c, c->a);
L97A1:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D01); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x97A4; return cyc; } }
L97A4:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L97A6:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D02); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x97A9; return cyc; } }
L97A9:
    cyc += 2; c->a = 0x7F; hu_set_nz(c, c->a);
L97AB:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D03); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x97AE; return cyc; } }
L97AE:
    cyc += 2; c->a = 0x45; hu_set_nz(c, c->a);
L97B0:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D04); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x97B3; return cyc; } }
L97B3:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L97B5:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D05); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x97B8; return cyc; } }
L97B8:
    cyc += 5; c->a = hu_rd(c, 0x7DF1); hu_set_nz(c, c->a);
L97BB:
    cyc += 7; hu_push_return(c, 0x97BD); c->pc = 0xA9EE; return cyc;
L97BE:
    cyc += 7; hu_push_return(c, 0x97C0); c->pc = 0xA76D; return cyc;
L97C1:
    cyc += 5; { const uint16_t ea_ = 0x2B18; hu_wr(c, ea_, 0); }
L97C4:
    cyc += 5; { const uint16_t ea_ = 0x2B19; hu_wr(c, ea_, 0); }
L97C7:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L97C9:
    cyc += 7; hu_push_return(c, 0x97CB); c->pc = 0x4054; return cyc;
L97CC:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L97CD:
    cyc += 7; hu_push_return(c, 0x97CF); c->pc = 0x4054; return cyc;
L97D0:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L97D2:
    cyc += 4;
    goto L9E05;
L97F7:
    cyc += 5; c->a = hu_rd(c, 0x7DF1); hu_set_nz(c, c->a);
L97FA:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L97FB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L97FC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L97FD:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L97FE:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L97FF:
    cyc += 2; c->x = 0;
L9800:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x980D)); hu_set_nz(c, c->a);
L9803:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7DE9); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9806; return cyc; } }
L9806:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9807:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9808:
    cyc += 2; hu_cmp(c, c->x, 0x08);
L980A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9800; return cyc; }
    goto L9800;
    }
L980C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9825:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L9828:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L982A:
    cyc += 5; c->a = hu_rd(c, 0x2228); hu_set_nz(c, c->a);
L982D:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L982F:
    cyc += 2; c->x = 0;
L9830:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_LSR, ea_); }
L9832:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L983B;
    }
L9834:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
L9836:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_LSR, ea_); }
L9838:
    cyc += 2; c->p |= HU_FC;
L9839:
    cyc += 4;
    goto L984C;
L983B:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_LSR, ea_); }
L983D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L984A;
    }
L983F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x7DF2); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9842; return cyc; } }
L9842:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9843:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L984F;
    }
L9845:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L9847:
    cyc += 2; c->p |= HU_FC;
L9848:
    cyc += 4;
    goto L984C;
L984A:
    cyc += 2; c->a = 0;
L984B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L984C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7DF2); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x984F; return cyc; } }
L984F:
    cyc += 7; { const uint16_t ea_ = 0x7DFA; hu_rmw_shift(c, HU_ROR, ea_); }
L9852:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9853:
    cyc += 2; hu_cmp(c, c->x, 0x08);
L9855:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9830; return cyc; }
    goto L9830;
    }
L9857:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9CEF:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L9CF1:
    cyc += 8; hu_push_return(c, 0x9CF2); c->pc = 0x9CF4; return cyc;
L9CF3:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9CF4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
L9CF7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9D49;
    }
L9CF9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
L9CFC:
    cyc += 2; c->p |= HU_FC;
L9CFD:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L9D00:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L9D01:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x80, 0);
L9D03:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D06; return cyc; } }
L9D06:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D09; return cyc; } }
L9D09:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D0C; return cyc; } }
L9D0C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
L9D0F:
    cyc += 2; c->p |= HU_FC;
L9D10:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L9D13:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L9D14:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x80, 0);
L9D16:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D19; return cyc; } }
L9D19:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D1C; return cyc; } }
L9D1C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D1F; return cyc; } }
L9D1F:
    cyc += 7; hu_push_return(c, 0x9D21); c->pc = 0x9DD4; return cyc;
L9D22:
    cyc += 7; hu_push_return(c, 0x9D24); c->pc = 0x4045; return cyc;
L9D25:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L9D28:
    cyc += 2; hu_cmp(c, c->a, 0xB0);
L9D2A:
    cyc += 2; c->a = 0;
L9D2B:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9D2C:
    cyc += 2; hu_cmp(c, c->x, 0x03);
L9D2E:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9D2F:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9D30:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9D55)); hu_set_nz(c, c->a);
L9D33:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D36; return cyc; } }
L9D36:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L9D39:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x3568)));
L9D3C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9D49;
    }
L9D3E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L9D41:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x35C0)));
L9D44:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9D49;
    }
L9D46:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9D49; return cyc; } }
L9D49:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
L9D4C:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9D4D:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L9D4F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9D54;
    }
L9D51:
    cyc += 7; hu_push_return(c, 0x9D53); c->pc = 0x9DE9; return cyc;
L9D54:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9D59:
    cyc += 2; c->x = 0;
L9D5A:
    cyc += 8; hu_push_return(c, 0x9D5B); c->pc = 0x9D5D; return cyc;
L9D5D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
L9D60:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9D62:
    cyc += 7; hu_push_return(c, 0x9D64); c->pc = 0x4051; return cyc;
L9DB3:
    cyc += 4;
    goto L9DE9;
L9DD4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
L9DD7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DD8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9DDB; return cyc; } }
L9DDB:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9DDE; return cyc; } }
L9DDE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
L9DE1:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DE2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9DE5; return cyc; } }
L9DE5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9DE8; return cyc; } }
L9DE8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DE9:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L9DEB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DEC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L9DEF:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R16, 14, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
L9DF3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x9592)); return cyc;
L9E05:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L9E07:
    cyc += 2; c->a = 0;
L9E08:
    cyc += 4;
    goto L9E0D;
L9E0A:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9E0C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_17(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x9AF0: goto L9AF0;
    case 0x9B12: goto L9B12;
    case 0x9B14: goto L9B14;
    case 0x9B17: goto L9B17;
    case 0x9B1A: goto L9B1A;
    case 0x9B1C: goto L9B1C;
    case 0x9B1E: goto L9B1E;
    case 0x9B21: goto L9B21;
    case 0x9B23: goto L9B23;
    case 0x9B25: goto L9B25;
    case 0x9B27: goto L9B27;
    case 0x9B29: goto L9B29;
    case 0x9B2B: goto L9B2B;
    case 0x9B2E: goto L9B2E;
    case 0x9B2F: goto L9B2F;
    case 0x9B31: goto L9B31;
    case 0x9B34: goto L9B34;
    case 0x9B48: goto L9B48;
    case 0x9B4B: goto L9B4B;
    case 0x9B4E: goto L9B4E;
    case 0x9B51: goto L9B51;
    case 0x9B54: goto L9B54;
    case 0x9B57: goto L9B57;
    case 0x9B5A: goto L9B5A;
    case 0x9B5D: goto L9B5D;
    case 0x9B5E: goto L9B5E;
    case 0x9B61: goto L9B61;
    case 0x9B64: goto L9B64;
    case 0x9B67: goto L9B67;
    case 0x9B6A: goto L9B6A;
    case 0x9B6D: goto L9B6D;
    case 0x9B70: goto L9B70;
    case 0x9B72: goto L9B72;
    case 0x9B75: goto L9B75;
    case 0x9B76: goto L9B76;
    case 0x9B78: goto L9B78;
    case 0x9B7B: goto L9B7B;
    case 0x9B7D: goto L9B7D;
    case 0x9B80: goto L9B80;
    case 0x9B82: goto L9B82;
    case 0x9B85: goto L9B85;
    case 0x9B86: goto L9B86;
    case 0x9B88: goto L9B88;
    case 0x9B8B: goto L9B8B;
    case 0x9B8D: goto L9B8D;
    case 0x9B90: goto L9B90;
    case 0x9B93: goto L9B93;
    case 0x9B94: goto L9B94;
    case 0x9B97: goto L9B97;
    case 0x9B9A: goto L9B9A;
    case 0x9B9D: goto L9B9D;
    case 0x9BA0: goto L9BA0;
    case 0x9BA3: goto L9BA3;
    case 0x9BA6: goto L9BA6;
    case 0x9BA8: goto L9BA8;
    case 0x9BAB: goto L9BAB;
    case 0x9BAD: goto L9BAD;
    case 0x9BB0: goto L9BB0;
    case 0x9BB3: goto L9BB3;
    case 0x9BB6: goto L9BB6;
    case 0x9BB9: goto L9BB9;
    case 0x9BBC: goto L9BBC;
    case 0x9BBF: goto L9BBF;
    case 0x9BC0: goto L9BC0;
    case 0x9BC1: goto L9BC1;
    case 0x9BC4: goto L9BC4;
    case 0x9BC7: goto L9BC7;
    case 0x9BC8: goto L9BC8;
    case 0x9BCB: goto L9BCB;
    case 0x9BCE: goto L9BCE;
    case 0x9BD1: goto L9BD1;
    case 0x9BD4: goto L9BD4;
    case 0x9BD7: goto L9BD7;
    case 0x9BDA: goto L9BDA;
    case 0x9BDD: goto L9BDD;
    case 0x9BDF: goto L9BDF;
    case 0x9BE2: goto L9BE2;
    case 0x9BF6: goto L9BF6;
    case 0x9BF9: goto L9BF9;
    case 0x9BFA: goto L9BFA;
    case 0x9BFD: goto L9BFD;
    case 0x9C00: goto L9C00;
    case 0x9C03: goto L9C03;
    case 0x9C06: goto L9C06;
    case 0x9C09: goto L9C09;
    case 0x9C0B: goto L9C0B;
    case 0x9C0E: goto L9C0E;
    case 0x9C0F: goto L9C0F;
    case 0x9C12: goto L9C12;
    case 0x9C15: goto L9C15;
    case 0x9C18: goto L9C18;
    case 0x9C1B: goto L9C1B;
    case 0x9C1E: goto L9C1E;
    case 0x9C1F: goto L9C1F;
    case 0x9C21: goto L9C21;
    case 0x9C23: goto L9C23;
    case 0x9C6A: goto L9C6A;
    case 0x9C6D: goto L9C6D;
    case 0x9C70: goto L9C70;
    case 0x9D59: goto L9D59;
    case 0x9D5A: goto L9D5A;
    case 0x9D5D: goto L9D5D;
    case 0x9D60: goto L9D60;
    case 0x9D62: goto L9D62;
    case 0x9DB3: goto L9DB3;
    case 0x9DB6: goto L9DB6;
    case 0x9DB7: goto L9DB7;
    case 0x9DBA: goto L9DBA;
    case 0x9DBB: goto L9DBB;
    case 0x9DBC: goto L9DBC;
    case 0x9DBF: goto L9DBF;
    case 0x9DC0: goto L9DC0;
    case 0x9DC1: goto L9DC1;
    case 0x9DC2: goto L9DC2;
    case 0x9DC5: goto L9DC5;
    case 0x9DC8: goto L9DC8;
    case 0x9DCB: goto L9DCB;
    case 0x9DCE: goto L9DCE;
    case 0x9DD0: goto L9DD0;
    case 0x9DD3: goto L9DD3;
    case 0x9DE9: goto L9DE9;
    case 0x9DEB: goto L9DEB;
    case 0x9DEC: goto L9DEC;
    case 0x9DED: goto L9DED;
    case 0x9DEF: goto L9DEF;
    case 0x9DF0: goto L9DF0;
    case 0x9DF3: goto L9DF3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E0A: goto L9E0A;
    case 0x9E0C: goto L9E0C;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L9AF0:
    cyc += 7; hu_push_return(c, 0x9AF2); c->pc = 0x9D59; return cyc;
L9B12:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L9B14:
    cyc += 7; hu_push_return(c, 0x9B16); c->pc = 0x400C; return cyc;
L9B17:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L9B1A:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L9B1C:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9B2B;
    }
L9B1E:
    cyc += 5; c->a = hu_rd(c, 0x7DDC); hu_set_nz(c, c->a);
L9B21:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9B27;
    }
L9B23:
    cyc += 2; c->a = 0x17; hu_set_nz(c, c->a);
L9B25:
    cyc += 4;
    goto L9B31;
L9B27:
    cyc += 2; c->a = 0x16; hu_set_nz(c, c->a);
L9B29:
    cyc += 4;
    goto L9B31;
L9B2B:
    cyc += 5; c->a = hu_rd(c, 0x7DF1); hu_set_nz(c, c->a);
L9B2E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9B2F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x08, 0);
L9B31:
    cyc += 7; hu_push_return(c, 0x9B33); c->pc = 0x9C6A; return cyc;
L9B34:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x9AF0; return cyc; }
    goto L9AF0;
L9B48:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, 0); }
L9B4B:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, 0); }
L9B4E:
    cyc += 5; { const uint16_t ea_ = 0x7DFE; hu_wr(c, ea_, 0); }
L9B51:
    cyc += 5; { const uint16_t ea_ = 0x7DFD; hu_wr(c, ea_, 0); }
L9B54:
    cyc += 5; { const uint16_t ea_ = 0x7DFC; hu_wr(c, ea_, 0); }
L9B57:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L9B5A:
    cyc += 5; { const uint16_t ea_ = 0x7DFB; hu_wr(c, ea_, c->a); }
L9B5D:
    cyc += 2; c->a = 0;
L9B5E:
    cyc += 7; hu_push_return(c, 0x9B60); c->pc = 0x9C6A; return cyc;
L9B61:
    cyc += 7; hu_push_return(c, 0x9B63); c->pc = 0x9D59; return cyc;
L9B64:
    cyc += 4;
    goto L9E0A;
L9B67:
    cyc += 7; hu_push_return(c, 0x9B69); c->pc = 0xBC0A; return cyc;
L9B6A:
    cyc += 7; hu_push_return(c, 0x9B6C); c->pc = 0x9D59; return cyc;
L9B6D:
    cyc += 5; c->a = hu_rd(c, 0x7DFD); hu_set_nz(c, c->a);
L9B70:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L9B82;
    }
L9B72:
    cyc += 5; c->a = hu_rd(c, 0x3E7E); hu_set_nz(c, c->a);
L9B75:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9B76:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L9B78:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, c->a); }
L9B7B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9B80;
    }
L9B7D:
    cyc += 7; { const uint16_t ea_ = 0x3E86; hu_rmw_inc(c, ea_, 1); }
L9B80:
    cyc += 4;
    goto L9B90;
L9B82:
    cyc += 5; c->a = hu_rd(c, 0x3E7E); hu_set_nz(c, c->a);
L9B85:
    cyc += 2; c->p |= HU_FC;
L9B86:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x40, 0);
L9B88:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, c->a); }
L9B8B:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9B90;
    }
L9B8D:
    cyc += 7; { const uint16_t ea_ = 0x3E86; hu_rmw_inc(c, ea_, 1); }
L9B90:
    cyc += 5; c->a = hu_rd(c, 0x7DFE); hu_set_nz(c, c->a);
L9B93:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9B94:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E7E), 0);
L9B97:
    cyc += 5; { const uint16_t ea_ = 0x7DFE; hu_wr(c, ea_, c->a); }
L9B9A:
    cyc += 5; c->a = hu_rd(c, 0x7DFD); hu_set_nz(c, c->a);
L9B9D:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E86), 0);
L9BA0:
    cyc += 5; { const uint16_t ea_ = 0x7DFD; hu_wr(c, ea_, c->a); }
L9BA3:
    cyc += 5; c->a = hu_rd(c, 0x7DFC); hu_set_nz(c, c->a);
L9BA6:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L9BA8:
    cyc += 5; { const uint16_t ea_ = 0x7DFC; hu_wr(c, ea_, c->a); }
L9BAB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9BB3;
    }
L9BAD:
    cyc += 5; { const uint16_t ea_ = 0x7DFD; hu_wr(c, ea_, 0); }
L9BB0:
    cyc += 5; { const uint16_t ea_ = 0x7DFE; hu_wr(c, ea_, 0); }
L9BB3:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L9BB6:
    cyc += 5; { const uint16_t ea_ = 0x3E9E; hu_wr(c, ea_, c->a); }
L9BB9:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L9BBC:
    cyc += 5; { const uint16_t ea_ = 0x3EA6; hu_wr(c, ea_, c->a); }
L9BBF:
    cyc += 2; c->a = 0;
L9BC0:
    cyc += 2; c->p |= HU_FC;
L9BC1:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x7DFE), 0);
L9BC4:
    cyc += 5; { const uint16_t ea_ = 0x3E00; hu_wr(c, ea_, c->a); }
L9BC7:
    cyc += 2; c->a = 0;
L9BC8:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x7DFD), 0);
L9BCB:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L9BCE:
    cyc += 5; c->a = hu_rd(c, 0x7DFB); hu_set_nz(c, c->a);
L9BD1:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x7DFC), 0);
L9BD4:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, c->a); }
L9BD7:
    cyc += 7; hu_push_return(c, 0x9BD9); c->pc = 0x9BF6; return cyc;
L9BDA:
    cyc += 5; c->a = hu_rd(c, 0x7DFC); hu_set_nz(c, c->a);
L9BDD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9BE2;
    }
L9BDF:
    cyc += 4;
    goto L9E0A;
L9BE2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9BF6:
    cyc += 5; c->a = hu_rd(c, 0x3E9E); hu_set_nz(c, c->a);
L9BF9:
    cyc += 2; c->p |= HU_FC;
L9BFA:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E08), 0);
L9BFD:
    cyc += 5; { const uint16_t ea_ = 0x3E9E; hu_wr(c, ea_, c->a); }
L9C00:
    cyc += 5; c->a = hu_rd(c, 0x3EA6); hu_set_nz(c, c->a);
L9C03:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E10), 0);
L9C06:
    cyc += 5; { const uint16_t ea_ = 0x3EA6; hu_wr(c, ea_, c->a); }
L9C09:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
L9C0B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L9C0E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9C0F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E9E), 0);
L9C12:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R17, 11, ea_ & 0x1FFF)) { c->pc = 0x9C15; return cyc; } }
L9C15:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L9C18:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3EA6), 0);
L9C1B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R17, 11, ea_ & 0x1FFF)) { c->pc = 0x9C1E; return cyc; } }
L9C1E:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9C1F:
    cyc += 2; hu_cmp(c, c->x, 0x40);
L9C21:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9C0B; return cyc; }
    goto L9C0B;
    }
L9C23:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9C6A:
    cyc += 5; { const uint16_t ea_ = 0x34B8; hu_wr(c, ea_, c->a); }
L9C6D:
    cyc += 5; { const uint16_t ea_ = 0x34B9; hu_wr(c, ea_, c->a); }
L9C70:
    cyc += 4;
    goto L9DB6;
L9D59:
    cyc += 2; c->x = 0;
L9D5A:
    cyc += 8; hu_push_return(c, 0x9D5B); c->pc = 0x9D5D; return cyc;
L9D5D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
L9D60:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9DB3;
    }
L9D62:
    cyc += 7; hu_push_return(c, 0x9D64); c->pc = 0x4051; return cyc;
L9DB3:
    cyc += 4;
    goto L9DE9;
L9DB6:
    cyc += 2; c->x = 0;
L9DB7:
    cyc += 8; hu_push_return(c, 0x9DB8); c->pc = 0x9DBA; return cyc;
L9DBA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9DBB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L9DBF:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9DC0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DC1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9DC2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD1F)); hu_set_nz(c, c->a);
L9DC5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R17, 11, ea_ & 0x1FFF)) { c->pc = 0x9DC8; return cyc; } }
L9DC8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD20)); hu_set_nz(c, c->a);
L9DCB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R17, 11, ea_ & 0x1FFF)) { c->pc = 0x9DCE; return cyc; } }
L9DCE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9DD0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R17, 11, ea_ & 0x1FFF)) { c->pc = 0x9DD3; return cyc; } }
L9DD3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DE9:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L9DEB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DEC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L9DEF:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R17, 11, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
L9DF3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x9B0B)); return cyc;
L9E0A:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
L9E0C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_18(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x9B42: goto L9B42;
    case 0x9B45: goto L9B45;
    case 0x9BE3: goto L9BE3;
    case 0x9BE6: goto L9BE6;
    case 0x9BE9: goto L9BE9;
    case 0x9BEC: goto L9BEC;
    case 0x9BEE: goto L9BEE;
    case 0x9BF1: goto L9BF1;
    case 0x9BF3: goto L9BF3;
    case 0x9C6A: goto L9C6A;
    case 0x9C6D: goto L9C6D;
    case 0x9C70: goto L9C70;
    case 0x9DB6: goto L9DB6;
    case 0x9DB7: goto L9DB7;
    case 0x9DBA: goto L9DBA;
    case 0x9DBB: goto L9DBB;
    case 0x9DBC: goto L9DBC;
    case 0x9DBF: goto L9DBF;
    case 0x9DC0: goto L9DC0;
    case 0x9DC1: goto L9DC1;
    case 0x9DC2: goto L9DC2;
    case 0x9DC5: goto L9DC5;
    case 0x9DC8: goto L9DC8;
    case 0x9DCB: goto L9DCB;
    case 0x9DCE: goto L9DCE;
    case 0x9DD0: goto L9DD0;
    case 0x9DD3: goto L9DD3;
    case 0x9DF4: goto L9DF4;
    case 0x9DF5: goto L9DF5;
    case 0x9DF6: goto L9DF6;
    case 0x9DF7: goto L9DF7;
    case 0x9DF8: goto L9DF8;
    case 0x9DFB: goto L9DFB;
    case 0x9DFC: goto L9DFC;
    case 0x9DFF: goto L9DFF;
    case 0x9E05: goto L9E05;
    case 0x9E07: goto L9E07;
    case 0x9E08: goto L9E08;
    case 0x9E0D: goto L9E0D;
    case 0x9E0F: goto L9E0F;
    default: return -1;
    }
L9B42:
    cyc += 7; hu_push_return(c, 0x9B44); c->pc = 0xBC0A; return cyc;
L9B45:
    cyc += 7; hu_push_return(c, 0x9B47); c->pc = 0xA6D0; return cyc;
L9BE3:
    cyc += 7; hu_push_return(c, 0x9BE5); c->pc = 0xBC0A; return cyc;
L9BE6:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
L9BE9:
    cyc += 7; hu_push_return(c, 0x9BEB); c->pc = 0x9C6A; return cyc;
L9BEC:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9BEE:
    cyc += 7; hu_push_return(c, 0x9BF0); c->pc = 0x9E05; return cyc;
L9BF1:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L9BF3:
    cyc += 4;
    goto L9E0D;
L9C6A:
    cyc += 5; { const uint16_t ea_ = 0x34B8; hu_wr(c, ea_, c->a); }
L9C6D:
    cyc += 5; { const uint16_t ea_ = 0x34B9; hu_wr(c, ea_, c->a); }
L9C70:
    cyc += 4;
    goto L9DB6;
L9DB6:
    cyc += 2; c->x = 0;
L9DB7:
    cyc += 8; hu_push_return(c, 0x9DB8); c->pc = 0x9DBA; return cyc;
L9DBA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9DBB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9DBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L9DBF:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L9DC0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DC1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9DC2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD1F)); hu_set_nz(c, c->a);
L9DC5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R18, 8, ea_ & 0x1FFF)) { c->pc = 0x9DC8; return cyc; } }
L9DC8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAD20)); hu_set_nz(c, c->a);
L9DCB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R18, 8, ea_ & 0x1FFF)) { c->pc = 0x9DCE; return cyc; } }
L9DCE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L9DD0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R18, 8, ea_ & 0x1FFF)) { c->pc = 0x9DD3; return cyc; } }
L9DD3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9DF4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9DF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9DF6:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9DF7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DF8:
    cyc += 5; { const uint16_t ea_ = 0x9E00; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFB; return cyc; } }
L9DFB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9DFC:
    cyc += 5; { const uint16_t ea_ = 0x9E01; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6B) { c->pc = 0x9DFF; return cyc; } }
L9DFF:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x9B3B)); return cyc;
L9E05:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L9E07:
    cyc += 2; c->a = 0;
L9E08:
    cyc += 4;
    goto L9E0D;
L9E0D:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, c->a); }
L9E0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6C_8000_19(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x8003: goto L8003;
    case 0x8142: goto L8142;
    case 0x8143: goto L8143;
    case 0x8144: goto L8144;
    case 0x8147: goto L8147;
    case 0x8149: goto L8149;
    case 0x814C: goto L814C;
    case 0x814E: goto L814E;
    case 0x814F: goto L814F;
    case 0x8169: goto L8169;
    case 0x816B: goto L816B;
    case 0x816D: goto L816D;
    case 0x816F: goto L816F;
    case 0x8170: goto L8170;
    case 0x8172: goto L8172;
    case 0x8174: goto L8174;
    case 0x8177: goto L8177;
    case 0x8179: goto L8179;
    case 0x817B: goto L817B;
    case 0x817D: goto L817D;
    case 0x817F: goto L817F;
    case 0x8181: goto L8181;
    case 0x8184: goto L8184;
    case 0x8185: goto L8185;
    case 0x8187: goto L8187;
    case 0x8188: goto L8188;
    case 0x818A: goto L818A;
    case 0x818C: goto L818C;
    case 0x818D: goto L818D;
    case 0x818F: goto L818F;
    case 0x8190: goto L8190;
    case 0x8192: goto L8192;
    case 0x8194: goto L8194;
    case 0x8195: goto L8195;
    case 0x829F: goto L829F;
    case 0x82A2: goto L82A2;
    case 0x82A4: goto L82A4;
    case 0x82A8: goto L82A8;
    case 0x82AB: goto L82AB;
    case 0x82AD: goto L82AD;
    case 0x82AE: goto L82AE;
    case 0x82B0: goto L82B0;
    case 0x82B3: goto L82B3;
    case 0x82B6: goto L82B6;
    case 0x82B8: goto L82B8;
    case 0x82BA: goto L82BA;
    case 0x82BC: goto L82BC;
    case 0x82BF: goto L82BF;
    case 0x82C1: goto L82C1;
    case 0x82C3: goto L82C3;
    case 0x82C5: goto L82C5;
    case 0x82C7: goto L82C7;
    case 0x82C8: goto L82C8;
    case 0x82CA: goto L82CA;
    case 0x82CB: goto L82CB;
    case 0x82CC: goto L82CC;
    case 0x82CD: goto L82CD;
    case 0x82CE: goto L82CE;
    case 0x82D1: goto L82D1;
    case 0x82D3: goto L82D3;
    case 0x82D6: goto L82D6;
    case 0x82D8: goto L82D8;
    case 0x82E9: goto L82E9;
    case 0x82EC: goto L82EC;
    case 0x82EE: goto L82EE;
    case 0x82F1: goto L82F1;
    case 0x82F2: goto L82F2;
    case 0x82F5: goto L82F5;
    case 0x82F7: goto L82F7;
    case 0x82F8: goto L82F8;
    case 0x82F9: goto L82F9;
    case 0x82FC: goto L82FC;
    case 0x82FE: goto L82FE;
    case 0x8301: goto L8301;
    case 0x8303: goto L8303;
    case 0x8305: goto L8305;
    case 0x8306: goto L8306;
    case 0x8307: goto L8307;
    case 0x830A: goto L830A;
    case 0x830C: goto L830C;
    case 0x830F: goto L830F;
    case 0x8311: goto L8311;
    case 0x8313: goto L8313;
    case 0x8315: goto L8315;
    case 0x8316: goto L8316;
    case 0x8318: goto L8318;
    case 0x831A: goto L831A;
    case 0x831B: goto L831B;
    case 0x831D: goto L831D;
    case 0x8320: goto L8320;
    case 0x8323: goto L8323;
    case 0x8324: goto L8324;
    case 0x8325: goto L8325;
    case 0x8326: goto L8326;
    case 0x8327: goto L8327;
    case 0x8328: goto L8328;
    case 0x832A: goto L832A;
    case 0x832C: goto L832C;
    case 0x832E: goto L832E;
    case 0x8331: goto L8331;
    case 0x8334: goto L8334;
    case 0x8336: goto L8336;
    case 0x8339: goto L8339;
    case 0x833C: goto L833C;
    case 0x833E: goto L833E;
    case 0x8340: goto L8340;
    case 0x8342: goto L8342;
    case 0x8344: goto L8344;
    case 0x8347: goto L8347;
    case 0x8349: goto L8349;
    case 0x834C: goto L834C;
    case 0x834F: goto L834F;
    case 0x8352: goto L8352;
    case 0x8355: goto L8355;
    case 0x8358: goto L8358;
    case 0x835B: goto L835B;
    case 0x835E: goto L835E;
    case 0x8361: goto L8361;
    case 0x8362: goto L8362;
    case 0x8365: goto L8365;
    case 0x8367: goto L8367;
    case 0x836A: goto L836A;
    case 0x836B: goto L836B;
    case 0x836E: goto L836E;
    case 0x8371: goto L8371;
    case 0x8373: goto L8373;
    case 0x8375: goto L8375;
    case 0x8378: goto L8378;
    case 0x837B: goto L837B;
    case 0x837C: goto L837C;
    case 0x837D: goto L837D;
    case 0x837F: goto L837F;
    case 0x8382: goto L8382;
    case 0x8384: goto L8384;
    case 0x8387: goto L8387;
    case 0x8389: goto L8389;
    case 0x838B: goto L838B;
    case 0x838E: goto L838E;
    case 0x8390: goto L8390;
    case 0x8393: goto L8393;
    case 0x8395: goto L8395;
    case 0x8397: goto L8397;
    case 0x8399: goto L8399;
    case 0x839A: goto L839A;
    case 0x839C: goto L839C;
    case 0x839E: goto L839E;
    case 0x839F: goto L839F;
    case 0x83A1: goto L83A1;
    case 0x83A4: goto L83A4;
    case 0x83A5: goto L83A5;
    case 0x83A7: goto L83A7;
    case 0x83A9: goto L83A9;
    case 0x83AB: goto L83AB;
    case 0x83AC: goto L83AC;
    case 0x83AE: goto L83AE;
    case 0x83B1: goto L83B1;
    case 0x83B2: goto L83B2;
    case 0x83B4: goto L83B4;
    case 0x83B6: goto L83B6;
    case 0x83B9: goto L83B9;
    case 0x83BA: goto L83BA;
    case 0x83C1: goto L83C1;
    case 0x83C2: goto L83C2;
    case 0x83C5: goto L83C5;
    case 0x83C7: goto L83C7;
    case 0x83C9: goto L83C9;
    case 0x83CA: goto L83CA;
    case 0x83CC: goto L83CC;
    case 0x83CF: goto L83CF;
    case 0x83D1: goto L83D1;
    case 0x83D3: goto L83D3;
    case 0x83D4: goto L83D4;
    case 0x83D6: goto L83D6;
    case 0x83D8: goto L83D8;
    case 0x83DA: goto L83DA;
    case 0x83DD: goto L83DD;
    case 0x83E0: goto L83E0;
    case 0x83E1: goto L83E1;
    case 0x83E3: goto L83E3;
    case 0x83E5: goto L83E5;
    case 0x83E6: goto L83E6;
    case 0x83E8: goto L83E8;
    case 0x83E9: goto L83E9;
    case 0x83EC: goto L83EC;
    case 0x83EE: goto L83EE;
    case 0x83F1: goto L83F1;
    case 0x83F2: goto L83F2;
    case 0x83F3: goto L83F3;
    case 0x83F5: goto L83F5;
    case 0x83F7: goto L83F7;
    case 0x83F9: goto L83F9;
    case 0x83FC: goto L83FC;
    case 0x83FE: goto L83FE;
    case 0x8401: goto L8401;
    case 0x8408: goto L8408;
    case 0x84BF: goto L84BF;
    case 0x84C1: goto L84C1;
    case 0x84C4: goto L84C4;
    case 0x84C5: goto L84C5;
    case 0x84C7: goto L84C7;
    case 0x84CA: goto L84CA;
    case 0x84CB: goto L84CB;
    case 0x84CD: goto L84CD;
    case 0x84CF: goto L84CF;
    case 0x84D0: goto L84D0;
    case 0x84D2: goto L84D2;
    case 0x84D4: goto L84D4;
    case 0x84D6: goto L84D6;
    case 0x84D8: goto L84D8;
    case 0x84DA: goto L84DA;
    case 0x84DC: goto L84DC;
    case 0x84DE: goto L84DE;
    case 0x84DF: goto L84DF;
    case 0x84E1: goto L84E1;
    case 0x84E4: goto L84E4;
    case 0x84E5: goto L84E5;
    case 0x84E7: goto L84E7;
    case 0x84E8: goto L84E8;
    case 0x84EB: goto L84EB;
    case 0x84ED: goto L84ED;
    case 0x84EF: goto L84EF;
    case 0x84F0: goto L84F0;
    case 0x84F2: goto L84F2;
    case 0x84F4: goto L84F4;
    case 0x84F6: goto L84F6;
    case 0x84F8: goto L84F8;
    case 0x84FA: goto L84FA;
    case 0x84FC: goto L84FC;
    case 0x84FE: goto L84FE;
    case 0x84FF: goto L84FF;
    case 0x8502: goto L8502;
    case 0x8504: goto L8504;
    case 0x8505: goto L8505;
    case 0x8506: goto L8506;
    case 0x8509: goto L8509;
    case 0x850B: goto L850B;
    case 0x850C: goto L850C;
    case 0x850F: goto L850F;
    case 0x8511: goto L8511;
    case 0x8513: goto L8513;
    case 0x8514: goto L8514;
    case 0x8515: goto L8515;
    case 0x8517: goto L8517;
    case 0x8519: goto L8519;
    case 0x851A: goto L851A;
    case 0x851C: goto L851C;
    case 0x851E: goto L851E;
    case 0x851F: goto L851F;
    case 0x8521: goto L8521;
    case 0x8524: goto L8524;
    case 0x8525: goto L8525;
    case 0x8527: goto L8527;
    case 0x852A: goto L852A;
    case 0x852B: goto L852B;
    case 0x852D: goto L852D;
    case 0x8530: goto L8530;
    case 0x8531: goto L8531;
    case 0x8533: goto L8533;
    case 0x8536: goto L8536;
    case 0x8560: goto L8560;
    case 0x8562: goto L8562;
    case 0x8564: goto L8564;
    case 0x8567: goto L8567;
    case 0x8569: goto L8569;
    case 0x856B: goto L856B;
    case 0x856E: goto L856E;
    case 0x8570: goto L8570;
    case 0x8573: goto L8573;
    case 0x857A: goto L857A;
    case 0x857C: goto L857C;
    case 0x857F: goto L857F;
    case 0x8581: goto L8581;
    case 0x8584: goto L8584;
    case 0x858B: goto L858B;
    case 0x858E: goto L858E;
    case 0x8591: goto L8591;
    case 0x8593: goto L8593;
    case 0x8595: goto L8595;
    case 0x8598: goto L8598;
    case 0x859B: goto L859B;
    case 0x859C: goto L859C;
    case 0x859D: goto L859D;
    case 0x859E: goto L859E;
    case 0x859F: goto L859F;
    case 0x85A0: goto L85A0;
    case 0x85A2: goto L85A2;
    case 0x85A5: goto L85A5;
    case 0x85A6: goto L85A6;
    case 0x85A7: goto L85A7;
    case 0x85A9: goto L85A9;
    case 0x85AA: goto L85AA;
    case 0x85AD: goto L85AD;
    case 0x85AF: goto L85AF;
    case 0x85B2: goto L85B2;
    case 0x85B4: goto L85B4;
    case 0x85B5: goto L85B5;
    case 0x85B8: goto L85B8;
    case 0x85BA: goto L85BA;
    case 0x85BC: goto L85BC;
    case 0x85BD: goto L85BD;
    case 0x85BF: goto L85BF;
    case 0x85C0: goto L85C0;
    case 0x85C3: goto L85C3;
    case 0x85C5: goto L85C5;
    case 0x85C6: goto L85C6;
    case 0x85C7: goto L85C7;
    case 0x85C9: goto L85C9;
    case 0x85CC: goto L85CC;
    case 0x85CE: goto L85CE;
    case 0x85D1: goto L85D1;
    case 0x85D2: goto L85D2;
    case 0x85D3: goto L85D3;
    case 0x85D5: goto L85D5;
    case 0x85D7: goto L85D7;
    case 0x85D9: goto L85D9;
    case 0x85DC: goto L85DC;
    case 0x85DE: goto L85DE;
    case 0x85E1: goto L85E1;
    case 0x85E8: goto L85E8;
    case 0x85EB: goto L85EB;
    case 0x85ED: goto L85ED;
    case 0x85EF: goto L85EF;
    case 0x85F2: goto L85F2;
    case 0x85F4: goto L85F4;
    case 0x85F7: goto L85F7;
    case 0x85FE: goto L85FE;
    case 0x8600: goto L8600;
    case 0x8603: goto L8603;
    case 0x8605: goto L8605;
    case 0x8608: goto L8608;
    case 0x860F: goto L860F;
    default: return -1;
    }
L8003:
    cyc += 4;
    goto L829F;
L8142:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8143:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8144:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x901F)); hu_set_nz(c, c->a);
L8147:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L8149:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9020)); hu_set_nz(c, c->a);
L814C:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L814E:
    cyc += 2; c->y = 0;
L814F:
    cyc += 4;
    goto L8169;
L8169:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x14)); hu_set_nz(c, c->a);
L816B:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L816D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8170;
    }
L816F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8170:
    cyc += 2; hu_cmp(c, c->a, 0x00);
L8172:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8179;
    }
L8174:
    cyc += 6;
    if (!(hu_rd(c, 0x202F) & 0x01)) {
        cyc += 2;
    goto L8179;
    }
L8177:
    cyc += 2; c->a = 0x31; hu_set_nz(c, c->a);
L8179:
    cyc += 2; hu_cmp(c, c->a, 0x28);
L817B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8187;
    }
L817D:
    cyc += 2; hu_cmp(c, c->a, 0x30);
L817F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8187;
    }
L8181:
    cyc += 6;
    if ((hu_rd(c, 0x202F) & 0x01)) {
        cyc += 2;
    goto L8187;
    }
L8184:
    cyc += 2; c->p |= HU_FC;
L8185:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x18, 0);
L8187:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8188:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L818A:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x818C; return cyc;
L818C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L818D:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x818F; return cyc;
L818F:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8190:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x14)); hu_set_nz(c, c->a);
L8192:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L8194:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8195:
    cyc += 7; hu_push_return(c, 0x8197); c->pc = 0x402D; return cyc;
L829F:
    cyc += 6;
    if (!(hu_rd(c, 0x203B) & 0x01)) {
        cyc += 2;
    goto L82B3;
    }
L82A2:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L82A4:
    cyc += 8; hu_push_return(c, 0x82A5); c->pc = 0x82A8; return cyc;
L82A8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C00)); hu_set_nz(c, c->a);
L82AB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L82CB;
    }
L82AD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82AE:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L82B0:
    cyc += 4;
    goto L8560;
L82B3:
    cyc += 5; c->a = hu_rd(c, 0x3C03); hu_set_nz(c, c->a);
L82B6:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L82B8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x82AE; return cyc; }
    goto L82AE;
    }
L82BA:
    cyc += 2; c->x = 0x0B; hu_set_nz(c, c->x);
L82BC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C00)); hu_set_nz(c, c->a);
L82BF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L82C7;
    }
L82C1:
    cyc += 4; { const uint16_t ea_ = 0x20D9; hu_wr(c, ea_, c->x); }
L82C3:
    cyc += 8; hu_push_return(c, 0x82C4); c->pc = 0x82CB; return cyc;
L82C5:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
L82C7:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L82C8:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x82BC; return cyc; }
    goto L82BC;
    }
L82CA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82CB:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L82CC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L82CD:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L82CE:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x82DB)); hu_set_nz(c, c->a);
L82D1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L82D3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x82DC)); hu_set_nz(c, c->a);
L82D6:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L82D8:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L82E9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C30)); hu_set_nz(c, c->a);
L82EC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L82F2;
    }
L82EE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x82F1; return cyc; } }
L82F1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82F2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L82F5:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8305;
    }
L82F7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L82F8:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L82F9:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89C3)); hu_set_nz(c, c->a);
L82FC:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L82FE:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89C4)); hu_set_nz(c, c->a);
L8301:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8303:
    cyc += 4;
    goto L831A;
L8305:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8306:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8307:
    cyc += 5; c->a = hu_rd(c, 0x9400); hu_set_nz(c, c->a);
L830A:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L830C:
    cyc += 5; c->a = hu_rd(c, 0x9401); hu_set_nz(c, c->a);
L830F:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L8311:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8313:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8315:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8316:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8318:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L831A:
    cyc += 2; c->y = 0;
L831B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L831D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x8320; return cyc; } }
L8320:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C18)); hu_set_nz(c, c->a);
L8323:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8324:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8325:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8326:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8327:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8328:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L832A:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L832C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8336;
    }
L832E:
    cyc += 7; hu_push_return(c, 0x8330); c->pc = 0x84BF; return cyc;
L8331:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x8334; return cyc; } }
L8334:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x82E9; return cyc; }
    goto L82E9;
L8336:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x8339; return cyc; } }
L8339:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x833C; return cyc; } }
L833C:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L833E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8340:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8320; return cyc; }
    goto L8320;
    }
L8342:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L8344:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x3C24)));
L8347:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8320; return cyc; }
    goto L8320;
    }
L8349:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x834C; return cyc; } }
L834C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x834F; return cyc; } }
L834F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x8352; return cyc; } }
L8352:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x8355; return cyc; } }
L8355:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x8358; return cyc; } }
L8358:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C3C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x835B; return cyc; } }
L835B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C48); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x835E; return cyc; } }
L835E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C54); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x8361; return cyc; } }
L8361:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8362:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C30)); hu_set_nz(c, c->a);
L8365:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L836B;
    }
L8367:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x836A; return cyc; } }
L836A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L836B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x836E; return cyc; } }
L836E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8371:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L8373:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8378;
    }
L8375:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8349; return cyc; }
    goto L8349;
L8378:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L837B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L837C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L837D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L838B;
    }
L837F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89E5)); hu_set_nz(c, c->a);
L8382:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8384:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89E6)); hu_set_nz(c, c->a);
L8387:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8389:
    cyc += 4;
    goto L839E;
L838B:
    cyc += 5; c->a = hu_rd(c, 0x9402); hu_set_nz(c, c->a);
L838E:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L8390:
    cyc += 5; c->a = hu_rd(c, 0x9403); hu_set_nz(c, c->a);
L8393:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L8395:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8397:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8399:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L839A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L839C:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L839E:
    cyc += 2; c->y = 0;
L839F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83A1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x83A4; return cyc; } }
L83A4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83A5:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83A7:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L83A9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L83AC;
    }
L83AB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L83AC:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L83AE:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L83B1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83B2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83B4:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L83B6:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L83B9:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83BA:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x3C60, 0x0020);
    c->pc = 0x83C1; return cyc;
L83C1:
    cyc += 2; c->x = 0;
L83C2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L83C5:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L83C7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83CA;
    }
L83C9:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L83CA:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L83CC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L83CF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x38, 0);
L83D1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83D6;
    }
L83D3:
    cyc += 2; c->p |= HU_FC;
L83D4:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L83D6:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L83D8:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L83DA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L83DD:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_rmw_shift(c, HU_LSR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x83E0; return cyc; } }
L83E0:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L83E1:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xE0, 0);
L83E3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83E8;
    }
L83E5:
    cyc += 2; c->p |= HU_FC;
L83E6:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x20, 0);
L83E8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L83E9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x83EC; return cyc; } }
L83EC:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L83EE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C60); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x83F1; return cyc; } }
L83F1:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L83F2:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L83F3:
    cyc += 2; hu_cmp(c, c->x, 0x20);
L83F5:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x83C2; return cyc; }
    goto L83C2;
    }
L83F7:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L83F9:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L83FC:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L83FE:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L8401:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x3C60, 0x0404, 0x0020);
    c->pc = 0x8408; return cyc;
L8408:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x83A5; return cyc; }
    goto L83A5;
L84BF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84C1:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L84C4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84C5:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84C7:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L84CA:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84CB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84CD:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L84CF:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84D0:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84D2:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L84D4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x02)); hu_set_nz(c, c->a);
L84D6:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L84D8:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L84DA:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L84DC:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L84DE:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84DF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L84E1:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L84E4:
    cyc += 2; c->a = 0;
L84E5:
    cyc += 6; { const uint16_t ea_ = 0x2004; hu_rmw_shift(c, HU_ASL, ea_); }
L84E7:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L84E8:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L84EB:
    cyc += 2; hu_cmp(c, c->y, 0x09);
L84ED:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84DE; return cyc; }
    goto L84DE;
    }
L84EF:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L84F0:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L84F2:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x09, 0);
L84F4:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L84F6:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L84FA;
    }
L84F8:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_inc(c, ea_, 1); }
L84FA:
    cyc += 6; { const uint16_t ea_ = 0x2005; hu_rmw_inc(c, ea_, -1); }
L84FC:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84D8; return cyc; }
    goto L84D8;
    }
L84FE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84FF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L8502:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8513;
    }
L8504:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8505:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8506:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x9406), 0);
L8509:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L850B:
    cyc += 2; c->a = 0;
L850C:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x9407), 0);
L850F:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8511:
    cyc += 4;
    goto L851E;
L8513:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8514:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8515:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x0D, 0);
L8517:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8519:
    cyc += 2; c->a = 0;
L851A:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x8A, 0);
L851C:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L851E:
    cyc += 2; c->y = 0;
L851F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8521:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8524:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8525:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8527:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L852A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L852B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L852D:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L8530:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8531:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8533:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L8536:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8349; return cyc; }
    goto L8349;
L8560:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8562:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, c->a); }
L8564:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8567:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L858B;
    }
L8569:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L856B:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L856E:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L8570:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8573:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x86C3, 0x0200);
    c->pc = 0x857A; return cyc;
L857A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L857C:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L857F:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L8581:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8584:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x88C3, 0x0100);
    c->pc = 0x858B; return cyc;
L858B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x858E; return cyc; } }
L858E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8591:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L8593:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8598;
    }
L8595:
    cyc += 4;
    goto L85EB;
L8598:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L859B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L859C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L859D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L859E:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L859F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85A0:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L85A2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L85A5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85A6:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L85A7:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2004), 0);
L85A9:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L85AA:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8612)); hu_set_nz(c, c->a);
L85AD:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L85AF:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8613)); hu_set_nz(c, c->a);
L85B2:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L85B4:
    cyc += 2; c->y = 0;
L85B5:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8692)); hu_set_nz(c, c->a);
L85B8:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L85BA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L85BD;
    }
L85BC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85BD:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L85BF:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85C0:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8692)); hu_set_nz(c, c->a);
L85C3:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L85C5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85C6:
    cyc += 2; c->x = 0;
L85C7:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L85C9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C60); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x85CC; return cyc; } }
L85CC:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L85CE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R19, 8, ea_ & 0x1FFF)) { c->pc = 0x85D1; return cyc; } }
L85D1:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L85D2:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L85D3:
    cyc += 2; hu_cmp(c, c->x, 0x20);
L85D5:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x85C7; return cyc; }
    goto L85C7;
    }
L85D7:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L85D9:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L85DC:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L85DE:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L85E1:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x3C60, 0x0404, 0x0020);
    c->pc = 0x85E8; return cyc;
L85E8:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x85B5; return cyc; }
    goto L85B5;
L85EB:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, 0); }
L85ED:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L85EF:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L85F2:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L85F4:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L85F7:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x86C3, 0x0404, 0x0200);
    c->pc = 0x85FE; return cyc;
L85FE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8600:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L8603:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L8605:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8608:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x88C3, 0x0404, 0x0100);
    c->pc = 0x860F; return cyc;
L860F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8349; return cyc; }
    goto L8349;
}

int ck_6B_8000_20(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x8000: goto L8000;
    case 0x8006: goto L8006;
    case 0x8018: goto L8018;
    case 0x801A: goto L801A;
    case 0x801B: goto L801B;
    case 0x801C: goto L801C;
    case 0x802D: goto L802D;
    case 0x8030: goto L8030;
    case 0x8033: goto L8033;
    case 0x8036: goto L8036;
    case 0x8039: goto L8039;
    case 0x803C: goto L803C;
    case 0x803F: goto L803F;
    case 0x8042: goto L8042;
    case 0x8045: goto L8045;
    case 0x8048: goto L8048;
    case 0x804A: goto L804A;
    case 0x804C: goto L804C;
    case 0x804E: goto L804E;
    case 0x8050: goto L8050;
    case 0x8053: goto L8053;
    case 0x8055: goto L8055;
    case 0x8058: goto L8058;
    case 0x805B: goto L805B;
    case 0x805D: goto L805D;
    case 0x805F: goto L805F;
    case 0x8061: goto L8061;
    case 0x8063: goto L8063;
    case 0x8065: goto L8065;
    case 0x8067: goto L8067;
    case 0x806A: goto L806A;
    case 0x806E: goto L806E;
    case 0x8070: goto L8070;
    case 0x8077: goto L8077;
    case 0x8079: goto L8079;
    case 0x807B: goto L807B;
    case 0x807D: goto L807D;
    case 0x8087: goto L8087;
    case 0x8089: goto L8089;
    case 0x808B: goto L808B;
    case 0x808D: goto L808D;
    case 0x808F: goto L808F;
    case 0x8091: goto L8091;
    case 0x8093: goto L8093;
    case 0x8095: goto L8095;
    case 0x8097: goto L8097;
    case 0x809A: goto L809A;
    case 0x809C: goto L809C;
    case 0x809F: goto L809F;
    case 0x80A0: goto L80A0;
    case 0x80A2: goto L80A2;
    case 0x80A3: goto L80A3;
    case 0x80A5: goto L80A5;
    case 0x80A7: goto L80A7;
    case 0x80A8: goto L80A8;
    case 0x80AA: goto L80AA;
    case 0x80AB: goto L80AB;
    case 0x80AE: goto L80AE;
    case 0x80B1: goto L80B1;
    case 0x80B4: goto L80B4;
    case 0x80B7: goto L80B7;
    case 0x80B9: goto L80B9;
    case 0x80BA: goto L80BA;
    case 0x80BC: goto L80BC;
    case 0x80BE: goto L80BE;
    case 0x80BF: goto L80BF;
    case 0x80C2: goto L80C2;
    case 0x80C5: goto L80C5;
    case 0x80C8: goto L80C8;
    case 0x80CB: goto L80CB;
    case 0x80CD: goto L80CD;
    case 0x80CF: goto L80CF;
    case 0x80D1: goto L80D1;
    case 0x80D3: goto L80D3;
    case 0x80D5: goto L80D5;
    case 0x80D7: goto L80D7;
    case 0x80D9: goto L80D9;
    case 0x80DB: goto L80DB;
    case 0x80DD: goto L80DD;
    case 0x80DF: goto L80DF;
    case 0x80E1: goto L80E1;
    case 0x80E3: goto L80E3;
    case 0x80E5: goto L80E5;
    case 0x80E7: goto L80E7;
    case 0x80E8: goto L80E8;
    case 0x80EA: goto L80EA;
    case 0x80EC: goto L80EC;
    case 0x80EE: goto L80EE;
    case 0x80EF: goto L80EF;
    case 0x80F1: goto L80F1;
    case 0x80F3: goto L80F3;
    case 0x80F4: goto L80F4;
    case 0x80F6: goto L80F6;
    case 0x813C: goto L813C;
    case 0x813E: goto L813E;
    case 0x8147: goto L8147;
    case 0x8149: goto L8149;
    case 0x814B: goto L814B;
    case 0x814D: goto L814D;
    case 0x814F: goto L814F;
    case 0x8151: goto L8151;
    case 0x8153: goto L8153;
    case 0x8155: goto L8155;
    case 0x8158: goto L8158;
    case 0x815A: goto L815A;
    case 0x815C: goto L815C;
    case 0x815F: goto L815F;
    case 0x8162: goto L8162;
    case 0x8165: goto L8165;
    case 0x8167: goto L8167;
    case 0x8169: goto L8169;
    case 0x816B: goto L816B;
    case 0x816C: goto L816C;
    case 0x816E: goto L816E;
    case 0x816F: goto L816F;
    case 0x8171: goto L8171;
    case 0x8173: goto L8173;
    case 0x8175: goto L8175;
    case 0x8177: goto L8177;
    case 0x8178: goto L8178;
    case 0x817A: goto L817A;
    case 0x817C: goto L817C;
    case 0x817E: goto L817E;
    case 0x8180: goto L8180;
    case 0x8182: goto L8182;
    case 0x8184: goto L8184;
    case 0x8187: goto L8187;
    case 0x818A: goto L818A;
    case 0x818B: goto L818B;
    case 0x818E: goto L818E;
    case 0x8190: goto L8190;
    case 0x8193: goto L8193;
    case 0x8195: goto L8195;
    case 0x8197: goto L8197;
    case 0x8199: goto L8199;
    case 0x819B: goto L819B;
    case 0x819D: goto L819D;
    case 0x819F: goto L819F;
    case 0x81A2: goto L81A2;
    case 0x81A4: goto L81A4;
    case 0x81A6: goto L81A6;
    case 0x81A8: goto L81A8;
    case 0x81AB: goto L81AB;
    case 0x81AD: goto L81AD;
    case 0x81AF: goto L81AF;
    case 0x81B1: goto L81B1;
    case 0x81B3: goto L81B3;
    case 0x81B6: goto L81B6;
    case 0x81B9: goto L81B9;
    case 0x81BA: goto L81BA;
    case 0x81BD: goto L81BD;
    case 0x81C0: goto L81C0;
    case 0x81C3: goto L81C3;
    case 0x81C6: goto L81C6;
    case 0x81C9: goto L81C9;
    case 0x81CB: goto L81CB;
    case 0x81CE: goto L81CE;
    case 0x81D1: goto L81D1;
    case 0x81D3: goto L81D3;
    case 0x81D6: goto L81D6;
    case 0x81D8: goto L81D8;
    case 0x81DB: goto L81DB;
    case 0x81DD: goto L81DD;
    case 0x81DF: goto L81DF;
    case 0x81E1: goto L81E1;
    case 0x81E4: goto L81E4;
    case 0x81E7: goto L81E7;
    case 0x81EA: goto L81EA;
    case 0x81ED: goto L81ED;
    case 0x81F0: goto L81F0;
    case 0x81F4: goto L81F4;
    case 0x81F6: goto L81F6;
    case 0x81F9: goto L81F9;
    case 0x81FB: goto L81FB;
    case 0x81FD: goto L81FD;
    case 0x8200: goto L8200;
    case 0x8202: goto L8202;
    case 0x8204: goto L8204;
    case 0x8209: goto L8209;
    case 0x820C: goto L820C;
    case 0x8210: goto L8210;
    case 0x8212: goto L8212;
    case 0x8215: goto L8215;
    case 0x8218: goto L8218;
    case 0x821B: goto L821B;
    case 0x821E: goto L821E;
    case 0x8221: goto L8221;
    case 0x8224: goto L8224;
    case 0x8226: goto L8226;
    case 0x8228: goto L8228;
    case 0x8229: goto L8229;
    case 0x822A: goto L822A;
    case 0x823B: goto L823B;
    case 0x8260: goto L8260;
    case 0x8262: goto L8262;
    case 0x8264: goto L8264;
    case 0x8266: goto L8266;
    case 0x8268: goto L8268;
    case 0x826B: goto L826B;
    case 0x826D: goto L826D;
    case 0x826F: goto L826F;
    case 0x8271: goto L8271;
    case 0x8273: goto L8273;
    case 0x8275: goto L8275;
    case 0x8277: goto L8277;
    case 0x8279: goto L8279;
    case 0x827B: goto L827B;
    case 0x827D: goto L827D;
    case 0x827F: goto L827F;
    case 0x8281: goto L8281;
    case 0x8283: goto L8283;
    case 0x8285: goto L8285;
    case 0x8287: goto L8287;
    case 0x8289: goto L8289;
    case 0x828B: goto L828B;
    case 0x828D: goto L828D;
    case 0x828F: goto L828F;
    case 0x8291: goto L8291;
    case 0x8293: goto L8293;
    case 0x8295: goto L8295;
    case 0x8298: goto L8298;
    case 0x829B: goto L829B;
    case 0x829E: goto L829E;
    case 0x82A1: goto L82A1;
    case 0x8400: goto L8400;
    case 0x8402: goto L8402;
    case 0x8404: goto L8404;
    case 0x8405: goto L8405;
    case 0x8406: goto L8406;
    case 0x8654: goto L8654;
    case 0x8656: goto L8656;
    case 0x8658: goto L8658;
    case 0x865B: goto L865B;
    case 0x865E: goto L865E;
    case 0x8661: goto L8661;
    case 0x866A: goto L866A;
    case 0x866C: goto L866C;
    case 0x866E: goto L866E;
    case 0x866F: goto L866F;
    case 0x8672: goto L8672;
    case 0x8674: goto L8674;
    case 0x870A: goto L870A;
    case 0x870C: goto L870C;
    case 0x870F: goto L870F;
    case 0x8712: goto L8712;
    case 0x8715: goto L8715;
    case 0x8717: goto L8717;
    case 0x8719: goto L8719;
    case 0x871B: goto L871B;
    case 0x871D: goto L871D;
    case 0x8720: goto L8720;
    case 0x8722: goto L8722;
    case 0x8724: goto L8724;
    case 0x8726: goto L8726;
    case 0x8728: goto L8728;
    case 0x872B: goto L872B;
    case 0x872C: goto L872C;
    case 0x872F: goto L872F;
    case 0x8731: goto L8731;
    case 0x8734: goto L8734;
    case 0x8736: goto L8736;
    case 0x8738: goto L8738;
    case 0x873A: goto L873A;
    case 0x873D: goto L873D;
    case 0x8740: goto L8740;
    case 0x8744: goto L8744;
    case 0x8746: goto L8746;
    case 0x8749: goto L8749;
    case 0x874C: goto L874C;
    case 0x874E: goto L874E;
    case 0x8751: goto L8751;
    case 0x8851: goto L8851;
    case 0x8853: goto L8853;
    case 0x8856: goto L8856;
    case 0x8859: goto L8859;
    case 0x885C: goto L885C;
    case 0x885F: goto L885F;
    case 0x8862: goto L8862;
    case 0x8865: goto L8865;
    case 0x8868: goto L8868;
    case 0x886B: goto L886B;
    case 0x886D: goto L886D;
    case 0x886F: goto L886F;
    case 0x8871: goto L8871;
    case 0x8873: goto L8873;
    case 0x8875: goto L8875;
    case 0x8878: goto L8878;
    case 0x8879: goto L8879;
    case 0x887B: goto L887B;
    case 0x887E: goto L887E;
    case 0x8881: goto L8881;
    case 0x8882: goto L8882;
    case 0x8889: goto L8889;
    case 0x888B: goto L888B;
    case 0x888C: goto L888C;
    case 0x888D: goto L888D;
    case 0x8890: goto L8890;
    case 0x8892: goto L8892;
    case 0x8895: goto L8895;
    case 0x8897: goto L8897;
    case 0x8898: goto L8898;
    case 0x889A: goto L889A;
    case 0x889B: goto L889B;
    case 0x889C: goto L889C;
    case 0x889E: goto L889E;
    case 0x889F: goto L889F;
    case 0x88A1: goto L88A1;
    case 0x88A3: goto L88A3;
    case 0x88A4: goto L88A4;
    case 0x88A5: goto L88A5;
    case 0x88A7: goto L88A7;
    case 0x88A8: goto L88A8;
    case 0x88AB: goto L88AB;
    case 0x88AC: goto L88AC;
    case 0x88AF: goto L88AF;
    case 0x88B1: goto L88B1;
    case 0x88B4: goto L88B4;
    case 0x88B6: goto L88B6;
    case 0x88B9: goto L88B9;
    case 0x88BC: goto L88BC;
    case 0x88BF: goto L88BF;
    case 0x88C1: goto L88C1;
    case 0x88C2: goto L88C2;
    case 0x88C3: goto L88C3;
    case 0x88C5: goto L88C5;
    case 0x88C6: goto L88C6;
    case 0x88C9: goto L88C9;
    case 0x88CB: goto L88CB;
    case 0x88EC: goto L88EC;
    case 0x88EF: goto L88EF;
    case 0x88F1: goto L88F1;
    case 0x88F4: goto L88F4;
    case 0x88F6: goto L88F6;
    case 0x88F9: goto L88F9;
    case 0x8905: goto L8905;
    case 0x890C: goto L890C;
    case 0x8913: goto L8913;
    case 0x8916: goto L8916;
    case 0x8918: goto L8918;
    case 0x8919: goto L8919;
    case 0x891B: goto L891B;
    case 0x891C: goto L891C;
    case 0x891E: goto L891E;
    case 0x8921: goto L8921;
    case 0x8924: goto L8924;
    case 0x8926: goto L8926;
    case 0x8929: goto L8929;
    case 0x892B: goto L892B;
    case 0x8932: goto L8932;
    case 0x8939: goto L8939;
    case 0x893B: goto L893B;
    case 0x893C: goto L893C;
    case 0x893E: goto L893E;
    case 0x893F: goto L893F;
    case 0x8941: goto L8941;
    case 0x8944: goto L8944;
    case 0x894B: goto L894B;
    case 0x8952: goto L8952;
    case 0x8954: goto L8954;
    case 0x8956: goto L8956;
    case 0x8957: goto L8957;
    case 0x8958: goto L8958;
    case 0x895B: goto L895B;
    case 0x895D: goto L895D;
    case 0x8960: goto L8960;
    case 0x8962: goto L8962;
    case 0x8963: goto L8963;
    case 0x8965: goto L8965;
    case 0x8966: goto L8966;
    case 0x8969: goto L8969;
    case 0x896C: goto L896C;
    case 0x896F: goto L896F;
    case 0x8972: goto L8972;
    case 0x8975: goto L8975;
    case 0x8978: goto L8978;
    case 0x897B: goto L897B;
    case 0x897E: goto L897E;
    case 0x8980: goto L8980;
    case 0x8983: goto L8983;
    case 0x8986: goto L8986;
    case 0x8989: goto L8989;
    case 0x898C: goto L898C;
    case 0x898F: goto L898F;
    case 0x8992: goto L8992;
    case 0x8995: goto L8995;
    case 0x8998: goto L8998;
    case 0x899A: goto L899A;
    case 0x899B: goto L899B;
    case 0x899E: goto L899E;
    case 0x89A0: goto L89A0;
    case 0x89A3: goto L89A3;
    case 0x89A5: goto L89A5;
    case 0x89A6: goto L89A6;
    case 0x89A9: goto L89A9;
    case 0x89AB: goto L89AB;
    case 0x89AC: goto L89AC;
    case 0x89AF: goto L89AF;
    case 0x89B1: goto L89B1;
    case 0x89B2: goto L89B2;
    case 0x89B5: goto L89B5;
    case 0x89B7: goto L89B7;
    case 0x89B8: goto L89B8;
    case 0x89BB: goto L89BB;
    case 0x89BD: goto L89BD;
    case 0x89BE: goto L89BE;
    case 0x89C1: goto L89C1;
    case 0x89C3: goto L89C3;
    case 0x89C4: goto L89C4;
    case 0x89C7: goto L89C7;
    case 0x89C9: goto L89C9;
    case 0x89CA: goto L89CA;
    case 0x89CD: goto L89CD;
    case 0x89CF: goto L89CF;
    case 0x89D0: goto L89D0;
    case 0x89D3: goto L89D3;
    case 0x89D6: goto L89D6;
    case 0x89D8: goto L89D8;
    case 0x89D9: goto L89D9;
    case 0x89DA: goto L89DA;
    case 0x89DC: goto L89DC;
    case 0x89DE: goto L89DE;
    case 0x89E0: goto L89E0;
    case 0x89E2: goto L89E2;
    case 0x89E5: goto L89E5;
    case 0x89E7: goto L89E7;
    case 0x89EA: goto L89EA;
    case 0x89EC: goto L89EC;
    case 0x89EF: goto L89EF;
    case 0x89F0: goto L89F0;
    case 0x89F2: goto L89F2;
    case 0x89F3: goto L89F3;
    case 0x89F6: goto L89F6;
    case 0x89F8: goto L89F8;
    case 0x89F9: goto L89F9;
    case 0x89FC: goto L89FC;
    case 0x89FF: goto L89FF;
    case 0x8A02: goto L8A02;
    case 0x8A04: goto L8A04;
    case 0x8A06: goto L8A06;
    case 0x8A09: goto L8A09;
    case 0x8A0B: goto L8A0B;
    case 0x8A0D: goto L8A0D;
    case 0x8A0E: goto L8A0E;
    case 0x8A10: goto L8A10;
    case 0x8A12: goto L8A12;
    case 0x8A14: goto L8A14;
    case 0x8A15: goto L8A15;
    case 0x8A18: goto L8A18;
    case 0x8A19: goto L8A19;
    case 0x8A1C: goto L8A1C;
    case 0x8A1F: goto L8A1F;
    case 0x8A21: goto L8A21;
    case 0x8A22: goto L8A22;
    case 0x8A24: goto L8A24;
    case 0x8A26: goto L8A26;
    case 0x8A28: goto L8A28;
    case 0x8A2A: goto L8A2A;
    case 0x8A2B: goto L8A2B;
    case 0x8A2E: goto L8A2E;
    case 0x8A30: goto L8A30;
    case 0x8A31: goto L8A31;
    case 0x8A36: goto L8A36;
    case 0x8A38: goto L8A38;
    case 0x8A39: goto L8A39;
    case 0x8A3B: goto L8A3B;
    case 0x8A3D: goto L8A3D;
    case 0x8A3E: goto L8A3E;
    case 0x8A40: goto L8A40;
    case 0x8A43: goto L8A43;
    case 0x8A44: goto L8A44;
    case 0x8A46: goto L8A46;
    case 0x8A48: goto L8A48;
    case 0x8A49: goto L8A49;
    case 0x8A4B: goto L8A4B;
    case 0x8A4E: goto L8A4E;
    case 0x8A4F: goto L8A4F;
    case 0x8A52: goto L8A52;
    case 0x8A54: goto L8A54;
    case 0x8A55: goto L8A55;
    case 0x8A57: goto L8A57;
    case 0x8A59: goto L8A59;
    case 0x8A5A: goto L8A5A;
    case 0x8A5C: goto L8A5C;
    case 0x8A5F: goto L8A5F;
    case 0x8A62: goto L8A62;
    case 0x8A65: goto L8A65;
    case 0x8A67: goto L8A67;
    case 0x8A68: goto L8A68;
    case 0x8A69: goto L8A69;
    case 0x8A6A: goto L8A6A;
    case 0x8A6D: goto L8A6D;
    case 0x8A70: goto L8A70;
    case 0x8A73: goto L8A73;
    case 0x8A76: goto L8A76;
    case 0x8A79: goto L8A79;
    case 0x8A7C: goto L8A7C;
    case 0x8A7F: goto L8A7F;
    case 0x8A81: goto L8A81;
    case 0x8A83: goto L8A83;
    case 0x8A86: goto L8A86;
    case 0x8A87: goto L8A87;
    case 0x8A89: goto L8A89;
    case 0x8A8B: goto L8A8B;
    case 0x8A8C: goto L8A8C;
    case 0x8A8E: goto L8A8E;
    case 0x8A90: goto L8A90;
    case 0x8A91: goto L8A91;
    case 0x8A93: goto L8A93;
    case 0x8A96: goto L8A96;
    case 0x8A97: goto L8A97;
    case 0x8A99: goto L8A99;
    case 0x8A9B: goto L8A9B;
    case 0x8A9C: goto L8A9C;
    case 0x8A9E: goto L8A9E;
    case 0x8AA1: goto L8AA1;
    case 0x8B53: goto L8B53;
    case 0x8B54: goto L8B54;
    case 0x8B57: goto L8B57;
    case 0x8B58: goto L8B58;
    case 0x8B5B: goto L8B5B;
    case 0x8B5E: goto L8B5E;
    case 0x8B60: goto L8B60;
    case 0x8B63: goto L8B63;
    case 0x8B65: goto L8B65;
    case 0x8B67: goto L8B67;
    case 0x8B69: goto L8B69;
    case 0x8B6C: goto L8B6C;
    case 0x8B6D: goto L8B6D;
    case 0x8B70: goto L8B70;
    case 0x8B72: goto L8B72;
    case 0x8B75: goto L8B75;
    case 0x8B78: goto L8B78;
    case 0x8B7A: goto L8B7A;
    case 0x8B7D: goto L8B7D;
    case 0x8B7F: goto L8B7F;
    case 0x8B81: goto L8B81;
    case 0x8B84: goto L8B84;
    case 0x8B86: goto L8B86;
    case 0x8B89: goto L8B89;
    case 0x8B8C: goto L8B8C;
    case 0x8B8F: goto L8B8F;
    case 0x8B92: goto L8B92;
    case 0x8B94: goto L8B94;
    case 0x8B97: goto L8B97;
    case 0x8B99: goto L8B99;
    case 0x8B9C: goto L8B9C;
    case 0x8B9E: goto L8B9E;
    case 0x8BA0: goto L8BA0;
    case 0x8BA2: goto L8BA2;
    case 0x8BA4: goto L8BA4;
    case 0x8BA6: goto L8BA6;
    case 0x8BA8: goto L8BA8;
    case 0x8BAA: goto L8BAA;
    case 0x8BAD: goto L8BAD;
    case 0x8BAF: goto L8BAF;
    case 0x8BB1: goto L8BB1;
    case 0x8BB3: goto L8BB3;
    case 0x8BB6: goto L8BB6;
    case 0x8BB8: goto L8BB8;
    case 0x8BBA: goto L8BBA;
    case 0x8BBC: goto L8BBC;
    case 0x8BBE: goto L8BBE;
    case 0x8BC1: goto L8BC1;
    case 0x8BC3: goto L8BC3;
    case 0x8BC5: goto L8BC5;
    case 0x8BC8: goto L8BC8;
    case 0x8BCA: goto L8BCA;
    case 0x8BCC: goto L8BCC;
    case 0x8BCF: goto L8BCF;
    case 0x8BD2: goto L8BD2;
    case 0x8BD4: goto L8BD4;
    case 0x8BD9: goto L8BD9;
    case 0x8BDB: goto L8BDB;
    case 0x8BDD: goto L8BDD;
    case 0x8BDF: goto L8BDF;
    case 0x8BE1: goto L8BE1;
    case 0x8BE4: goto L8BE4;
    case 0x8BE6: goto L8BE6;
    case 0x8BE8: goto L8BE8;
    case 0x8BEB: goto L8BEB;
    case 0x8BED: goto L8BED;
    case 0x8BEF: goto L8BEF;
    case 0x8BF2: goto L8BF2;
    case 0x8BF5: goto L8BF5;
    case 0x8BF8: goto L8BF8;
    case 0x8BFA: goto L8BFA;
    case 0x8BFC: goto L8BFC;
    case 0x8BFE: goto L8BFE;
    case 0x8C00: goto L8C00;
    case 0x8C02: goto L8C02;
    case 0x8C04: goto L8C04;
    case 0x8C07: goto L8C07;
    case 0x8C09: goto L8C09;
    case 0x8C0A: goto L8C0A;
    case 0x8C0B: goto L8C0B;
    case 0x8C0C: goto L8C0C;
    case 0x8C0D: goto L8C0D;
    case 0x8C0F: goto L8C0F;
    case 0x8C12: goto L8C12;
    case 0x8C15: goto L8C15;
    case 0x8C16: goto L8C16;
    case 0x8C22: goto L8C22;
    case 0x8C24: goto L8C24;
    case 0x8C26: goto L8C26;
    case 0x8C29: goto L8C29;
    case 0x8C2A: goto L8C2A;
    case 0x8C2D: goto L8C2D;
    case 0x8C30: goto L8C30;
    case 0x8C32: goto L8C32;
    case 0x8C35: goto L8C35;
    case 0x8C37: goto L8C37;
    case 0x8C3A: goto L8C3A;
    case 0x8C43: goto L8C43;
    case 0x8C45: goto L8C45;
    case 0x8C47: goto L8C47;
    case 0x8C49: goto L8C49;
    case 0x8C4A: goto L8C4A;
    case 0x8C4C: goto L8C4C;
    case 0x8C4D: goto L8C4D;
    case 0x8C4F: goto L8C4F;
    case 0x8C51: goto L8C51;
    case 0x8C52: goto L8C52;
    case 0x8C54: goto L8C54;
    case 0x8C56: goto L8C56;
    case 0x8C57: goto L8C57;
    case 0x8C59: goto L8C59;
    case 0x8C5A: goto L8C5A;
    case 0x8C5C: goto L8C5C;
    case 0x8C5D: goto L8C5D;
    case 0x8C5F: goto L8C5F;
    case 0x8C60: goto L8C60;
    case 0x8C62: goto L8C62;
    case 0x8C63: goto L8C63;
    case 0x8C65: goto L8C65;
    case 0x8C67: goto L8C67;
    case 0x8C68: goto L8C68;
    case 0x8C6B: goto L8C6B;
    case 0x8C6C: goto L8C6C;
    case 0x8C6E: goto L8C6E;
    case 0x8C74: goto L8C74;
    case 0x8C77: goto L8C77;
    case 0x8C79: goto L8C79;
    case 0x8C7C: goto L8C7C;
    case 0x8C7E: goto L8C7E;
    case 0x8C80: goto L8C80;
    case 0x8C83: goto L8C83;
    case 0x8C86: goto L8C86;
    case 0x8C88: goto L8C88;
    case 0x8C8B: goto L8C8B;
    case 0x8C8E: goto L8C8E;
    case 0x8C90: goto L8C90;
    case 0x8C93: goto L8C93;
    case 0x8C95: goto L8C95;
    case 0x8C97: goto L8C97;
    case 0x8CA4: goto L8CA4;
    case 0x8CA5: goto L8CA5;
    case 0x8CA8: goto L8CA8;
    case 0x8CB7: goto L8CB7;
    case 0x8CBA: goto L8CBA;
    case 0x8CC3: goto L8CC3;
    case 0x8CC4: goto L8CC4;
    case 0x8CC7: goto L8CC7;
    case 0x8CC9: goto L8CC9;
    case 0x8CCB: goto L8CCB;
    case 0x8CCD: goto L8CCD;
    case 0x8CCF: goto L8CCF;
    case 0x8CD1: goto L8CD1;
    case 0x8CD3: goto L8CD3;
    case 0x8CD5: goto L8CD5;
    case 0x8CD7: goto L8CD7;
    case 0x8CD9: goto L8CD9;
    case 0x8CDA: goto L8CDA;
    case 0x8CDD: goto L8CDD;
    case 0x8CDE: goto L8CDE;
    case 0x8CE0: goto L8CE0;
    case 0x8CE1: goto L8CE1;
    case 0x8CE3: goto L8CE3;
    case 0x8CE5: goto L8CE5;
    case 0x8CE6: goto L8CE6;
    case 0x8CE8: goto L8CE8;
    case 0x8CEA: goto L8CEA;
    case 0x8CEB: goto L8CEB;
    case 0x8CED: goto L8CED;
    case 0x8CEE: goto L8CEE;
    case 0x8CF0: goto L8CF0;
    case 0x8CF1: goto L8CF1;
    case 0x8CF3: goto L8CF3;
    case 0x8CF4: goto L8CF4;
    case 0x8CF6: goto L8CF6;
    case 0x8CF8: goto L8CF8;
    case 0x8CFA: goto L8CFA;
    case 0x8CFC: goto L8CFC;
    case 0x8CFE: goto L8CFE;
    case 0x8D00: goto L8D00;
    case 0x8D01: goto L8D01;
    case 0x8D03: goto L8D03;
    case 0x8D04: goto L8D04;
    case 0x8D06: goto L8D06;
    case 0x8D08: goto L8D08;
    case 0x8D09: goto L8D09;
    case 0x8D25: goto L8D25;
    case 0x8D27: goto L8D27;
    case 0x8D29: goto L8D29;
    case 0x8D2B: goto L8D2B;
    case 0x8D2D: goto L8D2D;
    case 0x8D2E: goto L8D2E;
    case 0x8D2F: goto L8D2F;
    case 0x8D32: goto L8D32;
    case 0x8D35: goto L8D35;
    case 0x8D36: goto L8D36;
    case 0x8D64: goto L8D64;
    case 0x8D84: goto L8D84;
    case 0x8D86: goto L8D86;
    case 0x8D88: goto L8D88;
    case 0x8D89: goto L8D89;
    case 0x8D8A: goto L8D8A;
    case 0x8D8C: goto L8D8C;
    case 0x8D8E: goto L8D8E;
    case 0x8D90: goto L8D90;
    case 0x8D91: goto L8D91;
    case 0x8D93: goto L8D93;
    case 0x8D95: goto L8D95;
    case 0x8D96: goto L8D96;
    case 0x8D98: goto L8D98;
    case 0x8D99: goto L8D99;
    case 0x8D9A: goto L8D9A;
    case 0x8D9C: goto L8D9C;
    case 0x8D9E: goto L8D9E;
    case 0x8DA0: goto L8DA0;
    case 0x8DA1: goto L8DA1;
    case 0x8DA3: goto L8DA3;
    case 0x8DA5: goto L8DA5;
    case 0x8DA8: goto L8DA8;
    case 0x8DAA: goto L8DAA;
    case 0x8DAB: goto L8DAB;
    case 0x8DAD: goto L8DAD;
    case 0x8DAE: goto L8DAE;
    case 0x8DB1: goto L8DB1;
    case 0x8DB3: goto L8DB3;
    case 0x8DB5: goto L8DB5;
    case 0x8DB8: goto L8DB8;
    case 0x8DBA: goto L8DBA;
    case 0x8DBC: goto L8DBC;
    case 0x8DBD: goto L8DBD;
    case 0x8DBE: goto L8DBE;
    case 0x8DC0: goto L8DC0;
    case 0x8DC2: goto L8DC2;
    case 0x8DC4: goto L8DC4;
    case 0x8DC5: goto L8DC5;
    case 0x8DC6: goto L8DC6;
    case 0x8DC8: goto L8DC8;
    case 0x8DC9: goto L8DC9;
    case 0x8DCB: goto L8DCB;
    case 0x8DCD: goto L8DCD;
    case 0x8DCE: goto L8DCE;
    case 0x8DCF: goto L8DCF;
    case 0x8DD1: goto L8DD1;
    case 0x8DD2: goto L8DD2;
    case 0x8DD4: goto L8DD4;
    case 0x8DD6: goto L8DD6;
    case 0x8DD8: goto L8DD8;
    case 0x8DD9: goto L8DD9;
    case 0x8DDB: goto L8DDB;
    case 0x8DDC: goto L8DDC;
    case 0x8DDE: goto L8DDE;
    case 0x8DE0: goto L8DE0;
    case 0x8DE3: goto L8DE3;
    case 0x8DE5: goto L8DE5;
    case 0x8DE7: goto L8DE7;
    case 0x8DEA: goto L8DEA;
    case 0x8DED: goto L8DED;
    case 0x8DEF: goto L8DEF;
    case 0x8DF1: goto L8DF1;
    case 0x8DF4: goto L8DF4;
    case 0x8DF5: goto L8DF5;
    case 0x8DF7: goto L8DF7;
    case 0x8DF9: goto L8DF9;
    case 0x8DFA: goto L8DFA;
    case 0x8DFB: goto L8DFB;
    case 0x8DFE: goto L8DFE;
    case 0x8E00: goto L8E00;
    case 0x8E02: goto L8E02;
    case 0x8E05: goto L8E05;
    case 0x8E07: goto L8E07;
    case 0x8E09: goto L8E09;
    case 0x8E0A: goto L8E0A;
    case 0x8E0B: goto L8E0B;
    case 0x8E0D: goto L8E0D;
    case 0x8E0F: goto L8E0F;
    case 0x8E11: goto L8E11;
    case 0x8E12: goto L8E12;
    case 0x8E13: goto L8E13;
    case 0x8E15: goto L8E15;
    case 0x8E16: goto L8E16;
    case 0x8E18: goto L8E18;
    case 0x8E1A: goto L8E1A;
    case 0x8E1B: goto L8E1B;
    case 0x8E1C: goto L8E1C;
    case 0x8E1E: goto L8E1E;
    case 0x8E1F: goto L8E1F;
    case 0x8E21: goto L8E21;
    case 0x8E23: goto L8E23;
    case 0x8E24: goto L8E24;
    case 0x8E25: goto L8E25;
    case 0x8E27: goto L8E27;
    case 0x8E2A: goto L8E2A;
    case 0x8E2D: goto L8E2D;
    case 0x8E30: goto L8E30;
    case 0x8E32: goto L8E32;
    case 0x8E34: goto L8E34;
    case 0x8E37: goto L8E37;
    case 0x8E38: goto L8E38;
    case 0x8E3A: goto L8E3A;
    case 0x8E3C: goto L8E3C;
    case 0x8E3E: goto L8E3E;
    case 0x8E40: goto L8E40;
    case 0x8E41: goto L8E41;
    case 0x8E44: goto L8E44;
    case 0x8E46: goto L8E46;
    case 0x8E48: goto L8E48;
    case 0x8E4B: goto L8E4B;
    case 0x8E4D: goto L8E4D;
    case 0x8E4F: goto L8E4F;
    case 0x8E50: goto L8E50;
    case 0x8E51: goto L8E51;
    case 0x8E53: goto L8E53;
    case 0x8E55: goto L8E55;
    case 0x8E57: goto L8E57;
    case 0x8E58: goto L8E58;
    case 0x8E59: goto L8E59;
    case 0x8E5B: goto L8E5B;
    case 0x8E5C: goto L8E5C;
    case 0x8E5E: goto L8E5E;
    case 0x8E60: goto L8E60;
    case 0x8E61: goto L8E61;
    case 0x8E62: goto L8E62;
    case 0x8E64: goto L8E64;
    case 0x8E65: goto L8E65;
    case 0x8E67: goto L8E67;
    case 0x8E69: goto L8E69;
    case 0x8E6B: goto L8E6B;
    case 0x8E6C: goto L8E6C;
    case 0x8E6E: goto L8E6E;
    case 0x8E6F: goto L8E6F;
    case 0x8E71: goto L8E71;
    case 0x8E74: goto L8E74;
    case 0x8E76: goto L8E76;
    case 0x8E78: goto L8E78;
    case 0x8E7B: goto L8E7B;
    case 0x8E7E: goto L8E7E;
    case 0x8E81: goto L8E81;
    case 0x8E82: goto L8E82;
    case 0x8E84: goto L8E84;
    case 0x8E86: goto L8E86;
    case 0x8E87: goto L8E87;
    case 0x8E89: goto L8E89;
    case 0x8E8B: goto L8E8B;
    case 0x8E8C: goto L8E8C;
    case 0x8E8F: goto L8E8F;
    case 0x8E92: goto L8E92;
    case 0x8E93: goto L8E93;
    case 0x8EAE: goto L8EAE;
    case 0x8ED4: goto L8ED4;
    case 0x8ED7: goto L8ED7;
    case 0x8ED9: goto L8ED9;
    case 0x8EDC: goto L8EDC;
    case 0x8EDF: goto L8EDF;
    case 0x8EE1: goto L8EE1;
    case 0x8EE3: goto L8EE3;
    case 0x8EE5: goto L8EE5;
    case 0x8EE7: goto L8EE7;
    case 0x8EE9: goto L8EE9;
    case 0x8EEA: goto L8EEA;
    case 0x8EED: goto L8EED;
    case 0x8EF0: goto L8EF0;
    case 0x8EF2: goto L8EF2;
    case 0x8EF4: goto L8EF4;
    case 0x8EF6: goto L8EF6;
    case 0x8EF8: goto L8EF8;
    case 0x8EFB: goto L8EFB;
    case 0x8EFE: goto L8EFE;
    case 0x8F00: goto L8F00;
    case 0x8F03: goto L8F03;
    case 0x8F05: goto L8F05;
    case 0x8F07: goto L8F07;
    case 0x8F08: goto L8F08;
    case 0x8F0B: goto L8F0B;
    case 0x8F0E: goto L8F0E;
    case 0x8F10: goto L8F10;
    case 0x8F12: goto L8F12;
    case 0x8F15: goto L8F15;
    case 0x8F17: goto L8F17;
    case 0x8F1A: goto L8F1A;
    case 0x8F1C: goto L8F1C;
    case 0x8F1F: goto L8F1F;
    case 0x8F21: goto L8F21;
    case 0x8F24: goto L8F24;
    case 0x8F26: goto L8F26;
    case 0x8F29: goto L8F29;
    case 0x8F2C: goto L8F2C;
    case 0x8F2E: goto L8F2E;
    case 0x8F31: goto L8F31;
    case 0x8F33: goto L8F33;
    case 0x8F35: goto L8F35;
    case 0x8F37: goto L8F37;
    case 0x8F3A: goto L8F3A;
    case 0x8F3C: goto L8F3C;
    case 0x8F3D: goto L8F3D;
    case 0x8F40: goto L8F40;
    case 0x8F42: goto L8F42;
    case 0x8F45: goto L8F45;
    case 0x8F47: goto L8F47;
    case 0x8F49: goto L8F49;
    case 0x8F4B: goto L8F4B;
    case 0x8F4E: goto L8F4E;
    case 0x8F50: goto L8F50;
    case 0x8F52: goto L8F52;
    case 0x8F55: goto L8F55;
    case 0x8F58: goto L8F58;
    case 0x8F5B: goto L8F5B;
    case 0x8F5E: goto L8F5E;
    case 0x8F98: goto L8F98;
    case 0x8F9B: goto L8F9B;
    case 0x8F9C: goto L8F9C;
    case 0x8F9E: goto L8F9E;
    case 0x8FA1: goto L8FA1;
    case 0x8FA2: goto L8FA2;
    case 0x8FA5: goto L8FA5;
    case 0x8FA8: goto L8FA8;
    case 0x8FAB: goto L8FAB;
    case 0x8FAD: goto L8FAD;
    case 0x8FB0: goto L8FB0;
    case 0x8FB3: goto L8FB3;
    case 0x8FB5: goto L8FB5;
    case 0x8FB8: goto L8FB8;
    case 0x8FBB: goto L8FBB;
    case 0x8FBD: goto L8FBD;
    case 0x8FC0: goto L8FC0;
    case 0x8FC3: goto L8FC3;
    case 0x8FC4: goto L8FC4;
    case 0x8FC7: goto L8FC7;
    case 0x8FC9: goto L8FC9;
    case 0x8FCB: goto L8FCB;
    case 0x8FCD: goto L8FCD;
    case 0x8FCF: goto L8FCF;
    case 0x8FD1: goto L8FD1;
    case 0x8FD3: goto L8FD3;
    case 0x8FD5: goto L8FD5;
    case 0x8FD8: goto L8FD8;
    case 0x8FDB: goto L8FDB;
    case 0x8FDE: goto L8FDE;
    case 0x8FE0: goto L8FE0;
    case 0x8FE3: goto L8FE3;
    case 0x8FE6: goto L8FE6;
    case 0x8FE8: goto L8FE8;
    case 0x8FEA: goto L8FEA;
    case 0x8FED: goto L8FED;
    case 0x8FEF: goto L8FEF;
    case 0x8FF0: goto L8FF0;
    case 0x8FF3: goto L8FF3;
    case 0x8FF4: goto L8FF4;
    case 0x8FF7: goto L8FF7;
    case 0x8FF8: goto L8FF8;
    case 0x8FF9: goto L8FF9;
    case 0x8FFC: goto L8FFC;
    case 0x8FFF: goto L8FFF;
    case 0x9002: goto L9002;
    case 0x9005: goto L9005;
    case 0x9007: goto L9007;
    case 0x9009: goto L9009;
    case 0x900C: goto L900C;
    case 0x900E: goto L900E;
    case 0x9010: goto L9010;
    case 0x9013: goto L9013;
    case 0x9016: goto L9016;
    case 0x9018: goto L9018;
    case 0x901B: goto L901B;
    case 0x901E: goto L901E;
    case 0x9020: goto L9020;
    case 0x9023: goto L9023;
    case 0x9026: goto L9026;
    case 0x9029: goto L9029;
    case 0x902A: goto L902A;
    case 0x902D: goto L902D;
    case 0x902E: goto L902E;
    case 0x902F: goto L902F;
    case 0x9032: goto L9032;
    case 0x9035: goto L9035;
    case 0x9038: goto L9038;
    case 0x903A: goto L903A;
    case 0x903D: goto L903D;
    case 0x9040: goto L9040;
    case 0x9042: goto L9042;
    case 0x9044: goto L9044;
    case 0x9045: goto L9045;
    case 0x9048: goto L9048;
    case 0x9066: goto L9066;
    case 0x9068: goto L9068;
    case 0x906A: goto L906A;
    case 0x906C: goto L906C;
    case 0x906E: goto L906E;
    case 0x906F: goto L906F;
    case 0x9071: goto L9071;
    case 0x9072: goto L9072;
    case 0x9074: goto L9074;
    case 0x9076: goto L9076;
    case 0x9077: goto L9077;
    case 0x9079: goto L9079;
    case 0x907B: goto L907B;
    case 0x907D: goto L907D;
    case 0x907E: goto L907E;
    case 0x9080: goto L9080;
    case 0x9082: goto L9082;
    case 0x9083: goto L9083;
    case 0x9084: goto L9084;
    case 0x9085: goto L9085;
    case 0x9087: goto L9087;
    case 0x9088: goto L9088;
    case 0x908B: goto L908B;
    case 0x908D: goto L908D;
    case 0x9090: goto L9090;
    case 0x9092: goto L9092;
    case 0x9095: goto L9095;
    case 0x9097: goto L9097;
    case 0x909A: goto L909A;
    case 0x909C: goto L909C;
    case 0x909F: goto L909F;
    case 0x90A1: goto L90A1;
    case 0x90A3: goto L90A3;
    case 0x90A4: goto L90A4;
    case 0x90A6: goto L90A6;
    case 0x90A8: goto L90A8;
    case 0x90AA: goto L90AA;
    case 0x90AC: goto L90AC;
    case 0x90AE: goto L90AE;
    case 0x90B0: goto L90B0;
    case 0x90B1: goto L90B1;
    case 0x90B3: goto L90B3;
    case 0x90B5: goto L90B5;
    case 0x90B8: goto L90B8;
    case 0x90BA: goto L90BA;
    case 0x90BD: goto L90BD;
    case 0x90C0: goto L90C0;
    case 0x90C3: goto L90C3;
    case 0x90C6: goto L90C6;
    case 0x90C7: goto L90C7;
    case 0x90C8: goto L90C8;
    case 0x90CA: goto L90CA;
    case 0x90CC: goto L90CC;
    case 0x90CE: goto L90CE;
    case 0x90D0: goto L90D0;
    case 0x90D2: goto L90D2;
    case 0x90D5: goto L90D5;
    case 0x90D6: goto L90D6;
    case 0x90D8: goto L90D8;
    case 0x90DB: goto L90DB;
    case 0x90DC: goto L90DC;
    case 0x90DE: goto L90DE;
    case 0x90DF: goto L90DF;
    case 0x90E1: goto L90E1;
    case 0x90E2: goto L90E2;
    case 0x90E3: goto L90E3;
    case 0x90E5: goto L90E5;
    case 0x90E7: goto L90E7;
    case 0x90EA: goto L90EA;
    case 0x90EB: goto L90EB;
    case 0x90EC: goto L90EC;
    case 0x90ED: goto L90ED;
    case 0x90EF: goto L90EF;
    case 0x90F1: goto L90F1;
    case 0x90F2: goto L90F2;
    case 0x90F4: goto L90F4;
    case 0x90F6: goto L90F6;
    case 0x90F8: goto L90F8;
    case 0x90FB: goto L90FB;
    case 0x90FC: goto L90FC;
    case 0x90FD: goto L90FD;
    case 0x90FE: goto L90FE;
    case 0x9100: goto L9100;
    case 0x9102: goto L9102;
    case 0x9105: goto L9105;
    case 0x9108: goto L9108;
    case 0x910B: goto L910B;
    case 0x910E: goto L910E;
    case 0x910F: goto L910F;
    case 0x9110: goto L9110;
    case 0x9112: goto L9112;
    case 0x9113: goto L9113;
    case 0x9115: goto L9115;
    case 0x9116: goto L9116;
    case 0x9117: goto L9117;
    case 0x9119: goto L9119;
    case 0x911C: goto L911C;
    case 0x911D: goto L911D;
    case 0x911F: goto L911F;
    case 0x9120: goto L9120;
    case 0x9123: goto L9123;
    case 0x9125: goto L9125;
    case 0x9128: goto L9128;
    case 0x9129: goto L9129;
    case 0x912B: goto L912B;
    case 0x912C: goto L912C;
    case 0x912D: goto L912D;
    case 0x912E: goto L912E;
    case 0x9130: goto L9130;
    case 0x9131: goto L9131;
    case 0x9132: goto L9132;
    case 0x9134: goto L9134;
    case 0x9137: goto L9137;
    case 0x9138: goto L9138;
    case 0x913A: goto L913A;
    case 0x913B: goto L913B;
    case 0x913E: goto L913E;
    case 0x9140: goto L9140;
    case 0x9143: goto L9143;
    case 0x9144: goto L9144;
    case 0x9146: goto L9146;
    case 0x9147: goto L9147;
    case 0x9148: goto L9148;
    case 0x9151: goto L9151;
    case 0x9154: goto L9154;
    case 0x9157: goto L9157;
    case 0x9159: goto L9159;
    case 0x915C: goto L915C;
    case 0x915E: goto L915E;
    case 0x9160: goto L9160;
    case 0x9162: goto L9162;
    case 0x9164: goto L9164;
    case 0x9166: goto L9166;
    case 0x9168: goto L9168;
    case 0x916A: goto L916A;
    case 0x916D: goto L916D;
    case 0x9170: goto L9170;
    case 0x9171: goto L9171;
    case 0x9174: goto L9174;
    case 0x9176: goto L9176;
    case 0x9179: goto L9179;
    case 0x917A: goto L917A;
    case 0x917D: goto L917D;
    case 0x917E: goto L917E;
    case 0x9181: goto L9181;
    case 0x9184: goto L9184;
    case 0x9187: goto L9187;
    case 0x9189: goto L9189;
    case 0x918A: goto L918A;
    case 0x918D: goto L918D;
    case 0x918F: goto L918F;
    case 0x9191: goto L9191;
    case 0x9194: goto L9194;
    case 0x9196: goto L9196;
    case 0x9198: goto L9198;
    case 0x919B: goto L919B;
    case 0x919C: goto L919C;
    case 0x919F: goto L919F;
    case 0x91A2: goto L91A2;
    case 0x91A5: goto L91A5;
    case 0x91A8: goto L91A8;
    case 0x91AB: goto L91AB;
    case 0x91AC: goto L91AC;
    case 0x91AF: goto L91AF;
    case 0x91B2: goto L91B2;
    case 0x91B4: goto L91B4;
    case 0x91B7: goto L91B7;
    case 0x91BA: goto L91BA;
    case 0x91BC: goto L91BC;
    case 0x91BE: goto L91BE;
    case 0x91C0: goto L91C0;
    case 0x91C2: goto L91C2;
    case 0x91C5: goto L91C5;
    case 0x91C7: goto L91C7;
    case 0x91CA: goto L91CA;
    case 0x91CD: goto L91CD;
    case 0x91CF: goto L91CF;
    case 0x91D1: goto L91D1;
    case 0x91D4: goto L91D4;
    case 0x91D6: goto L91D6;
    case 0x91D8: goto L91D8;
    case 0x91DB: goto L91DB;
    case 0x91DD: goto L91DD;
    case 0x91DF: goto L91DF;
    case 0x91E2: goto L91E2;
    case 0x91E4: goto L91E4;
    case 0x91E7: goto L91E7;
    case 0x91E9: goto L91E9;
    case 0x91EC: goto L91EC;
    case 0x91EE: goto L91EE;
    case 0x91F1: goto L91F1;
    case 0x91F2: goto L91F2;
    case 0x91F5: goto L91F5;
    case 0x91F7: goto L91F7;
    case 0x91F9: goto L91F9;
    case 0x91FB: goto L91FB;
    case 0x91FE: goto L91FE;
    case 0x9201: goto L9201;
    case 0x9203: goto L9203;
    case 0x9205: goto L9205;
    case 0x9207: goto L9207;
    case 0x920A: goto L920A;
    case 0x920D: goto L920D;
    case 0x920F: goto L920F;
    case 0x9211: goto L9211;
    case 0x9213: goto L9213;
    case 0x9216: goto L9216;
    case 0x9217: goto L9217;
    case 0x921A: goto L921A;
    case 0x921D: goto L921D;
    case 0x921F: goto L921F;
    case 0x9221: goto L9221;
    case 0x9224: goto L9224;
    case 0x9226: goto L9226;
    case 0x9229: goto L9229;
    case 0x922B: goto L922B;
    case 0x922E: goto L922E;
    case 0x9230: goto L9230;
    case 0x9233: goto L9233;
    case 0x9236: goto L9236;
    case 0x9237: goto L9237;
    case 0x9239: goto L9239;
    case 0x923B: goto L923B;
    case 0x923D: goto L923D;
    case 0x923F: goto L923F;
    case 0x9241: goto L9241;
    case 0x9243: goto L9243;
    case 0x9245: goto L9245;
    case 0x9247: goto L9247;
    case 0x9249: goto L9249;
    case 0x924C: goto L924C;
    case 0x924E: goto L924E;
    case 0x924F: goto L924F;
    case 0x9250: goto L9250;
    case 0x9251: goto L9251;
    case 0x9252: goto L9252;
    case 0x9254: goto L9254;
    case 0x9256: goto L9256;
    case 0x9257: goto L9257;
    case 0x9258: goto L9258;
    case 0x9259: goto L9259;
    case 0x925A: goto L925A;
    case 0x925B: goto L925B;
    case 0x925C: goto L925C;
    case 0x925E: goto L925E;
    case 0x9260: goto L9260;
    case 0x9262: goto L9262;
    case 0x9265: goto L9265;
    case 0x9266: goto L9266;
    case 0x9267: goto L9267;
    case 0x9268: goto L9268;
    case 0x926A: goto L926A;
    case 0x926D: goto L926D;
    case 0x926E: goto L926E;
    case 0x926F: goto L926F;
    case 0x9270: goto L9270;
    case 0x9271: goto L9271;
    case 0x9272: goto L9272;
    case 0x9273: goto L9273;
    case 0x9274: goto L9274;
    case 0x9277: goto L9277;
    case 0x927E: goto L927E;
    case 0x9280: goto L9280;
    case 0x9281: goto L9281;
    case 0x9282: goto L9282;
    case 0x9285: goto L9285;
    case 0x9287: goto L9287;
    case 0x928A: goto L928A;
    case 0x928C: goto L928C;
    case 0x928D: goto L928D;
    case 0x928F: goto L928F;
    case 0x9292: goto L9292;
    case 0x9293: goto L9293;
    case 0x9295: goto L9295;
    case 0x9297: goto L9297;
    case 0x9299: goto L9299;
    case 0x929B: goto L929B;
    case 0x929D: goto L929D;
    case 0x929F: goto L929F;
    case 0x92A1: goto L92A1;
    case 0x92A3: goto L92A3;
    case 0x92A5: goto L92A5;
    case 0x92A6: goto L92A6;
    case 0x92A8: goto L92A8;
    case 0x92AA: goto L92AA;
    case 0x92AC: goto L92AC;
    case 0x92AE: goto L92AE;
    case 0x92B0: goto L92B0;
    case 0x92B2: goto L92B2;
    case 0x92B3: goto L92B3;
    case 0x92B5: goto L92B5;
    case 0x92B6: goto L92B6;
    case 0x92B8: goto L92B8;
    case 0x92BA: goto L92BA;
    case 0x92BB: goto L92BB;
    case 0x92BD: goto L92BD;
    case 0x92BE: goto L92BE;
    case 0x92BF: goto L92BF;
    case 0x92C1: goto L92C1;
    case 0x92C3: goto L92C3;
    case 0x92C4: goto L92C4;
    case 0x92C6: goto L92C6;
    case 0x92C8: goto L92C8;
    case 0x92CA: goto L92CA;
    case 0x92CC: goto L92CC;
    case 0x92CE: goto L92CE;
    case 0x92CF: goto L92CF;
    case 0x92D1: goto L92D1;
    case 0x92D3: goto L92D3;
    case 0x92D5: goto L92D5;
    case 0x92D7: goto L92D7;
    case 0x933F: goto L933F;
    case 0x9341: goto L9341;
    case 0x9344: goto L9344;
    case 0x9346: goto L9346;
    case 0x9349: goto L9349;
    case 0x934B: goto L934B;
    case 0x934C: goto L934C;
    case 0x934E: goto L934E;
    case 0x9350: goto L9350;
    case 0x9351: goto L9351;
    case 0x9353: goto L9353;
    case 0x9354: goto L9354;
    case 0x9357: goto L9357;
    case 0x9359: goto L9359;
    case 0x935C: goto L935C;
    case 0x935E: goto L935E;
    case 0x937D: goto L937D;
    case 0x9380: goto L9380;
    case 0x9383: goto L9383;
    case 0x9386: goto L9386;
    case 0x9389: goto L9389;
    case 0x938C: goto L938C;
    case 0x938F: goto L938F;
    case 0x9392: goto L9392;
    case 0x9393: goto L9393;
    case 0x9396: goto L9396;
    case 0x9399: goto L9399;
    case 0x939A: goto L939A;
    case 0x939D: goto L939D;
    case 0x93A0: goto L93A0;
    case 0x93A1: goto L93A1;
    case 0x93A2: goto L93A2;
    case 0x93A5: goto L93A5;
    case 0x93A8: goto L93A8;
    case 0x93A9: goto L93A9;
    case 0x93AC: goto L93AC;
    case 0x93AF: goto L93AF;
    case 0x93B0: goto L93B0;
    case 0x93B3: goto L93B3;
    case 0x93B4: goto L93B4;
    case 0x93B7: goto L93B7;
    case 0x93BA: goto L93BA;
    case 0x93BD: goto L93BD;
    case 0x93C0: goto L93C0;
    case 0x93C3: goto L93C3;
    case 0x93C6: goto L93C6;
    case 0x93C9: goto L93C9;
    case 0x93CC: goto L93CC;
    case 0x93CF: goto L93CF;
    case 0x93F8: goto L93F8;
    case 0x93F9: goto L93F9;
    case 0x93FC: goto L93FC;
    case 0x93FE: goto L93FE;
    case 0x9401: goto L9401;
    case 0x9404: goto L9404;
    case 0x9406: goto L9406;
    case 0x9409: goto L9409;
    case 0x940C: goto L940C;
    case 0x940D: goto L940D;
    case 0x940F: goto L940F;
    case 0x9411: goto L9411;
    case 0x9412: goto L9412;
    case 0x9413: goto L9413;
    case 0x9415: goto L9415;
    case 0x9418: goto L9418;
    case 0x941A: goto L941A;
    case 0x941D: goto L941D;
    case 0x941F: goto L941F;
    case 0x9422: goto L9422;
    case 0x9424: goto L9424;
    case 0x9426: goto L9426;
    case 0x9428: goto L9428;
    case 0x9429: goto L9429;
    case 0x942B: goto L942B;
    case 0x942D: goto L942D;
    case 0x942F: goto L942F;
    case 0x9431: goto L9431;
    case 0x9433: goto L9433;
    case 0x9434: goto L9434;
    case 0x9437: goto L9437;
    case 0x943A: goto L943A;
    case 0x943D: goto L943D;
    case 0x943F: goto L943F;
    case 0x9442: goto L9442;
    case 0x9444: goto L9444;
    case 0x9447: goto L9447;
    case 0x9449: goto L9449;
    case 0x944B: goto L944B;
    case 0x944E: goto L944E;
    case 0x944F: goto L944F;
    case 0x9452: goto L9452;
    case 0x9455: goto L9455;
    case 0x9458: goto L9458;
    case 0x945A: goto L945A;
    case 0x945D: goto L945D;
    case 0x9460: goto L9460;
    case 0x9461: goto L9461;
    case 0x9463: goto L9463;
    case 0x9465: goto L9465;
    case 0x9466: goto L9466;
    case 0x9469: goto L9469;
    case 0x946C: goto L946C;
    case 0x946E: goto L946E;
    case 0x9471: goto L9471;
    case 0x9474: goto L9474;
    case 0x9477: goto L9477;
    case 0x9479: goto L9479;
    case 0x947C: goto L947C;
    case 0x947F: goto L947F;
    case 0x9481: goto L9481;
    case 0x9484: goto L9484;
    case 0x9486: goto L9486;
    case 0x9488: goto L9488;
    case 0x948A: goto L948A;
    case 0x948B: goto L948B;
    case 0x948D: goto L948D;
    case 0x948F: goto L948F;
    case 0x9491: goto L9491;
    case 0x9493: goto L9493;
    case 0x9495: goto L9495;
    case 0x9496: goto L9496;
    case 0x9499: goto L9499;
    case 0x949C: goto L949C;
    case 0x949F: goto L949F;
    case 0x94A1: goto L94A1;
    case 0x94A3: goto L94A3;
    case 0x94A5: goto L94A5;
    case 0x94A8: goto L94A8;
    case 0x94AA: goto L94AA;
    case 0x94AC: goto L94AC;
    case 0x94AD: goto L94AD;
    case 0x94B0: goto L94B0;
    case 0x94B3: goto L94B3;
    case 0x94B6: goto L94B6;
    case 0x94B8: goto L94B8;
    case 0x94BA: goto L94BA;
    case 0x94BD: goto L94BD;
    case 0x94BF: goto L94BF;
    case 0x94C0: goto L94C0;
    case 0x94C2: goto L94C2;
    case 0x94C4: goto L94C4;
    case 0x94C7: goto L94C7;
    case 0x94C9: goto L94C9;
    case 0x94CC: goto L94CC;
    case 0x94CE: goto L94CE;
    case 0x94D1: goto L94D1;
    case 0x94D2: goto L94D2;
    case 0x94D5: goto L94D5;
    case 0x94D8: goto L94D8;
    case 0x94DB: goto L94DB;
    case 0x94DC: goto L94DC;
    case 0x94DF: goto L94DF;
    case 0x94E2: goto L94E2;
    case 0x94E5: goto L94E5;
    case 0x94E6: goto L94E6;
    case 0x94E9: goto L94E9;
    case 0x94EB: goto L94EB;
    case 0x94ED: goto L94ED;
    case 0x94EE: goto L94EE;
    case 0x94F1: goto L94F1;
    case 0x94F3: goto L94F3;
    case 0x94F6: goto L94F6;
    case 0x94F7: goto L94F7;
    case 0x94FA: goto L94FA;
    case 0x94FC: goto L94FC;
    case 0x94FE: goto L94FE;
    case 0x94FF: goto L94FF;
    case 0x9502: goto L9502;
    case 0x9504: goto L9504;
    case 0x9505: goto L9505;
    case 0x9507: goto L9507;
    case 0x9508: goto L9508;
    case 0x9509: goto L9509;
    case 0x950C: goto L950C;
    case 0x950E: goto L950E;
    case 0x9511: goto L9511;
    case 0x9513: goto L9513;
    case 0x9514: goto L9514;
    case 0x9515: goto L9515;
    case 0x9516: goto L9516;
    case 0x9519: goto L9519;
    case 0x951B: goto L951B;
    case 0x951E: goto L951E;
    case 0x9520: goto L9520;
    case 0x9522: goto L9522;
    case 0x9543: goto L9543;
    case 0x9546: goto L9546;
    case 0x9549: goto L9549;
    case 0x954C: goto L954C;
    case 0x954E: goto L954E;
    case 0x9551: goto L9551;
    case 0x9554: goto L9554;
    case 0x9557: goto L9557;
    case 0x955A: goto L955A;
    case 0x9568: goto L9568;
    case 0x956B: goto L956B;
    case 0x956E: goto L956E;
    case 0x9571: goto L9571;
    case 0x9574: goto L9574;
    case 0x9577: goto L9577;
    case 0x957A: goto L957A;
    case 0x957D: goto L957D;
    case 0x9580: goto L9580;
    case 0x9583: goto L9583;
    case 0x9586: goto L9586;
    case 0x967F: goto L967F;
    case 0x9681: goto L9681;
    case 0x9682: goto L9682;
    case 0x9685: goto L9685;
    case 0x9687: goto L9687;
    case 0x9689: goto L9689;
    case 0x968C: goto L968C;
    case 0x968E: goto L968E;
    case 0x968F: goto L968F;
    case 0x9691: goto L9691;
    case 0x9692: goto L9692;
    case 0x9693: goto L9693;
    case 0x9694: goto L9694;
    case 0x9696: goto L9696;
    case 0x9698: goto L9698;
    case 0x969A: goto L969A;
    case 0x969C: goto L969C;
    case 0x969E: goto L969E;
    case 0x96A0: goto L96A0;
    case 0x96A1: goto L96A1;
    case 0x96A4: goto L96A4;
    case 0x96A6: goto L96A6;
    case 0x96A8: goto L96A8;
    case 0x96AB: goto L96AB;
    case 0x96AD: goto L96AD;
    case 0x96AF: goto L96AF;
    case 0x96B1: goto L96B1;
    case 0x96B2: goto L96B2;
    case 0x96B4: goto L96B4;
    case 0x96B5: goto L96B5;
    case 0x96B7: goto L96B7;
    case 0x96B8: goto L96B8;
    case 0x96BA: goto L96BA;
    case 0x96BC: goto L96BC;
    case 0x96BD: goto L96BD;
    case 0x96BF: goto L96BF;
    case 0x96C1: goto L96C1;
    case 0x96C3: goto L96C3;
    case 0x96C5: goto L96C5;
    case 0x96C7: goto L96C7;
    case 0x96C9: goto L96C9;
    case 0x96CB: goto L96CB;
    case 0x96CE: goto L96CE;
    case 0x96D0: goto L96D0;
    case 0x96D3: goto L96D3;
    case 0x96D5: goto L96D5;
    case 0x96D8: goto L96D8;
    case 0x96DB: goto L96DB;
    case 0x96DE: goto L96DE;
    case 0x96E0: goto L96E0;
    case 0x96E3: goto L96E3;
    case 0x96E5: goto L96E5;
    case 0x96E7: goto L96E7;
    case 0x96E8: goto L96E8;
    case 0x96EB: goto L96EB;
    case 0x96ED: goto L96ED;
    case 0x96EF: goto L96EF;
    case 0x96F0: goto L96F0;
    case 0x96F2: goto L96F2;
    case 0x96F4: goto L96F4;
    case 0x96F7: goto L96F7;
    case 0x96F9: goto L96F9;
    case 0x96FB: goto L96FB;
    case 0x96FD: goto L96FD;
    case 0x96FF: goto L96FF;
    case 0x9700: goto L9700;
    case 0x9702: goto L9702;
    case 0x9703: goto L9703;
    case 0x9705: goto L9705;
    case 0x9707: goto L9707;
    case 0x9708: goto L9708;
    case 0x970A: goto L970A;
    case 0x970B: goto L970B;
    case 0x970C: goto L970C;
    case 0x970F: goto L970F;
    case 0x9711: goto L9711;
    case 0x9714: goto L9714;
    case 0x9716: goto L9716;
    case 0x9717: goto L9717;
    default: return -1;
    }
L8000:
    cyc += 4;
    goto L8018;
L8006:
    cyc += 4;
    goto L967F;
L8018:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L801A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L801B:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L801C:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x801F)); return cyc;
L802D:
    cyc += 7; hu_push_return(c, 0x802F); c->pc = 0x4006; return cyc;
L8030:
    cyc += 7; hu_push_return(c, 0x8032); c->pc = 0x88B1; return cyc;
L8033:
    cyc += 7; hu_push_return(c, 0x8035); c->pc = 0x8882; return cyc;
L8036:
    cyc += 7; hu_push_return(c, 0x8038); c->pc = 0x88EC; return cyc;
L8039:
    cyc += 7; hu_push_return(c, 0x803B); c->pc = 0x80A0; return cyc;
L803C:
    cyc += 7; hu_push_return(c, 0x803E); c->pc = 0xA003; return cyc;
L803F:
    cyc += 7; hu_push_return(c, 0x8041); c->pc = 0x8B53; return cyc;
L8042:
    cyc += 7; hu_push_return(c, 0x8044); c->pc = 0x8F98; return cyc;
L8045:
    cyc += 7; hu_push_return(c, 0x8047); c->pc = 0x8A5F; return cyc;
L8048:
    cyc += 4; { const uint16_t ea_ = 0x203B; hu_wr(c, ea_, 0); }
L804A:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, 0); }
L804C:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L804E:
    cyc += 4; c->y = hu_rd(c, 0x2082); hu_set_nz(c, c->y);
L8050:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9B90)); hu_set_nz(c, c->a);
L8053:
    cyc += 4; { const uint16_t ea_ = 0x2086; hu_wr(c, ea_, c->a); }
L8055:
    cyc += 7; hu_push_return(c, 0x8057); c->pc = 0x80CB; return cyc;
L8058:
    cyc += 6;
    if (!(hu_rd(c, 0x208E) & 0x01)) {
        cyc += 2;
    goto L8087;
    }
L805B:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L805D:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8079;
    }
L805F:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L8061:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8077;
    }
L8063:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L8065:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L806E;
    }
L8067:
    cyc += 4;
    c->pc = 0x407B; return cyc;
L806A:
    cyc += 8; hu_push_return(c, 0x806B); c->pc = 0x806E; return cyc;
L806E:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_smb(c, ea_, 3); }
L8070:
    cyc += 7; hu_push_return(c, 0x8072); c->pc = 0x4087; return cyc;
L8077:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_smb(c, ea_, 3); }
L8079:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L807B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L809F;
    }
L807D:
    cyc += 7; hu_push_return(c, 0x807F); c->pc = 0x4087; return cyc;
L8087:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L8089:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L808B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x806A; return cyc; }
    goto L806A;
    }
L808D:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L808F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8093;
    }
L8091:
    cyc += 8; hu_push_return(c, 0x8092); c->pc = 0x8077; return cyc;
L8093:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L8095:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L8097:
    cyc += 7; { const uint16_t ea_ = 0x3510; hu_rmw_inc(c, ea_, -1); }
L809A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L809C:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, c->a); }
L809F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80A0:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L80A2:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L80A3:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L80A5:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x80A7; return cyc;
L80A7:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L80A8:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x80AA; return cyc;
L80AA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80AB:
    cyc += 7; hu_push_return(c, 0x80AD); c->pc = 0x80A0; return cyc;
L80AE:
    cyc += 4;
    c->pc = 0xA000; return cyc;
L80B1:
    cyc += 7; hu_push_return(c, 0x80B3); c->pc = 0x80A0; return cyc;
L80B4:
    cyc += 4;
    c->pc = 0xA009; return cyc;
L80B7:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L80B9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L80BA:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L80BC:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x80BE; return cyc;
L80BE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80BF:
    cyc += 7; hu_push_return(c, 0x80C1); c->pc = 0x80B7; return cyc;
L80C2:
    cyc += 4;
    c->pc = 0xA08D; return cyc;
L80C5:
    cyc += 7; hu_push_return(c, 0x80C7); c->pc = 0x80B7; return cyc;
L80C8:
    cyc += 4;
    c->pc = 0xA067; return cyc;
L80CB:
    cyc += 4; c->a = hu_rd(c, 0x2035); hu_set_nz(c, c->a);
L80CD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L80E7;
    }
L80CF:
    cyc += 4; { const uint16_t ea_ = 0x2020; hu_wr(c, ea_, 0); }
L80D1:
    cyc += 4; { const uint16_t ea_ = 0x2021; hu_wr(c, ea_, 0); }
L80D3:
    cyc += 4; { const uint16_t ea_ = 0x2022; hu_wr(c, ea_, 0); }
L80D5:
    cyc += 4; { const uint16_t ea_ = 0x2023; hu_wr(c, ea_, 0); }
L80D7:
    cyc += 4; { const uint16_t ea_ = 0x208B; hu_wr(c, ea_, 0); }
L80D9:
    cyc += 4; { const uint16_t ea_ = 0x2032; hu_wr(c, ea_, 0); }
L80DB:
    cyc += 4; { const uint16_t ea_ = 0x207C; hu_wr(c, ea_, 0); }
L80DD:
    cyc += 4; { const uint16_t ea_ = 0x207D; hu_wr(c, ea_, 0); }
L80DF:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L80E1:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L80E3:
    cyc += 2; c->a = 0xC2; hu_set_nz(c, c->a);
L80E5:
    cyc += 4; { const uint16_t ea_ = 0x207F; hu_wr(c, ea_, c->a); }
L80E7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80E8:
    cyc += 4; c->a = hu_rd(c, 0x2035); hu_set_nz(c, c->a);
L80EA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x80E7; return cyc; }
    goto L80E7;
    }
L80EC:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L80EE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L80EF:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L80F1:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x80F3; return cyc;
L80F3:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L80F4:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x80F6; return cyc;
L80F6:
    cyc += 4;
    goto L8147;
L813C:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, 1); }
L813E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8147:
    cyc += 4; c->a = hu_rd(c, 0x207D); hu_set_nz(c, c->a);
L8149:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8151;
    }
L814B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x7E)); hu_set_nz(c, c->a);
L814D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x813C; return cyc; }
    goto L813C;
    }
L814F:
    cyc += 4; { const uint16_t ea_ = 0x207D; hu_wr(c, ea_, c->a); }
L8151:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L8153:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8155:
    cyc += 5; { const uint16_t ea_ = 0x2228; hu_wr(c, ea_, c->a); }
L8158:
    cyc += 4; c->a = hu_rd(c, 0x207C); hu_set_nz(c, c->a);
L815A:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L815C:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x2228), 0);
L815F:
    cyc += 5; { const uint16_t ea_ = 0x222D; hu_wr(c, ea_, c->a); }
L8162:
    cyc += 5; c->a = hu_rd(c, 0x2228); hu_set_nz(c, c->a);
L8165:
    cyc += 4; { const uint16_t ea_ = 0x207C; hu_wr(c, ea_, c->a); }
L8167:
    cyc += 6; { const uint16_t ea_ = 0x207D; hu_rmw_inc(c, ea_, -1); }
L8169:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L816C;
    }
L816B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L816C:
    cyc += 4; c->a = hu_rd(c, 0x207E); hu_set_nz(c, c->a);
L816E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L816F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x02, 0);
L8171:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L8173:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8177;
    }
L8175:
    cyc += 6; { const uint16_t ea_ = 0x207F; hu_rmw_inc(c, ea_, 1); }
L8177:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8178:
    cyc += 4; c->a = hu_rd(c, 0x209B); hu_set_nz(c, c->a);
L817A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L81B9;
    }
L817C:
    cyc += 6; { const uint16_t ea_ = 0x209B; hu_rmw_inc(c, ea_, -1); }
L817E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8193;
    }
L8180:
    cyc += 6; { const uint16_t ea_ = 0x209B; hu_rmw_inc(c, ea_, -1); }
L8182:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, 0); }
L8184:
    cyc += 6;
    if ((hu_rd(c, 0x208E) & 0x10)) {
        cyc += 2;
    goto L81B9;
    }
L8187:
    cyc += 6;
    if ((hu_rd(c, 0x208E) & 0x08)) {
        cyc += 2;
    goto L818E;
    }
L818A:
    cyc += 2; c->a = 0;
L818B:
    cyc += 4;
    c->pc = 0xE02D; return cyc;
L818E:
    cyc += 4; c->a = hu_rd(c, 0x209D); hu_set_nz(c, c->a);
L8190:
    cyc += 4;
    c->pc = 0x401B; return cyc;
L8193:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8195:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, c->a); }
L8197:
    cyc += 4; c->a = hu_rd(c, 0x208E); hu_set_nz(c, c->a);
L8199:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x18, 0);
L819B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81B9;
    }
L819D:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L819F:
    cyc += 4;
    c->pc = 0xE02D; return cyc;
L81A2:
    cyc += 4; c->a = hu_rd(c, 0x203C); hu_set_nz(c, c->a);
L81A4:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x01, 0);
L81A6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L81B9;
    }
L81A8:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L81AB:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
L81AD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L81B9;
    }
L81AF:
    cyc += 4; c->a = hu_rd(c, 0x2039); hu_set_nz(c, c->a);
L81B1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81B9;
    }
L81B3:
    cyc += 6;
    if ((hu_rd(c, 0x203B) & 0x02)) {
        cyc += 2;
    goto L81B9;
    }
L81B6:
    cyc += 7; hu_push_return(c, 0x81B8); c->pc = 0x8ED4; return cyc;
L81B9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L81BA:
    cyc += 7; hu_push_return(c, 0x81BC); c->pc = 0x80E8; return cyc;
L81BD:
    cyc += 7; hu_push_return(c, 0x81BF); c->pc = 0x8178; return cyc;
L81C0:
    cyc += 7; hu_push_return(c, 0x81C2); c->pc = 0x81A2; return cyc;
L81C3:
    cyc += 6;
    if (!(hu_rd(c, 0x203B) & 0x01)) {
        cyc += 2;
    goto L81C9;
    }
L81C6:
    cyc += 4;
    goto L8EEA;
L81C9:
    cyc += 6; { const uint16_t ea_ = 0x208B; hu_rmw_inc(c, ea_, 1); }
L81CB:
    cyc += 5; c->a = hu_rd(c, 0x3BE8); hu_set_nz(c, c->a);
L81CE:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3BE9), 0);
L81D1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L81F6;
    }
L81D3:
    cyc += 7; { const uint16_t ea_ = 0x3BE8; hu_rmw_inc(c, ea_, -1); }
L81D6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81E4;
    }
L81D8:
    cyc += 7; { const uint16_t ea_ = 0x3BE9; hu_rmw_inc(c, ea_, -1); }
L81DB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81E4;
    }
L81DD:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L81DF:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L81E1:
    cyc += 7; hu_push_return(c, 0x81E3); c->pc = 0x4015; return cyc;
L81E4:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, 0); }
L81E7:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, 0); }
L81EA:
    cyc += 5; { const uint16_t ea_ = 0x3E76; hu_wr(c, ea_, 0); }
L81ED:
    cyc += 5; { const uint16_t ea_ = 0x3E6E; hu_wr(c, ea_, 0); }
L81F0:
    cyc += 8; hu_tst(c, 0x01, hu_rd(c, 0x3BE8));
L81F4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8200;
    }
L81F6:
    cyc += 7; hu_push_return(c, 0x81F8); c->pc = 0x80AB; return cyc;
L81F9:
    cyc += 4; c->a = hu_rd(c, 0x2038); hu_set_nz(c, c->a);
L81FB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8224;
    }
L81FD:
    cyc += 7; hu_push_return(c, 0x81FF); c->pc = 0x40D8; return cyc;
L8200:
    cyc += 4; c->a = hu_rd(c, 0x208E); hu_set_nz(c, c->a);
L8202:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8209;
    }
L8204:
    cyc += 7; hu_push_return(c, 0x8206); c->pc = 0x872C; return cyc;
L8209:
    cyc += 7; hu_push_return(c, 0x820B); c->pc = 0x80BF; return cyc;
L820C:
    cyc += 8; hu_tst(c, 0x01, hu_rd(c, 0x3BE8));
L8210:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8215;
    }
L8212:
    cyc += 7; hu_push_return(c, 0x8214); c->pc = 0x80B1; return cyc;
L8215:
    cyc += 7; hu_push_return(c, 0x8217); c->pc = 0x8A4F; return cyc;
L8218:
    cyc += 7; hu_push_return(c, 0x821A); c->pc = 0x93F8; return cyc;
L821B:
    cyc += 7; hu_push_return(c, 0x821D); c->pc = 0x8B6D; return cyc;
L821E:
    cyc += 7; hu_push_return(c, 0x8220); c->pc = 0x80A0; return cyc;
L8221:
    cyc += 7; hu_push_return(c, 0x8223); c->pc = 0xA027; return cyc;
L8224:
    cyc += 4; c->a = hu_rd(c, 0x2038); hu_set_nz(c, c->a);
L8226:
    cyc += 4; { const uint16_t ea_ = 0x2038; hu_wr(c, ea_, 0); }
L8228:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8229:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L822A:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x822D)); return cyc;
L823B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8260:
    cyc += 4; c->a = hu_rd(c, 0x208C); hu_set_nz(c, c->a);
L8262:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L828B;
    }
L8264:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8287;
    }
L8266:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L8268:
    cyc += 5; { const uint16_t ea_ = 0x2740; hu_wr(c, ea_, c->x); }
L826B:
    cyc += 2; hu_cmp(c, c->a, 0x03);
L826D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L827F;
    }
L826F:
    cyc += 2; hu_cmp(c, c->a, 0x07);
L8271:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8283;
    }
L8273:
    cyc += 2; hu_cmp(c, c->a, 0x0B);
L8275:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8283;
    }
L8277:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L8279:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8283;
    }
L827B:
    cyc += 2; hu_cmp(c, c->a, 0x0F);
L827D:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8283;
    }
L827F:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8281:
    cyc += 4;
    goto L828D;
L8283:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8285:
    cyc += 4;
    goto L828D;
L8287:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L8289:
    cyc += 4;
    goto L828D;
L828B:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L828D:
    cyc += 4; { const uint16_t ea_ = 0x2084; hu_wr(c, ea_, c->a); }
L828F:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8291:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L8293:
    cyc += 4; { const uint16_t ea_ = 0x2085; hu_wr(c, ea_, 0); }
L8295:
    cyc += 7; hu_push_return(c, 0x8297); c->pc = 0x80C5; return cyc;
L8298:
    cyc += 5; { const uint16_t ea_ = 0x3BDD; hu_wr(c, ea_, 0); }
L829B:
    cyc += 5; { const uint16_t ea_ = 0x3BDF; hu_wr(c, ea_, 0); }
L829E:
    cyc += 5; { const uint16_t ea_ = 0x3BD8; hu_wr(c, ea_, 0); }
L82A1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8400:
    cyc += 6; { const uint16_t ea_ = 0x208B; hu_rmw_inc(c, ea_, 1); }
L8402:
    cyc += 4; c->a = hu_rd(c, 0x2084); hu_set_nz(c, c->a);
L8404:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8405:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8406:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x8409)); return cyc;
L8654:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8656:
    cyc += 4; { const uint16_t ea_ = 0x2039; hu_wr(c, ea_, c->a); }
L8658:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, 0); }
L865B:
    cyc += 5; { const uint16_t ea_ = 0x2740; hu_wr(c, ea_, 0); }
L865E:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
L8661:
    cyc += 7; hu_push_return(c, 0x8663); c->pc = 0x866A; return cyc;
L866A:
    cyc += 6; { const uint16_t ea_ = 0x2082; hu_rmw_inc(c, ea_, 1); }
L866C:
    cyc += 4; c->a = hu_rd(c, 0x2082); hu_set_nz(c, c->a);
L866E:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L866F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9B90)); hu_set_nz(c, c->a);
L8672:
    cyc += 4; { const uint16_t ea_ = 0x2083; hu_wr(c, ea_, c->a); }
L8674:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L870A:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L870C:
    cyc += 7; hu_push_return(c, 0x870E); c->pc = 0x401B; return cyc;
L870F:
    cyc += 7; hu_push_return(c, 0x8711); c->pc = 0x80A0; return cyc;
L8712:
    cyc += 7; hu_push_return(c, 0x8714); c->pc = 0xA015; return cyc;
L8715:
    cyc += 4; c->a = hu_rd(c, 0x208C); hu_set_nz(c, c->a);
L8717:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L8719:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8720;
    }
L871B:
    cyc += 4; { const uint16_t ea_ = 0x208C; hu_wr(c, ea_, 0); }
L871D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8654; return cyc; }
    goto L8654;
L8720:
    cyc += 4; { const uint16_t ea_ = 0x208C; hu_wr(c, ea_, c->a); }
L8722:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, 1); }
L8724:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8726:
    cyc += 4; { const uint16_t ea_ = 0x2039; hu_wr(c, ea_, c->a); }
L8728:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, 0); }
L872B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L872C:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
L872F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8738;
    }
L8731:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
L8734:
    cyc += 2; hu_cmp(c, c->a, 0x02);
L8736:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8744;
    }
L8738:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L873A:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
L873D:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
L8740:
    cyc += 7; hu_push_return(c, 0x8742); c->pc = 0x80B1; return cyc;
L8744:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L8746:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
L8749:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
L874C:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L874E:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, c->a); }
L8751:
    cyc += 7; hu_push_return(c, 0x8753); c->pc = 0x80B1; return cyc;
L8851:
    cyc += 6; { const uint16_t ea_ = 0x208B; hu_rmw_inc(c, ea_, 1); }
L8853:
    cyc += 7; hu_push_return(c, 0x8855); c->pc = 0x8B6D; return cyc;
L8856:
    cyc += 7; hu_push_return(c, 0x8858); c->pc = 0x80AB; return cyc;
L8859:
    cyc += 7; hu_push_return(c, 0x885B); c->pc = 0x40D8; return cyc;
L885C:
    cyc += 7; hu_push_return(c, 0x885E); c->pc = 0x80BF; return cyc;
L885F:
    cyc += 7; hu_push_return(c, 0x8861); c->pc = 0x8A4F; return cyc;
L8862:
    cyc += 7; hu_push_return(c, 0x8864); c->pc = 0x8FC4; return cyc;
L8865:
    cyc += 6;
    if (!(hu_rd(c, 0x208E) & 0x01)) {
        cyc += 2;
    goto L8881;
    }
L8868:
    cyc += 5; { const uint16_t ea_ = 0x3BD8; hu_wr(c, ea_, 0); }
L886B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L886D:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L886F:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L8871:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8879;
    }
L8873:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L8875:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
L8878:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8879:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L887B:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
L887E:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, 0); }
L8881:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8882:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3D00, 0x00FF);
    c->pc = 0x8889; return cyc;
L8889:
    cyc += 4; c->a = hu_rd(c, 0x2082); hu_set_nz(c, c->a);
L888B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L888C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L888D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BA0)); hu_set_nz(c, c->a);
L8890:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8892:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BA1)); hu_set_nz(c, c->a);
L8895:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8897:
    cyc += 2; c->y = 0;
L8898:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L889A:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L889B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L889C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L889E:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L889F:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L88A1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L88A4;
    }
L88A3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L88A4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L88A5:
    cyc += 6; { const uint16_t ea_ = 0x2002; hu_rmw_shift(c, HU_ROL, ea_); }
L88A7:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L88A8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3D00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x88AB; return cyc; } }
L88AB:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L88AC:
    cyc += 6;
    if ((hu_rd(c, 0x2002) & 0x01)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8898; return cyc; }
    goto L8898;
    }
L88AF:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x889C; return cyc; }
    goto L889C;
L88B1:
    cyc += 7; hu_push_return(c, 0x88B3); c->pc = 0x403F; return cyc;
L88B4:
    cyc += 4; c->x = hu_rd(c, 0x2082); hu_set_nz(c, c->x);
L88B6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9B86)); hu_set_nz(c, c->a);
L88B9:
    cyc += 7; hu_push_return(c, 0x88BB); c->pc = 0x400C; return cyc;
L88BC:
    cyc += 7; hu_push_return(c, 0x88BE); c->pc = 0x9277; return cyc;
L88BF:
    cyc += 4; c->a = hu_rd(c, 0x2082); hu_set_nz(c, c->a);
L88C1:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L88C2:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L88C3:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x209F), 0);
L88C5:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L88C6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9B8E)); hu_set_nz(c, c->a);
L88C9:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
L88CB:
    cyc += 4;
    c->pc = 0x4015; return cyc;
L88EC:
    cyc += 5; c->a = hu_rd(c, 0x3E96); hu_set_nz(c, c->a);
L88EF:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L88F1:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L88F4:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L88F6:
    cyc += 7; hu_push_return(c, 0x88F8); c->pc = 0x4009; return cyc;
L88F9:
    cyc += 4;
    goto L8905;
L8905:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E00, 0x0030);
    c->pc = 0x890C; return cyc;
L890C:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E66, 0x0088);
    c->pc = 0x8913; return cyc;
L8913:
    cyc += 5; { const uint16_t ea_ = 0x2FE8; hu_wr(c, ea_, 0); }
L8916:
    cyc += 4; c->a = hu_rd(c, 0x208E); hu_set_nz(c, c->a);
L8918:
    cyc += 3; hu_push(c, c->a);
L8919:
    cyc += 8; hu_push_return(c, 0x891A); c->pc = 0x8952; return cyc;
L891B:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L891C:
    cyc += 4; { const uint16_t ea_ = 0x208E; hu_wr(c, ea_, c->a); }
L891E:
    cyc += 7; hu_push_return(c, 0x8920); c->pc = 0x80B7; return cyc;
L8921:
    cyc += 7; hu_push_return(c, 0x8923); c->pc = 0xA94C; return cyc;
L8924:
    cyc += 4; c->y = hu_rd(c, 0x2045); hu_set_nz(c, c->y);
L8926:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x88CE)); hu_set_nz(c, c->a);
L8929:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8944;
    }
L892B:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E00, 0x0030);
    c->pc = 0x8932; return cyc;
L8932:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E66, 0x0088);
    c->pc = 0x8939; return cyc;
L8939:
    cyc += 4; c->a = hu_rd(c, 0x208E); hu_set_nz(c, c->a);
L893B:
    cyc += 3; hu_push(c, c->a);
L893C:
    cyc += 8; hu_push_return(c, 0x893D); c->pc = 0x8952; return cyc;
L893E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L893F:
    cyc += 4; { const uint16_t ea_ = 0x208E; hu_wr(c, ea_, c->a); }
L8941:
    cyc += 7; hu_push_return(c, 0x8943); c->pc = 0xA9B1; return cyc;
L8944:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E00, 0x0030);
    c->pc = 0x894B; return cyc;
L894B:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E66, 0x0088);
    c->pc = 0x8952; return cyc;
L8952:
    cyc += 4; { const uint16_t ea_ = 0x209E; hu_wr(c, ea_, 0); }
L8954:
    cyc += 4; c->a = hu_rd(c, 0x2083); hu_set_nz(c, c->a);
L8956:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8957:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8958:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BC2)); hu_set_nz(c, c->a);
L895B:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L895D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BC3)); hu_set_nz(c, c->a);
L8960:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8962:
    cyc += 2; c->y = 0;
L8963:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8965:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8966:
    cyc += 5; { const uint16_t ea_ = 0x3E96; hu_wr(c, ea_, c->a); }
L8969:
    cyc += 5; { const uint16_t ea_ = 0x3E97; hu_wr(c, ea_, c->a); }
L896C:
    cyc += 5; { const uint16_t ea_ = 0x3E98; hu_wr(c, ea_, c->a); }
L896F:
    cyc += 5; { const uint16_t ea_ = 0x3E99; hu_wr(c, ea_, c->a); }
L8972:
    cyc += 5; { const uint16_t ea_ = 0x3E9A; hu_wr(c, ea_, c->a); }
L8975:
    cyc += 5; { const uint16_t ea_ = 0x3E9B; hu_wr(c, ea_, c->a); }
L8978:
    cyc += 5; { const uint16_t ea_ = 0x3E9C; hu_wr(c, ea_, c->a); }
L897B:
    cyc += 5; { const uint16_t ea_ = 0x3E9D; hu_wr(c, ea_, c->a); }
L897E:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L8980:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, c->a); }
L8983:
    cyc += 5; { const uint16_t ea_ = 0x3E11; hu_wr(c, ea_, c->a); }
L8986:
    cyc += 5; { const uint16_t ea_ = 0x3E12; hu_wr(c, ea_, c->a); }
L8989:
    cyc += 5; { const uint16_t ea_ = 0x3E13; hu_wr(c, ea_, c->a); }
L898C:
    cyc += 5; { const uint16_t ea_ = 0x3E14; hu_wr(c, ea_, c->a); }
L898F:
    cyc += 5; { const uint16_t ea_ = 0x3E15; hu_wr(c, ea_, c->a); }
L8992:
    cyc += 5; { const uint16_t ea_ = 0x3E16; hu_wr(c, ea_, c->a); }
L8995:
    cyc += 5; { const uint16_t ea_ = 0x3E17; hu_wr(c, ea_, c->a); }
L8998:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L899A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L899B:
    cyc += 5; { const uint16_t ea_ = 0x3E8E; hu_wr(c, ea_, c->a); }
L899E:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L89A0:
    cyc += 5; { const uint16_t ea_ = 0x3E28; hu_wr(c, ea_, c->a); }
L89A3:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89A5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89A6:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L89A9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89AB:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89AC:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, c->a); }
L89AF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89B1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89B2:
    cyc += 5; { const uint16_t ea_ = 0x3EB6; hu_wr(c, ea_, c->a); }
L89B5:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89B7:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89B8:
    cyc += 5; { const uint16_t ea_ = 0x3E66; hu_wr(c, ea_, c->a); }
L89BB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89BD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89BE:
    cyc += 5; { const uint16_t ea_ = 0x3EBE; hu_wr(c, ea_, c->a); }
L89C1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89C3:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89C4:
    cyc += 5; { const uint16_t ea_ = 0x3EC6; hu_wr(c, ea_, c->a); }
L89C7:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89C9:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89CA:
    cyc += 5; { const uint16_t ea_ = 0x3ECE; hu_wr(c, ea_, c->a); }
L89CD:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89CF:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89D0:
    cyc += 5; { const uint16_t ea_ = 0x3ED6; hu_wr(c, ea_, c->a); }
L89D3:
    cyc += 6;
    if (!(hu_rd(c, 0x208E) & 0x02)) {
        cyc += 2;
    goto L89DC;
    }
L89D6:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_rmb(c, ea_, 1); }
L89D8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89D9:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89DA:
    cyc += 4;
    goto L8A1F;
L89DC:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89DE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89F2;
    }
L89E0:
    cyc += 4; c->a = hu_rd(c, 0x20F8); hu_set_nz(c, c->a);
L89E2:
    cyc += 5; { const uint16_t ea_ = 0x3E96; hu_wr(c, ea_, c->a); }
L89E5:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L89E7:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, c->a); }
L89EA:
    cyc += 4; c->a = hu_rd(c, 0x20F9); hu_set_nz(c, c->a);
L89EC:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L89EF:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89F0:
    cyc += 4;
    goto L89F6;
L89F2:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89F3:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L89F6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L89F8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L89F9:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
L89FC:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, 0); }
L89FF:
    cyc += 5; { const uint16_t ea_ = 0x2B70; hu_wr(c, ea_, 0); }
L8A02:
    cyc += 4; c->a = hu_rd(c, 0x209F); hu_set_nz(c, c->a);
L8A04:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A1F;
    }
L8A06:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
L8A09:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L8A0B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8A1F;
    }
L8A0D:
    cyc += 2; c->p |= HU_FC;
L8A0E:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x05, 0);
L8A10:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L8A12:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8A1F;
    }
L8A14:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8A15:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
L8A18:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A19:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x8A32)), 0);
L8A1C:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L8A1F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8A21:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8A22:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L8A24:
    cyc += 4; { const uint16_t ea_ = 0x2046; hu_wr(c, ea_, 0); }
L8A26:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8A28:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8A30;
    }
L8A2A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8A2B:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->a); }
L8A2E:
    cyc += 4;
    goto L8A31;
L8A30:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8A31:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A36:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8A38:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A39:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L8A3B:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x8A3D; return cyc;
L8A3D:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8A3E:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x8A40; return cyc;
L8A40:
    cyc += 5; c->a = hu_rd(c, 0xAC95); hu_set_nz(c, c->a);
L8A43:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A44:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L8A46:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x8A48; return cyc;
L8A48:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8A49:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x8A4B; return cyc;
L8A4B:
    cyc += 7; hu_push_return(c, 0x8A4D); c->pc = 0x4096; return cyc;
L8A4E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A4F:
    cyc += 7; hu_push_return(c, 0x8A51); c->pc = 0x8A36; return cyc;
L8A52:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8A54:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A55:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L8A57:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x8A59; return cyc;
L8A59:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8A5A:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x8A5C; return cyc;
L8A5C:
    cyc += 4;
    c->pc = 0xA000; return cyc;
L8A5F:
    cyc += 7; hu_push_return(c, 0x8A61); c->pc = 0x4057; return cyc;
L8A62:
    cyc += 7; hu_push_return(c, 0x8A64); c->pc = 0x80B7; return cyc;
L8A65:
    cyc += 4; c->a = hu_rd(c, 0x2083); hu_set_nz(c, c->a);
L8A67:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8A68:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8A69:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8A6A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BD2)); hu_set_nz(c, c->a);
L8A6D:
    cyc += 5; { const uint16_t ea_ = 0x26D0; hu_wr(c, ea_, c->a); }
L8A70:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BD3)); hu_set_nz(c, c->a);
L8A73:
    cyc += 5; { const uint16_t ea_ = 0x26D1; hu_wr(c, ea_, c->a); }
L8A76:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BD4)); hu_set_nz(c, c->a);
L8A79:
    cyc += 5; { const uint16_t ea_ = 0x26D2; hu_wr(c, ea_, c->a); }
L8A7C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9BD5)); hu_set_nz(c, c->a);
L8A7F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A89;
    }
L8A81:
    cyc += 2; c->x = 0x1F; hu_set_nz(c, c->x);
L8A83:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x26D3); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x8A86; return cyc; } }
L8A86:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8A87:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8A83; return cyc; }
    goto L8A83;
    }
L8A89:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8A8B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A8C:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L8A8E:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x8A90; return cyc;
L8A90:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8A91:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x8A93; return cyc;
L8A93:
    cyc += 5; c->a = hu_rd(c, 0xAC95); hu_set_nz(c, c->a);
L8A96:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A97:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L8A99:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x8A9B; return cyc;
L8A9B:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8A9C:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x8A9E; return cyc;
L8A9E:
    cyc += 7; hu_push_return(c, 0x8AA0); c->pc = 0x4093; return cyc;
L8AA1:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8A4F; return cyc; }
    goto L8A4F;
L8B53:
    cyc += 2; c->x = 0;
L8B54:
    cyc += 7; hu_push_return(c, 0x8B56); c->pc = 0x93B0; return cyc;
L8B57:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8B58:
    cyc += 7; hu_push_return(c, 0x8B5A); c->pc = 0x93B0; return cyc;
L8B5B:
    cyc += 5; { const uint16_t ea_ = 0x3616; hu_wr(c, ea_, 0); }
L8B5E:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
L8B60:
    cyc += 5; { const uint16_t ea_ = 0x3617; hu_wr(c, ea_, c->a); }
L8B63:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_rmb(c, ea_, 5); }
L8B65:
    cyc += 2; c->a = 0x65; hu_set_nz(c, c->a);
L8B67:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L8B69:
    cyc += 4;
    c->pc = 0x400F; return cyc;
L8B6C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B6D:
    cyc += 5; c->a = hu_rd(c, 0x2ABF); hu_set_nz(c, c->a);
L8B70:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8B6C; return cyc; }
    goto L8B6C;
    }
L8B72:
    cyc += 6;
    if ((hu_rd(c, 0x203B) & 0x02)) {
        cyc += 2;
    goto L8B81;
    }
L8B75:
    cyc += 5; c->a = hu_rd(c, 0x3617); hu_set_nz(c, c->a);
L8B78:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8B86;
    }
L8B7A:
    cyc += 7; { const uint16_t ea_ = 0x3617; hu_rmw_inc(c, ea_, -1); }
L8B7D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B86;
    }
L8B7F:
    cyc += 7; { const uint16_t ea_ = 0x203B; hu_smb(c, ea_, 1); }
L8B81:
    cyc += 7; hu_push_return(c, 0x8B83); c->pc = 0x8EED; return cyc;
L8B84:
    cyc += 4;
    goto L8B8F;
L8B86:
    cyc += 7; hu_push_return(c, 0x8B88); c->pc = 0x9151; return cyc;
L8B89:
    cyc += 7; hu_push_return(c, 0x8B8B); c->pc = 0x9181; return cyc;
L8B8C:
    cyc += 7; hu_push_return(c, 0x8B8E); c->pc = 0x91AC; return cyc;
L8B8F:
    cyc += 7; hu_push_return(c, 0x8B91); c->pc = 0x8C22; return cyc;
L8B92:
    cyc += 2; c->a = 0x24; hu_set_nz(c, c->a);
L8B94:
    cyc += 5; { const uint16_t ea_ = 0x2D26; hu_wr(c, ea_, c->a); }
L8B97:
    cyc += 4; c->x = hu_rd(c, 0x2093); hu_set_nz(c, c->x);
L8B99:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8C19)); hu_set_nz(c, c->a);
L8B9C:
    cyc += 4; c->x = hu_rd(c, 0x209F); hu_set_nz(c, c->x);
L8B9E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8BB3;
    }
L8BA0:
    cyc += 2; hu_cmp(c, c->a, 0x0D);
L8BA2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8BB1;
    }
L8BA4:
    cyc += 2; hu_cmp(c, c->a, 0x11);
L8BA6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8BB3;
    }
L8BA8:
    cyc += 2; c->x = 0x28; hu_set_nz(c, c->x);
L8BAA:
    cyc += 5; { const uint16_t ea_ = 0x2D26; hu_wr(c, ea_, c->x); }
L8BAD:
    cyc += 2; c->a = 0x71; hu_set_nz(c, c->a);
L8BAF:
    cyc += 4;
    goto L8BB3;
L8BB1:
    cyc += 2; c->a = 0x72; hu_set_nz(c, c->a);
L8BB3:
    cyc += 5; { const uint16_t ea_ = 0x2ABE; hu_wr(c, ea_, c->a); }
L8BB6:
    cyc += 4; c->a = hu_rd(c, 0x2098); hu_set_nz(c, c->a);
L8BB8:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2099));
L8BBA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8BE6;
    }
L8BBC:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8BCC;
    }
L8BBE:
    cyc += 7; hu_push_return(c, 0x8BC0); c->pc = 0x8C43; return cyc;
L8BC1:
    cyc += 2; c->x = 0xFF; hu_set_nz(c, c->x);
L8BC3:
    cyc += 2; c->y = 0xF0; hu_set_nz(c, c->y);
L8BC5:
    cyc += 7; hu_push_return(c, 0x8BC7); c->pc = 0x9392; return cyc;
L8BC8:
    cyc += 6; { const uint16_t ea_ = 0x2099; hu_rmw_inc(c, ea_, -1); }
L8BCA:
    cyc += 4;
    goto L8BE8;
L8BCC:
    cyc += 6;
    if (!(hu_rd(c, 0x208E) & 0x20)) {
        cyc += 2;
    goto L8BD9;
    }
L8BCF:
    cyc += 6;
    if ((hu_rd(c, 0x208E) & 0x40)) {
        cyc += 2;
    goto L8BD9;
    }
L8BD2:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L8BD4:
    cyc += 7; hu_push_return(c, 0x8BD6); c->pc = 0x401B; return cyc;
L8BD9:
    cyc += 6; { const uint16_t ea_ = 0x2099; hu_rmw_inc(c, ea_, 1); }
L8BDB:
    cyc += 8; hu_push_return(c, 0x8BDC); c->pc = 0x8C43; return cyc;
L8BDD:
    cyc += 2; c->x = 0x00; hu_set_nz(c, c->x);
L8BDF:
    cyc += 2; c->y = 0x0F; hu_set_nz(c, c->y);
L8BE1:
    cyc += 7; hu_push_return(c, 0x8BE3); c->pc = 0x93A1; return cyc;
L8BE4:
    cyc += 4;
    goto L8BF2;
L8BE6:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_smb(c, ea_, 5); }
L8BE8:
    cyc += 6;
    if (!(hu_rd(c, 0x208E) & 0x40)) {
        cyc += 2;
    goto L8BF2;
    }
L8BEB:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_rmb(c, ea_, 6); }
L8BED:
    cyc += 2; c->a = 0x54; hu_set_nz(c, c->a);
L8BEF:
    cyc += 7; hu_push_return(c, 0x8BF1); c->pc = 0x401B; return cyc;
L8BF2:
    cyc += 7; hu_push_return(c, 0x8BF4); c->pc = 0x9349; return cyc;
L8BF5:
    cyc += 5; { const uint16_t ea_ = 0x366E; hu_wr(c, ea_, 0); }
L8BF8:
    cyc += 4; c->a = hu_rd(c, 0x2094); hu_set_nz(c, c->a);
L8BFA:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2095));
L8BFC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8C12;
    }
L8BFE:
    cyc += 4; { const uint16_t ea_ = 0x2095; hu_wr(c, ea_, c->a); }
L8C00:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8C02:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
L8C04:
    cyc += 7; hu_push_return(c, 0x8C06); c->pc = 0x8D84; return cyc;
L8C07:
    cyc += 4; c->a = hu_rd(c, 0x2094); hu_set_nz(c, c->a);
L8C09:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L8C0A:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L8C0B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L8C0C:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L8C0D:
    cyc += 2; c->x = 0x09; hu_set_nz(c, c->x);
L8C0F:
    cyc += 7; hu_push_return(c, 0x8C11); c->pc = 0x8D84; return cyc;
L8C12:
    cyc += 6;
    if ((hu_rd(c, 0x208E) & 0x04)) {
        cyc += 2;
    goto L8C16;
    }
L8C15:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C16:
    cyc += 4;
    goto L8C74;
L8C22:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
L8C24:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L8C26:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x3BE0), 0);
L8C29:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8C2A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8C3B)); hu_set_nz(c, c->a);
L8C2D:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x3567));
L8C30:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8C3A;
    }
L8C32:
    cyc += 5; { const uint16_t ea_ = 0x3567; hu_wr(c, ea_, c->a); }
L8C35:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L8C37:
    cyc += 4;
    c->pc = 0x4018; return cyc;
L8C3A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C43:
    cyc += 4; c->a = hu_rd(c, 0x2099); hu_set_nz(c, c->a);
L8C45:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8C6B;
    }
L8C47:
    cyc += 2; c->a = 0x5E; hu_set_nz(c, c->a);
L8C49:
    cyc += 2; c->p |= HU_FC;
L8C4A:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2099), 0);
L8C4C:
    cyc += 3; hu_push(c, c->a);
L8C4D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8C4F:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8C51:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L8C52:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
L8C54:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, 0); }
L8C56:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8C57:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_ROL, ea_); }
L8C59:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8C5A:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_ROL, ea_); }
L8C5C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8C5D:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_ROL, ea_); }
L8C5F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8C60:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L8C62:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8C63:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L8C65:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x65, 0);
L8C67:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8C68:
    cyc += 7; hu_push_return(c, 0x8C6A); c->pc = 0x937D; return cyc;
L8C6B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C6C:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L8C6E:
    cyc += 7; hu_push_return(c, 0x8C70); c->pc = 0x93B0; return cyc;
L8C74:
    cyc += 5; c->a = hu_rd(c, 0x2ABD); hu_set_nz(c, c->a);
L8C77:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8C6C; return cyc; }
    goto L8C6C;
    }
L8C79:
    cyc += 5; c->a = hu_rd(c, 0x2C1D); hu_set_nz(c, c->a);
L8C7C:
    cyc += 2; hu_cmp(c, c->a, 0xD8);
L8C7E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8C83;
    }
L8C80:
    cyc += 7; { const uint16_t ea_ = 0x2C1D; hu_rmw_inc(c, ea_, -1); }
L8C83:
    cyc += 5; c->a = hu_rd(c, 0x350D); hu_set_nz(c, c->a);
L8C86:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8C8B;
    }
L8C88:
    cyc += 4;
    goto L8D25;
L8C8B:
    cyc += 5; c->a = hu_rd(c, 0x32B8); hu_set_nz(c, c->a);
L8C8E:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8CA4;
    }
L8C90:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x2742));
L8C93:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8CC3;
    }
L8C95:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8CB7;
    }
L8C97:
    cyc += 8; hu_push_return(c, 0x8C98); c->pc = 0x8CC4; return cyc;
L8CA4:
    cyc += 3; hu_push(c, c->a);
L8CA5:
    cyc += 5; { const uint16_t ea_ = 0x32B8; hu_wr(c, ea_, 0); }
L8CA8:
    cyc += 8; hu_push_return(c, 0x8CA9); c->pc = 0x8C83; return cyc;
L8CB7:
    cyc += 7; { const uint16_t ea_ = 0x2742; hu_rmw_inc(c, ea_, 1); }
L8CBA:
    cyc += 8; hu_push_return(c, 0x8CBB); c->pc = 0x8CC4; return cyc;
L8CC3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8CC4:
    cyc += 5; c->a = hu_rd(c, 0x2742); hu_set_nz(c, c->a);
L8CC7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8CC3; return cyc; }
    goto L8CC3;
    }
L8CC9:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, 0); }
L8CCB:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, 0); }
L8CCD:
    cyc += 2; hu_cmp(c, c->a, 0x3F);
L8CCF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8CD7;
    }
L8CD1:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
L8CD3:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L8CD5:
    cyc += 6; { const uint16_t ea_ = 0x2009; hu_rmw_inc(c, ea_, 1); }
L8CD7:
    cyc += 2; c->a = 0x5E; hu_set_nz(c, c->a);
L8CD9:
    cyc += 2; c->p |= HU_FC;
L8CDA:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2742), 0);
L8CDD:
    cyc += 3; hu_push(c, c->a);
L8CDE:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8CE0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8CE1:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L8CE3:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8CE5:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L8CE6:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
L8CE8:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, 0); }
L8CEA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8CEB:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_ROL, ea_); }
L8CED:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8CEE:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_ROL, ea_); }
L8CF0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8CF1:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_ROL, ea_); }
L8CF3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8CF4:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L8CF6:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8CF8:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L8CFA:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x7D, 0);
L8CFC:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8CFE:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L8D00:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8D01:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L8D03:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8D04:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L8D06:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2001), 0);
L8D08:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8D09:
    cyc += 7; hu_push_return(c, 0x8D0B); c->pc = 0x937D; return cyc;
L8D25:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
L8D27:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L8D29:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8D2B:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L8D2D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8D2E:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8D2F:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x8D0E)); hu_set_nz(c, c->y);
L8D32:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8D0D)); hu_set_nz(c, c->a);
L8D35:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8D36:
    cyc += 7; hu_push_return(c, 0x8D38); c->pc = 0x8D64; return cyc;
L8D64:
    cyc += 7; hu_push_return(c, 0x8D66); c->pc = 0x937D; return cyc;
L8D84:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->x); }
L8D86:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8D88:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8D89:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8D8A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L8D8C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x34, 0);
L8D8E:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8D90:
    cyc += 2; c->a = 0;
L8D91:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xC5, 0);
L8D93:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8D95:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8D96:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L8D98:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8D99:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8D9A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2006), 0);
L8D9C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x34, 0);
L8D9E:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L8DA0:
    cyc += 2; c->a = 0;
L8DA1:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xC5, 0);
L8DA3:
    cyc += 4; { const uint16_t ea_ = 0x2007; hu_wr(c, ea_, c->a); }
L8DA5:
    cyc += 7; hu_push_return(c, 0x8DA7); c->pc = 0x8E87; return cyc;
L8DA8:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L8DAA:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L8DAB:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8DFA;
    }
L8DAD:
    cyc += 2; c->y = 0;
L8DAE:
    cyc += 5; c->x = hu_rd(c, 0x36C6); hu_set_nz(c, c->x);
L8DB1:
    cyc += 2; hu_cmp(c, c->x, 0x05);
L8DB3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8DD4;
    }
L8DB5:
    cyc += 5; c->a = hu_rd(c, 0x366E); hu_set_nz(c, c->a);
L8DB8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8DD4;
    }
L8DBA:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->y); }
L8DBC:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L8DBD:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8DBE:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2005), 0);
L8DC0:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L8DC2:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8DCB;
    }
L8DC4:
    cyc += 3; hu_push(c, c->y);
L8DC5:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8DC6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x06)); hu_set_nz(c, c->a);
L8DC8:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8DC9:
    cyc += 4;
    goto L8DD6;
L8DCB:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x05, 0);
L8DCD:
    cyc += 3; hu_push(c, c->y);
L8DCE:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8DCF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8DD1:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8DD2:
    cyc += 4;
    goto L8DD6;
L8DD4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8DD6:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, 0); }
L8DD8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8DD9:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_shift(c, HU_ROL, ea_); }
L8DDB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8DDC:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_shift(c, HU_ROL, ea_); }
L8DDE:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L8DE0:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
L8DE3:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8DE5:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L8DE7:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L8DEA:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
L8DED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFC, 0);
L8DEF:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2003), 0);
L8DF1:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8DF4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8DF5:
    cyc += 2; hu_cmp(c, c->y, 0x05);
L8DF7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8DB1; return cyc; }
    goto L8DB1;
    }
L8DF9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8DFA:
    cyc += 2; c->y = 0;
L8DFB:
    cyc += 5; c->x = hu_rd(c, 0x36C6); hu_set_nz(c, c->x);
L8DFE:
    cyc += 2; hu_cmp(c, c->x, 0x05);
L8E00:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8E21;
    }
L8E02:
    cyc += 5; c->a = hu_rd(c, 0x366E); hu_set_nz(c, c->a);
L8E05:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8E21;
    }
L8E07:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->y); }
L8E09:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L8E0A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8E0B:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2005), 0);
L8E0D:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L8E0F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8E18;
    }
L8E11:
    cyc += 3; hu_push(c, c->y);
L8E12:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8E13:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x06)); hu_set_nz(c, c->a);
L8E15:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8E16:
    cyc += 4;
    goto L8E23;
L8E18:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x05, 0);
L8E1A:
    cyc += 3; hu_push(c, c->y);
L8E1B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8E1C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8E1E:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8E1F:
    cyc += 4;
    goto L8E23;
L8E21:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8E23:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8E24:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8E25:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L8E27:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
L8E2A:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L8E2D:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
L8E30:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8E32:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L8E34:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8E37:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8E38:
    cyc += 2; hu_cmp(c, c->y, 0x05);
L8E3A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8DFE; return cyc; }
    goto L8DFE;
    }
L8E3C:
    cyc += 6; { const uint16_t ea_ = 0x2004; hu_rmw_inc(c, ea_, 1); }
L8E3E:
    cyc += 8; hu_push_return(c, 0x8E3F); c->pc = 0x8E87; return cyc;
L8E40:
    cyc += 2; c->y = 0;
L8E41:
    cyc += 5; c->x = hu_rd(c, 0x36C6); hu_set_nz(c, c->x);
L8E44:
    cyc += 2; hu_cmp(c, c->x, 0x05);
L8E46:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8E67;
    }
L8E48:
    cyc += 5; c->a = hu_rd(c, 0x366E); hu_set_nz(c, c->a);
L8E4B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8E67;
    }
L8E4D:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->y); }
L8E4F:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L8E50:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8E51:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2005), 0);
L8E53:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L8E55:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8E5E;
    }
L8E57:
    cyc += 3; hu_push(c, c->y);
L8E58:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8E59:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x06)); hu_set_nz(c, c->a);
L8E5B:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8E5C:
    cyc += 4;
    goto L8E69;
L8E5E:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x05, 0);
L8E60:
    cyc += 3; hu_push(c, c->y);
L8E61:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8E62:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8E64:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8E65:
    cyc += 4;
    goto L8E69;
L8E67:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8E69:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, 0); }
L8E6B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8E6C:
    cyc += 6; { const uint16_t ea_ = 0x2002; hu_rmw_shift(c, HU_ROL, ea_); }
L8E6E:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8E6F:
    cyc += 6; { const uint16_t ea_ = 0x2002; hu_rmw_shift(c, HU_ROL, ea_); }
L8E71:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
L8E74:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFC, 0);
L8E76:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L8E78:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L8E7B:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
L8E7E:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8E81:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8E82:
    cyc += 2; hu_cmp(c, c->y, 0x05);
L8E84:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8E44; return cyc; }
    goto L8E44;
    }
L8E86:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E87:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L8E89:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFE, 0);
L8E8B:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8E8C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8E96)); hu_set_nz(c, c->a);
L8E8F:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x8E97)); hu_set_nz(c, c->y);
L8E92:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8E93:
    cyc += 4;
    goto L937D;
L8EAE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8ED4:
    cyc += 5; c->a = hu_rd(c, 0x35BF); hu_set_nz(c, c->a);
L8ED7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8EE3;
    }
L8ED9:
    cyc += 6;
    if ((hu_rd(c, 0x203B) & 0x01)) {
        cyc += 2;
    goto L8EE3;
    }
L8EDC:
    cyc += 5; { const uint16_t ea_ = 0x3617; hu_wr(c, ea_, 0); }
L8EDF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8EE1:
    cyc += 4;
    goto L8EE7;
L8EE3:
    cyc += 4; c->a = hu_rd(c, 0x203B); hu_set_nz(c, c->a);
L8EE5:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x03, 0);
L8EE7:
    cyc += 4; { const uint16_t ea_ = 0x203B; hu_wr(c, ea_, c->a); }
L8EE9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8EEA:
    cyc += 6;
    if (!(hu_rd(c, 0x203B) & 0x02)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8EAE; return cyc; }
    goto L8EAE;
    }
L8EED:
    cyc += 5; c->a = hu_rd(c, 0x350F); hu_set_nz(c, c->a);
L8EF0:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8EF2:
    cyc += 2; hu_cmp(c, c->a, 0x1A);
L8EF4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8F08;
    }
L8EF6:
    cyc += 7; { const uint16_t ea_ = 0x203B; hu_rmb(c, ea_, 1); }
L8EF8:
    cyc += 5; { const uint16_t ea_ = 0x350F; hu_wr(c, ea_, 0); }
L8EFB:
    cyc += 5; c->a = hu_rd(c, 0x35BF); hu_set_nz(c, c->a);
L8EFE:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x01, 0);
L8F00:
    cyc += 5; { const uint16_t ea_ = 0x35BF; hu_wr(c, ea_, c->a); }
L8F03:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8F07;
    }
L8F05:
    cyc += 7; { const uint16_t ea_ = 0x203B; hu_rmb(c, ea_, 0); }
L8F07:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8F08:
    cyc += 7; { const uint16_t ea_ = 0x350F; hu_rmw_inc(c, ea_, 1); }
L8F0B:
    cyc += 6;
    if ((hu_rd(c, 0x2000) & 0x01)) {
        cyc += 2;
    goto L8F45;
    }
L8F0E:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_LSR, ea_); }
L8F10:
    cyc += 4; c->x = hu_rd(c, 0x2000); hu_set_nz(c, c->x);
L8F12:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8F64)); hu_set_nz(c, c->a);
L8F15:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L8F17:
    cyc += 7; hu_push_return(c, 0x8F19); c->pc = 0x4018; return cyc;
L8F1A:
    cyc += 4; c->x = hu_rd(c, 0x2000); hu_set_nz(c, c->x);
L8F1C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8F71)); hu_set_nz(c, c->a);
L8F1F:
    cyc += 2; c->x = 0x0B; hu_set_nz(c, c->x);
L8F21:
    cyc += 7; hu_push_return(c, 0x8F23); c->pc = 0x4018; return cyc;
L8F24:
    cyc += 4; c->x = hu_rd(c, 0x2000); hu_set_nz(c, c->x);
L8F26:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8F7E)); hu_set_nz(c, c->a);
L8F29:
    cyc += 5; { const uint16_t ea_ = 0x2ABF; hu_wr(c, ea_, c->a); }
L8F2C:
    cyc += 4; c->x = hu_rd(c, 0x2000); hu_set_nz(c, c->x);
L8F2E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8F8B)); hu_set_nz(c, c->a);
L8F31:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8F07; return cyc; }
    goto L8F07;
    }
L8F33:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8F3A;
    }
L8F35:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L8F37:
    cyc += 4;
    c->pc = 0x400F; return cyc;
L8F3A:
    cyc += 2; c->a = 0x64; hu_set_nz(c, c->a);
L8F3C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8F3D:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x35BF), 0);
L8F40:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L8F42:
    cyc += 4;
    c->pc = 0x400F; return cyc;
L8F45:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8F47:
    cyc += 2; hu_cmp(c, c->a, 0x11);
L8F49:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8F07; return cyc; }
    goto L8F07;
    }
L8F4B:
    cyc += 5; c->a = hu_rd(c, 0x35BF); hu_set_nz(c, c->a);
L8F4E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8F5B;
    }
L8F50:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8F52:
    cyc += 5; { const uint16_t ea_ = 0x366F; hu_wr(c, ea_, c->a); }
L8F55:
    cyc += 7; hu_push_return(c, 0x8F57); c->pc = 0x919F; return cyc;
L8F58:
    cyc += 4;
    goto L91AC;
L8F5B:
    cyc += 5; { const uint16_t ea_ = 0x366F; hu_wr(c, ea_, 0); }
L8F5E:
    cyc += 7; hu_push_return(c, 0x8F60); c->pc = 0x9151; return cyc;
L8F98:
    cyc += 6;
    if (!(hu_rd(c, 0x208E) & 0x01)) {
        cyc += 2;
    goto L8F9C;
    }
L8F9B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8F9C:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L8F9E:
    cyc += 7; hu_push_return(c, 0x8FA0); c->pc = 0x93B0; return cyc;
L8FA1:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8FA2:
    cyc += 7; hu_push_return(c, 0x8FA4); c->pc = 0x93B0; return cyc;
L8FA5:
    cyc += 7; { const uint16_t ea_ = 0x2BC4; hu_rmw_inc(c, ea_, -1); }
L8FA8:
    cyc += 7; { const uint16_t ea_ = 0x2CCD; hu_rmw_inc(c, ea_, -1); }
L8FAB:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L8FAD:
    cyc += 5; { const uint16_t ea_ = 0x2DD4; hu_wr(c, ea_, c->a); }
L8FB0:
    cyc += 5; { const uint16_t ea_ = 0x2E85; hu_wr(c, ea_, c->a); }
L8FB3:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L8FB5:
    cyc += 5; { const uint16_t ea_ = 0x3564; hu_wr(c, ea_, c->a); }
L8FB8:
    cyc += 5; { const uint16_t ea_ = 0x3565; hu_wr(c, ea_, c->a); }
L8FBB:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8FBD:
    cyc += 5; { const uint16_t ea_ = 0x3BD8; hu_wr(c, ea_, c->a); }
L8FC0:
    cyc += 5; { const uint16_t ea_ = 0x3614; hu_wr(c, ea_, 0); }
L8FC3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8FC4:
    cyc += 5; c->a = hu_rd(c, 0x3614); hu_set_nz(c, c->a);
L8FC7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8FDB;
    }
L8FC9:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L8FCB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8FD8;
    }
L8FCD:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L8FCF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8FD8;
    }
L8FD1:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L8FD3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8FD8;
    }
L8FD5:
    cyc += 7; hu_push_return(c, 0x8FD7); c->pc = 0x407B; return cyc;
L8FD8:
    cyc += 7; { const uint16_t ea_ = 0x3614; hu_rmw_inc(c, ea_, 1); }
L8FDB:
    cyc += 7; { const uint16_t ea_ = 0x3565; hu_rmw_inc(c, ea_, -1); }
L8FDE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9002;
    }
L8FE0:
    cyc += 7; { const uint16_t ea_ = 0x350D; hu_rmw_inc(c, ea_, 1); }
L8FE3:
    cyc += 5; c->y = hu_rd(c, 0x350D); hu_set_nz(c, c->y);
L8FE6:
    cyc += 2; hu_cmp(c, c->y, 0x07);
L8FE8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8FF0;
    }
L8FEA:
    cyc += 5; { const uint16_t ea_ = 0x2ABD; hu_wr(c, ea_, 0); }
L8FED:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_smb(c, ea_, 0); }
L8FEF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8FF0:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9049)); hu_set_nz(c, c->a);
L8FF3:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L8FF4:
    cyc += 5; { const uint16_t ea_ = 0x2E85; hu_wr(c, ea_, c->a); }
L8FF7:
    cyc += 2; c->a = 0;
L8FF8:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L8FF9:
    cyc += 5; { const uint16_t ea_ = 0x2EDD; hu_wr(c, ea_, c->a); }
L8FFC:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x904F)); hu_set_nz(c, c->a);
L8FFF:
    cyc += 5; { const uint16_t ea_ = 0x3565; hu_wr(c, ea_, c->a); }
L9002:
    cyc += 5; c->a = hu_rd(c, 0x350D); hu_set_nz(c, c->a);
L9005:
    cyc += 2; hu_cmp(c, c->a, 0x06);
L9007:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9016;
    }
L9009:
    cyc += 5; c->a = hu_rd(c, 0x3565); hu_set_nz(c, c->a);
L900C:
    cyc += 2; hu_cmp(c, c->a, 0x1F);
L900E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9013;
    }
L9010:
    cyc += 5; { const uint16_t ea_ = 0x2ABC; hu_wr(c, ea_, 0); }
L9013:
    cyc += 5; { const uint16_t ea_ = 0x35BC; hu_wr(c, ea_, c->a); }
L9016:
    cyc += 2; c->x = 0x55; hu_set_nz(c, c->x);
L9018:
    cyc += 7; hu_push_return(c, 0x901A); c->pc = 0x4063; return cyc;
L901B:
    cyc += 7; { const uint16_t ea_ = 0x3564; hu_rmw_inc(c, ea_, -1); }
L901E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9038;
    }
L9020:
    cyc += 7; { const uint16_t ea_ = 0x350C; hu_rmw_inc(c, ea_, 1); }
L9023:
    cyc += 5; c->y = hu_rd(c, 0x350C); hu_set_nz(c, c->y);
L9026:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9049)); hu_set_nz(c, c->a);
L9029:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L902A:
    cyc += 5; { const uint16_t ea_ = 0x2DD4; hu_wr(c, ea_, c->a); }
L902D:
    cyc += 2; c->a = 0;
L902E:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L902F:
    cyc += 5; { const uint16_t ea_ = 0x2E2C; hu_wr(c, ea_, c->a); }
L9032:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x904F)); hu_set_nz(c, c->a);
L9035:
    cyc += 5; { const uint16_t ea_ = 0x3564; hu_wr(c, ea_, c->a); }
L9038:
    cyc += 2; c->x = 0x54; hu_set_nz(c, c->x);
L903A:
    cyc += 7; hu_push_return(c, 0x903C); c->pc = 0x4060; return cyc;
L903D:
    cyc += 5; c->a = hu_rd(c, 0x350C); hu_set_nz(c, c->a);
L9040:
    cyc += 2; hu_cmp(c, c->a, 0x06);
L9042:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9045;
    }
L9044:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9045:
    cyc += 5; c->a = hu_rd(c, 0x35BC); hu_set_nz(c, c->a);
L9048:
    cyc += 4;
    goto L9066;
L9066:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, c->a); }
L9068:
    cyc += 2; hu_cmp(c, c->a, 0x20);
L906A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9076;
    }
L906C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x1F, 0);
L906E:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L906F:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9074;
    }
L9071:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9072:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L9074:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x20, 0);
L9076:
    cyc += 3; hu_push(c, c->a);
L9077:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L9079:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L907B:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L907D:
    cyc += 2; c->p |= HU_FC;
L907E:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2010), 0);
L9080:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, c->a); }
L9082:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9083:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9084:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9085:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0C, 0);
L9087:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L9088:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9056)); hu_set_nz(c, c->a);
L908B:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L908D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9057)); hu_set_nz(c, c->a);
L9090:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L9092:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9058)); hu_set_nz(c, c->a);
L9095:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L9097:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9059)); hu_set_nz(c, c->a);
L909A:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L909C:
    cyc += 7; hu_push_return(c, 0x909E); c->pc = 0x4051; return cyc;
L909F:
    cyc += 8; hu_push_return(c, 0x90A0); c->pc = 0x90B1; return cyc;
L90A1:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L90A3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L90A4:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2013), 0);
L90A6:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L90A8:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L90AC;
    }
L90AA:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_inc(c, ea_, 1); }
L90AC:
    cyc += 6; { const uint16_t ea_ = 0x2012; hu_rmw_inc(c, ea_, -1); }
L90AE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x909C; return cyc; }
    goto L909C;
    }
L90B0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L90B1:
    cyc += 4; c->x = hu_rd(c, 0x2010); hu_set_nz(c, c->x);
L90B3:
    cyc += 4; c->y = hu_rd(c, 0x2011); hu_set_nz(c, c->y);
L90B5:
    cyc += 7; hu_push_return(c, 0x90B7); c->pc = 0x937D; return cyc;
L90B8:
    cyc += 2; c->x = 0x80; hu_set_nz(c, c->x);
L90BA:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
L90BD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B3F); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x90C0; return cyc; } }
L90C0:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
L90C3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B3E); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x90C6; return cyc; } }
L90C6:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L90C7:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L90C8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x90BA; return cyc; }
    goto L90BA;
    }
L90CA:
    cyc += 4; c->y = hu_rd(c, 0x2017); hu_set_nz(c, c->y);
L90CC:
    cyc += 2; hu_cmp(c, c->y, 0x10);
L90CE:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L90DB;
    }
L90D0:
    cyc += 2; c->x = 0x7F; hu_set_nz(c, c->x);
L90D2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B40); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x90D5; return cyc; } }
L90D5:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L90D6:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x90D2; return cyc; }
    goto L90D2;
    }
L90D8:
    cyc += 4;
    goto L9100;
L90DB:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L90DC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L90EF;
    }
L90DE:
    cyc += 2; c->x = 0;
L90DF:
    cyc += 4; c->a = hu_rd(c, 0x2022); hu_set_nz(c, c->a);
L90E1:
    cyc += 2; c->p |= HU_FC;
L90E2:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L90E3:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2022), 0);
L90E5:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L90E7:
    cyc += 7; hu_push_return(c, 0x90E9); c->pc = 0x9113; return cyc;
L90EA:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L90EB:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L90EC:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L90ED:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x90DF; return cyc; }
    goto L90DF;
    }
L90EF:
    cyc += 4; c->y = hu_rd(c, 0x2017); hu_set_nz(c, c->y);
L90F1:
    cyc += 2; c->x = 0;
L90F2:
    cyc += 4; c->a = hu_rd(c, 0x2022); hu_set_nz(c, c->a);
L90F4:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2023), 0);
L90F6:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L90F8:
    cyc += 7; hu_push_return(c, 0x90FA); c->pc = 0x912E; return cyc;
L90FB:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L90FC:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L90FD:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L90FE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x90F2; return cyc; }
    goto L90F2;
    }
L9100:
    cyc += 2; c->x = 0x80; hu_set_nz(c, c->x);
L9102:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3B3F)); hu_set_nz(c, c->a);
L9105:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L9108:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3B3E)); hu_set_nz(c, c->a);
L910B:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L910E:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L910F:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L9110:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9102; return cyc; }
    goto L9102;
    }
L9112:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9113:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->x); }
L9115:
    cyc += 3; hu_push(c, c->x);
L9116:
    cyc += 3; hu_push(c, c->y);
L9117:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L9119:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9149)); hu_set_nz(c, c->a);
L911C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L911D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
L911F:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9120:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3B42)); hu_set_nz(c, c->a);
L9123:
    cyc += 4; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x2000), 0);
L9125:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3B40); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9128; return cyc; } }
L9128:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L9129:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9119; return cyc; }
    goto L9119;
    }
L912B:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L912C:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L912D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L912E:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->x); }
L9130:
    cyc += 3; hu_push(c, c->x);
L9131:
    cyc += 3; hu_push(c, c->y);
L9132:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L9134:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9149)); hu_set_nz(c, c->a);
L9137:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9138:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
L913A:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L913B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3B40)); hu_set_nz(c, c->a);
L913E:
    cyc += 4; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x2000), 0);
L9140:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3B40); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9143; return cyc; } }
L9143:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L9144:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9134; return cyc; }
    goto L9134;
    }
L9146:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L9147:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L9148:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9151:
    cyc += 7; hu_push_return(c, 0x9153); c->pc = 0x933F; return cyc;
L9154:
    cyc += 5; c->a = hu_rd(c, 0x366F); hu_set_nz(c, c->a);
L9157:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9170;
    }
L9159:
    cyc += 5; c->a = hu_rd(c, 0x3616); hu_set_nz(c, c->a);
L915C:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x208D));
L915E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L917E;
    }
L9160:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L9162:
    cyc += 2; hu_cmp(c, c->a, 0x01);
L9164:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L917E;
    }
L9166:
    cyc += 7; { const uint16_t ea_ = 0x203B; hu_smb(c, ea_, 1); }
L9168:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
L916A:
    cyc += 5; { const uint16_t ea_ = 0x3617; hu_wr(c, ea_, c->a); }
L916D:
    cyc += 4;
    goto L9354;
L9170:
    cyc += 3; hu_push(c, c->x);
L9171:
    cyc += 5; { const uint16_t ea_ = 0x366E; hu_wr(c, ea_, 0); }
L9174:
    cyc += 4; c->a = hu_rd(c, 0x208D); hu_set_nz(c, c->a);
L9176:
    cyc += 5; { const uint16_t ea_ = 0x3616; hu_wr(c, ea_, c->a); }
L9179:
    cyc += 2; c->x = 0;
L917A:
    cyc += 7; hu_push_return(c, 0x917C); c->pc = 0x9266; return cyc;
L917D:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L917E:
    cyc += 4;
    goto L9354;
L9181:
    cyc += 7; hu_push_return(c, 0x9183); c->pc = 0x933F; return cyc;
L9184:
    cyc += 5; c->a = hu_rd(c, 0x366F); hu_set_nz(c, c->a);
L9187:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x917E; return cyc; }
    goto L917E;
    }
L9189:
    cyc += 3; hu_push(c, c->x);
L918A:
    cyc += 5; { const uint16_t ea_ = 0x366E; hu_wr(c, ea_, 0); }
L918D:
    cyc += 4; c->a = hu_rd(c, 0x2096); hu_set_nz(c, c->a);
L918F:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L9191:
    cyc += 7; hu_push_return(c, 0x9193); c->pc = 0x9266; return cyc;
L9194:
    cyc += 4; c->a = hu_rd(c, 0x2097); hu_set_nz(c, c->a);
L9196:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
L9198:
    cyc += 7; hu_push_return(c, 0x919A); c->pc = 0x9266; return cyc;
L919B:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L919C:
    cyc += 4;
    goto L9354;
L919F:
    cyc += 5; { const uint16_t ea_ = 0x350E; hu_wr(c, ea_, 0); }
L91A2:
    cyc += 5; { const uint16_t ea_ = 0x3566; hu_wr(c, ea_, 0); }
L91A5:
    cyc += 5; { const uint16_t ea_ = 0x35BE; hu_wr(c, ea_, 0); }
L91A8:
    cyc += 5; { const uint16_t ea_ = 0x36C6; hu_wr(c, ea_, 0); }
L91AB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L91AC:
    cyc += 7; hu_push_return(c, 0x91AE); c->pc = 0x933F; return cyc;
L91AF:
    cyc += 5; c->a = hu_rd(c, 0x366F); hu_set_nz(c, c->a);
L91B2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9233;
    }
L91B4:
    cyc += 5; { const uint16_t ea_ = 0x366E; hu_wr(c, ea_, c->a); }
L91B7:
    cyc += 5; c->a = hu_rd(c, 0x36C6); hu_set_nz(c, c->a);
L91BA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L91F1;
    }
L91BC:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L91BE:
    cyc += 2; hu_cmp(c, c->a, 0x06);
L91C0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L91C5;
    }
L91C2:
    cyc += 6;
    if (!(hu_rd(c, 0x203B) & 0x02)) {
        cyc += 2;
    goto L91CA;
    }
L91C5:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L91C7:
    cyc += 5; { const uint16_t ea_ = 0x36C6; hu_wr(c, ea_, c->a); }
L91CA:
    cyc += 5; c->a = hu_rd(c, 0x350E); hu_set_nz(c, c->a);
L91CD:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2024));
L91CF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L91F1;
    }
L91D1:
    cyc += 5; c->a = hu_rd(c, 0x3566); hu_set_nz(c, c->a);
L91D4:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2025));
L91D6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L91F1;
    }
L91D8:
    cyc += 5; c->a = hu_rd(c, 0x35BE); hu_set_nz(c, c->a);
L91DB:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2026));
L91DD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9233;
    }
L91DF:
    cyc += 7; { const uint16_t ea_ = 0x36C6; hu_rmw_inc(c, ea_, 1); }
L91E2:
    cyc += 4; c->a = hu_rd(c, 0x2024); hu_set_nz(c, c->a);
L91E4:
    cyc += 5; { const uint16_t ea_ = 0x371E; hu_wr(c, ea_, c->a); }
L91E7:
    cyc += 4; c->a = hu_rd(c, 0x2025); hu_set_nz(c, c->a);
L91E9:
    cyc += 5; { const uint16_t ea_ = 0x3776; hu_wr(c, ea_, c->a); }
L91EC:
    cyc += 4; c->a = hu_rd(c, 0x2026); hu_set_nz(c, c->a);
L91EE:
    cyc += 5; { const uint16_t ea_ = 0x37CE; hu_wr(c, ea_, c->a); }
L91F1:
    cyc += 3; hu_push(c, c->x);
L91F2:
    cyc += 5; c->a = hu_rd(c, 0x350E); hu_set_nz(c, c->a);
L91F5:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L91F7:
    cyc += 4; c->a = hu_rd(c, 0x2024); hu_set_nz(c, c->a);
L91F9:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L91FB:
    cyc += 7; hu_push_return(c, 0x91FD); c->pc = 0x9236; return cyc;
L91FE:
    cyc += 5; c->a = hu_rd(c, 0x3566); hu_set_nz(c, c->a);
L9201:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L9203:
    cyc += 4; c->a = hu_rd(c, 0x2025); hu_set_nz(c, c->a);
L9205:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L9207:
    cyc += 7; hu_push_return(c, 0x9209); c->pc = 0x9236; return cyc;
L920A:
    cyc += 5; c->a = hu_rd(c, 0x35BE); hu_set_nz(c, c->a);
L920D:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L920F:
    cyc += 4; c->a = hu_rd(c, 0x2026); hu_set_nz(c, c->a);
L9211:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
L9213:
    cyc += 7; hu_push_return(c, 0x9215); c->pc = 0x9236; return cyc;
L9216:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L9217:
    cyc += 7; { const uint16_t ea_ = 0x36C6; hu_rmw_inc(c, ea_, 1); }
L921A:
    cyc += 5; c->a = hu_rd(c, 0x36C6); hu_set_nz(c, c->a);
L921D:
    cyc += 2; hu_cmp(c, c->a, 0x06);
L921F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9233;
    }
L9221:
    cyc += 5; { const uint16_t ea_ = 0x36C6; hu_wr(c, ea_, 0); }
L9224:
    cyc += 4; c->a = hu_rd(c, 0x2024); hu_set_nz(c, c->a);
L9226:
    cyc += 5; { const uint16_t ea_ = 0x350E; hu_wr(c, ea_, c->a); }
L9229:
    cyc += 4; c->a = hu_rd(c, 0x2025); hu_set_nz(c, c->a);
L922B:
    cyc += 5; { const uint16_t ea_ = 0x3566; hu_wr(c, ea_, c->a); }
L922E:
    cyc += 4; c->a = hu_rd(c, 0x2026); hu_set_nz(c, c->a);
L9230:
    cyc += 5; { const uint16_t ea_ = 0x35BE; hu_wr(c, ea_, c->a); }
L9233:
    cyc += 4;
    goto L9354;
L9236:
    cyc += 3; hu_push(c, c->x);
L9237:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L9239:
    cyc += 4; c->a = hu_rd(c, 0x20F8); hu_set_nz(c, c->a);
L923B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L923D:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L923F:
    cyc += 4; c->a = hu_rd(c, 0x20FA); hu_set_nz(c, c->a);
L9241:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L9243:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x20F9));
L9245:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L924C;
    }
L9247:
    cyc += 4; c->y = hu_rd(c, 0x20F9); hu_set_nz(c, c->y);
L9249:
    cyc += 7; hu_push_return(c, 0x924B); c->pc = 0x8D84; return cyc;
L924C:
    cyc += 4; c->a = hu_rd(c, 0x20F8); hu_set_nz(c, c->a);
L924E:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L924F:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9250:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9251:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9252:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L9254:
    cyc += 4; c->a = hu_rd(c, 0x20FA); hu_set_nz(c, c->a);
L9256:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9257:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9258:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9259:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L925A:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L925B:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L925C:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x20F9));
L925E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9265;
    }
L9260:
    cyc += 4; c->y = hu_rd(c, 0x20F9); hu_set_nz(c, c->y);
L9262:
    cyc += 7; hu_push_return(c, 0x9264); c->pc = 0x8D84; return cyc;
L9265:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9266:
    cyc += 3; hu_push(c, c->x);
L9267:
    cyc += 3; hu_push(c, c->a);
L9268:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L926A:
    cyc += 7; hu_push_return(c, 0x926C); c->pc = 0x8D84; return cyc;
L926D:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L926E:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L926F:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9270:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9271:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9272:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L9273:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9274:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8D84; return cyc; }
    goto L8D84;
L9277:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x7D00, 0x0300);
    c->pc = 0x927E; return cyc;
L927E:
    cyc += 4; c->a = hu_rd(c, 0x2082); hu_set_nz(c, c->a);
L9280:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9281:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9282:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9B98)); hu_set_nz(c, c->a);
L9285:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L9287:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9B99)); hu_set_nz(c, c->a);
L928A:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L928C:
    cyc += 2; c->y = 0;
L928D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L928F:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9292; return cyc; } }
L9292:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9293:
    cyc += 2; hu_cmp(c, c->y, 0x08);
L9295:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x928D; return cyc; }
    goto L928D;
    }
L9297:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L9299:
    cyc += 4;
    goto L92CE;
L929B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x00)); hu_set_nz(c, c->a);
L929D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L92AE;
    }
L929F:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L92A1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L92A3:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L92A5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L92A6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L92A8:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L92AA:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L92AC:
    cyc += 4;
    goto L92CE;
L92AE:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L92B0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L92B3;
    }
L92B2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L92B3:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L92B5:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L92B6:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L92B8:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L92BA:
    cyc += 2; c->y = 0;
L92BB:
    cyc += 7; { const uint16_t ea_ = hu_ea_izy(c, 0x02); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x92BD; return cyc; } }
L92BD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L92BE:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L92BF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x92BB; return cyc; }
    goto L92BB;
    }
L92C1:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L92C3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L92C4:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2002), 0);
L92C6:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L92C8:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L92CC;
    }
L92CA:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_inc(c, ea_, 1); }
L92CC:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L92CE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L92CF:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L92D1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L92D3:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L92D7;
    }
L92D5:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_inc(c, ea_, 1); }
L92D7:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x929B; return cyc; }
    goto L929B;
L933F:
    cyc += 4; hu_tma(c, 0x20);
L9341:
    cyc += 5; { const uint16_t ea_ = 0x36C7; hu_wr(c, ea_, c->a); }
L9344:
    cyc += 4; hu_tma(c, 0x40);
L9346:
    cyc += 5; { const uint16_t ea_ = 0x371F; hu_wr(c, ea_, c->a); }
L9349:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L934B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L934C:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L934E:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x9350; return cyc;
L9350:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9351:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x9353; return cyc;
L9353:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9354:
    cyc += 5; c->a = hu_rd(c, 0x371F); hu_set_nz(c, c->a);
L9357:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x9359; return cyc;
L9359:
    cyc += 5; c->a = hu_rd(c, 0x36C7); hu_set_nz(c, c->a);
L935C:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x935E; return cyc;
L935E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L937D:
    cyc += 7; hu_push_return(c, 0x937F); c->pc = 0x4024; return cyc;
L9380:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->x); }
L9383:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->y); }
L9386:
    cyc += 7; hu_push_return(c, 0x9388); c->pc = 0x4021; return cyc;
L9389:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->x); }
L938C:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->y); }
L938F:
    cyc += 4;
    c->pc = 0x4027; return cyc;
L9392:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9393:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x0002), 0);
L9396:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L9399:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L939A:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x0003), 0);
L939D:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L93A0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L93A1:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L93A2:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x0002), 0);
L93A5:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L93A8:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L93A9:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x0003), 0);
L93AC:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L93AF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L93B0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x93D0)); hu_set_nz(c, c->a);
L93B3:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L93B4:
    cyc += 7; hu_push_return(c, 0x93B6); c->pc = 0x405D; return cyc;
L93B7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x93D8)); hu_set_nz(c, c->a);
L93BA:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x93BD; return cyc; } }
L93BD:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x93E0)); hu_set_nz(c, c->a);
L93C0:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x93C3; return cyc; } }
L93C3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x93E8)); hu_set_nz(c, c->a);
L93C6:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x93C9; return cyc; } }
L93C9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x93F0)); hu_set_nz(c, c->a);
L93CC:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x93CF; return cyc; } }
L93CF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L93F8:
    cyc += 3; hu_push(c, c->x);
L93F9:
    cyc += 7; hu_push_return(c, 0x93FB); c->pc = 0x9413; return cyc;
L93FC:
    cyc += 2; c->x = 0x57; hu_set_nz(c, c->x);
L93FE:
    cyc += 7; hu_push_return(c, 0x9400); c->pc = 0x9466; return cyc;
L9401:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3A90)); hu_set_nz(c, c->a);
L9404:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L940C;
    }
L9406:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x33B0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9409; return cyc; } }
L9409:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3A90); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x940C; return cyc; } }
L940C:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L940D:
    cyc += 2; hu_cmp(c, c->x, 0x10);
L940F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x93FE; return cyc; }
    goto L93FE;
    }
L9411:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L9412:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9413:
    cyc += 2; c->x = 0x00; hu_set_nz(c, c->x);
L9415:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3250)); hu_set_nz(c, c->a);
L9418:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9460;
    }
L941A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3930)); hu_set_nz(c, c->a);
L941D:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L941F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2AC0)); hu_set_nz(c, c->a);
L9422:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L942B;
    }
L9424:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L9426:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L9428:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L9429:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L942B:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
L942D:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L942F:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L9433;
    }
L9431:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
L9433:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9434:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L9437:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2710); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x943A; return cyc; } }
L943A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L943D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L943F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2730); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9442; return cyc; } }
L9442:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
L9444:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x39E0)); hu_set_nz(c, c->a);
L9447:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L944B;
    }
L9449:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
L944B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L944E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L944F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x39E0)), 0);
L9452:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2720); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9455; return cyc; } }
L9455:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L9458:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L945A:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x2730)), 0);
L945D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2730); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9460; return cyc; } }
L9460:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L9461:
    cyc += 2; hu_cmp(c, c->x, 0x10);
L9463:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9415; return cyc; }
    goto L9415;
    }
L9465:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9466:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x33B0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9469; return cyc; } }
L9469:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3250)); hu_set_nz(c, c->a);
L946C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9471;
    }
L946E:
    cyc += 4;
    goto L9507;
L9471:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3988)); hu_set_nz(c, c->a);
L9474:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3A38)), 0);
L9477:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L947C;
    }
L9479:
    cyc += 4;
    goto L9507;
L947C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3930)); hu_set_nz(c, c->a);
L947F:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L9481:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2AC0)); hu_set_nz(c, c->a);
L9484:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L948D;
    }
L9486:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L9488:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L948A:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L948B:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L948D:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
L948F:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L9491:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L9495;
    }
L9493:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
L9495:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9496:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L9499:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, c->a); }
L949C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L949F:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L94A1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9507;
    }
L94A3:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
L94A5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x39E0)); hu_set_nz(c, c->a);
L94A8:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L94AC;
    }
L94AA:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
L94AC:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L94AD:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L94B0:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, c->a); }
L94B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L94B6:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L94B8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9507;
    }
L94BA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3250)); hu_set_nz(c, c->a);
L94BD:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L94C2;
    }
L94BF:
    cyc += 2; c->y = 0;
L94C0:
    cyc += 4;
    goto L94C4;
L94C2:
    cyc += 2; c->y = 0x0F; hu_set_nz(c, c->y);
L94C4:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3250)); hu_set_nz(c, c->a);
L94C7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9504;
    }
L94C9:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x2730)); hu_set_nz(c, c->a);
L94CC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9504;
    }
L94CE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3988)); hu_set_nz(c, c->a);
L94D1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L94D2:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0x3988)), 0);
L94D5:
    cyc += 5; { const uint16_t ea_ = 0x2701; hu_wr(c, ea_, c->a); }
L94D8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3A38)); hu_set_nz(c, c->a);
L94DB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L94DC:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0x3A38)), 0);
L94DF:
    cyc += 5; { const uint16_t ea_ = 0x2702; hu_wr(c, ea_, c->a); }
L94E2:
    cyc += 5; c->a = hu_rd(c, 0x26FF); hu_set_nz(c, c->a);
L94E5:
    cyc += 2; c->p |= HU_FC;
L94E6:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0x2710)), 0);
L94E9:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L94EE;
    }
L94EB:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L94ED:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L94EE:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x2701));
L94F1:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9504;
    }
L94F3:
    cyc += 5; c->a = hu_rd(c, 0x2700); hu_set_nz(c, c->a);
L94F6:
    cyc += 2; c->p |= HU_FC;
L94F7:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0x2720)), 0);
L94FA:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L94FF;
    }
L94FC:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L94FE:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L94FF:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x2702));
L9502:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L9508;
    }
L9504:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L9505:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x94C4; return cyc; }
    goto L94C4;
    }
L9507:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9508:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L9509:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3880); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x950C; return cyc; } }
L950C:
    cyc += 4; { const uint16_t ea_ = 0x20DA; hu_wr(c, ea_, c->y); }
L950E:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3828)); hu_set_nz(c, c->a);
L9511:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L955A;
    }
L9513:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L9514:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9515:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9516:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9525)); hu_set_nz(c, c->a);
L9519:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L951B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9526)); hu_set_nz(c, c->a);
L951E:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L9520:
    cyc += 4; c->y = hu_rd(c, 0x20DA); hu_set_nz(c, c->y);
L9522:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L9543:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3828)); hu_set_nz(c, c->a);
L9546:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x33B0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9549; return cyc; } }
L9549:
    cyc += 5; c->a = hu_rd(c, 0x33B0); hu_set_nz(c, c->a);
L954C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L955A;
    }
L954E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3358)); hu_set_nz(c, c->a);
L9551:
    cyc += 5; { const uint16_t ea_ = 0x33B0; hu_wr(c, ea_, c->a); }
L9554:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3300)); hu_set_nz(c, c->a);
L9557:
    cyc += 5; { const uint16_t ea_ = 0x32A8; hu_wr(c, ea_, c->a); }
L955A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9568:
    cyc += 5; c->a = hu_rd(c, 0x26FF); hu_set_nz(c, c->a);
L956B:
    cyc += 5; { const uint16_t ea_ = 0x3BEB; hu_wr(c, ea_, c->a); }
L956E:
    cyc += 5; c->a = hu_rd(c, 0x2700); hu_set_nz(c, c->a);
L9571:
    cyc += 5; { const uint16_t ea_ = 0x3BEC; hu_wr(c, ea_, c->a); }
L9574:
    cyc += 5; c->a = hu_rd(c, 0x2713); hu_set_nz(c, c->a);
L9577:
    cyc += 5; { const uint16_t ea_ = 0x3BED; hu_wr(c, ea_, c->a); }
L957A:
    cyc += 5; c->a = hu_rd(c, 0x2723); hu_set_nz(c, c->a);
L957D:
    cyc += 5; { const uint16_t ea_ = 0x3BEE; hu_wr(c, ea_, c->a); }
L9580:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3828)); hu_set_nz(c, c->a);
L9583:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x33B0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R20, 43, ea_ & 0x1FFF)) { c->pc = 0x9586; return cyc; } }
L9586:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L967F:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L9681:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9682:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E08), 0);
L9685:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L9687:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L9689:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E10), 0);
L968C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L968E:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L968F:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L9691:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L9692:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9693:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L9694:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x3F, 0);
L9696:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L9698:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L969A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L969C:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L969E:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L96A0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L96A1:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E20), 0);
L96A4:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L96A6:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L96A8:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E28), 0);
L96AB:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L96AD:
    cyc += 4; { const uint16_t ea_ = 0x2007; hu_wr(c, ea_, c->a); }
L96AF:
    cyc += 4; c->a = hu_rd(c, 0x2006); hu_set_nz(c, c->a);
L96B1:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L96B2:
    cyc += 6; { const uint16_t ea_ = 0x2007; hu_rmw_shift(c, HU_ROL, ea_); }
L96B4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L96B5:
    cyc += 6; { const uint16_t ea_ = 0x2007; hu_rmw_shift(c, HU_ROL, ea_); }
L96B7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L96B8:
    cyc += 6; { const uint16_t ea_ = 0x2007; hu_rmw_shift(c, HU_ROL, ea_); }
L96BA:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xC0, 0);
L96BC:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L96BD:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2005), 0);
L96BF:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L96C1:
    cyc += 4; c->a = hu_rd(c, 0x2006); hu_set_nz(c, c->a);
L96C3:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L96C5:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L96C7:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L96C9:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L96CB:
    cyc += 7; hu_push_return(c, 0x96CD); c->pc = 0x4024; return cyc;
L96CE:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L96D0:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L96D3:
    cyc += 4; c->a = hu_rd(c, 0x2007); hu_set_nz(c, c->a);
L96D5:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L96D8:
    cyc += 7; hu_push_return(c, 0x96DA); c->pc = 0x4027; return cyc;
L96DB:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
L96DE:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L96E0:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
L96E3:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L96E5:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L96E7:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L96E8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7D00)); hu_set_nz(c, c->a);
L96EB:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L9700;
    }
L96ED:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L96EF:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L96F0:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L96F2:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L96F4:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7D00)); hu_set_nz(c, c->a);
L96F7:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x7D, 0);
L96F9:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L96FB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x08)); hu_set_nz(c, c->a);
L96FD:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L9703;
    }
L96FF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9700:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L9702:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9703:
    cyc += 2; hu_cmp(c, c->a, 0x9C);
L9705:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9702; return cyc; }
    goto L9702;
    }
L9707:
    cyc += 3; hu_push(c, c->a);
L9708:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x7F, 0);
L970A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L970B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L970C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x971A)); hu_set_nz(c, c->a);
L970F:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L9711:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x971B)); hu_set_nz(c, c->a);
L9714:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L9716:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9717:
    cyc += 7; c->pc = hu_rd16(c, 0x2004); return cyc;
}

