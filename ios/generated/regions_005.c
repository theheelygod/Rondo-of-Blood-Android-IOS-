/* Generated from the player's disc by RondoRecomp. Do not distribute. */
#include "cpu/huc6280_ops.h"
#include "recomp/recomp.h"
#include "regions.h"

int ck_6E_C000_24(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xC00C: goto LC00C;
    case 0xC00D: goto LC00D;
    case 0xC010: goto LC010;
    case 0xC013: goto LC013;
    case 0xC014: goto LC014;
    case 0xC017: goto LC017;
    case 0xC01A: goto LC01A;
    case 0xC238: goto LC238;
    case 0xC23A: goto LC23A;
    case 0xC23D: goto LC23D;
    case 0xC240: goto LC240;
    case 0xC329: goto LC329;
    case 0xC32C: goto LC32C;
    case 0xC32E: goto LC32E;
    case 0xC330: goto LC330;
    case 0xC332: goto LC332;
    case 0xC333: goto LC333;
    case 0xC335: goto LC335;
    case 0xC337: goto LC337;
    case 0xC338: goto LC338;
    case 0xC33B: goto LC33B;
    case 0xC33C: goto LC33C;
    case 0xC33D: goto LC33D;
    case 0xC34A: goto LC34A;
    case 0xC34C: goto LC34C;
    case 0xC34F: goto LC34F;
    case 0xC351: goto LC351;
    case 0xC354: goto LC354;
    case 0xC357: goto LC357;
    case 0xC359: goto LC359;
    case 0xC35B: goto LC35B;
    case 0xC35E: goto LC35E;
    case 0xC360: goto LC360;
    case 0xC363: goto LC363;
    case 0xC366: goto LC366;
    case 0xC369: goto LC369;
    case 0xC36C: goto LC36C;
    case 0xC36E: goto LC36E;
    case 0xC36F: goto LC36F;
    case 0xC370: goto LC370;
    case 0xC371: goto LC371;
    case 0xC374: goto LC374;
    case 0xC375: goto LC375;
    case 0xC378: goto LC378;
    case 0xC379: goto LC379;
    case 0xC37C: goto LC37C;
    case 0xC37E: goto LC37E;
    case 0xC381: goto LC381;
    case 0xC383: goto LC383;
    case 0xC3A7: goto LC3A7;
    case 0xC3AA: goto LC3AA;
    case 0xC3AC: goto LC3AC;
    case 0xC3AE: goto LC3AE;
    case 0xC3AF: goto LC3AF;
    case 0xC3B1: goto LC3B1;
    case 0xC3B3: goto LC3B3;
    case 0xC3B4: goto LC3B4;
    case 0xC3B6: goto LC3B6;
    case 0xC3B9: goto LC3B9;
    case 0xC3BA: goto LC3BA;
    case 0xC3BB: goto LC3BB;
    case 0xC3EC: goto LC3EC;
    case 0xC3EE: goto LC3EE;
    case 0xC3F1: goto LC3F1;
    case 0xC3F4: goto LC3F4;
    case 0xC3F8: goto LC3F8;
    case 0xC3FA: goto LC3FA;
    case 0xC3FD: goto LC3FD;
    case 0xC400: goto LC400;
    case 0xC401: goto LC401;
    case 0xC404: goto LC404;
    case 0xC405: goto LC405;
    case 0xC408: goto LC408;
    case 0xC409: goto LC409;
    case 0xC40B: goto LC40B;
    case 0xC40C: goto LC40C;
    case 0xC40E: goto LC40E;
    case 0xC411: goto LC411;
    case 0xC413: goto LC413;
    case 0xC415: goto LC415;
    case 0xC418: goto LC418;
    case 0xC41B: goto LC41B;
    case 0xC41E: goto LC41E;
    case 0xC421: goto LC421;
    case 0xC424: goto LC424;
    case 0xC427: goto LC427;
    case 0xC42A: goto LC42A;
    case 0xC42D: goto LC42D;
    case 0xC430: goto LC430;
    case 0xC433: goto LC433;
    case 0xC436: goto LC436;
    case 0xC439: goto LC439;
    case 0xC43C: goto LC43C;
    case 0xC43E: goto LC43E;
    case 0xC441: goto LC441;
    case 0xC443: goto LC443;
    case 0xC446: goto LC446;
    case 0xC448: goto LC448;
    case 0xC44A: goto LC44A;
    case 0xC44D: goto LC44D;
    case 0xC450: goto LC450;
    case 0xC452: goto LC452;
    case 0xC455: goto LC455;
    case 0xC457: goto LC457;
    case 0xC459: goto LC459;
    case 0xC45A: goto LC45A;
    case 0xC45C: goto LC45C;
    case 0xC45D: goto LC45D;
    case 0xC460: goto LC460;
    case 0xC462: goto LC462;
    case 0xC465: goto LC465;
    case 0xC468: goto LC468;
    case 0xC46B: goto LC46B;
    case 0xC46E: goto LC46E;
    case 0xC471: goto LC471;
    case 0xC473: goto LC473;
    case 0xC475: goto LC475;
    case 0xC476: goto LC476;
    case 0xC479: goto LC479;
    case 0xC47C: goto LC47C;
    case 0xC47F: goto LC47F;
    case 0xC481: goto LC481;
    case 0xC484: goto LC484;
    case 0xC486: goto LC486;
    case 0xC488: goto LC488;
    case 0xC48B: goto LC48B;
    case 0xC48D: goto LC48D;
    case 0xC48F: goto LC48F;
    case 0xC490: goto LC490;
    case 0xC493: goto LC493;
    case 0xC496: goto LC496;
    case 0xC497: goto LC497;
    case 0xC49A: goto LC49A;
    case 0xC49D: goto LC49D;
    case 0xC49E: goto LC49E;
    case 0xC49F: goto LC49F;
    case 0xC4A1: goto LC4A1;
    case 0xC4A4: goto LC4A4;
    case 0xC4A6: goto LC4A6;
    case 0xC4A9: goto LC4A9;
    case 0xC4AB: goto LC4AB;
    case 0xC4AD: goto LC4AD;
    case 0xC4AE: goto LC4AE;
    case 0xC4B0: goto LC4B0;
    case 0xC4B2: goto LC4B2;
    case 0xC4B3: goto LC4B3;
    case 0xC4B5: goto LC4B5;
    case 0xC4B7: goto LC4B7;
    case 0xC4B8: goto LC4B8;
    case 0xC4BA: goto LC4BA;
    case 0xC4BC: goto LC4BC;
    case 0xC4BD: goto LC4BD;
    case 0xC4BE: goto LC4BE;
    case 0xC4C1: goto LC4C1;
    case 0xC4C4: goto LC4C4;
    case 0xC4C5: goto LC4C5;
    case 0xC4C7: goto LC4C7;
    case 0xC4C8: goto LC4C8;
    case 0xC4CB: goto LC4CB;
    case 0xC4CD: goto LC4CD;
    case 0xC4D0: goto LC4D0;
    case 0xC4D1: goto LC4D1;
    case 0xC4D4: goto LC4D4;
    case 0xC4D6: goto LC4D6;
    case 0xC4D8: goto LC4D8;
    case 0xC4DB: goto LC4DB;
    case 0xC4DD: goto LC4DD;
    case 0xC4E0: goto LC4E0;
    case 0xC4E2: goto LC4E2;
    case 0xC4E5: goto LC4E5;
    case 0xC4E7: goto LC4E7;
    case 0xC4EA: goto LC4EA;
    case 0xC512: goto LC512;
    case 0xC515: goto LC515;
    case 0xC517: goto LC517;
    case 0xC519: goto LC519;
    case 0xC51C: goto LC51C;
    case 0xC51E: goto LC51E;
    case 0xC520: goto LC520;
    case 0xC522: goto LC522;
    case 0xC524: goto LC524;
    case 0xC527: goto LC527;
    case 0xC52A: goto LC52A;
    case 0xC52B: goto LC52B;
    case 0xC52E: goto LC52E;
    case 0xC52F: goto LC52F;
    case 0xC532: goto LC532;
    case 0xC533: goto LC533;
    case 0xC534: goto LC534;
    case 0xC537: goto LC537;
    case 0xC538: goto LC538;
    case 0xC53A: goto LC53A;
    case 0xC53D: goto LC53D;
    case 0xC53E: goto LC53E;
    case 0xC541: goto LC541;
    case 0xC542: goto LC542;
    case 0xC544: goto LC544;
    case 0xC547: goto LC547;
    case 0xC549: goto LC549;
    case 0xC54A: goto LC54A;
    case 0xC54B: goto LC54B;
    case 0xC54E: goto LC54E;
    case 0xC550: goto LC550;
    case 0xC553: goto LC553;
    case 0xC555: goto LC555;
    case 0xC558: goto LC558;
    case 0xC55A: goto LC55A;
    case 0xC55D: goto LC55D;
    case 0xC55F: goto LC55F;
    case 0xC562: goto LC562;
    case 0xC564: goto LC564;
    case 0xC567: goto LC567;
    case 0xC569: goto LC569;
    case 0xC56C: goto LC56C;
    case 0xC56D: goto LC56D;
    case 0xC56E: goto LC56E;
    case 0xC570: goto LC570;
    case 0xC573: goto LC573;
    case 0xC576: goto LC576;
    case 0xC578: goto LC578;
    case 0xC579: goto LC579;
    case 0xC5BD: goto LC5BD;
    case 0xC5C0: goto LC5C0;
    case 0xC5C2: goto LC5C2;
    case 0xC5C5: goto LC5C5;
    case 0xC5C8: goto LC5C8;
    case 0xCE1D: goto LCE1D;
    case 0xCE1F: goto LCE1F;
    case 0xCE21: goto LCE21;
    case 0xCE23: goto LCE23;
    case 0xCE26: goto LCE26;
    case 0xCE28: goto LCE28;
    case 0xCE2A: goto LCE2A;
    case 0xCE2B: goto LCE2B;
    case 0xCE2E: goto LCE2E;
    case 0xCE2F: goto LCE2F;
    case 0xCE31: goto LCE31;
    case 0xCE33: goto LCE33;
    case 0xCE36: goto LCE36;
    case 0xCE39: goto LCE39;
    case 0xCE3C: goto LCE3C;
    case 0xCE3D: goto LCE3D;
    case 0xCE40: goto LCE40;
    case 0xCE42: goto LCE42;
    case 0xCE44: goto LCE44;
    case 0xCE46: goto LCE46;
    case 0xCE49: goto LCE49;
    case 0xCE4B: goto LCE4B;
    case 0xCE4C: goto LCE4C;
    case 0xCE4E: goto LCE4E;
    case 0xCE50: goto LCE50;
    case 0xCE53: goto LCE53;
    case 0xCE55: goto LCE55;
    case 0xCE58: goto LCE58;
    case 0xCE5A: goto LCE5A;
    case 0xCE5D: goto LCE5D;
    case 0xCE5F: goto LCE5F;
    case 0xCE60: goto LCE60;
    case 0xCE62: goto LCE62;
    case 0xCE64: goto LCE64;
    case 0xCE65: goto LCE65;
    case 0xCE68: goto LCE68;
    case 0xCE6B: goto LCE6B;
    case 0xCE6D: goto LCE6D;
    case 0xCE70: goto LCE70;
    case 0xCE73: goto LCE73;
    case 0xCE76: goto LCE76;
    case 0xCE7B: goto LCE7B;
    case 0xCE7D: goto LCE7D;
    case 0xCE7F: goto LCE7F;
    case 0xCE81: goto LCE81;
    case 0xCE83: goto LCE83;
    case 0xCE85: goto LCE85;
    case 0xCE87: goto LCE87;
    case 0xCE89: goto LCE89;
    case 0xCE8B: goto LCE8B;
    case 0xCE8E: goto LCE8E;
    case 0xCE90: goto LCE90;
    case 0xCE91: goto LCE91;
    case 0xCE92: goto LCE92;
    case 0xCE94: goto LCE94;
    case 0xCE96: goto LCE96;
    case 0xCE97: goto LCE97;
    case 0xCE99: goto LCE99;
    case 0xCE9B: goto LCE9B;
    case 0xCE9E: goto LCE9E;
    case 0xCE9F: goto LCE9F;
    case 0xCEA1: goto LCEA1;
    case 0xCEA4: goto LCEA4;
    case 0xCEA7: goto LCEA7;
    case 0xCEA9: goto LCEA9;
    case 0xCEAC: goto LCEAC;
    case 0xCEAF: goto LCEAF;
    case 0xCEB0: goto LCEB0;
    case 0xCEB2: goto LCEB2;
    case 0xCEB5: goto LCEB5;
    case 0xCEB8: goto LCEB8;
    case 0xCEBA: goto LCEBA;
    case 0xCEBD: goto LCEBD;
    case 0xCEBE: goto LCEBE;
    case 0xCEC1: goto LCEC1;
    case 0xCEC3: goto LCEC3;
    case 0xCEC6: goto LCEC6;
    case 0xCEC8: goto LCEC8;
    case 0xCECB: goto LCECB;
    case 0xCECD: goto LCECD;
    case 0xCED0: goto LCED0;
    case 0xCED2: goto LCED2;
    case 0xCED4: goto LCED4;
    case 0xCED7: goto LCED7;
    case 0xCED9: goto LCED9;
    case 0xCEDC: goto LCEDC;
    case 0xCEDE: goto LCEDE;
    case 0xCEE1: goto LCEE1;
    case 0xCEE3: goto LCEE3;
    case 0xCEE6: goto LCEE6;
    case 0xDA48: goto LDA48;
    case 0xDA4B: goto LDA4B;
    case 0xDA4E: goto LDA4E;
    case 0xDA50: goto LDA50;
    case 0xDA51: goto LDA51;
    case 0xDA54: goto LDA54;
    case 0xDA56: goto LDA56;
    case 0xDA58: goto LDA58;
    case 0xDA59: goto LDA59;
    case 0xDA5C: goto LDA5C;
    case 0xDA5E: goto LDA5E;
    case 0xDA61: goto LDA61;
    case 0xDA63: goto LDA63;
    case 0xDA66: goto LDA66;
    case 0xDA69: goto LDA69;
    case 0xDA6B: goto LDA6B;
    case 0xDA6D: goto LDA6D;
    case 0xDA70: goto LDA70;
    case 0xDA72: goto LDA72;
    case 0xDA74: goto LDA74;
    case 0xDA75: goto LDA75;
    case 0xDA77: goto LDA77;
    case 0xDA79: goto LDA79;
    case 0xDA7A: goto LDA7A;
    case 0xDA7C: goto LDA7C;
    case 0xDA7F: goto LDA7F;
    case 0xDA80: goto LDA80;
    case 0xDA82: goto LDA82;
    case 0xDA84: goto LDA84;
    case 0xDA87: goto LDA87;
    case 0xDA88: goto LDA88;
    case 0xDA89: goto LDA89;
    case 0xDA8C: goto LDA8C;
    case 0xDA8E: goto LDA8E;
    case 0xDA91: goto LDA91;
    case 0xDA93: goto LDA93;
    case 0xDA96: goto LDA96;
    case 0xDA97: goto LDA97;
    case 0xDA98: goto LDA98;
    case 0xDD1B: goto LDD1B;
    case 0xDD1E: goto LDD1E;
    case 0xDD1F: goto LDD1F;
    case 0xDD21: goto LDD21;
    case 0xDD24: goto LDD24;
    case 0xDD27: goto LDD27;
    case 0xDD2A: goto LDD2A;
    case 0xDD2C: goto LDD2C;
    case 0xDD2D: goto LDD2D;
    case 0xDD2E: goto LDD2E;
    case 0xDD2F: goto LDD2F;
    case 0xDD32: goto LDD32;
    case 0xDD35: goto LDD35;
    case 0xDD38: goto LDD38;
    case 0xDD3B: goto LDD3B;
    case 0xDD3E: goto LDD3E;
    case 0xDD41: goto LDD41;
    case 0xDD44: goto LDD44;
    case 0xDD47: goto LDD47;
    default: return -1;
    }
LC00C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LC00D:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
LC010:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC013; return cyc; } }
LC013:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC014:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2B70)), 0);
LC017:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC01A; return cyc; } }
LC01A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC238:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LC23A:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x2B18)), 0);
LC23D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC240; return cyc; } }
LC240:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC329:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LC32C:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LC32E:
    cyc += 4; { const uint16_t ea_ = 0x20D9; hu_wr(c, ea_, c->x); }
LC330:
    cyc += 8; hu_push_return(c, 0xC331); c->pc = 0xC338; return cyc;
LC332:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LC333:
    cyc += 2; hu_cmp(c, c->x, 0x03);
LC335:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC32E; return cyc; }
    goto LC32E;
    }
LC337:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC338:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LC33B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC33C:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LC33D:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xC340)); return cyc;
LC34A:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
LC34C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LC34F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC366;
    }
LC351:
    cyc += 7; hu_push_return(c, 0xC353); c->pc = 0xC3F8; return cyc;
LC354:
    cyc += 7; hu_push_return(c, 0xC356); c->pc = 0xC238; return cyc;
LC357:
    cyc += 8; hu_push_return(c, 0xC358); c->pc = 0xC36E; return cyc;
LC359:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LC35B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC35E; return cyc; } }
LC35E:
    cyc += 2; c->a = 0x1B; hu_set_nz(c, c->a);
LC360:
    cyc += 7; hu_push_return(c, 0xC362); c->pc = 0xDA63; return cyc;
LC363:
    cyc += 4;
    goto LC5C5;
LC366:
    cyc += 7; hu_push_return(c, 0xC368); c->pc = 0xCE3D; return cyc;
LC369:
    cyc += 7; hu_push_return(c, 0xC36B); c->pc = 0xDA48; return cyc;
LC36C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC329; return cyc; }
    goto LC329;
    }
LC36E:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LC36F:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LC370:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC371:
    cyc += 5; c->y = hu_rd(c, 0x27A8); hu_set_nz(c, c->y);
LC374:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LC375:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0xC396)), 0);
LC378:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LC379:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xC386)); hu_set_nz(c, c->a);
LC37C:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
LC37E:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xC387)); hu_set_nz(c, c->a);
LC381:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
LC383:
    cyc += 4;
    goto LCE7B;
LC3A7:
    cyc += 7; hu_push_return(c, 0xC3A9); c->pc = 0xC32C; return cyc;
LC3AA:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
LC3AC:
    cyc += 8; hu_push_return(c, 0xC3AD); c->pc = 0xC3B4; return cyc;
LC3AE:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LC3AF:
    cyc += 2; hu_cmp(c, c->x, 0x10);
LC3B1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC3AC; return cyc; }
    goto LC3AC;
    }
LC3B3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC3B4:
    cyc += 4; { const uint16_t ea_ = 0x20D9; hu_wr(c, ea_, c->x); }
LC3B6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LC3B9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC3BA:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LC3BB:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xC3BE)); return cyc;
LC3EC:
    cyc += 2; c->a = 0xEF; hu_set_nz(c, c->a);
LC3EE:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_abx(c, 0x2B18)), 0);
LC3F1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC3F4; return cyc; } }
LC3F4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC3F8:
    cyc += 8; hu_push_return(c, 0xC3F9); c->pc = 0xC401; return cyc;
LC3FA:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LC3FD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2AC0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC400; return cyc; } }
LC400:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC401:
    cyc += 5; c->a = hu_rd(c, 0x2FE8); hu_set_nz(c, c->a);
LC404:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC405:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2FE8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC408; return cyc; } }
LC408:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC409:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
LC40B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC40C:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
LC40E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LC411:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC427;
    }
LC413:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LC415:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3828); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC418; return cyc; } }
LC418:
    cyc += 7; hu_push_return(c, 0xC41A); c->pc = 0xC3F8; return cyc;
LC41B:
    cyc += 7; hu_push_return(c, 0xC41D); c->pc = 0xCEBE; return cyc;
LC41E:
    cyc += 5; c->y = hu_rd(c, 0x27A8); hu_set_nz(c, c->y);
LC421:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xC505)); hu_set_nz(c, c->a);
LC424:
    cyc += 4;
    goto LC5BD;
LC427:
    cyc += 7; hu_push_return(c, 0xC429); c->pc = 0xC3EC; return cyc;
LC42A:
    cyc += 7; hu_push_return(c, 0xC42C); c->pc = 0xC3F8; return cyc;
LC42D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC430; return cyc; } }
LC430:
    cyc += 7; hu_push_return(c, 0xC432); c->pc = 0xC4D1; return cyc;
LC433:
    cyc += 7; hu_push_return(c, 0xC435); c->pc = 0xCEBE; return cyc;
LC436:
    cyc += 5; c->y = hu_rd(c, 0x27A8); hu_set_nz(c, c->y);
LC439:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xC505)); hu_set_nz(c, c->a);
LC43C:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LC43E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2EE0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC441; return cyc; } }
LC441:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC479;
    }
LC443:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
LC446:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LC448:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC479;
    }
LC44A:
    cyc += 7; hu_push_return(c, 0xC44C); c->pc = 0xC47C; return cyc;
LC44D:
    cyc += 7; hu_push_return(c, 0xC44F); c->pc = 0xDA48; return cyc;
LC450:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC479;
    }
LC452:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LC455:
    cyc += 2; hu_cmp(c, c->a, 0x0E);
LC457:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LC465;
    }
LC459:
    cyc += 2; c->p |= HU_FC;
LC45A:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0E, 0);
LC45C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LC45D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xC4ED)); hu_set_nz(c, c->a);
LC460:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
LC462:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC465; return cyc; } }
LC465:
    cyc += 7; hu_push_return(c, 0xC467); c->pc = 0xC49F; return cyc;
LC468:
    cyc += 7; hu_push_return(c, 0xC46A); c->pc = 0xC512; return cyc;
LC46B:
    cyc += 7; hu_push_return(c, 0xC46D); c->pc = 0xDD1F; return cyc;
LC46E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LC471:
    cyc += 2; hu_cmp(c, c->a, 0x28);
LC473:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LC476;
    }
LC475:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC476:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xC238; return cyc; }
    goto LC238;
LC479:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LC47C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LC47F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC49E;
    }
LC481:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
LC484:
    cyc += 2; hu_cmp(c, c->a, 0x06);
LC486:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC49E;
    }
LC488:
    cyc += 5; c->a = hu_rd(c, 0x3BE1); hu_set_nz(c, c->a);
LC48B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC49E;
    }
LC48D:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LC48F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LC490:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2F90)), 0);
LC493:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F90); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC496; return cyc; } }
LC496:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LC497:
    cyc += 5; { const uint16_t ea_ = 0x2F90; hu_wr(c, ea_, c->a); }
LC49A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC49D; return cyc; } }
LC49D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC49E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC49F:
    cyc += 2; c->y = 0x8E; hu_set_nz(c, c->y);
LC4A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LC4A4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC4BC;
    }
LC4A6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
LC4A9:
    cyc += 2; hu_cmp(c, c->a, 0x07);
LC4AB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC4BD;
    }
LC4AD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC4AE:
    cyc += 2; hu_cmp(c, c->a, 0x0E);
LC4B0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC4BD;
    }
LC4B2:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC4B3:
    cyc += 2; hu_cmp(c, c->a, 0x15);
LC4B5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC4BD;
    }
LC4B7:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC4B8:
    cyc += 2; hu_cmp(c, c->a, 0x1C);
LC4BA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC4BD;
    }
LC4BC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC4BD:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LC4BE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC4C1; return cyc; } }
LC4C1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LC4C4:
    cyc += 2; c->p |= HU_FC;
LC4C5:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0E, 0);
LC4C7:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LC4C8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xC4F9)); hu_set_nz(c, c->a);
LC4CB:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
LC4CD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC4D0; return cyc; } }
LC4D0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC4D1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LC4D4:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
LC4D6:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LC4EA;
    }
LC4D8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LC4DB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC4EA;
    }
LC4DD:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x2AC0)); hu_set_nz(c, c->y);
LC4E0:
    cyc += 4; c->a = hu_rd(c, 0x20C1); hu_set_nz(c, c->a);
LC4E2:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_aby(c, 0xC4EB)), 0);
LC4E5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC4EA;
    }
LC4E7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC4EA; return cyc; } }
LC4EA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC512:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x3880)); hu_set_nz(c, c->y);
LC515:
    cyc += 2; hu_cmp(c, c->y, 0x10);
LC517:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LC527;
    }
LC519:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3250)); hu_set_nz(c, c->a);
LC51C:
    cyc += 2; hu_cmp(c, c->a, 0x02);
LC51E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LC527;
    }
LC520:
    cyc += 8; hu_push_return(c, 0xC521); c->pc = 0xC52B; return cyc;
LC522:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LC524:
    cyc += 5; { const uint16_t ea_ = 0x3BE1; hu_wr(c, ea_, c->a); }
LC527:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3880); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC52A; return cyc; } }
LC52A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC52B:
    cyc += 5; c->a = hu_rd(c, 0x3BED); hu_set_nz(c, c->a);
LC52E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LC52F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3BEB), 0);
LC532:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LC533:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LC534:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3BEB), 0);
LC537:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LC538:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LC53A:
    cyc += 5; c->a = hu_rd(c, 0x3BEE); hu_set_nz(c, c->a);
LC53D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LC53E:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3BEC), 0);
LC541:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LC542:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LC544:
    cyc += 5; c->a = hu_rd(c, 0x2754); hu_set_nz(c, c->a);
LC547:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC54A;
    }
LC549:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC54A:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LC54B:
    cyc += 7; hu_push_return(c, 0xC54D); c->pc = 0x4054; return cyc;
LC54E:
    cyc += 2; c->a = 0x16; hu_set_nz(c, c->a);
LC550:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC553; return cyc; } }
LC553:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LC555:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC558; return cyc; } }
LC558:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
LC55A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC55D; return cyc; } }
LC55D:
    cyc += 2; c->a = 0x7D; hu_set_nz(c, c->a);
LC55F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC562; return cyc; } }
LC562:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LC564:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC567; return cyc; } }
LC567:
    cyc += 2; c->a = 0x1A; hu_set_nz(c, c->a);
LC569:
    cyc += 7; hu_push_return(c, 0xC56B); c->pc = 0xDA63; return cyc;
LC56C:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LC56D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC56E:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
LC570:
    cyc += 7; hu_push_return(c, 0xC572); c->pc = 0xCE3D; return cyc;
LC573:
    cyc += 7; hu_push_return(c, 0xC575); c->pc = 0xDA48; return cyc;
LC576:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC579;
    }
LC578:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC579:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LC5BD:
    cyc += 7; hu_push_return(c, 0xC5BF); c->pc = 0xDA63; return cyc;
LC5C0:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LC5C2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC5C5; return cyc; } }
LC5C5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xC5C8; return cyc; } }
LC5C8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LCE1D:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LCE1F:
    cyc += 2; hu_cmp(c, c->x, 0x03);
LCE21:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LCE2B;
    }
LCE23:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LCE26:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LCE28:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LCE2B;
    }
LCE2A:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LCE2B:
    cyc += 7; hu_push_return(c, 0xCE2D); c->pc = 0x4054; return cyc;
LCE2E:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LCE2F:
    cyc += 2; hu_cmp(c, c->x, 0x10);
LCE31:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xCE1F; return cyc; }
    goto LCE1F;
    }
LCE33:
    cyc += 5; { const uint16_t ea_ = 0x3BD8; hu_wr(c, ea_, 0); }
LCE36:
    cyc += 5; { const uint16_t ea_ = 0x3BDD; hu_wr(c, ea_, 0); }
LCE39:
    cyc += 5; { const uint16_t ea_ = 0x3BDF; hu_wr(c, ea_, 0); }
LCE3C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LCE3D:
    cyc += 5; c->a = hu_rd(c, 0x3EB6); hu_set_nz(c, c->a);
LCE40:
    cyc += 2; hu_cmp(c, c->a, 0x17);
LCE42:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LCE73;
    }
LCE44:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, 0); }
LCE46:
    cyc += 5; c->a = hu_rd(c, 0x3E9E); hu_set_nz(c, c->a);
LCE49:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
LCE4B:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LCE4C:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LCE50;
    }
LCE4E:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, -1); }
LCE50:
    cyc += 7; hu_push_return(c, 0xCE52); c->pc = 0xC00C; return cyc;
LCE53:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
LCE55:
    cyc += 7; hu_push_return(c, 0xCE57); c->pc = 0xC014; return cyc;
LCE58:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, 0); }
LCE5A:
    cyc += 5; c->a = hu_rd(c, 0x3EA6); hu_set_nz(c, c->a);
LCE5D:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
LCE5F:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LCE60:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LCE64;
    }
LCE62:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, -1); }
LCE64:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LCE65:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
LCE68:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCE6B; return cyc; } }
LCE6B:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
LCE6D:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
LCE70:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCE73; return cyc; } }
LCE73:
    cyc += 7; hu_push_return(c, 0xCE75); c->pc = 0x4063; return cyc;
LCE76:
    cyc += 4;
    c->pc = 0x4060; return cyc;
LCE7B:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, 0); }
LCE7D:
    cyc += 4; { const uint16_t ea_ = 0x2007; hu_wr(c, ea_, 0); }
LCE7F:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
LCE81:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LCE85;
    }
LCE83:
    cyc += 6; { const uint16_t ea_ = 0x2005; hu_rmw_inc(c, ea_, -1); }
LCE85:
    cyc += 4; c->a = hu_rd(c, 0x2006); hu_set_nz(c, c->a);
LCE87:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LCE8B;
    }
LCE89:
    cyc += 6; { const uint16_t ea_ = 0x2007; hu_rmw_inc(c, ea_, -1); }
LCE8B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2AC0)); hu_set_nz(c, c->a);
LCE8E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LCE9B;
    }
LCE90:
    cyc += 2; c->a = 0;
LCE91:
    cyc += 2; c->p |= HU_FC;
LCE92:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2004), 0);
LCE94:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
LCE96:
    cyc += 2; c->a = 0;
LCE97:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2005), 0);
LCE99:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
LCE9B:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LCE9E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LCE9F:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2004), 0);
LCEA1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCEA4; return cyc; } }
LCEA4:
    cyc += 5; c->a = hu_rd(c, 0x2B70); hu_set_nz(c, c->a);
LCEA7:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2005), 0);
LCEA9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCEAC; return cyc; } }
LCEAC:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LCEAF:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LCEB0:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2006), 0);
LCEB2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCEB5; return cyc; } }
LCEB5:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LCEB8:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2007), 0);
LCEBA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCEBD; return cyc; } }
LCEBD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LCEBE:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LCEC1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LCEC3:
    cyc += 5; c->a = hu_rd(c, 0x2B70); hu_set_nz(c, c->a);
LCEC6:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LCEC8:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LCECB:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
LCECD:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LCED0:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
LCED2:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LCED4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCED7; return cyc; } }
LCED7:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
LCED9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCEDC; return cyc; } }
LCEDC:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
LCEDE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCEE1; return cyc; } }
LCEE1:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
LCEE3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xCEE6; return cyc; } }
LCEE6:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LDA48:
    cyc += 7; hu_push_return(c, 0xDA4A); c->pc = 0xDA51; return cyc;
LDA4B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F90)); hu_set_nz(c, c->a);
LDA4E:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LDA50:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LDA51:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F90)); hu_set_nz(c, c->a);
LDA54:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LDA56:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LDA59;
    }
LDA58:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LDA59:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2F90); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDA5C; return cyc; } }
LDA5C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LDA80;
    }
LDA5E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2F38); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDA61; return cyc; } }
LDA61:
    cyc += 4;
    goto LDA69;
LDA63:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2EE0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDA66; return cyc; } }
LDA66:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F38); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDA69; return cyc; } }
LDA69:
    cyc += 8; hu_push_return(c, 0xDA6A); c->pc = 0xDA84; return cyc;
LDA6B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LDA6D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F90); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDA70; return cyc; } }
LDA70:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LDA72:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LDA75;
    }
LDA74:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LDA75:
    cyc += 2; hu_cmp(c, c->a, 0xFE);
LDA77:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xDA66; return cyc; }
    goto LDA66;
    }
LDA79:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LDA7A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LDA7C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDA7F; return cyc; } }
LDA7F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LDA80:
    cyc += 8; hu_push_return(c, 0xDA81); c->pc = 0xDA84; return cyc;
LDA82:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xDA79; return cyc; }
    goto LDA79;
LDA84:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2EE0)); hu_set_nz(c, c->a);
LDA87:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LDA88:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LDA89:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xDA99)); hu_set_nz(c, c->a);
LDA8C:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LDA8E:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xDA9A)); hu_set_nz(c, c->a);
LDA91:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LDA93:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
LDA96:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LDA97:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LDA98:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LDD1B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDD1E; return cyc; } }
LDD1E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LDD1F:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LDD21:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDD24; return cyc; } }
LDD24:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->y);
LDD27:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xDD56)); hu_set_nz(c, c->a);
LDD2A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xDD1B; return cyc; }
    goto LDD1B;
    }
LDD2C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LDD2D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LDD2E:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LDD2F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xDDE8)); hu_set_nz(c, c->a);
LDD32:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3930); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDD35; return cyc; } }
LDD35:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xDDE9)); hu_set_nz(c, c->a);
LDD38:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x39E0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDD3B; return cyc; } }
LDD3B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xDDEA)); hu_set_nz(c, c->a);
LDD3E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3988); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDD41; return cyc; } }
LDD41:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xDDEB)); hu_set_nz(c, c->a);
LDD44:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x6E && recomp_hits(R24, 13, ea_ & 0x1FFF)) { c->pc = 0xDD47; return cyc; } }
LDD47:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_71_C000_25(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xC004: goto LC004;
    case 0xC006: goto LC006;
    case 0xC008: goto LC008;
    case 0xC00B: goto LC00B;
    case 0xC00D: goto LC00D;
    case 0xC010: goto LC010;
    case 0xC012: goto LC012;
    case 0xC013: goto LC013;
    case 0xC014: goto LC014;
    case 0xC017: goto LC017;
    case 0xC01A: goto LC01A;
    case 0xC01D: goto LC01D;
    case 0xC020: goto LC020;
    case 0xC021: goto LC021;
    case 0xC024: goto LC024;
    case 0xC025: goto LC025;
    case 0xC027: goto LC027;
    case 0xC040: goto LC040;
    case 0xC043: goto LC043;
    case 0xC045: goto LC045;
    case 0xC048: goto LC048;
    case 0xC04A: goto LC04A;
    case 0xC04D: goto LC04D;
    case 0xC04F: goto LC04F;
    case 0xC052: goto LC052;
    case 0xC054: goto LC054;
    case 0xC057: goto LC057;
    case 0xC05A: goto LC05A;
    case 0xC05D: goto LC05D;
    case 0xC060: goto LC060;
    case 0xC063: goto LC063;
    case 0xC065: goto LC065;
    case 0xC067: goto LC067;
    case 0xC069: goto LC069;
    case 0xC06B: goto LC06B;
    case 0xC06E: goto LC06E;
    case 0xC070: goto LC070;
    case 0xC073: goto LC073;
    case 0xC0C0: goto LC0C0;
    case 0xC0C3: goto LC0C3;
    case 0xC0C5: goto LC0C5;
    case 0xC0C8: goto LC0C8;
    case 0xC0CB: goto LC0CB;
    case 0xC0CD: goto LC0CD;
    case 0xC0CE: goto LC0CE;
    case 0xC0D0: goto LC0D0;
    case 0xC0D3: goto LC0D3;
    case 0xC0D5: goto LC0D5;
    case 0xC0D8: goto LC0D8;
    case 0xC0DB: goto LC0DB;
    case 0xC0DD: goto LC0DD;
    case 0xC0DF: goto LC0DF;
    case 0xC0E1: goto LC0E1;
    case 0xC0E3: goto LC0E3;
    case 0xC0E5: goto LC0E5;
    case 0xC0E8: goto LC0E8;
    case 0xC0E9: goto LC0E9;
    case 0xC0EB: goto LC0EB;
    case 0xC0ED: goto LC0ED;
    case 0xC0EF: goto LC0EF;
    case 0xC0F1: goto LC0F1;
    case 0xC0F4: goto LC0F4;
    case 0xC0F6: goto LC0F6;
    case 0xC0F9: goto LC0F9;
    default: return -1;
    }
LC004:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LC027;
    }
LC006:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
LC008:
    cyc += 7; hu_push_return(c, 0xC00A); c->pc = 0x409F; return cyc;
LC00B:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
LC00D:
    cyc += 7; hu_push_return(c, 0xC00F); c->pc = 0x401B; return cyc;
LC010:
    cyc += 4; c->a = hu_rd(c, 0x20DA); hu_set_nz(c, c->a);
LC012:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC013:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LC014:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xC030)); hu_set_nz(c, c->a);
LC017:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC01A; return cyc; } }
LC01A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xC031)); hu_set_nz(c, c->a);
LC01D:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC020; return cyc; } }
LC020:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LC021:
    cyc += 7; hu_push_return(c, 0xC023); c->pc = 0x4045; return cyc;
LC024:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LC025:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
LC027:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC040:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LC043:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC063;
    }
LC045:
    cyc += 7; hu_push_return(c, 0xC047); c->pc = 0x40D2; return cyc;
LC048:
    cyc += 2; c->a = 0xFE; hu_set_nz(c, c->a);
LC04A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC04D; return cyc; } }
LC04D:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LC04F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC052; return cyc; } }
LC052:
    cyc += 2; c->a = 0xFC; hu_set_nz(c, c->a);
LC054:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC057; return cyc; } }
LC057:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->y);
LC05A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xC061)); hu_set_nz(c, c->a);
LC05D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC060; return cyc; } }
LC060:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC063:
    cyc += 2; c->a = 0x76; hu_set_nz(c, c->a);
LC065:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LC067:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
LC069:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LC06B:
    cyc += 7; hu_push_return(c, 0xC06D); c->pc = 0x40A8; return cyc;
LC06E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC073;
    }
LC070:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LC073:
    cyc += 4;
    c->pc = 0x4045; return cyc;
LC0C0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LC0C3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC0E9;
    }
LC0C5:
    cyc += 7; hu_push_return(c, 0xC0C7); c->pc = 0x40D2; return cyc;
LC0C8:
    cyc += 7; hu_push_return(c, 0xC0CA); c->pc = 0x4051; return cyc;
LC0CB:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x1F, 0);
LC0CD:
    cyc += 2; c->p |= HU_FC;
LC0CE:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x10, 0);
LC0D0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC0D3; return cyc; } }
LC0D3:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
LC0D5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R25, 4, ea_ & 0x1FFF)) { c->pc = 0xC0D8; return cyc; } }
LC0D8:
    cyc += 7; hu_push_return(c, 0xC0DA); c->pc = 0x4045; return cyc;
LC0DB:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LC0DD:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LC0DF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LC0E1:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LC0E3:
    cyc += 2; c->a = 0x68; hu_set_nz(c, c->a);
LC0E5:
    cyc += 7; hu_push_return(c, 0xC0E7); c->pc = 0x4048; return cyc;
LC0E8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC0E9:
    cyc += 2; c->a = 0xFC; hu_set_nz(c, c->a);
LC0EB:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LC0ED:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
LC0EF:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LC0F1:
    cyc += 7; hu_push_return(c, 0xC0F3); c->pc = 0x40A8; return cyc;
LC0F4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC0F9;
    }
LC0F6:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LC0F9:
    cyc += 4;
    c->pc = 0x4045; return cyc;
}

int ck_6B_8000_26(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x800C: goto L800C;
    case 0x800F: goto L800F;
    case 0x8048: goto L8048;
    case 0x804A: goto L804A;
    case 0x804C: goto L804C;
    case 0x804E: goto L804E;
    case 0x8050: goto L8050;
    case 0x8053: goto L8053;
    case 0x8055: goto L8055;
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
    case 0x8879: goto L8879;
    case 0x887B: goto L887B;
    case 0x887E: goto L887E;
    case 0x8881: goto L8881;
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
    case 0x88B4: goto L88B4;
    case 0x88B6: goto L88B6;
    case 0x88B9: goto L88B9;
    case 0x88BF: goto L88BF;
    case 0x88C1: goto L88C1;
    case 0x88C2: goto L88C2;
    case 0x88C3: goto L88C3;
    case 0x88C5: goto L88C5;
    case 0x88C6: goto L88C6;
    case 0x88C9: goto L88C9;
    case 0x88CB: goto L88CB;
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
    case 0x8A40: goto L8A40;
    case 0x8A43: goto L8A43;
    case 0x8A44: goto L8A44;
    case 0x8A46: goto L8A46;
    case 0x8A48: goto L8A48;
    case 0x8A49: goto L8A49;
    case 0x8A4B: goto L8A4B;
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
    case 0x95AB: goto L95AB;
    case 0x95AC: goto L95AC;
    case 0x95AD: goto L95AD;
    case 0x95B0: goto L95B0;
    case 0x95B2: goto L95B2;
    case 0x95B5: goto L95B5;
    case 0x95B7: goto L95B7;
    case 0x95B8: goto L95B8;
    case 0x95BA: goto L95BA;
    case 0x95BC: goto L95BC;
    case 0x95BD: goto L95BD;
    case 0x95C0: goto L95C0;
    case 0x95C2: goto L95C2;
    case 0x95C3: goto L95C3;
    case 0x95C4: goto L95C4;
    case 0x95C6: goto L95C6;
    case 0x95C8: goto L95C8;
    case 0x95CA: goto L95CA;
    case 0x95CB: goto L95CB;
    case 0x95CE: goto L95CE;
    case 0x95D0: goto L95D0;
    case 0x95D1: goto L95D1;
    case 0x95D3: goto L95D3;
    case 0x95D4: goto L95D4;
    case 0x95D7: goto L95D7;
    case 0x95D9: goto L95D9;
    case 0x95DA: goto L95DA;
    case 0x95DC: goto L95DC;
    case 0x95DF: goto L95DF;
    case 0x95E1: goto L95E1;
    case 0x95E2: goto L95E2;
    case 0x95E3: goto L95E3;
    case 0x95E6: goto L95E6;
    case 0x95E8: goto L95E8;
    case 0x95EB: goto L95EB;
    case 0x95ED: goto L95ED;
    case 0x95F0: goto L95F0;
    case 0x95F2: goto L95F2;
    case 0x95F5: goto L95F5;
    case 0x95F7: goto L95F7;
    case 0x95F8: goto L95F8;
    case 0x95FA: goto L95FA;
    case 0x95FC: goto L95FC;
    case 0x95FE: goto L95FE;
    case 0x95FF: goto L95FF;
    case 0x9600: goto L9600;
    case 0x9601: goto L9601;
    case 0x9602: goto L9602;
    case 0x9603: goto L9603;
    case 0x9604: goto L9604;
    case 0x9606: goto L9606;
    case 0x9608: goto L9608;
    case 0x9609: goto L9609;
    case 0x960B: goto L960B;
    case 0x960C: goto L960C;
    case 0x960F: goto L960F;
    case 0x9610: goto L9610;
    case 0x9611: goto L9611;
    case 0x9612: goto L9612;
    case 0x9615: goto L9615;
    case 0x9617: goto L9617;
    case 0x961A: goto L961A;
    case 0x961C: goto L961C;
    case 0x961D: goto L961D;
    case 0x961F: goto L961F;
    case 0x9620: goto L9620;
    case 0x9622: goto L9622;
    case 0x9625: goto L9625;
    case 0x9626: goto L9626;
    case 0x9628: goto L9628;
    case 0x962A: goto L962A;
    case 0x962C: goto L962C;
    case 0x962E: goto L962E;
    case 0x962F: goto L962F;
    case 0x9632: goto L9632;
    case 0x9634: goto L9634;
    case 0x9635: goto L9635;
    case 0x9637: goto L9637;
    case 0x963A: goto L963A;
    case 0x963C: goto L963C;
    case 0x963D: goto L963D;
    case 0x963F: goto L963F;
    case 0x9640: goto L9640;
    case 0x9643: goto L9643;
    case 0x9645: goto L9645;
    case 0x9646: goto L9646;
    case 0x9648: goto L9648;
    case 0x964B: goto L964B;
    case 0x964D: goto L964D;
    case 0x964E: goto L964E;
    case 0x9650: goto L9650;
    case 0x9651: goto L9651;
    case 0x9653: goto L9653;
    case 0x9655: goto L9655;
    case 0x9657: goto L9657;
    case 0x9659: goto L9659;
    case 0x965B: goto L965B;
    case 0x965C: goto L965C;
    case 0x965F: goto L965F;
    case 0x9661: goto L9661;
    case 0x9663: goto L9663;
    case 0x9665: goto L9665;
    case 0x9667: goto L9667;
    case 0x966A: goto L966A;
    case 0x966C: goto L966C;
    case 0x966F: goto L966F;
    case 0x9670: goto L9670;
    case 0x9672: goto L9672;
    case 0x9674: goto L9674;
    case 0x9676: goto L9676;
    case 0x9678: goto L9678;
    case 0x9679: goto L9679;
    case 0x967A: goto L967A;
    case 0x967B: goto L967B;
    case 0x967C: goto L967C;
    case 0x967D: goto L967D;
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
    case 0x9700: goto L9700;
    case 0x9702: goto L9702;
    default: return -1;
    }
L800C:
    cyc += 4;
    goto L95AB;
L800F:
    cyc += 4;
    goto L960B;
L8048:
    cyc += 4; { const uint16_t ea_ = 0x203B; hu_wr(c, ea_, 0); }
L804A:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, 0); }
L804C:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L804E:
    cyc += 4; c->y = hu_rd(c, 0x2082); hu_set_nz(c, c->y);
L8050:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9C20)); hu_set_nz(c, c->a);
L8053:
    cyc += 4; { const uint16_t ea_ = 0x2086; hu_wr(c, ea_, c->a); }
L8055:
    cyc += 7; hu_push_return(c, 0x8057); c->pc = 0x80CB; return cyc;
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
    cyc += 2; c->a = 0x66; hu_set_nz(c, c->a);
L80E1:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L80E3:
    cyc += 2; c->a = 0xCE; hu_set_nz(c, c->a);
L80E5:
    cyc += 4; { const uint16_t ea_ = 0x207F; hu_wr(c, ea_, c->a); }
L80E7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8879:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L887B:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
L887E:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, 0); }
L8881:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8889:
    cyc += 4; c->a = hu_rd(c, 0x2082); hu_set_nz(c, c->a);
L888B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L888C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L888D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9C30)); hu_set_nz(c, c->a);
L8890:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8892:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9C31)); hu_set_nz(c, c->a);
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
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3D00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x88AB; return cyc; } }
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
L88B4:
    cyc += 4; c->x = hu_rd(c, 0x2082); hu_set_nz(c, c->x);
L88B6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9C12)); hu_set_nz(c, c->a);
L88B9:
    cyc += 7; hu_push_return(c, 0x88BB); c->pc = 0x400C; return cyc;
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
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x9C1A)); hu_set_nz(c, c->a);
L88C9:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
L88CB:
    cyc += 4;
    c->pc = 0x4015; return cyc;
L8952:
    cyc += 4; { const uint16_t ea_ = 0x209E; hu_wr(c, ea_, 0); }
L8954:
    cyc += 4; c->a = hu_rd(c, 0x2083); hu_set_nz(c, c->a);
L8956:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8957:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8958:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9C71)); hu_set_nz(c, c->a);
L895B:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L895D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9C72)); hu_set_nz(c, c->a);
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
L8A40:
    cyc += 5; c->a = hu_rd(c, 0xACCA); hu_set_nz(c, c->a);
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
L8A65:
    cyc += 4; c->a = hu_rd(c, 0x2083); hu_set_nz(c, c->a);
L8A67:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8A68:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8A69:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8A6A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9D01)); hu_set_nz(c, c->a);
L8A6D:
    cyc += 5; { const uint16_t ea_ = 0x26D0; hu_wr(c, ea_, c->a); }
L8A70:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9D02)); hu_set_nz(c, c->a);
L8A73:
    cyc += 5; { const uint16_t ea_ = 0x26D1; hu_wr(c, ea_, c->a); }
L8A76:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9D03)); hu_set_nz(c, c->a);
L8A79:
    cyc += 5; { const uint16_t ea_ = 0x26D2; hu_wr(c, ea_, c->a); }
L8A7C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9D04)); hu_set_nz(c, c->a);
L8A7F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A89;
    }
L8A81:
    cyc += 2; c->x = 0x1F; hu_set_nz(c, c->x);
L8A83:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x26D3); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x8A86; return cyc; } }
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
    cyc += 5; c->a = hu_rd(c, 0xACCA); hu_set_nz(c, c->a);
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
L927E:
    cyc += 4; c->a = hu_rd(c, 0x2082); hu_set_nz(c, c->a);
L9280:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9281:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9282:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9C28)); hu_set_nz(c, c->a);
L9285:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L9287:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9C29)); hu_set_nz(c, c->a);
L928A:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L928C:
    cyc += 2; c->y = 0;
L928D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L928F:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x7D00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x9292; return cyc; } }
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
    cyc += 7; { const uint16_t ea_ = hu_ea_izy(c, 0x02); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x92BD; return cyc; } }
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
L95AB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L95AC:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L95AD:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xCBE0)); hu_set_nz(c, c->a);
L95B0:
    cyc += 4; { const uint16_t ea_ = 0x200C; hu_wr(c, ea_, c->a); }
L95B2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xCBE1)); hu_set_nz(c, c->a);
L95B5:
    cyc += 4; { const uint16_t ea_ = 0x200D; hu_wr(c, ea_, c->a); }
L95B7:
    cyc += 2; c->y = 0;
L95B8:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->y); }
L95BA:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L95BC:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L95BD:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L95C0:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L95C2:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L95C3:
    cyc += 3; hu_push(c, (uint8_t)(c->p | HU_FB));
L95C4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L95C6:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L95C8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L95FF;
    }
L95CA:
    cyc += 4; c->p = (uint8_t)(hu_pull(c) & ~HU_FB);
    c->pc = 0x95CB; return cyc;
L95CB:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2B70)), 0);
L95CE:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L95D0:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L95D1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L95D3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L95D4:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L95D7:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L95D9:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L95DA:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L95DC:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
L95DF:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L95E1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L95E2:
    cyc += 3; hu_push(c, c->y);
L95E3:
    cyc += 7; hu_push_return(c, 0x95E5); c->pc = 0x967F; return cyc;
L95E6:
    cyc += 4; c->y = hu_rd(c, 0x200A); hu_set_nz(c, c->y);
L95E8:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x26F3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x95EB; return cyc; } }
L95EB:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L95ED:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x26F7); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x95F0; return cyc; } }
L95F0:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L95F2:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x26FB); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x95F5; return cyc; } }
L95F5:
    cyc += 6; { const uint16_t ea_ = 0x200A; hu_rmw_inc(c, ea_, 1); }
L95F7:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L95F8:
    cyc += 4; c->a = hu_rd(c, 0x200A); hu_set_nz(c, c->a);
L95FA:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L95FC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x95BA; return cyc; }
    goto L95BA;
    }
L95FE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L95FF:
    cyc += 4; c->p = (uint8_t)(hu_pull(c) & ~HU_FB);
    c->pc = 0x9600; return cyc;
L9600:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9601:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9602:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9603:
    cyc += 3; hu_push(c, c->y);
L9604:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
L9606:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, 0); }
L9608:
    cyc += 2; c->a = 0;
L9609:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x95E6; return cyc; }
    goto L95E6;
L960B:
    cyc += 3; hu_push(c, c->a);
L960C:
    cyc += 7; hu_push_return(c, 0x960E); c->pc = 0x95AB; return cyc;
L960F:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9610:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L9611:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L9612:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xCBE0)); hu_set_nz(c, c->a);
L9615:
    cyc += 4; { const uint16_t ea_ = 0x200C; hu_wr(c, ea_, c->a); }
L9617:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xCBE1)); hu_set_nz(c, c->a);
L961A:
    cyc += 4; { const uint16_t ea_ = 0x200D; hu_wr(c, ea_, c->a); }
L961C:
    cyc += 2; c->y = 0;
L961D:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->y); }
L961F:
    cyc += 3; hu_push(c, c->y);
L9620:
    cyc += 4; c->y = hu_rd(c, 0x200A); hu_set_nz(c, c->y);
L9622:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x26F3)); hu_set_nz(c, c->a);
L9625:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L9626:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xA1, 0);
L9628:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L9679;
    }
L962A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L9679;
    }
L962C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L962E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L962F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L9632:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L9634:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9635:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L9637:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2B70)), 0);
L963A:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L963C:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L963D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L963F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9640:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L9643:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L9645:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9646:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
L9648:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
L964B:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L964D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L964E:
    cyc += 2; c->a = 0xF8; hu_set_nz(c, c->a);
L9650:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L9651:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2002), 0);
L9653:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L9655:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L9657:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2002), 0);
L9659:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L965B:
    cyc += 3; hu_push(c, c->y);
L965C:
    cyc += 7; hu_push_return(c, 0x965E); c->pc = 0x967F; return cyc;
L965F:
    cyc += 4; c->y = hu_rd(c, 0x200A); hu_set_nz(c, c->y);
L9661:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L9663:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L966F;
    }
L9665:
    cyc += 4; c->y = hu_rd(c, 0x200A); hu_set_nz(c, c->y);
L9667:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x26F3)); hu_set_nz(c, c->a);
L966A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x5E, 0);
L966C:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x26F3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R26, 18, ea_ & 0x1FFF)) { c->pc = 0x966F; return cyc; } }
L966F:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L9670:
    cyc += 6; { const uint16_t ea_ = 0x200A; hu_rmw_inc(c, ea_, 1); }
L9672:
    cyc += 4; c->a = hu_rd(c, 0x200A); hu_set_nz(c, c->a);
L9674:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L9676:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x961F; return cyc; }
    goto L961F;
    }
L9678:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9679:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L967A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L967B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L967C:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L967D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x9670; return cyc; }
    goto L9670;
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
L9700:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L9702:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6F_A000_27(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xA12F: goto LA12F;
    case 0xA131: goto LA131;
    case 0xA132: goto LA132;
    case 0xA135: goto LA135;
    case 0xA136: goto LA136;
    case 0xA139: goto LA139;
    case 0xA13A: goto LA13A;
    case 0xA13D: goto LA13D;
    case 0xA140: goto LA140;
    case 0xA141: goto LA141;
    case 0xA144: goto LA144;
    case 0xA2F5: goto LA2F5;
    case 0xA2F8: goto LA2F8;
    case 0xA2F9: goto LA2F9;
    case 0xA2FC: goto LA2FC;
    case 0xA2FF: goto LA2FF;
    case 0xA302: goto LA302;
    case 0xA305: goto LA305;
    case 0xA308: goto LA308;
    case 0xA30B: goto LA30B;
    case 0xA30E: goto LA30E;
    case 0xA311: goto LA311;
    case 0xA312: goto LA312;
    case 0xA315: goto LA315;
    case 0xA318: goto LA318;
    case 0xA31B: goto LA31B;
    case 0xA31E: goto LA31E;
    case 0xA321: goto LA321;
    case 0xA324: goto LA324;
    case 0xA327: goto LA327;
    case 0xA32A: goto LA32A;
    case 0xA32C: goto LA32C;
    case 0xA32F: goto LA32F;
    case 0xA331: goto LA331;
    case 0xA334: goto LA334;
    case 0xA336: goto LA336;
    case 0xA338: goto LA338;
    case 0xA33B: goto LA33B;
    case 0xA33D: goto LA33D;
    case 0xA33F: goto LA33F;
    case 0xA342: goto LA342;
    case 0xA345: goto LA345;
    case 0xA346: goto LA346;
    case 0xA349: goto LA349;
    case 0xA34C: goto LA34C;
    case 0xA34F: goto LA34F;
    case 0xA352: goto LA352;
    case 0xA355: goto LA355;
    case 0xA357: goto LA357;
    case 0xA359: goto LA359;
    case 0xA35C: goto LA35C;
    case 0xA35E: goto LA35E;
    case 0xA360: goto LA360;
    case 0xA363: goto LA363;
    case 0xA365: goto LA365;
    case 0xA368: goto LA368;
    case 0xA36B: goto LA36B;
    case 0xA36E: goto LA36E;
    case 0xA370: goto LA370;
    case 0xA373: goto LA373;
    case 0xA375: goto LA375;
    case 0xA378: goto LA378;
    case 0xA37A: goto LA37A;
    case 0xA37D: goto LA37D;
    case 0xA37F: goto LA37F;
    case 0xA381: goto LA381;
    case 0xA384: goto LA384;
    case 0xA387: goto LA387;
    case 0xA38A: goto LA38A;
    case 0xA69E: goto LA69E;
    case 0xA6A1: goto LA6A1;
    case 0xA6A4: goto LA6A4;
    case 0xA6A5: goto LA6A5;
    case 0xA6A7: goto LA6A7;
    case 0xA6A9: goto LA6A9;
    case 0xA6AC: goto LA6AC;
    case 0xA6DA: goto LA6DA;
    case 0xA6DD: goto LA6DD;
    case 0xA6DF: goto LA6DF;
    case 0xA6E2: goto LA6E2;
    case 0xA6E3: goto LA6E3;
    case 0xA6E4: goto LA6E4;
    case 0xA6E5: goto LA6E5;
    case 0xA6E6: goto LA6E6;
    case 0xA6E8: goto LA6E8;
    case 0xA6E9: goto LA6E9;
    case 0xA6EB: goto LA6EB;
    case 0xA6ED: goto LA6ED;
    case 0xA6EF: goto LA6EF;
    case 0xA6F1: goto LA6F1;
    case 0xA6F3: goto LA6F3;
    case 0xA6F4: goto LA6F4;
    case 0xA6F7: goto LA6F7;
    case 0xA6F8: goto LA6F8;
    case 0xA6F9: goto LA6F9;
    case 0xA6FB: goto LA6FB;
    case 0xA6FC: goto LA6FC;
    case 0xA6FF: goto LA6FF;
    case 0xA700: goto LA700;
    case 0xA703: goto LA703;
    case 0xA706: goto LA706;
    case 0xA709: goto LA709;
    case 0xA70C: goto LA70C;
    case 0xA70F: goto LA70F;
    case 0xA711: goto LA711;
    case 0xA714: goto LA714;
    case 0xA715: goto LA715;
    case 0xA716: goto LA716;
    case 0xA719: goto LA719;
    case 0xA71C: goto LA71C;
    case 0xA71D: goto LA71D;
    case 0xA71E: goto LA71E;
    case 0xA721: goto LA721;
    case 0xA723: goto LA723;
    case 0xA726: goto LA726;
    case 0xA75C: goto LA75C;
    case 0xA75F: goto LA75F;
    case 0xA761: goto LA761;
    case 0xA764: goto LA764;
    case 0xA765: goto LA765;
    case 0xA768: goto LA768;
    case 0xA76A: goto LA76A;
    case 0xA76D: goto LA76D;
    case 0xA76E: goto LA76E;
    case 0xA771: goto LA771;
    case 0xA773: goto LA773;
    case 0xA776: goto LA776;
    case 0xA779: goto LA779;
    case 0xA77B: goto LA77B;
    case 0xA77D: goto LA77D;
    case 0xA784: goto LA784;
    case 0xA787: goto LA787;
    case 0xA788: goto LA788;
    case 0xA78A: goto LA78A;
    case 0xA78D: goto LA78D;
    case 0xA78E: goto LA78E;
    case 0xA790: goto LA790;
    case 0xA792: goto LA792;
    case 0xA794: goto LA794;
    case 0xA795: goto LA795;
    case 0xA797: goto LA797;
    case 0xA798: goto LA798;
    case 0xA79A: goto LA79A;
    case 0xA79D: goto LA79D;
    case 0xA7A0: goto LA7A0;
    case 0xA7A2: goto LA7A2;
    case 0xA7A4: goto LA7A4;
    case 0xA7A5: goto LA7A5;
    case 0xA7A8: goto LA7A8;
    case 0xA7AA: goto LA7AA;
    case 0xA7AC: goto LA7AC;
    case 0xA80F: goto LA80F;
    case 0xA810: goto LA810;
    case 0xA812: goto LA812;
    case 0xA813: goto LA813;
    case 0xA815: goto LA815;
    case 0xA816: goto LA816;
    case 0xA818: goto LA818;
    case 0xA819: goto LA819;
    case 0xA81B: goto LA81B;
    case 0xA81C: goto LA81C;
    case 0xA81E: goto LA81E;
    case 0xA820: goto LA820;
    case 0xA822: goto LA822;
    case 0xA824: goto LA824;
    case 0xA826: goto LA826;
    case 0xA827: goto LA827;
    case 0xA829: goto LA829;
    case 0xA82B: goto LA82B;
    case 0xA82C: goto LA82C;
    case 0xA82E: goto LA82E;
    case 0xA82F: goto LA82F;
    case 0xA831: goto LA831;
    case 0xA832: goto LA832;
    case 0xA834: goto LA834;
    case 0xA836: goto LA836;
    case 0xA838: goto LA838;
    case 0xA83A: goto LA83A;
    case 0xA83C: goto LA83C;
    case 0xA96B: goto LA96B;
    case 0xA96D: goto LA96D;
    case 0xA970: goto LA970;
    case 0xA971: goto LA971;
    case 0xA9D6: goto LA9D6;
    case 0xA9D8: goto LA9D8;
    case 0xA9DA: goto LA9DA;
    case 0xA9DC: goto LA9DC;
    case 0xA9DE: goto LA9DE;
    case 0xA9E0: goto LA9E0;
    case 0xA9E2: goto LA9E2;
    case 0xA9E5: goto LA9E5;
    case 0xA9E7: goto LA9E7;
    case 0xA9E9: goto LA9E9;
    default: return -1;
    }
LA12F:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA131:
    cyc += 2; c->x = 0;
LA132:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E86)); hu_set_nz(c, c->a);
LA135:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA136:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E86)); hu_set_nz(c, c->a);
LA139:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LA13A:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3E86); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R27, 9, ea_ & 0x1FFF)) { c->pc = 0xA13D; return cyc; } }
LA13D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E7E)); hu_set_nz(c, c->a);
LA140:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LA141:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3E7E); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R27, 9, ea_ & 0x1FFF)) { c->pc = 0xA144; return cyc; } }
LA144:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA2F5:
    cyc += 5; c->a = hu_rd(c, 0x3E7E); hu_set_nz(c, c->a);
LA2F8:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA2F9:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E84), 0);
LA2FC:
    cyc += 5; { const uint16_t ea_ = 0x3E81; hu_wr(c, ea_, c->a); }
LA2FF:
    cyc += 5; { const uint16_t ea_ = 0x3E82; hu_wr(c, ea_, c->a); }
LA302:
    cyc += 5; c->a = hu_rd(c, 0x3E86); hu_set_nz(c, c->a);
LA305:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E8C), 0);
LA308:
    cyc += 5; { const uint16_t ea_ = 0x3E89; hu_wr(c, ea_, c->a); }
LA30B:
    cyc += 5; { const uint16_t ea_ = 0x3E8A; hu_wr(c, ea_, c->a); }
LA30E:
    cyc += 5; c->a = hu_rd(c, 0x3E82); hu_set_nz(c, c->a);
LA311:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA312:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E84), 0);
LA315:
    cyc += 5; { const uint16_t ea_ = 0x3E82; hu_wr(c, ea_, c->a); }
LA318:
    cyc += 5; c->a = hu_rd(c, 0x3E8A); hu_set_nz(c, c->a);
LA31B:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E8C), 0);
LA31E:
    cyc += 5; { const uint16_t ea_ = 0x3E8A; hu_wr(c, ea_, c->a); }
LA321:
    cyc += 5; { const uint16_t ea_ = 0x3E84; hu_wr(c, ea_, 0); }
LA324:
    cyc += 5; { const uint16_t ea_ = 0x3E8C; hu_wr(c, ea_, 0); }
LA327:
    cyc += 7; hu_push_return(c, 0xA329); c->pc = 0xA12F; return cyc;
LA32A:
    cyc += 2; c->a = 0x3F; hu_set_nz(c, c->a);
LA32C:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
LA32F:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA331:
    cyc += 5; { const uint16_t ea_ = 0x3E29; hu_wr(c, ea_, c->a); }
LA334:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LA336:
    cyc += 2; c->y = 0x05; hu_set_nz(c, c->y);
LA338:
    cyc += 7; hu_push_return(c, 0xA33A); c->pc = 0xA132; return cyc;
LA33B:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LA33D:
    cyc += 2; c->y = 0x02; hu_set_nz(c, c->y);
LA33F:
    cyc += 7; hu_push_return(c, 0xA341); c->pc = 0xA132; return cyc;
LA342:
    cyc += 5; c->a = hu_rd(c, 0x3E83); hu_set_nz(c, c->a);
LA345:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA346:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E80), 0);
LA349:
    cyc += 5; { const uint16_t ea_ = 0x3E80; hu_wr(c, ea_, c->a); }
LA34C:
    cyc += 5; c->a = hu_rd(c, 0x3E8B); hu_set_nz(c, c->a);
LA34F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E88), 0);
LA352:
    cyc += 5; { const uint16_t ea_ = 0x3E88; hu_wr(c, ea_, c->a); }
LA355:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LA357:
    cyc += 2; c->y = 0xC0; hu_set_nz(c, c->y);
LA359:
    cyc += 7; hu_push_return(c, 0xA35B); c->pc = 0xA69E; return cyc;
LA35C:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
LA35E:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA360:
    cyc += 5; { const uint16_t ea_ = 0x3E69; hu_wr(c, ea_, c->a); }
LA363:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LA365:
    cyc += 5; { const uint16_t ea_ = 0x3E23; hu_wr(c, ea_, c->a); }
LA368:
    cyc += 7; hu_push_return(c, 0xA36A); c->pc = 0xA6F4; return cyc;
LA36B:
    cyc += 7; hu_push_return(c, 0xA36D); c->pc = 0xA797; return cyc;
LA36E:
    cyc += 2; c->a = 0x47; hu_set_nz(c, c->a);
LA370:
    cyc += 5; { const uint16_t ea_ = 0x3E23; hu_wr(c, ea_, c->a); }
LA373:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LA375:
    cyc += 7; hu_push_return(c, 0xA377); c->pc = 0xA6F4; return cyc;
LA378:
    cyc += 2; c->x = 0x04; hu_set_nz(c, c->x);
LA37A:
    cyc += 7; hu_push_return(c, 0xA37C); c->pc = 0xA6F4; return cyc;
LA37D:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
LA37F:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LA381:
    cyc += 5; { const uint16_t ea_ = 0x3E68; hu_wr(c, ea_, c->a); }
LA384:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, 0); }
LA387:
    cyc += 7; hu_push_return(c, 0xA389); c->pc = 0xA6F4; return cyc;
LA38A:
    cyc += 4;
    goto LA797;
LA69E:
    cyc += 5; { const uint16_t ea_ = 0x3E66; hu_wr(c, ea_, c->a); }
LA6A1:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, c->y); }
LA6A4:
    cyc += 2; c->x = 0;
LA6A5:
    cyc += 8; hu_push_return(c, 0xA6A6); c->pc = 0xA6F4; return cyc;
LA6A7:
    cyc += 8; hu_push_return(c, 0xA6A8); c->pc = 0xA6DA; return cyc;
LA6A9:
    cyc += 5; { const uint16_t ea_ = 0x3EAE; hu_wr(c, ea_, c->a); }
LA6AC:
    cyc += 4;
    goto LA797;
LA6DA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E96)); hu_set_nz(c, c->a);
LA6DD:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA6DF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E8E)); hu_set_nz(c, c->a);
LA6E2:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA6E3:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA6E4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA6E5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA6E6:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2000), 0);
LA6E8:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA6E9:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
LA6EB:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA6ED:
    cyc += 2; c->a = 0x3D; hu_set_nz(c, c->a);
LA6EF:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA6F1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x00)); hu_set_nz(c, c->a);
LA6F3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA6F4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E86)); hu_set_nz(c, c->a);
LA6F7:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
LA6F8:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
LA6F9:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA6FB:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA6FC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E7E)); hu_set_nz(c, c->a);
LA6FF:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA700:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E00)), 0);
LA703:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R27, 9, ea_ & 0x1FFF)) { c->pc = 0xA706; return cyc; } }
LA706:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E86)); hu_set_nz(c, c->a);
LA709:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E08)), 0);
LA70C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E08); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R27, 9, ea_ & 0x1FFF)) { c->pc = 0xA70F; return cyc; } }
LA70F:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA711:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0xA727)), 0);
LA714:
    cyc += 3; hu_push(c, c->a);
LA715:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA716:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E10)), 0);
LA719:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R27, 9, ea_ & 0x1FFF)) { c->pc = 0xA71C; return cyc; } }
LA71C:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA71D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA71E:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E96)), 0);
LA721:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA723:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E96); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R27, 9, ea_ & 0x1FFF)) { c->pc = 0xA726; return cyc; } }
LA726:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA75C:
    cyc += 5; c->a = hu_rd(c, 0x3EBA); hu_set_nz(c, c->a);
LA75F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA76A;
    }
LA761:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E08)); hu_set_nz(c, c->a);
LA764:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA765:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0xA77E)), 0);
LA768:
    cyc += 4;
    goto LA771;
LA76A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E08)); hu_set_nz(c, c->a);
LA76D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA76E:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0xA780)), 0);
LA771:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
LA773:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E96)); hu_set_nz(c, c->a);
LA776:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0xA782)), 0);
LA779:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA77B:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
LA77D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA784:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E39)); hu_set_nz(c, c->a);
LA787:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LA788:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LA78A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E08)); hu_set_nz(c, c->a);
LA78D:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LA78E:
    cyc += 4; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x2009), 0);
LA790:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LA792:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA795;
    }
LA794:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA795:
    cyc += 4;
    goto LA7A5;
LA797:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LA798:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA784; return cyc; }
    goto LA784;
    }
LA79A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E08)); hu_set_nz(c, c->a);
LA79D:
    cyc += 5; cyc += hu_alu(c, HU_EOR, hu_rd(c, hu_ea_abx(c, 0x3E39)), 0);
LA7A0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LA7A2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA7A5;
    }
LA7A4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA7A5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E66)); hu_set_nz(c, c->a);
LA7A8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LA7AA:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LA7AC:
    cyc += 7; hu_push_return(c, 0xA7AE); c->pc = 0xA75C; return cyc;
LA80F:
    cyc += 3; hu_push(c, c->a);
LA810:
    cyc += 4; { const uint16_t ea_ = 0x200D; hu_wr(c, ea_, 0); }
LA812:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA813:
    cyc += 6; { const uint16_t ea_ = 0x200D; hu_rmw_shift(c, HU_ROL, ea_); }
LA815:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA816:
    cyc += 6; { const uint16_t ea_ = 0x200D; hu_rmw_shift(c, HU_ROL, ea_); }
LA818:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA819:
    cyc += 6; { const uint16_t ea_ = 0x200D; hu_rmw_shift(c, HU_ROL, ea_); }
LA81B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA81C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xEC, 0);
LA81E:
    cyc += 4; { const uint16_t ea_ = 0x200C; hu_wr(c, ea_, c->a); }
LA820:
    cyc += 4; c->a = hu_rd(c, 0x200D); hu_set_nz(c, c->a);
LA822:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xAF, 0);
LA824:
    cyc += 4; { const uint16_t ea_ = 0x200D; hu_wr(c, ea_, c->a); }
LA826:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA827:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, 0); }
LA829:
    cyc += 2; c->y = 0x06; hu_set_nz(c, c->y);
LA82B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA82C:
    cyc += 6; { const uint16_t ea_ = 0x2005; hu_rmw_shift(c, HU_ROL, ea_); }
LA82E:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
LA82F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA82B; return cyc; }
    goto LA82B;
    }
LA831:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA832:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xEC, 0);
LA834:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
LA836:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
LA838:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xA9, 0);
LA83A:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
LA83C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA96B:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LA96D:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, c->a); }
LA970:
    cyc += 2; c->y = 0;
LA971:
    cyc += 7; hu_push_return(c, 0xA973); c->pc = 0xA7A5; return cyc;
LA9D6:
    cyc += 2; hu_cmp(c, c->y, 0x06);
LA9D8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA9E5;
    }
LA9DA:
    cyc += 2; hu_cmp(c, c->y, 0x07);
LA9DC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA9E5;
    }
LA9DE:
    cyc += 2; hu_cmp(c, c->y, 0x10);
LA9E0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA9E5;
    }
LA9E2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3E8E); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R27, 9, ea_ & 0x1FFF)) { c->pc = 0xA9E5; return cyc; } }
LA9E5:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
LA9E7:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
LA9E9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA96B; return cyc; }
    goto LA96B;
}

int ck_70_A000_28(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xA056: goto LA056;
    case 0xA059: goto LA059;
    case 0xA05B: goto LA05B;
    case 0xA05E: goto LA05E;
    case 0xA061: goto LA061;
    case 0xA063: goto LA063;
    case 0xA065: goto LA065;
    case 0xA068: goto LA068;
    case 0xA06A: goto LA06A;
    case 0xA06C: goto LA06C;
    case 0xA06F: goto LA06F;
    case 0xA071: goto LA071;
    case 0xA073: goto LA073;
    case 0xA079: goto LA079;
    case 0xA07C: goto LA07C;
    case 0xA07E: goto LA07E;
    case 0xA080: goto LA080;
    case 0xA083: goto LA083;
    case 0xA085: goto LA085;
    case 0xA087: goto LA087;
    case 0xA08A: goto LA08A;
    case 0xA08C: goto LA08C;
    case 0xA08E: goto LA08E;
    case 0xA090: goto LA090;
    case 0xA093: goto LA093;
    case 0xA095: goto LA095;
    case 0xA097: goto LA097;
    case 0xA112: goto LA112;
    case 0xA186: goto LA186;
    case 0xA189: goto LA189;
    case 0xA18B: goto LA18B;
    case 0xA18E: goto LA18E;
    case 0xA191: goto LA191;
    case 0xA193: goto LA193;
    case 0xA195: goto LA195;
    case 0xA198: goto LA198;
    case 0xA19B: goto LA19B;
    case 0xA19D: goto LA19D;
    case 0xA19F: goto LA19F;
    case 0xA1A2: goto LA1A2;
    case 0xA1A5: goto LA1A5;
    case 0xA1A8: goto LA1A8;
    case 0xA1AA: goto LA1AA;
    case 0xA1AC: goto LA1AC;
    case 0xA1AF: goto LA1AF;
    case 0xA1B2: goto LA1B2;
    case 0xA1B4: goto LA1B4;
    case 0xA1B6: goto LA1B6;
    case 0xA1B9: goto LA1B9;
    case 0xA1BB: goto LA1BB;
    case 0xA1BE: goto LA1BE;
    case 0xA1C1: goto LA1C1;
    case 0xA1C3: goto LA1C3;
    case 0xA1C5: goto LA1C5;
    case 0xA1C8: goto LA1C8;
    case 0xA1CA: goto LA1CA;
    case 0xA1CC: goto LA1CC;
    case 0xA1CF: goto LA1CF;
    case 0xA1D1: goto LA1D1;
    case 0xA1D4: goto LA1D4;
    case 0xA1D7: goto LA1D7;
    case 0xA1D9: goto LA1D9;
    case 0xA1DB: goto LA1DB;
    case 0xA1DE: goto LA1DE;
    case 0xA1E0: goto LA1E0;
    case 0xA1E3: goto LA1E3;
    case 0xA1E5: goto LA1E5;
    case 0xA229: goto LA229;
    case 0xA24D: goto LA24D;
    case 0xA28D: goto LA28D;
    case 0xA290: goto LA290;
    case 0xA291: goto LA291;
    case 0xA292: goto LA292;
    case 0xA293: goto LA293;
    case 0xA294: goto LA294;
    case 0xA296: goto LA296;
    case 0xA299: goto LA299;
    case 0xA29A: goto LA29A;
    case 0xA29C: goto LA29C;
    case 0xA29D: goto LA29D;
    case 0xA2A0: goto LA2A0;
    case 0xA2A2: goto LA2A2;
    case 0xA313: goto LA313;
    case 0xA316: goto LA316;
    case 0xA318: goto LA318;
    case 0xA319: goto LA319;
    case 0xA31A: goto LA31A;
    case 0xA31B: goto LA31B;
    case 0xA31E: goto LA31E;
    case 0xA320: goto LA320;
    case 0xA323: goto LA323;
    case 0xA325: goto LA325;
    case 0xA328: goto LA328;
    case 0xA36D: goto LA36D;
    case 0xA370: goto LA370;
    case 0xA372: goto LA372;
    case 0xA375: goto LA375;
    case 0xA378: goto LA378;
    case 0xA37B: goto LA37B;
    case 0xA37E: goto LA37E;
    case 0xA37F: goto LA37F;
    case 0xA381: goto LA381;
    case 0xA382: goto LA382;
    case 0xA383: goto LA383;
    case 0xA386: goto LA386;
    case 0xA389: goto LA389;
    case 0xA38C: goto LA38C;
    case 0xA38F: goto LA38F;
    case 0xA390: goto LA390;
    case 0xA393: goto LA393;
    case 0xA396: goto LA396;
    case 0xA399: goto LA399;
    case 0xA39A: goto LA39A;
    case 0xA39C: goto LA39C;
    case 0xA39D: goto LA39D;
    case 0xA39E: goto LA39E;
    case 0xA3A1: goto LA3A1;
    case 0xA3A3: goto LA3A3;
    case 0xA3A6: goto LA3A6;
    case 0xA3A8: goto LA3A8;
    case 0xA3AB: goto LA3AB;
    case 0xA3AD: goto LA3AD;
    case 0xA3B0: goto LA3B0;
    case 0xA449: goto LA449;
    case 0xA44C: goto LA44C;
    case 0xA44F: goto LA44F;
    case 0xA450: goto LA450;
    case 0xA451: goto LA451;
    case 0xA454: goto LA454;
    case 0xA456: goto LA456;
    case 0xA459: goto LA459;
    case 0xA45B: goto LA45B;
    case 0xA46A: goto LA46A;
    case 0xA46D: goto LA46D;
    case 0xA46F: goto LA46F;
    case 0xA471: goto LA471;
    case 0xA473: goto LA473;
    case 0xA476: goto LA476;
    case 0xA478: goto LA478;
    case 0xA47A: goto LA47A;
    case 0xA47C: goto LA47C;
    case 0xA47E: goto LA47E;
    case 0xA481: goto LA481;
    case 0xA482: goto LA482;
    case 0xA485: goto LA485;
    case 0xA488: goto LA488;
    case 0xA48B: goto LA48B;
    case 0xA48D: goto LA48D;
    case 0xA490: goto LA490;
    case 0xA493: goto LA493;
    case 0xA495: goto LA495;
    case 0xA498: goto LA498;
    case 0xA49A: goto LA49A;
    case 0xA49D: goto LA49D;
    case 0xA49E: goto LA49E;
    case 0xA4A1: goto LA4A1;
    case 0xA4A3: goto LA4A3;
    case 0xA4A5: goto LA4A5;
    case 0xA4A7: goto LA4A7;
    case 0xA4A9: goto LA4A9;
    case 0xA4AC: goto LA4AC;
    case 0xA4AE: goto LA4AE;
    case 0xA4B0: goto LA4B0;
    case 0xA4B3: goto LA4B3;
    case 0xA4B6: goto LA4B6;
    case 0xA4B9: goto LA4B9;
    case 0xA4BC: goto LA4BC;
    case 0xA4BD: goto LA4BD;
    case 0xA4C0: goto LA4C0;
    case 0xA4C2: goto LA4C2;
    case 0xA4C4: goto LA4C4;
    case 0xA4C6: goto LA4C6;
    case 0xA4C9: goto LA4C9;
    case 0xA4CB: goto LA4CB;
    case 0xA4CD: goto LA4CD;
    case 0xA4D0: goto LA4D0;
    case 0xA4D2: goto LA4D2;
    case 0xA4D4: goto LA4D4;
    case 0xA4D6: goto LA4D6;
    case 0xA4D8: goto LA4D8;
    case 0xA4DA: goto LA4DA;
    case 0xA4DC: goto LA4DC;
    case 0xA4DE: goto LA4DE;
    case 0xA4E1: goto LA4E1;
    case 0xA4E4: goto LA4E4;
    case 0xA4E6: goto LA4E6;
    case 0xA4E9: goto LA4E9;
    case 0xA4EB: goto LA4EB;
    case 0xA4EE: goto LA4EE;
    case 0xA4F1: goto LA4F1;
    case 0xA4F3: goto LA4F3;
    case 0xA4F6: goto LA4F6;
    case 0xA4F9: goto LA4F9;
    case 0xA4FA: goto LA4FA;
    case 0xA4FC: goto LA4FC;
    case 0xA4FF: goto LA4FF;
    case 0xA502: goto LA502;
    case 0xA504: goto LA504;
    case 0xA507: goto LA507;
    case 0xA508: goto LA508;
    case 0xA50B: goto LA50B;
    case 0xA50E: goto LA50E;
    case 0xA510: goto LA510;
    case 0xA512: goto LA512;
    case 0xA515: goto LA515;
    case 0xA518: goto LA518;
    case 0xA519: goto LA519;
    case 0xA51C: goto LA51C;
    case 0xA51E: goto LA51E;
    case 0xA520: goto LA520;
    case 0xA522: goto LA522;
    case 0xA524: goto LA524;
    case 0xA527: goto LA527;
    case 0xA529: goto LA529;
    case 0xA52B: goto LA52B;
    case 0xA52E: goto LA52E;
    case 0xA530: goto LA530;
    case 0xA532: goto LA532;
    case 0xA534: goto LA534;
    case 0xA539: goto LA539;
    case 0xAFC5: goto LAFC5;
    case 0xAFC8: goto LAFC8;
    case 0xAFCA: goto LAFCA;
    case 0xAFCD: goto LAFCD;
    case 0xAFCF: goto LAFCF;
    case 0xAFD2: goto LAFD2;
    case 0xAFD4: goto LAFD4;
    case 0xAFD7: goto LAFD7;
    case 0xAFD9: goto LAFD9;
    case 0xAFDC: goto LAFDC;
    case 0xAFDD: goto LAFDD;
    case 0xAFDF: goto LAFDF;
    case 0xAFE1: goto LAFE1;
    case 0xAFE3: goto LAFE3;
    case 0xAFE5: goto LAFE5;
    case 0xAFE8: goto LAFE8;
    case 0xAFEB: goto LAFEB;
    case 0xAFED: goto LAFED;
    case 0xAFEF: goto LAFEF;
    case 0xAFF2: goto LAFF2;
    case 0xAFF5: goto LAFF5;
    case 0xAFF8: goto LAFF8;
    case 0xAFFA: goto LAFFA;
    case 0xAFFD: goto LAFFD;
    case 0xB000: goto LB000;
    case 0xB003: goto LB003;
    case 0xB005: goto LB005;
    case 0xB007: goto LB007;
    case 0xB00A: goto LB00A;
    case 0xB00C: goto LB00C;
    case 0xB00F: goto LB00F;
    case 0xB010: goto LB010;
    case 0xB013: goto LB013;
    case 0xB016: goto LB016;
    case 0xB017: goto LB017;
    case 0xB286: goto LB286;
    case 0xB289: goto LB289;
    case 0xB28B: goto LB28B;
    case 0xB28E: goto LB28E;
    case 0xB291: goto LB291;
    case 0xB294: goto LB294;
    case 0xB296: goto LB296;
    case 0xB298: goto LB298;
    case 0xB29B: goto LB29B;
    case 0xB29E: goto LB29E;
    case 0xB2A0: goto LB2A0;
    case 0xB2A3: goto LB2A3;
    case 0xB2A4: goto LB2A4;
    case 0xB2A6: goto LB2A6;
    case 0xB2A9: goto LB2A9;
    case 0xB2AC: goto LB2AC;
    case 0xB2AE: goto LB2AE;
    case 0xB2B1: goto LB2B1;
    case 0xB2B2: goto LB2B2;
    case 0xB2B4: goto LB2B4;
    case 0xB2B7: goto LB2B7;
    case 0xB2BA: goto LB2BA;
    case 0xB2BC: goto LB2BC;
    case 0xB2BD: goto LB2BD;
    case 0xB2BE: goto LB2BE;
    case 0xB2C0: goto LB2C0;
    case 0xB2C2: goto LB2C2;
    case 0xB2C3: goto LB2C3;
    case 0xB2C6: goto LB2C6;
    case 0xB2C8: goto LB2C8;
    case 0xB2CB: goto LB2CB;
    case 0xB2CE: goto LB2CE;
    case 0xB2D0: goto LB2D0;
    case 0xB2D1: goto LB2D1;
    case 0xB2D2: goto LB2D2;
    case 0xB2D5: goto LB2D5;
    case 0xB2D8: goto LB2D8;
    case 0xB2DB: goto LB2DB;
    case 0xB2DE: goto LB2DE;
    case 0xB2E7: goto LB2E7;
    case 0xB2EA: goto LB2EA;
    case 0xB2ED: goto LB2ED;
    case 0xB2F0: goto LB2F0;
    case 0xB2F1: goto LB2F1;
    case 0xB2F2: goto LB2F2;
    case 0xB2F5: goto LB2F5;
    case 0xB2F7: goto LB2F7;
    case 0xB2FA: goto LB2FA;
    case 0xB2FC: goto LB2FC;
    case 0xB30D: goto LB30D;
    case 0xB310: goto LB310;
    case 0xB312: goto LB312;
    case 0xB314: goto LB314;
    case 0xB317: goto LB317;
    case 0xB319: goto LB319;
    case 0xB31B: goto LB31B;
    case 0xB31D: goto LB31D;
    case 0xB320: goto LB320;
    case 0xB323: goto LB323;
    case 0xB324: goto LB324;
    case 0xB327: goto LB327;
    case 0xB329: goto LB329;
    case 0xB32C: goto LB32C;
    case 0xB32F: goto LB32F;
    case 0xB331: goto LB331;
    case 0xB333: goto LB333;
    case 0xB335: goto LB335;
    case 0xB338: goto LB338;
    case 0xB33B: goto LB33B;
    case 0xB33C: goto LB33C;
    case 0xB33F: goto LB33F;
    case 0xB342: goto LB342;
    case 0xB344: goto LB344;
    case 0xB347: goto LB347;
    case 0xB349: goto LB349;
    case 0xB34C: goto LB34C;
    case 0xB34F: goto LB34F;
    case 0xB350: goto LB350;
    case 0xB353: goto LB353;
    case 0xB354: goto LB354;
    case 0xB355: goto LB355;
    case 0xB358: goto LB358;
    case 0xB35A: goto LB35A;
    case 0xB35D: goto LB35D;
    case 0xB35F: goto LB35F;
    case 0xB392: goto LB392;
    case 0xB394: goto LB394;
    case 0xB396: goto LB396;
    case 0xB398: goto LB398;
    case 0xB39A: goto LB39A;
    case 0xB39D: goto LB39D;
    case 0xB39F: goto LB39F;
    case 0xB3A2: goto LB3A2;
    case 0xB3A4: goto LB3A4;
    case 0xB3A6: goto LB3A6;
    case 0xB3A9: goto LB3A9;
    case 0xB3AB: goto LB3AB;
    case 0xB3AE: goto LB3AE;
    case 0xB3B1: goto LB3B1;
    case 0xB3B4: goto LB3B4;
    case 0xB3B7: goto LB3B7;
    case 0xB3C3: goto LB3C3;
    case 0xB3C6: goto LB3C6;
    case 0xB3C8: goto LB3C8;
    case 0xB3CA: goto LB3CA;
    case 0xB3CC: goto LB3CC;
    case 0xB3CE: goto LB3CE;
    case 0xB3D0: goto LB3D0;
    case 0xB3D5: goto LB3D5;
    case 0xB3D8: goto LB3D8;
    case 0xB3DB: goto LB3DB;
    case 0xB3DE: goto LB3DE;
    case 0xB3E1: goto LB3E1;
    case 0xB3E2: goto LB3E2;
    case 0xB3E5: goto LB3E5;
    case 0xB3E7: goto LB3E7;
    case 0xB3E9: goto LB3E9;
    case 0xB3EC: goto LB3EC;
    case 0xB3EE: goto LB3EE;
    case 0xB3F0: goto LB3F0;
    case 0xB40B: goto LB40B;
    case 0xB40D: goto LB40D;
    case 0xB40F: goto LB40F;
    case 0xB411: goto LB411;
    case 0xB413: goto LB413;
    case 0xB416: goto LB416;
    case 0xB418: goto LB418;
    case 0xB41A: goto LB41A;
    case 0xB41D: goto LB41D;
    case 0xB41F: goto LB41F;
    case 0xB421: goto LB421;
    case 0xB423: goto LB423;
    case 0xB424: goto LB424;
    case 0xB426: goto LB426;
    case 0xB429: goto LB429;
    case 0xB42B: goto LB42B;
    case 0xB42E: goto LB42E;
    case 0xB430: goto LB430;
    case 0xB433: goto LB433;
    case 0xB435: goto LB435;
    case 0xB438: goto LB438;
    case 0xB43B: goto LB43B;
    case 0xB43E: goto LB43E;
    case 0xB440: goto LB440;
    case 0xB443: goto LB443;
    case 0xB446: goto LB446;
    case 0xB447: goto LB447;
    case 0xB44A: goto LB44A;
    case 0xB44D: goto LB44D;
    case 0xB450: goto LB450;
    case 0xB453: goto LB453;
    case 0xB455: goto LB455;
    case 0xB458: goto LB458;
    case 0xB45A: goto LB45A;
    case 0xB45D: goto LB45D;
    default: return -1;
    }
LA056:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LA059:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA05E;
    }
LA05B:
    cyc += 4;
    goto LA112;
LA05E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x30F0)); hu_set_nz(c, c->a);
LA061:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
LA063:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA097;
    }
LA065:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LA068:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA080;
    }
LA06A:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA079;
    }
LA06C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LA06F:
    cyc += 2; hu_cmp(c, c->a, 0x80);
LA071:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA080;
    }
LA073:
    cyc += 7; hu_push_return(c, 0xA075); c->pc = 0x4054; return cyc;
LA079:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LA07C:
    cyc += 2; hu_cmp(c, c->a, 0x80);
LA07E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA073; return cyc; }
    goto LA073;
    }
LA080:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
LA083:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA097;
    }
LA085:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA090;
    }
LA087:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LA08A:
    cyc += 2; hu_cmp(c, c->a, 0x80);
LA08C:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA097;
    }
LA08E:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA073; return cyc; }
    goto LA073;
LA090:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LA093:
    cyc += 2; hu_cmp(c, c->a, 0x80);
LA095:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA073; return cyc; }
    goto LA073;
    }
LA097:
    cyc += 7; hu_push_return(c, 0xA099); c->pc = 0xA186; return cyc;
LA112:
    cyc += 7; hu_push_return(c, 0xA114); c->pc = 0xA313; return cyc;
LA186:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA189:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x9F, 0);
LA18B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA18E; return cyc; } }
LA18E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31F8)); hu_set_nz(c, c->a);
LA191:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LA193:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA1A5;
    }
LA195:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x31F8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA198; return cyc; } }
LA198:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31F8)); hu_set_nz(c, c->a);
LA19B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LA19D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA1A5;
    }
LA19F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3AE8)); hu_set_nz(c, c->a);
LA1A2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA1A5; return cyc; } }
LA1A5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA1A8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
LA1AA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA1AF;
    }
LA1AC:
    cyc += 4;
    goto LA24D;
LA1AF:
    cyc += 5; c->a = hu_rd(c, 0x2740); hu_set_nz(c, c->a);
LA1B2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA1B4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA1C5;
    }
LA1B6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA1B9:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x20, 0);
LA1BB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA1BE; return cyc; } }
LA1BE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x30F0)); hu_set_nz(c, c->a);
LA1C1:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LA1C3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA229;
    }
LA1C5:
    cyc += 5; c->a = hu_rd(c, 0x2740); hu_set_nz(c, c->a);
LA1C8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
LA1CA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA1DB;
    }
LA1CC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA1CF:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x40, 0);
LA1D1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA1D4; return cyc; } }
LA1D4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x30F0)); hu_set_nz(c, c->a);
LA1D7:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x40, 0);
LA1D9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA229;
    }
LA1DB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x32A8)); hu_set_nz(c, c->a);
LA1DE:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LA24D;
    }
LA1E0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x33B0)); hu_set_nz(c, c->a);
LA1E3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA24D;
    }
LA1E5:
    cyc += 7; hu_push_return(c, 0xA1E7); c->pc = 0xA28D; return cyc;
LA229:
    cyc += 7; hu_push_return(c, 0xA22B); c->pc = 0x406F; return cyc;
LA24D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA28D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2EE0)); hu_set_nz(c, c->a);
LA290:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA291:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA292:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA293:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA294:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA296:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x33B0)); hu_set_nz(c, c->a);
LA299:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA29A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
LA29C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA29D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xABDB)); hu_set_nz(c, c->a);
LA2A0:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA2A2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA313:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LA316:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA328;
    }
LA318:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LA319:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA31A:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA31B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAB3A)); hu_set_nz(c, c->a);
LA31E:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA320:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAB3B)); hu_set_nz(c, c->a);
LA323:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA325:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LA328:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA36D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LA370:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA390;
    }
LA372:
    cyc += 7; hu_push_return(c, 0xA374); c->pc = 0x40D2; return cyc;
LA375:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA378; return cyc; } }
LA378:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA37B; return cyc; } }
LA37B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LA37E:
    cyc += 2; c->p |= HU_FC;
LA37F:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x9B, 0);
LA381:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA382:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA383:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA3B2)); hu_set_nz(c, c->a);
LA386:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA389; return cyc; } }
LA389:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA3B1)); hu_set_nz(c, c->a);
LA38C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA38F; return cyc; } }
LA38F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA390:
    cyc += 7; hu_push_return(c, 0xA392); c->pc = 0x4063; return cyc;
LA393:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA396; return cyc; } }
LA396:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LA399:
    cyc += 2; c->p |= HU_FC;
LA39A:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x9B, 0);
LA39C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA39D:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA39E:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA3B9)); hu_set_nz(c, c->a);
LA3A1:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LA3A3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA3BA)); hu_set_nz(c, c->a);
LA3A6:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LA3A8:
    cyc += 7; hu_push_return(c, 0xA3AA); c->pc = 0x40A8; return cyc;
LA3AB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA3B0;
    }
LA3AD:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LA3B0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA449:
    cyc += 7; hu_push_return(c, 0xA44B); c->pc = 0xA46A; return cyc;
LA44C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LA44F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA450:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA451:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA45E)); hu_set_nz(c, c->a);
LA454:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA456:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA45F)); hu_set_nz(c, c->a);
LA459:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA45B:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LA46A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LA46D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA481;
    }
LA46F:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LA471:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA481;
    }
LA473:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x33B0)); hu_set_nz(c, c->a);
LA476:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA481;
    }
LA478:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LA47A:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA481;
    }
LA47C:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LA47E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA481; return cyc; } }
LA481:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA482:
    cyc += 7; hu_push_return(c, 0xA484); c->pc = 0x40D2; return cyc;
LA485:
    cyc += 5; c->a = hu_rd(c, 0x2FE8); hu_set_nz(c, c->a);
LA488:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2FE8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA48B; return cyc; } }
LA48B:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA48D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3988); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA490; return cyc; } }
LA490:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA493; return cyc; } }
LA493:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA495:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA498; return cyc; } }
LA498:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
LA49A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA49D; return cyc; } }
LA49D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA49E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
LA4A1:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LA4B3;
    }
LA4A3:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LA4A5:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
LA4A7:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA4A9:
    cyc += 7; hu_push_return(c, 0xA4AB); c->pc = 0x40AB; return cyc;
LA4AC:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA4AE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA4B3;
    }
LA4B0:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LA4B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LA4B6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4B9; return cyc; } }
LA4B9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4BC; return cyc; } }
LA4BC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA4BD:
    cyc += 7; hu_push_return(c, 0xA4BF); c->pc = 0x4045; return cyc;
LA4C0:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA4C2:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
LA4C4:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA4C6:
    cyc += 7; hu_push_return(c, 0xA4C8); c->pc = 0x40AB; return cyc;
LA4C9:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA4CB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA4D0;
    }
LA4CD:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4D0; return cyc; } }
LA4D0:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
LA4D2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x10, 0);
LA4D4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA507;
    }
LA4D6:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA4D8:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA4DA:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA4DC:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA4DE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LA4E1:
    cyc += 7; hu_push_return(c, 0xA4E3); c->pc = 0x4069; return cyc;
LA4E4:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
LA4E6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4E9; return cyc; } }
LA4E9:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
LA4EB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4EE; return cyc; } }
LA4EE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4F1; return cyc; } }
LA4F1:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LA4F3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4F6; return cyc; } }
LA4F6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LA4F9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA4FA:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x80, 0);
LA4FC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA4FF; return cyc; } }
LA4FF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LA502:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x02, 0);
LA504:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA507; return cyc; } }
LA507:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA508:
    cyc += 7; hu_push_return(c, 0xA50A); c->pc = 0xA519; return cyc;
LA50B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA50E; return cyc; } }
LA50E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA518;
    }
LA510:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LA512:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA515; return cyc; } }
LA515:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xA518; return cyc; } }
LA518:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA519:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
LA51C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA539;
    }
LA51E:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA520:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
LA522:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA524:
    cyc += 7; hu_push_return(c, 0xA526); c->pc = 0x40AB; return cyc;
LA527:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x10, 0);
LA529:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA52E;
    }
LA52B:
    cyc += 4;
    c->pc = 0x4063; return cyc;
LA52E:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
LA530:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA532:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA539;
    }
LA534:
    cyc += 7; hu_push_return(c, 0xA536); c->pc = 0x4045; return cyc;
LA539:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAFC5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LAFC8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAFDD;
    }
LAFCA:
    cyc += 7; hu_push_return(c, 0xAFCC); c->pc = 0x40D2; return cyc;
LAFCD:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LAFCF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xAFD2; return cyc; } }
LAFD2:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LAFD4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xAFD7; return cyc; } }
LAFD7:
    cyc += 2; c->a = 0x16; hu_set_nz(c, c->a);
LAFD9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xAFDC; return cyc; } }
LAFDC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAFDD:
    cyc += 2; c->a = 0xB0; hu_set_nz(c, c->a);
LAFDF:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LAFE1:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
LAFE3:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LAFE5:
    cyc += 7; hu_push_return(c, 0xAFE7); c->pc = 0x40A8; return cyc;
LAFE8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x33B0)); hu_set_nz(c, c->a);
LAFEB:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LAFED:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB017;
    }
LAFEF:
    cyc += 7; hu_push_return(c, 0xAFF1); c->pc = 0x406F; return cyc;
LAFF2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LAFF5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xAFF8; return cyc; } }
LAFF8:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LAFFA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A90); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xAFFD; return cyc; } }
LAFFD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB000; return cyc; } }
LB000:
    cyc += 7; hu_push_return(c, 0xB002); c->pc = 0x40C6; return cyc;
LB003:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB017;
    }
LB005:
    cyc += 2; c->a = 0x9C; hu_set_nz(c, c->a);
LB007:
    cyc += 7; hu_push_return(c, 0xB009); c->pc = 0x409F; return cyc;
LB00A:
    cyc += 2; c->a = 0xFA; hu_set_nz(c, c->a);
LB00C:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB00F; return cyc; } }
LB00F:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LB010:
    cyc += 7; hu_push_return(c, 0xB012); c->pc = 0x4063; return cyc;
LB013:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB016; return cyc; } }
LB016:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LB017:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB286:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB289:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB291;
    }
LB28B:
    cyc += 7; hu_push_return(c, 0xB28D); c->pc = 0x40D2; return cyc;
LB28E:
    cyc += 4;
    goto LB2B2;
LB291:
    cyc += 5; c->a = hu_rd(c, 0x3E9E); hu_set_nz(c, c->a);
LB294:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB2DE;
    }
LB296:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB2DE;
    }
LB298:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB29B:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3510)), 0);
LB29E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB2B2;
    }
LB2A0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LB2A3:
    cyc += 2; c->p |= HU_FC;
LB2A4:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x01, 0);
LB2A6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB2A9; return cyc; } }
LB2A9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB2AC:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
LB2AE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB2B1; return cyc; } }
LB2B1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB2B2:
    cyc += 2; c->y = 0x30; hu_set_nz(c, c->y);
LB2B4:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x2750)); hu_set_nz(c, c->a);
LB2B7:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_aby(c, 0x2751)), 0);
LB2BA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB2C3;
    }
LB2BC:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB2BD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB2BE:
    cyc += 2; hu_cmp(c, c->y, 0x36);
LB2C0:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB2B4; return cyc; }
    goto LB2B4;
    }
LB2C2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB2C3:
    cyc += 7; hu_push_return(c, 0xB2C5); c->pc = 0x405D; return cyc;
LB2C6:
    cyc += 2; c->a = 0x22; hu_set_nz(c, c->a);
LB2C8:
    cyc += 7; hu_push_return(c, 0xB2CA); c->pc = 0x409F; return cyc;
LB2CB:
    cyc += 7; hu_push_return(c, 0xB2CD); c->pc = 0x4051; return cyc;
LB2CE:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LB2D0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB2D1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB2D2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB2DF)); hu_set_nz(c, c->a);
LB2D5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB2D8; return cyc; } }
LB2D8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB2E0)); hu_set_nz(c, c->a);
LB2DB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB2DE; return cyc; } }
LB2DE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB2E7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB2EA; return cyc; } }
LB2EA:
    cyc += 7; hu_push_return(c, 0xB2EC); c->pc = 0xB30D; return cyc;
LB2ED:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB2F0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB2F1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB2F2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB2FF)); hu_set_nz(c, c->a);
LB2F5:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB2F7:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB300)); hu_set_nz(c, c->a);
LB2FA:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB2FC:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LB30D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB310:
    cyc += 2; hu_cmp(c, c->a, 0x06);
LB312:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB323;
    }
LB314:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LB317:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
LB319:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB323;
    }
LB31B:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LB31D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB320; return cyc; } }
LB320:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB323; return cyc; } }
LB323:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB324:
    cyc += 7; hu_push_return(c, 0xB326); c->pc = 0x40D2; return cyc;
LB327:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB329:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB32C; return cyc; } }
LB32C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LB32F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB33B;
    }
LB331:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB33C;
    }
LB333:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LB335:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB338; return cyc; } }
LB338:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB33B; return cyc; } }
LB33B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB33C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB33F; return cyc; } }
LB33F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x30F0)); hu_set_nz(c, c->a);
LB342:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xBF, 0);
LB344:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x30F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB347; return cyc; } }
LB347:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LB349:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB34C; return cyc; } }
LB34C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB34F; return cyc; } }
LB34F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB350:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2800)); hu_set_nz(c, c->a);
LB353:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB354:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB355:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB362)); hu_set_nz(c, c->a);
LB358:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB35A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB363)); hu_set_nz(c, c->a);
LB35D:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB35F:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LB392:
    cyc += 2; c->a = 0xB8; hu_set_nz(c, c->a);
LB394:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB396:
    cyc += 2; c->a = 0xB3; hu_set_nz(c, c->a);
LB398:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB39A:
    cyc += 7; hu_push_return(c, 0xB39C); c->pc = 0x40A8; return cyc;
LB39D:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LB39F:
    cyc += 7; hu_push_return(c, 0xB3A1); c->pc = 0x40BA; return cyc;
LB3A2:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB3B7;
    }
LB3A4:
    cyc += 2; c->a = 0xFE; hu_set_nz(c, c->a);
LB3A6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3A9; return cyc; } }
LB3A9:
    cyc += 2; c->a = 0xE0; hu_set_nz(c, c->a);
LB3AB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3AE; return cyc; } }
LB3AE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3B1; return cyc; } }
LB3B1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3B4; return cyc; } }
LB3B4:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3B7; return cyc; } }
LB3B7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB3C3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LB3C6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB3D5;
    }
LB3C8:
    cyc += 2; c->a = 0x7F; hu_set_nz(c, c->a);
LB3CA:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB3CC:
    cyc += 2; c->a = 0xB3; hu_set_nz(c, c->a);
LB3CE:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB3D0:
    cyc += 7; hu_push_return(c, 0xB3D2); c->pc = 0x40A8; return cyc;
LB3D5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3D8; return cyc; } }
LB3D8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3DB; return cyc; } }
LB3DB:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3DE; return cyc; } }
LB3DE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB3E1; return cyc; } }
LB3E1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB3E2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LB3E5:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x1F, 0);
LB3E7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB40B;
    }
LB3E9:
    cyc += 7; hu_push_return(c, 0xB3EB); c->pc = 0x40AE; return cyc;
LB3EC:
    cyc += 2; hu_cmp(c, c->a, 0x24);
LB3EE:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB40B;
    }
LB3F0:
    cyc += 7; hu_push_return(c, 0xB3F2); c->pc = 0x40B1; return cyc;
LB40B:
    cyc += 2; c->a = 0x5E; hu_set_nz(c, c->a);
LB40D:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB40F:
    cyc += 2; c->a = 0xB4; hu_set_nz(c, c->a);
LB411:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB413:
    cyc += 7; hu_push_return(c, 0xB415); c->pc = 0x40A8; return cyc;
LB416:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB423;
    }
LB418:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LB41A:
    cyc += 7; hu_push_return(c, 0xB41C); c->pc = 0x40B7; return cyc;
LB41D:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB424;
    }
LB41F:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LB421:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB447;
    }
LB423:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB424:
    cyc += 2; c->a = 0xFC; hu_set_nz(c, c->a);
LB426:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB429; return cyc; } }
LB429:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB42B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB42E; return cyc; } }
LB42E:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
LB430:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB433; return cyc; } }
LB433:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LB435:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB438; return cyc; } }
LB438:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB43B; return cyc; } }
LB43B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB43E; return cyc; } }
LB43E:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB440:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB443; return cyc; } }
LB443:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB446; return cyc; } }
LB446:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB447:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB44A; return cyc; } }
LB44A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB44D; return cyc; } }
LB44D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB450; return cyc; } }
LB450:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB453; return cyc; } }
LB453:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB455:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB458; return cyc; } }
LB458:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB45A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R28, 21, ea_ & 0x1FFF)) { c->pc = 0xB45D; return cyc; } }
LB45D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_71_C000_29(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xC40D: goto LC40D;
    case 0xC410: goto LC410;
    case 0xC412: goto LC412;
    case 0xC415: goto LC415;
    case 0xC418: goto LC418;
    case 0xC41B: goto LC41B;
    case 0xC41D: goto LC41D;
    case 0xC420: goto LC420;
    case 0xC4C6: goto LC4C6;
    case 0xC4C7: goto LC4C7;
    case 0xC4C9: goto LC4C9;
    case 0xC4CA: goto LC4CA;
    case 0xC4CC: goto LC4CC;
    case 0xC4CD: goto LC4CD;
    case 0xC4D0: goto LC4D0;
    case 0xC4D2: goto LC4D2;
    case 0xC4D3: goto LC4D3;
    case 0xC4D5: goto LC4D5;
    case 0xC4D8: goto LC4D8;
    case 0xC4D9: goto LC4D9;
    case 0xC4DA: goto LC4DA;
    case 0xC4DC: goto LC4DC;
    case 0xC4DF: goto LC4DF;
    case 0xC4E0: goto LC4E0;
    case 0xC4E3: goto LC4E3;
    case 0xC4E5: goto LC4E5;
    case 0xC4E8: goto LC4E8;
    case 0xC4EB: goto LC4EB;
    case 0xC4EE: goto LC4EE;
    case 0xC4F1: goto LC4F1;
    case 0xC4F4: goto LC4F4;
    case 0xC4F5: goto LC4F5;
    case 0xC4F8: goto LC4F8;
    case 0xC4FB: goto LC4FB;
    case 0xC4FD: goto LC4FD;
    case 0xC508: goto LC508;
    case 0xC50B: goto LC50B;
    case 0xC50C: goto LC50C;
    case 0xC50E: goto LC50E;
    case 0xC510: goto LC510;
    case 0xC512: goto LC512;
    case 0xC515: goto LC515;
    case 0xC517: goto LC517;
    case 0xC518: goto LC518;
    case 0xC51A: goto LC51A;
    case 0xC51B: goto LC51B;
    case 0xC51D: goto LC51D;
    case 0xC51F: goto LC51F;
    case 0xC520: goto LC520;
    case 0xC521: goto LC521;
    case 0xC522: goto LC522;
    case 0xC523: goto LC523;
    case 0xC524: goto LC524;
    case 0xC525: goto LC525;
    case 0xC526: goto LC526;
    case 0xC528: goto LC528;
    case 0xC52A: goto LC52A;
    case 0xC52C: goto LC52C;
    case 0xC52E: goto LC52E;
    case 0xC531: goto LC531;
    case 0xC532: goto LC532;
    case 0xC534: goto LC534;
    case 0xC536: goto LC536;
    case 0xC537: goto LC537;
    case 0xC539: goto LC539;
    case 0xC53A: goto LC53A;
    case 0xC53B: goto LC53B;
    case 0xC53C: goto LC53C;
    case 0xC53D: goto LC53D;
    case 0xC53E: goto LC53E;
    case 0xC540: goto LC540;
    case 0xC542: goto LC542;
    case 0xC544: goto LC544;
    case 0xC546: goto LC546;
    case 0xC549: goto LC549;
    case 0xC54A: goto LC54A;
    case 0xC54C: goto LC54C;
    case 0xC54E: goto LC54E;
    case 0xC54F: goto LC54F;
    case 0xC551: goto LC551;
    case 0xC553: goto LC553;
    case 0xC554: goto LC554;
    case 0xC555: goto LC555;
    case 0xC556: goto LC556;
    case 0xC557: goto LC557;
    case 0xC558: goto LC558;
    case 0xC55A: goto LC55A;
    case 0xC55B: goto LC55B;
    case 0xC55D: goto LC55D;
    case 0xC55F: goto LC55F;
    case 0xC562: goto LC562;
    case 0xC563: goto LC563;
    case 0xC565: goto LC565;
    case 0xC567: goto LC567;
    case 0xC568: goto LC568;
    case 0xC56A: goto LC56A;
    case 0xC56B: goto LC56B;
    case 0xC56E: goto LC56E;
    case 0xC56F: goto LC56F;
    case 0xC570: goto LC570;
    case 0xC571: goto LC571;
    case 0xC572: goto LC572;
    case 0xC573: goto LC573;
    case 0xC576: goto LC576;
    case 0xC578: goto LC578;
    case 0xC57B: goto LC57B;
    case 0xC57C: goto LC57C;
    case 0xC57D: goto LC57D;
    case 0xC57F: goto LC57F;
    case 0xC582: goto LC582;
    case 0xC583: goto LC583;
    case 0xC585: goto LC585;
    case 0xC588: goto LC588;
    case 0xC589: goto LC589;
    case 0xC58B: goto LC58B;
    case 0xC58D: goto LC58D;
    case 0xC58E: goto LC58E;
    case 0xC58F: goto LC58F;
    case 0xC592: goto LC592;
    case 0xC593: goto LC593;
    case 0xC594: goto LC594;
    case 0xC595: goto LC595;
    case 0xC596: goto LC596;
    case 0xC597: goto LC597;
    case 0xC599: goto LC599;
    case 0xC59C: goto LC59C;
    case 0xC59E: goto LC59E;
    case 0xC5A1: goto LC5A1;
    case 0xC5A2: goto LC5A2;
    case 0xC5A3: goto LC5A3;
    case 0xC5A4: goto LC5A4;
    case 0xC5A5: goto LC5A5;
    case 0xC5A6: goto LC5A6;
    case 0xC5A8: goto LC5A8;
    case 0xC5AB: goto LC5AB;
    case 0xC5AD: goto LC5AD;
    case 0xC5B0: goto LC5B0;
    case 0xC5B1: goto LC5B1;
    case 0xC5B2: goto LC5B2;
    case 0xC5B5: goto LC5B5;
    case 0xC5B7: goto LC5B7;
    case 0xC5BA: goto LC5BA;
    case 0xC5BB: goto LC5BB;
    case 0xC5BE: goto LC5BE;
    case 0xC5C1: goto LC5C1;
    case 0xC5C2: goto LC5C2;
    case 0xC5C4: goto LC5C4;
    case 0xC5C6: goto LC5C6;
    case 0xC5C7: goto LC5C7;
    default: return -1;
    }
LC40D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LC410:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC420;
    }
LC412:
    cyc += 7; hu_push_return(c, 0xC414); c->pc = 0x40D2; return cyc;
LC415:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LC418:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R29, 3, ea_ & 0x1FFF)) { c->pc = 0xC41B; return cyc; } }
LC41B:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LC41D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R29, 3, ea_ & 0x1FFF)) { c->pc = 0xC420; return cyc; } }
LC420:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC4C6:
    cyc += 3; hu_push(c, c->x);
LC4C7:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LC4C9:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LC4CA:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LC4CC:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LC4CD:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xC4B6)); hu_set_nz(c, c->a);
LC4D0:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
LC4D2:
    cyc += 3; hu_push(c, c->a);
LC4D3:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
LC4D5:
    cyc += 7; hu_push_return(c, 0xC4D7); c->pc = 0x4018; return cyc;
LC4D8:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LC4D9:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LC4DA:
    cyc += 2; c->x = 0x09; hu_set_nz(c, c->x);
LC4DC:
    cyc += 7; hu_push_return(c, 0xC4DE); c->pc = 0x4018; return cyc;
LC4DF:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LC4E0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LC4E3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LC4F5;
    }
LC4E5:
    cyc += 7; hu_push_return(c, 0xC4E7); c->pc = 0x40D2; return cyc;
LC4E8:
    cyc += 5; c->a = hu_rd(c, 0x3E04); hu_set_nz(c, c->a);
LC4EB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R29, 3, ea_ & 0x1FFF)) { c->pc = 0xC4EE; return cyc; } }
LC4EE:
    cyc += 5; c->a = hu_rd(c, 0x3E0C); hu_set_nz(c, c->a);
LC4F1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 6 && c->mpr[6] == 0x71 && recomp_hits(R29, 3, ea_ & 0x1FFF)) { c->pc = 0xC4F4; return cyc; } }
LC4F4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC4F5:
    cyc += 5; c->a = hu_rd(c, 0x3E84); hu_set_nz(c, c->a);
LC4F8:
    cyc += 5; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x3E8C), 0);
LC4FB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LC508;
    }
LC4FD:
    cyc += 7; hu_push_return(c, 0xC4FF); c->pc = 0x4051; return cyc;
LC508:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LC50B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LC50C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LC50E:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x0F, 0);
LC510:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LC512:
    cyc += 7; hu_push_return(c, 0xC514); c->pc = 0xC4E8; return cyc;
LC515:
    cyc += 4; hu_tma(c, 0x10);
LC517:
    cyc += 3; hu_push(c, c->a);
LC518:
    cyc += 2; c->a = 0x14; hu_set_nz(c, c->a);
LC51A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LC51B:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
LC51D:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0xC51F; return cyc;
LC51F:
    cyc += 2; c->y = 0;
LC520:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LC521:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC522:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC523:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC524:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC525:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC526:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LC528:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LC52A:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x80, 0);
LC52C:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LC52E:
    cyc += 7; hu_push_return(c, 0xC530); c->pc = 0xC56B; return cyc;
LC531:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC532:
    cyc += 2; hu_cmp(c, c->y, 0x08);
LC534:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC520; return cyc; }
    goto LC520;
    }
LC536:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LC537:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LC539:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC53A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC53B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC53C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC53D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC53E:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LC540:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LC542:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x80, 0);
LC544:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LC546:
    cyc += 7; hu_push_return(c, 0xC548); c->pc = 0xC56B; return cyc;
LC549:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC54A:
    cyc += 2; hu_cmp(c, c->y, 0x0A);
LC54C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC536; return cyc; }
    goto LC536;
    }
LC54E:
    cyc += 2; c->y = 0;
LC54F:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LC551:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LC553:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC554:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC555:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC556:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC557:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC558:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LC55A:
    cyc += 2; c->a = 0;
LC55B:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x90, 0);
LC55D:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LC55F:
    cyc += 7; hu_push_return(c, 0xC561); c->pc = 0xC58F; return cyc;
LC562:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC563:
    cyc += 2; hu_cmp(c, c->y, 0x05);
LC565:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC54F; return cyc; }
    goto LC54F;
    }
LC567:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LC568:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0xC56A; return cyc;
LC56A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC56B:
    cyc += 7; hu_push_return(c, 0xC56D); c->pc = 0x4021; return cyc;
LC56E:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LC56F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC570:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC571:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC572:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC573:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LC576:
    cyc += 4; hu_st(c, 2, 0x18);
LC578:
    cyc += 7; hu_push_return(c, 0xC57A); c->pc = 0x4027; return cyc;
LC57B:
    cyc += 3; hu_push(c, c->y);
LC57C:
    cyc += 2; c->y = 0;
LC57D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
LC57F:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LC582:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC583:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
LC585:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LC588:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC589:
    cyc += 2; hu_cmp(c, c->y, 0x10);
LC58B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC57D; return cyc; }
    goto LC57D;
    }
LC58D:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LC58E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LC58F:
    cyc += 7; hu_push_return(c, 0xC591); c->pc = 0x4021; return cyc;
LC592:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LC593:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC594:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC595:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC596:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC597:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xA0, 0);
LC599:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LC59C:
    cyc += 4; hu_st(c, 2, 0x18);
LC59E:
    cyc += 7; hu_push_return(c, 0xC5A0); c->pc = 0x4024; return cyc;
LC5A1:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LC5A2:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC5A3:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC5A4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC5A5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LC5A6:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xA0, 0);
LC5A8:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LC5AB:
    cyc += 4; hu_st(c, 2, 0x18);
LC5AD:
    cyc += 7; hu_push_return(c, 0xC5AF); c->pc = 0x4027; return cyc;
LC5B0:
    cyc += 3; hu_push(c, c->y);
LC5B1:
    cyc += 2; c->y = 0;
LC5B2:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
LC5B5:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
LC5B7:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LC5BA:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC5BB:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
LC5BE:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LC5C1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LC5C2:
    cyc += 2; hu_cmp(c, c->y, 0x10);
LC5C4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xC5B2; return cyc; }
    goto LC5B2;
    }
LC5C6:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LC5C7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6C_8000_30(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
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
    case 0x8349: goto L8349;
    case 0x834C: goto L834C;
    case 0x834F: goto L834F;
    case 0x8352: goto L8352;
    case 0x8355: goto L8355;
    case 0x8358: goto L8358;
    case 0x835B: goto L835B;
    case 0x835E: goto L835E;
    case 0x8361: goto L8361;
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
    default: return -1;
    }
L8142:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8143:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8144:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9349)); hu_set_nz(c, c->a);
L8147:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L8149:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x934A)); hu_set_nz(c, c->a);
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
L8349:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x834C; return cyc; } }
L834C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x834F; return cyc; } }
L834F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x8352; return cyc; } }
L8352:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x8355; return cyc; } }
L8355:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x8358; return cyc; } }
L8358:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C3C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x835B; return cyc; } }
L835B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C48); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x835E; return cyc; } }
L835E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C54); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R30, 4, ea_ & 0x1FFF)) { c->pc = 0x8361; return cyc; } }
L8361:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8513:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8514:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8515:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xDD, 0);
L8517:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8519:
    cyc += 2; c->a = 0;
L851A:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x89, 0);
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
}

