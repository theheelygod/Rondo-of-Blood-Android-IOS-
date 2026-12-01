/* Generated from the player's disc by RondoRecomp. Do not distribute. */
#include "cpu/huc6280_ops.h"
#include "recomp/recomp.h"
#include "regions.h"

int ck_72_8000_0(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x8000: goto L8000;
    case 0x8003: goto L8003;
    case 0x8005: goto L8005;
    case 0x8008: goto L8008;
    case 0x800A: goto L800A;
    case 0x800C: goto L800C;
    case 0x800F: goto L800F;
    case 0x8011: goto L8011;
    case 0x8013: goto L8013;
    case 0x8015: goto L8015;
    case 0x8017: goto L8017;
    case 0x8019: goto L8019;
    case 0x801A: goto L801A;
    case 0x801B: goto L801B;
    case 0x801E: goto L801E;
    case 0x8020: goto L8020;
    case 0x8023: goto L8023;
    case 0x8025: goto L8025;
    case 0x8026: goto L8026;
    case 0x8028: goto L8028;
    case 0x8029: goto L8029;
    case 0x802A: goto L802A;
    case 0x802C: goto L802C;
    case 0x802F: goto L802F;
    case 0x8031: goto L8031;
    case 0x8034: goto L8034;
    case 0x8036: goto L8036;
    case 0x8038: goto L8038;
    case 0x8039: goto L8039;
    case 0x803B: goto L803B;
    case 0x803D: goto L803D;
    case 0x803F: goto L803F;
    case 0x8041: goto L8041;
    case 0x8043: goto L8043;
    case 0x8045: goto L8045;
    case 0x8047: goto L8047;
    case 0x8049: goto L8049;
    case 0x804A: goto L804A;
    case 0x804C: goto L804C;
    case 0x804E: goto L804E;
    case 0x8050: goto L8050;
    case 0x8052: goto L8052;
    case 0x8054: goto L8054;
    case 0x8056: goto L8056;
    case 0x8058: goto L8058;
    case 0x805A: goto L805A;
    case 0x805C: goto L805C;
    case 0x805E: goto L805E;
    case 0x8060: goto L8060;
    case 0x8062: goto L8062;
    case 0x8063: goto L8063;
    case 0x8065: goto L8065;
    case 0x8066: goto L8066;
    case 0x8069: goto L8069;
    case 0x806A: goto L806A;
    case 0x806C: goto L806C;
    case 0x806E: goto L806E;
    case 0x8071: goto L8071;
    case 0x8073: goto L8073;
    case 0x8075: goto L8075;
    case 0x8078: goto L8078;
    case 0x8079: goto L8079;
    case 0x807B: goto L807B;
    case 0x807D: goto L807D;
    case 0x8080: goto L8080;
    case 0x8082: goto L8082;
    case 0x8084: goto L8084;
    case 0x8087: goto L8087;
    case 0x8089: goto L8089;
    case 0x808C: goto L808C;
    case 0x808E: goto L808E;
    case 0x8091: goto L8091;
    case 0x8093: goto L8093;
    case 0x8095: goto L8095;
    case 0x8097: goto L8097;
    case 0x809A: goto L809A;
    case 0x809B: goto L809B;
    case 0x809C: goto L809C;
    case 0x809F: goto L809F;
    case 0x80A1: goto L80A1;
    case 0x80A4: goto L80A4;
    case 0x80A6: goto L80A6;
    case 0x80A9: goto L80A9;
    case 0x80AA: goto L80AA;
    case 0x80AB: goto L80AB;
    case 0x80AD: goto L80AD;
    case 0x80AF: goto L80AF;
    case 0x80B1: goto L80B1;
    case 0x80B3: goto L80B3;
    case 0x80B4: goto L80B4;
    case 0x80B6: goto L80B6;
    case 0x80B8: goto L80B8;
    case 0x80BA: goto L80BA;
    case 0x80BC: goto L80BC;
    case 0x80BE: goto L80BE;
    case 0x80C1: goto L80C1;
    case 0x80C3: goto L80C3;
    case 0x80C5: goto L80C5;
    case 0x80C7: goto L80C7;
    case 0x80C8: goto L80C8;
    case 0x80C9: goto L80C9;
    case 0x80CB: goto L80CB;
    case 0x80CD: goto L80CD;
    case 0x80CE: goto L80CE;
    case 0x80D0: goto L80D0;
    case 0x80D2: goto L80D2;
    case 0x80D4: goto L80D4;
    case 0x80D6: goto L80D6;
    case 0x80D7: goto L80D7;
    case 0x80D9: goto L80D9;
    case 0x80DB: goto L80DB;
    case 0x80DD: goto L80DD;
    case 0x80DF: goto L80DF;
    case 0x80E1: goto L80E1;
    case 0x80E3: goto L80E3;
    case 0x80E5: goto L80E5;
    case 0x80E8: goto L80E8;
    case 0x80EA: goto L80EA;
    case 0x80EC: goto L80EC;
    case 0x80EF: goto L80EF;
    case 0x80F1: goto L80F1;
    case 0x80F3: goto L80F3;
    case 0x80F5: goto L80F5;
    case 0x80F8: goto L80F8;
    case 0x80F9: goto L80F9;
    case 0x80FB: goto L80FB;
    case 0x80FD: goto L80FD;
    case 0x80FE: goto L80FE;
    case 0x8100: goto L8100;
    case 0x8102: goto L8102;
    case 0x8104: goto L8104;
    case 0x8106: goto L8106;
    case 0x8108: goto L8108;
    case 0x810A: goto L810A;
    case 0x810D: goto L810D;
    case 0x810E: goto L810E;
    case 0x8110: goto L8110;
    case 0x8112: goto L8112;
    case 0x8114: goto L8114;
    case 0x8116: goto L8116;
    case 0x8118: goto L8118;
    case 0x8119: goto L8119;
    case 0x811B: goto L811B;
    case 0x811D: goto L811D;
    case 0x811F: goto L811F;
    case 0x8121: goto L8121;
    case 0x8123: goto L8123;
    case 0x8125: goto L8125;
    case 0x8127: goto L8127;
    case 0x812A: goto L812A;
    case 0x812C: goto L812C;
    case 0x812E: goto L812E;
    case 0x8130: goto L8130;
    case 0x8132: goto L8132;
    case 0x8134: goto L8134;
    case 0x8136: goto L8136;
    case 0x8138: goto L8138;
    case 0x813A: goto L813A;
    case 0x813D: goto L813D;
    case 0x813F: goto L813F;
    case 0x8140: goto L8140;
    case 0x8142: goto L8142;
    case 0x8144: goto L8144;
    case 0x8145: goto L8145;
    case 0x8147: goto L8147;
    case 0x8149: goto L8149;
    case 0x814A: goto L814A;
    case 0x814B: goto L814B;
    case 0x814C: goto L814C;
    case 0x814D: goto L814D;
    case 0x814F: goto L814F;
    case 0x8151: goto L8151;
    case 0x8152: goto L8152;
    case 0x8154: goto L8154;
    case 0x8156: goto L8156;
    case 0x8158: goto L8158;
    case 0x8159: goto L8159;
    case 0x815B: goto L815B;
    case 0x815D: goto L815D;
    case 0x815F: goto L815F;
    case 0x8161: goto L8161;
    case 0x8163: goto L8163;
    case 0x8165: goto L8165;
    case 0x8167: goto L8167;
    case 0x8169: goto L8169;
    case 0x816B: goto L816B;
    case 0x816D: goto L816D;
    case 0x816F: goto L816F;
    case 0x8171: goto L8171;
    case 0x8173: goto L8173;
    case 0x8175: goto L8175;
    case 0x8176: goto L8176;
    case 0x8178: goto L8178;
    case 0x817B: goto L817B;
    case 0x817E: goto L817E;
    case 0x817F: goto L817F;
    case 0x8182: goto L8182;
    case 0x8185: goto L8185;
    case 0x8186: goto L8186;
    case 0x8188: goto L8188;
    case 0x818A: goto L818A;
    case 0x818C: goto L818C;
    case 0x818E: goto L818E;
    case 0x818F: goto L818F;
    case 0x8191: goto L8191;
    case 0x8193: goto L8193;
    case 0x8195: goto L8195;
    case 0x8197: goto L8197;
    case 0x8199: goto L8199;
    case 0x819B: goto L819B;
    case 0x819E: goto L819E;
    default: return -1;
    }
L8000:
    cyc += 7; hu_push_return(c, 0x8002); c->pc = 0x402A; return cyc;
L8003:
    cyc += 4; hu_st(c, 2, 0x00);
L8005:
    cyc += 7; hu_push_return(c, 0x8007); c->pc = 0x4021; return cyc;
L8008:
    cyc += 4; hu_st(c, 1, 0x00);
L800A:
    cyc += 4; hu_st(c, 2, 0x10);
L800C:
    cyc += 7; hu_push_return(c, 0x800E); c->pc = 0x4027; return cyc;
L800F:
    cyc += 2; c->a = 0x3F; hu_set_nz(c, c->a);
L8011:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, c->a); }
L8013:
    cyc += 2; c->a = 0x58; hu_set_nz(c, c->a);
L8015:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L8017:
    cyc += 4; c->a = hu_rd(c, 0x209E); hu_set_nz(c, c->a);
L8019:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L801A:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L801B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x81B5)); hu_set_nz(c, c->a);
L801E:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L8020:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x81B6)); hu_set_nz(c, c->a);
L8023:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L8025:
    cyc += 2; c->y = 0;
L8026:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8028:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8029:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L802A:
    cyc += 4; { const uint16_t ea_ = 0x20DA; hu_wr(c, ea_, c->y); }
L802C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
L802F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8047;
    }
L8031:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B18)); hu_set_nz(c, c->a);
L8034:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x10, 0);
L8036:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L803F;
    }
L8038:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L8039:
    cyc += 4; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x2032), 0);
L803B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L803D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8047;
    }
L803F:
    cyc += 4; { const uint16_t ea_ = 0x20D9; hu_wr(c, ea_, c->x); }
L8041:
    cyc += 8; hu_push_return(c, 0x8042); c->pc = 0x8066; return cyc;
L8043:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8065;
    }
L8045:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
L8047:
    cyc += 4; c->y = hu_rd(c, 0x20DA); hu_set_nz(c, c->y);
L8049:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L804A:
    cyc += 6; { const uint16_t ea_ = 0x2015; hu_rmw_inc(c, ea_, -1); }
L804C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8026; return cyc; }
    goto L8026;
    }
L804E:
    cyc += 4; c->x = hu_rd(c, 0x2017); hu_set_nz(c, c->x);
L8050:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8065;
    }
L8052:
    cyc += 4; hu_st(c, 1, 0x00);
L8054:
    cyc += 4; hu_st(c, 2, 0x00);
L8056:
    cyc += 4; hu_st(c, 1, 0x00);
L8058:
    cyc += 4; hu_st(c, 2, 0x00);
L805A:
    cyc += 4; hu_st(c, 1, 0x00);
L805C:
    cyc += 4; hu_st(c, 2, 0x00);
L805E:
    cyc += 4; hu_st(c, 1, 0x00);
L8060:
    cyc += 4; hu_st(c, 2, 0x00);
L8062:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8063:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8052; return cyc; }
    goto L8052;
    }
L8065:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8066:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8069:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L806A:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L806C:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L806E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L8071:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L8073:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L8075:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L8078:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8079:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x20, 0);
L807B:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
L807D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L8080:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L8082:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
L8084:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2AC0)); hu_set_nz(c, c->a);
L8087:
    cyc += 4; { const uint16_t ea_ = 0x200D; hu_wr(c, ea_, c->a); }
L8089:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2FE8)); hu_set_nz(c, c->a);
L808C:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L808E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B18)); hu_set_nz(c, c->a);
L8091:
    cyc += 4; { const uint16_t ea_ = 0x200E; hu_wr(c, ea_, c->a); }
L8093:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8095:
    cyc += 4; { const uint16_t ea_ = 0x200F; hu_wr(c, ea_, c->a); }
L8097:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A10)); hu_set_nz(c, c->a);
L809A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L809B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L809C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x81A3)); hu_set_nz(c, c->a);
L809F:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L80A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x81A4)); hu_set_nz(c, c->a);
L80A4:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L80A6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
L80A9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L80AA:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L80AB:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L80AF;
    }
L80AD:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_inc(c, ea_, 1); }
L80AF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80B1:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L80B3:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80B4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80B6:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L80B8:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x10)); hu_set_nz(c, c->a);
L80BA:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
L80BC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L80C1;
    }
L80BE:
    cyc += 4;
    goto L819E;
L80C1:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, 1); }
L80C3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L80C7;
    }
L80C5:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_inc(c, ea_, 1); }
L80C7:
    cyc += 2; c->x = 0;
L80C8:
    cyc += 2; c->y = 0;
L80C9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L80CB:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L80CD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80CE:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, 0); }
L80D0:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L80D2:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L80D6;
    }
L80D4:
    cyc += 6; { const uint16_t ea_ = 0x2006; hu_rmw_inc(c, ea_, -1); }
L80D6:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L80D7:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
L80D9:
    cyc += 4; { const uint16_t ea_ = 0x2007; hu_wr(c, ea_, c->a); }
L80DB:
    cyc += 4; c->a = hu_rd(c, 0x2006); hu_set_nz(c, c->a);
L80DD:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2009), 0);
L80DF:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L80E1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L80F8;
    }
L80E3:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L80E8;
    }
L80E5:
    cyc += 4;
    goto L818C;
L80E8:
    cyc += 2; hu_cmp(c, c->a, 0x01);
L80EA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L80EF;
    }
L80EC:
    cyc += 4;
    goto L818C;
L80EF:
    cyc += 4; c->a = hu_rd(c, 0x2007); hu_set_nz(c, c->a);
L80F1:
    cyc += 2; hu_cmp(c, c->a, 0x30);
L80F3:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L80F8;
    }
L80F5:
    cyc += 4;
    goto L818C;
L80F8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80F9:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L80FB:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L80FD:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L80FE:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, 0); }
L8100:
    cyc += 4; c->a = hu_rd(c, 0x200D); hu_set_nz(c, c->a);
L8102:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8112;
    }
L8104:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8106:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x08, 0);
L8108:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L810A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x819F)); hu_set_nz(c, c->a);
L810D:
    cyc += 2; c->p |= HU_FC;
L810E:
    cyc += 7; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_izy(c, 0x10)), 0);
L8110:
    cyc += 4;
    goto L8114;
L8112:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L8114:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8118;
    }
L8116:
    cyc += 6; { const uint16_t ea_ = 0x2004; hu_rmw_inc(c, ea_, -1); }
L8118:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8119:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x200A), 0);
L811B:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L811D:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L811F:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x200B), 0);
L8121:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L8123:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8138;
    }
L8125:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L812A;
    }
L8127:
    cyc += 4;
    goto L818C;
L812A:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L812C:
    cyc += 2; hu_cmp(c, c->a, 0x01);
L812E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L818C;
    }
L8130:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L8132:
    cyc += 2; hu_cmp(c, c->a, 0x20);
L8134:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L818C;
    }
L8136:
    cyc += 4;
    goto L813F;
L8138:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L813A:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x81A1)));
L813D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L818C;
    }
L813F:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8140:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L8142:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L8144:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8145:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L8147:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x70, 0);
L8149:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L814A:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L814B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L814C:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L814D:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L814F:
    cyc += 4; c->a = hu_rd(c, 0x200E); hu_set_nz(c, c->a);
L8151:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8152:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L815F;
    }
L8154:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8167;
    }
L8156:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L8158:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8159:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x200F), 0);
L815B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x8F, 0);
L815D:
    cyc += 4;
    goto L816B;
L815F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L8161:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
L8163:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x200F), 0);
L8165:
    cyc += 4;
    goto L816B;
L8167:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L8169:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x8F, 0);
L816B:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L816D:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L816F:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
L8171:
    cyc += 4; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x2001), 0);
L8173:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8175:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8176:
    cyc += 2; c->y = 0x07; hu_set_nz(c, c->y);
L8178:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x2000)); hu_set_nz(c, c->a);
L817B:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L817E:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L817F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x2000)); hu_set_nz(c, c->a);
L8182:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8185:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L8186:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8178; return cyc; }
    goto L8178;
    }
L8188:
    cyc += 6; { const uint16_t ea_ = 0x2017; hu_rmw_inc(c, ea_, -1); }
L818A:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L819E;
    }
L818C:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L818E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L818F:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2010), 0);
L8191:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L8193:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8197;
    }
L8195:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_inc(c, ea_, 1); }
L8197:
    cyc += 6; { const uint16_t ea_ = 0x2016; hu_rmw_inc(c, ea_, -1); }
L8199:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L819E;
    }
L819B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x80C7; return cyc; }
    goto L80C7;
L819E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_69_4000_1(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x4006: goto L4006;
    case 0x4009: goto L4009;
    case 0x400C: goto L400C;
    case 0x400F: goto L400F;
    case 0x4012: goto L4012;
    case 0x4015: goto L4015;
    case 0x4018: goto L4018;
    case 0x401B: goto L401B;
    case 0x401E: goto L401E;
    case 0x4021: goto L4021;
    case 0x4024: goto L4024;
    case 0x4027: goto L4027;
    case 0x402A: goto L402A;
    case 0x402D: goto L402D;
    case 0x4030: goto L4030;
    case 0x4033: goto L4033;
    case 0x4036: goto L4036;
    case 0x4039: goto L4039;
    case 0x403C: goto L403C;
    case 0x403F: goto L403F;
    case 0x4045: goto L4045;
    case 0x4048: goto L4048;
    case 0x4051: goto L4051;
    case 0x4054: goto L4054;
    case 0x4057: goto L4057;
    case 0x405D: goto L405D;
    case 0x4060: goto L4060;
    case 0x4063: goto L4063;
    case 0x4066: goto L4066;
    case 0x4069: goto L4069;
    case 0x406F: goto L406F;
    case 0x4072: goto L4072;
    case 0x4075: goto L4075;
    case 0x407B: goto L407B;
    case 0x408D: goto L408D;
    case 0x4093: goto L4093;
    case 0x4096: goto L4096;
    case 0x4099: goto L4099;
    case 0x409C: goto L409C;
    case 0x409F: goto L409F;
    case 0x40A5: goto L40A5;
    case 0x40A8: goto L40A8;
    case 0x40AB: goto L40AB;
    case 0x40AE: goto L40AE;
    case 0x40B7: goto L40B7;
    case 0x40BA: goto L40BA;
    case 0x40C0: goto L40C0;
    case 0x40C3: goto L40C3;
    case 0x40C6: goto L40C6;
    case 0x40CF: goto L40CF;
    case 0x40D2: goto L40D2;
    case 0x40D8: goto L40D8;
    case 0x40E1: goto L40E1;
    case 0x40E4: goto L40E4;
    case 0x40E7: goto L40E7;
    case 0x40EA: goto L40EA;
    case 0x40F6: goto L40F6;
    case 0x4174: goto L4174;
    case 0x4177: goto L4177;
    case 0x4178: goto L4178;
    case 0x4179: goto L4179;
    case 0x417A: goto L417A;
    case 0x417C: goto L417C;
    case 0x417D: goto L417D;
    case 0x417F: goto L417F;
    case 0x4180: goto L4180;
    case 0x4182: goto L4182;
    case 0x4183: goto L4183;
    case 0x4185: goto L4185;
    case 0x4186: goto L4186;
    case 0x4189: goto L4189;
    case 0x418B: goto L418B;
    case 0x418E: goto L418E;
    case 0x4191: goto L4191;
    case 0x4194: goto L4194;
    case 0x4197: goto L4197;
    case 0x4198: goto L4198;
    case 0x419A: goto L419A;
    case 0x419C: goto L419C;
    case 0x419E: goto L419E;
    case 0x41A1: goto L41A1;
    case 0x41A3: goto L41A3;
    case 0x41A5: goto L41A5;
    case 0x41A8: goto L41A8;
    case 0x41AA: goto L41AA;
    case 0x41AD: goto L41AD;
    case 0x41AE: goto L41AE;
    case 0x41AF: goto L41AF;
    case 0x41B0: goto L41B0;
    case 0x41B3: goto L41B3;
    case 0x41B5: goto L41B5;
    case 0x41B7: goto L41B7;
    case 0x41B9: goto L41B9;
    case 0x41BB: goto L41BB;
    case 0x41BE: goto L41BE;
    case 0x41C0: goto L41C0;
    case 0x41C2: goto L41C2;
    case 0x41C5: goto L41C5;
    case 0x41C8: goto L41C8;
    case 0x41CA: goto L41CA;
    case 0x41CD: goto L41CD;
    case 0x41D0: goto L41D0;
    case 0x41D1: goto L41D1;
    case 0x41D3: goto L41D3;
    case 0x41D6: goto L41D6;
    case 0x41D7: goto L41D7;
    case 0x41D9: goto L41D9;
    case 0x41DC: goto L41DC;
    case 0x41DF: goto L41DF;
    case 0x41E1: goto L41E1;
    case 0x41E3: goto L41E3;
    case 0x41E5: goto L41E5;
    case 0x41E7: goto L41E7;
    case 0x41E9: goto L41E9;
    case 0x41EB: goto L41EB;
    case 0x41ED: goto L41ED;
    case 0x41EF: goto L41EF;
    case 0x41F1: goto L41F1;
    case 0x41F3: goto L41F3;
    case 0x41F4: goto L41F4;
    case 0x41F7: goto L41F7;
    case 0x41FA: goto L41FA;
    case 0x41FD: goto L41FD;
    case 0x4200: goto L4200;
    case 0x4203: goto L4203;
    case 0x4206: goto L4206;
    case 0x4209: goto L4209;
    case 0x420C: goto L420C;
    case 0x420F: goto L420F;
    case 0x4212: goto L4212;
    case 0x4215: goto L4215;
    case 0x4218: goto L4218;
    case 0x421B: goto L421B;
    case 0x421E: goto L421E;
    case 0x4221: goto L4221;
    case 0x4222: goto L4222;
    case 0x4225: goto L4225;
    case 0x4227: goto L4227;
    case 0x4228: goto L4228;
    case 0x422A: goto L422A;
    case 0x422C: goto L422C;
    case 0x422E: goto L422E;
    case 0x422F: goto L422F;
    case 0x4231: goto L4231;
    case 0x4233: goto L4233;
    case 0x4235: goto L4235;
    case 0x4236: goto L4236;
    case 0x4238: goto L4238;
    case 0x423A: goto L423A;
    case 0x423D: goto L423D;
    case 0x4240: goto L4240;
    case 0x4243: goto L4243;
    case 0x4246: goto L4246;
    case 0x4249: goto L4249;
    case 0x424B: goto L424B;
    case 0x424C: goto L424C;
    case 0x424E: goto L424E;
    case 0x4250: goto L4250;
    case 0x4253: goto L4253;
    case 0x4255: goto L4255;
    case 0x4256: goto L4256;
    case 0x4258: goto L4258;
    case 0x425A: goto L425A;
    case 0x425C: goto L425C;
    case 0x425D: goto L425D;
    case 0x425F: goto L425F;
    case 0x4261: goto L4261;
    case 0x4263: goto L4263;
    case 0x4264: goto L4264;
    case 0x4266: goto L4266;
    case 0x4268: goto L4268;
    case 0x426B: goto L426B;
    case 0x426D: goto L426D;
    case 0x426E: goto L426E;
    case 0x4270: goto L4270;
    case 0x4272: goto L4272;
    case 0x4274: goto L4274;
    case 0x4277: goto L4277;
    case 0x4279: goto L4279;
    case 0x427B: goto L427B;
    case 0x427D: goto L427D;
    case 0x4280: goto L4280;
    case 0x4282: goto L4282;
    case 0x4284: goto L4284;
    case 0x4287: goto L4287;
    case 0x4288: goto L4288;
    case 0x428B: goto L428B;
    case 0x428C: goto L428C;
    case 0x428E: goto L428E;
    case 0x428F: goto L428F;
    case 0x4291: goto L4291;
    case 0x4292: goto L4292;
    case 0x4294: goto L4294;
    case 0x4295: goto L4295;
    case 0x4296: goto L4296;
    case 0x4297: goto L4297;
    case 0x4298: goto L4298;
    case 0x429A: goto L429A;
    case 0x429C: goto L429C;
    case 0x429E: goto L429E;
    case 0x42A1: goto L42A1;
    case 0x42A3: goto L42A3;
    case 0x42A6: goto L42A6;
    case 0x42A8: goto L42A8;
    case 0x42AB: goto L42AB;
    case 0x42AE: goto L42AE;
    case 0x42AF: goto L42AF;
    case 0x42B1: goto L42B1;
    case 0x42B4: goto L42B4;
    case 0x42B5: goto L42B5;
    case 0x42B7: goto L42B7;
    case 0x42BA: goto L42BA;
    case 0x42BC: goto L42BC;
    case 0x42BE: goto L42BE;
    case 0x42C0: goto L42C0;
    case 0x42C3: goto L42C3;
    case 0x42C6: goto L42C6;
    case 0x42C8: goto L42C8;
    case 0x42CB: goto L42CB;
    case 0x42CC: goto L42CC;
    case 0x42CF: goto L42CF;
    case 0x42D2: goto L42D2;
    case 0x42F9: goto L42F9;
    case 0x42FB: goto L42FB;
    case 0x42FE: goto L42FE;
    case 0x4301: goto L4301;
    case 0x4304: goto L4304;
    case 0x4307: goto L4307;
    case 0x430A: goto L430A;
    case 0x430C: goto L430C;
    case 0x430F: goto L430F;
    case 0x4312: goto L4312;
    case 0x4315: goto L4315;
    case 0x4318: goto L4318;
    case 0x431B: goto L431B;
    case 0x431C: goto L431C;
    case 0x431E: goto L431E;
    case 0x4321: goto L4321;
    case 0x4324: goto L4324;
    case 0x4327: goto L4327;
    case 0x432A: goto L432A;
    case 0x432D: goto L432D;
    case 0x432F: goto L432F;
    case 0x4332: goto L4332;
    case 0x4335: goto L4335;
    case 0x4338: goto L4338;
    case 0x433B: goto L433B;
    case 0x433E: goto L433E;
    case 0x433F: goto L433F;
    case 0x4340: goto L4340;
    case 0x4341: goto L4341;
    case 0x4343: goto L4343;
    case 0x4344: goto L4344;
    case 0x4346: goto L4346;
    case 0x4347: goto L4347;
    case 0x4349: goto L4349;
    case 0x434A: goto L434A;
    case 0x434C: goto L434C;
    case 0x434D: goto L434D;
    case 0x434F: goto L434F;
    case 0x4351: goto L4351;
    case 0x4352: goto L4352;
    case 0x4354: goto L4354;
    case 0x4355: goto L4355;
    case 0x4357: goto L4357;
    case 0x435A: goto L435A;
    case 0x435B: goto L435B;
    case 0x435D: goto L435D;
    case 0x435E: goto L435E;
    case 0x4360: goto L4360;
    case 0x4361: goto L4361;
    case 0x4363: goto L4363;
    case 0x4364: goto L4364;
    case 0x4365: goto L4365;
    case 0x4366: goto L4366;
    case 0x4368: goto L4368;
    case 0x436A: goto L436A;
    case 0x436C: goto L436C;
    case 0x436E: goto L436E;
    case 0x4370: goto L4370;
    case 0x4371: goto L4371;
    case 0x4373: goto L4373;
    case 0x4374: goto L4374;
    case 0x4376: goto L4376;
    case 0x4377: goto L4377;
    case 0x4379: goto L4379;
    case 0x437A: goto L437A;
    case 0x437C: goto L437C;
    case 0x437E: goto L437E;
    case 0x437F: goto L437F;
    case 0x4381: goto L4381;
    case 0x4382: goto L4382;
    case 0x4384: goto L4384;
    case 0x4387: goto L4387;
    case 0x4388: goto L4388;
    case 0x438A: goto L438A;
    case 0x438B: goto L438B;
    case 0x438D: goto L438D;
    case 0x438E: goto L438E;
    case 0x4390: goto L4390;
    case 0x4392: goto L4392;
    case 0x4393: goto L4393;
    case 0x4395: goto L4395;
    case 0x4397: goto L4397;
    case 0x4398: goto L4398;
    case 0x439A: goto L439A;
    case 0x439C: goto L439C;
    case 0x439E: goto L439E;
    case 0x43A1: goto L43A1;
    case 0x43A3: goto L43A3;
    case 0x43A6: goto L43A6;
    case 0x43A8: goto L43A8;
    case 0x43AB: goto L43AB;
    case 0x43AD: goto L43AD;
    case 0x43AE: goto L43AE;
    case 0x43B0: goto L43B0;
    case 0x43B2: goto L43B2;
    case 0x43B3: goto L43B3;
    case 0x43B5: goto L43B5;
    case 0x43B6: goto L43B6;
    case 0x43B8: goto L43B8;
    case 0x43B9: goto L43B9;
    case 0x43BC: goto L43BC;
    case 0x43BF: goto L43BF;
    case 0x43C1: goto L43C1;
    case 0x43C4: goto L43C4;
    case 0x43C6: goto L43C6;
    case 0x43C9: goto L43C9;
    case 0x43CB: goto L43CB;
    case 0x43CD: goto L43CD;
    case 0x43D8: goto L43D8;
    case 0x43DA: goto L43DA;
    case 0x43DD: goto L43DD;
    case 0x43E0: goto L43E0;
    case 0x43E3: goto L43E3;
    case 0x43E5: goto L43E5;
    case 0x43E7: goto L43E7;
    case 0x43EA: goto L43EA;
    case 0x43ED: goto L43ED;
    case 0x43FC: goto L43FC;
    case 0x43FF: goto L43FF;
    case 0x4400: goto L4400;
    case 0x4401: goto L4401;
    case 0x444A: goto L444A;
    case 0x444D: goto L444D;
    case 0x4450: goto L4450;
    case 0x4453: goto L4453;
    case 0x4456: goto L4456;
    case 0x4459: goto L4459;
    case 0x445C: goto L445C;
    case 0x445F: goto L445F;
    case 0x4462: goto L4462;
    case 0x4465: goto L4465;
    case 0x4468: goto L4468;
    case 0x446B: goto L446B;
    case 0x446E: goto L446E;
    case 0x4471: goto L4471;
    case 0x4474: goto L4474;
    case 0x4477: goto L4477;
    case 0x447A: goto L447A;
    case 0x447D: goto L447D;
    case 0x4480: goto L4480;
    case 0x4483: goto L4483;
    case 0x4486: goto L4486;
    case 0x4489: goto L4489;
    case 0x448C: goto L448C;
    case 0x448F: goto L448F;
    case 0x4492: goto L4492;
    case 0x4495: goto L4495;
    case 0x4498: goto L4498;
    case 0x449B: goto L449B;
    case 0x449E: goto L449E;
    case 0x44A1: goto L44A1;
    case 0x44A4: goto L44A4;
    case 0x44A7: goto L44A7;
    case 0x44AA: goto L44AA;
    case 0x44AD: goto L44AD;
    case 0x44B0: goto L44B0;
    case 0x44B3: goto L44B3;
    case 0x44B6: goto L44B6;
    case 0x44B9: goto L44B9;
    case 0x44BC: goto L44BC;
    case 0x44BF: goto L44BF;
    case 0x44C2: goto L44C2;
    case 0x44C5: goto L44C5;
    case 0x44C8: goto L44C8;
    case 0x44CB: goto L44CB;
    case 0x44CE: goto L44CE;
    case 0x44D1: goto L44D1;
    case 0x44D4: goto L44D4;
    case 0x44D7: goto L44D7;
    case 0x44DA: goto L44DA;
    case 0x44DD: goto L44DD;
    case 0x44E0: goto L44E0;
    case 0x44E1: goto L44E1;
    case 0x44E4: goto L44E4;
    case 0x44E5: goto L44E5;
    case 0x44E6: goto L44E6;
    case 0x4529: goto L4529;
    case 0x452B: goto L452B;
    case 0x452E: goto L452E;
    case 0x452F: goto L452F;
    case 0x4532: goto L4532;
    case 0x4534: goto L4534;
    case 0x48CE: goto L48CE;
    case 0x48D1: goto L48D1;
    case 0x48D3: goto L48D3;
    case 0x48D5: goto L48D5;
    case 0x48D7: goto L48D7;
    case 0x48DA: goto L48DA;
    case 0x48DD: goto L48DD;
    case 0x48E0: goto L48E0;
    case 0x48E3: goto L48E3;
    case 0x48E5: goto L48E5;
    case 0x48E8: goto L48E8;
    case 0x48EB: goto L48EB;
    case 0x48ED: goto L48ED;
    case 0x48EF: goto L48EF;
    case 0x48F2: goto L48F2;
    case 0x48F3: goto L48F3;
    case 0x48F6: goto L48F6;
    case 0x48F9: goto L48F9;
    case 0x48FC: goto L48FC;
    case 0x48FF: goto L48FF;
    case 0x4902: goto L4902;
    case 0x4905: goto L4905;
    case 0x4906: goto L4906;
    case 0x4909: goto L4909;
    case 0x490C: goto L490C;
    case 0x490D: goto L490D;
    case 0x4910: goto L4910;
    case 0x4913: goto L4913;
    case 0x4915: goto L4915;
    case 0x4918: goto L4918;
    case 0x491B: goto L491B;
    case 0x491D: goto L491D;
    case 0x4920: goto L4920;
    case 0x4922: goto L4922;
    case 0x4923: goto L4923;
    case 0x4926: goto L4926;
    case 0x4929: goto L4929;
    case 0x492A: goto L492A;
    case 0x492C: goto L492C;
    case 0x492F: goto L492F;
    case 0x4B8F: goto L4B8F;
    case 0x4B92: goto L4B92;
    case 0x4B94: goto L4B94;
    case 0x4B95: goto L4B95;
    case 0x4B97: goto L4B97;
    case 0x4B9A: goto L4B9A;
    case 0x4B9D: goto L4B9D;
    case 0x4B9F: goto L4B9F;
    case 0x4BA2: goto L4BA2;
    case 0x4BA4: goto L4BA4;
    case 0x4BA7: goto L4BA7;
    case 0x4BA9: goto L4BA9;
    case 0x4BAC: goto L4BAC;
    case 0x4BAF: goto L4BAF;
    case 0x4BB2: goto L4BB2;
    case 0x4BB5: goto L4BB5;
    case 0x4BB7: goto L4BB7;
    case 0x4BBA: goto L4BBA;
    case 0x4BBC: goto L4BBC;
    case 0x4BBF: goto L4BBF;
    case 0x4BC1: goto L4BC1;
    case 0x4BC4: goto L4BC4;
    case 0x4BC6: goto L4BC6;
    case 0x4BC9: goto L4BC9;
    case 0x4BCC: goto L4BCC;
    case 0x4BCE: goto L4BCE;
    case 0x4BD1: goto L4BD1;
    case 0x4BD4: goto L4BD4;
    case 0x4BD7: goto L4BD7;
    case 0x4BDA: goto L4BDA;
    case 0x4BDD: goto L4BDD;
    case 0x4BE0: goto L4BE0;
    case 0x4BE3: goto L4BE3;
    case 0x4BE6: goto L4BE6;
    case 0x4BE7: goto L4BE7;
    case 0x4BEA: goto L4BEA;
    case 0x4BED: goto L4BED;
    case 0x4BEE: goto L4BEE;
    case 0x4BF0: goto L4BF0;
    case 0x4BF3: goto L4BF3;
    case 0x4BF5: goto L4BF5;
    case 0x4BF8: goto L4BF8;
    case 0x4BFB: goto L4BFB;
    case 0x4BFD: goto L4BFD;
    case 0x4C00: goto L4C00;
    case 0x4C02: goto L4C02;
    case 0x4C03: goto L4C03;
    case 0x4C06: goto L4C06;
    case 0x4C07: goto L4C07;
    case 0x4C09: goto L4C09;
    case 0x4C0C: goto L4C0C;
    case 0x4C0D: goto L4C0D;
    case 0x4C0F: goto L4C0F;
    case 0x4C12: goto L4C12;
    case 0x4C15: goto L4C15;
    case 0x4C18: goto L4C18;
    case 0x4C1A: goto L4C1A;
    case 0x4C1B: goto L4C1B;
    case 0x4C1D: goto L4C1D;
    case 0x4C20: goto L4C20;
    case 0x4C22: goto L4C22;
    case 0x4C25: goto L4C25;
    case 0x4C27: goto L4C27;
    case 0x4C29: goto L4C29;
    case 0x4C2C: goto L4C2C;
    case 0x4C2E: goto L4C2E;
    case 0x4C31: goto L4C31;
    case 0x4C34: goto L4C34;
    case 0x4C35: goto L4C35;
    case 0x4C38: goto L4C38;
    case 0x4C3B: goto L4C3B;
    case 0x4C3D: goto L4C3D;
    case 0x4C3F: goto L4C3F;
    case 0x4C42: goto L4C42;
    case 0x4C45: goto L4C45;
    case 0x4C47: goto L4C47;
    case 0x4C4A: goto L4C4A;
    case 0x4C4D: goto L4C4D;
    case 0x4C50: goto L4C50;
    case 0x4C52: goto L4C52;
    case 0x4C55: goto L4C55;
    case 0x4C58: goto L4C58;
    case 0x4C5A: goto L4C5A;
    case 0x4C5C: goto L4C5C;
    case 0x4C5F: goto L4C5F;
    case 0x4C62: goto L4C62;
    case 0x4C64: goto L4C64;
    case 0x4C67: goto L4C67;
    case 0x4C6A: goto L4C6A;
    case 0x4C6B: goto L4C6B;
    case 0x4C6D: goto L4C6D;
    case 0x4C70: goto L4C70;
    case 0x4C71: goto L4C71;
    case 0x4C73: goto L4C73;
    case 0x4C76: goto L4C76;
    case 0x4C79: goto L4C79;
    case 0x4C7C: goto L4C7C;
    case 0x4C7E: goto L4C7E;
    case 0x4C7F: goto L4C7F;
    case 0x4C81: goto L4C81;
    case 0x4C82: goto L4C82;
    case 0x4C84: goto L4C84;
    case 0x4C85: goto L4C85;
    case 0x4C87: goto L4C87;
    case 0x4C8A: goto L4C8A;
    case 0x4C8C: goto L4C8C;
    case 0x4C8E: goto L4C8E;
    case 0x4C91: goto L4C91;
    case 0x4C93: goto L4C93;
    case 0x4C96: goto L4C96;
    case 0x4C99: goto L4C99;
    case 0x4C9B: goto L4C9B;
    case 0x4C9E: goto L4C9E;
    case 0x4CA1: goto L4CA1;
    case 0x4CA3: goto L4CA3;
    case 0x4CA6: goto L4CA6;
    case 0x4CA9: goto L4CA9;
    case 0x4CAB: goto L4CAB;
    case 0x4CAD: goto L4CAD;
    case 0x4CB0: goto L4CB0;
    case 0x4CB2: goto L4CB2;
    case 0x4CB4: goto L4CB4;
    case 0x4CB7: goto L4CB7;
    case 0x4CB8: goto L4CB8;
    case 0x4CBB: goto L4CBB;
    case 0x4CBE: goto L4CBE;
    case 0x4CC0: goto L4CC0;
    case 0x4CC2: goto L4CC2;
    case 0x4CC5: goto L4CC5;
    case 0x4CC7: goto L4CC7;
    case 0x4CCA: goto L4CCA;
    case 0x4CCD: goto L4CCD;
    case 0x4CD0: goto L4CD0;
    case 0x4CD2: goto L4CD2;
    case 0x4CD5: goto L4CD5;
    case 0x4CD7: goto L4CD7;
    case 0x4CDA: goto L4CDA;
    case 0x4CDC: goto L4CDC;
    case 0x4CDF: goto L4CDF;
    case 0x4CE1: goto L4CE1;
    case 0x4CE4: goto L4CE4;
    case 0x4CE7: goto L4CE7;
    case 0x4CE9: goto L4CE9;
    case 0x4CEB: goto L4CEB;
    case 0x4CEE: goto L4CEE;
    case 0x4CF1: goto L4CF1;
    case 0x4CF3: goto L4CF3;
    case 0x4CF6: goto L4CF6;
    case 0x4CF9: goto L4CF9;
    case 0x4CFB: goto L4CFB;
    case 0x4CFD: goto L4CFD;
    case 0x4CFF: goto L4CFF;
    case 0x4D02: goto L4D02;
    case 0x4D04: goto L4D04;
    case 0x4D07: goto L4D07;
    case 0x4D0A: goto L4D0A;
    case 0x4D0C: goto L4D0C;
    case 0x4D0E: goto L4D0E;
    case 0x4D11: goto L4D11;
    case 0x4D14: goto L4D14;
    case 0x4D16: goto L4D16;
    case 0x4D19: goto L4D19;
    case 0x4D1C: goto L4D1C;
    case 0x4D1E: goto L4D1E;
    case 0x4D20: goto L4D20;
    case 0x4D22: goto L4D22;
    case 0x4D24: goto L4D24;
    case 0x4D27: goto L4D27;
    case 0x4D28: goto L4D28;
    case 0x4D2A: goto L4D2A;
    case 0x4D2D: goto L4D2D;
    case 0x4D2F: goto L4D2F;
    case 0x4D32: goto L4D32;
    case 0x4D35: goto L4D35;
    case 0x4D37: goto L4D37;
    case 0x4D38: goto L4D38;
    case 0x4D3A: goto L4D3A;
    case 0x4D3B: goto L4D3B;
    case 0x4D3D: goto L4D3D;
    case 0x4D3E: goto L4D3E;
    case 0x4D40: goto L4D40;
    case 0x4D42: goto L4D42;
    case 0x4D44: goto L4D44;
    case 0x4D46: goto L4D46;
    case 0x4D50: goto L4D50;
    case 0x4D53: goto L4D53;
    case 0x4D56: goto L4D56;
    case 0x4D59: goto L4D59;
    case 0x4D5C: goto L4D5C;
    case 0x4D5E: goto L4D5E;
    case 0x4D61: goto L4D61;
    case 0x4D64: goto L4D64;
    case 0x4D67: goto L4D67;
    case 0x4D69: goto L4D69;
    case 0x4D6B: goto L4D6B;
    case 0x4D6E: goto L4D6E;
    case 0x4D70: goto L4D70;
    case 0x4D72: goto L4D72;
    case 0x4D75: goto L4D75;
    case 0x4D77: goto L4D77;
    case 0x4D79: goto L4D79;
    case 0x4D7C: goto L4D7C;
    case 0x4D7F: goto L4D7F;
    case 0x4D82: goto L4D82;
    case 0x4D85: goto L4D85;
    case 0x4D88: goto L4D88;
    case 0x4D8A: goto L4D8A;
    case 0x4D8D: goto L4D8D;
    case 0x4D90: goto L4D90;
    case 0x4D92: goto L4D92;
    case 0x4D95: goto L4D95;
    case 0x4D98: goto L4D98;
    case 0x4D9A: goto L4D9A;
    case 0x4D9D: goto L4D9D;
    case 0x4D9F: goto L4D9F;
    case 0x4DA1: goto L4DA1;
    case 0x50F0: goto L50F0;
    case 0x50F1: goto L50F1;
    case 0x50F4: goto L50F4;
    case 0x50F7: goto L50F7;
    case 0x50F9: goto L50F9;
    case 0x50FC: goto L50FC;
    case 0x50FD: goto L50FD;
    case 0x5100: goto L5100;
    case 0x5102: goto L5102;
    case 0x5105: goto L5105;
    case 0x5107: goto L5107;
    case 0x5109: goto L5109;
    case 0x510A: goto L510A;
    case 0x510B: goto L510B;
    case 0x5124: goto L5124;
    case 0x5127: goto L5127;
    case 0x5129: goto L5129;
    case 0x512B: goto L512B;
    case 0x512C: goto L512C;
    case 0x512F: goto L512F;
    case 0x5131: goto L5131;
    case 0x5133: goto L5133;
    case 0x5135: goto L5135;
    case 0x5138: goto L5138;
    case 0x513A: goto L513A;
    case 0x513C: goto L513C;
    case 0x513E: goto L513E;
    case 0x5140: goto L5140;
    case 0x5142: goto L5142;
    case 0x5144: goto L5144;
    case 0x5147: goto L5147;
    case 0x5148: goto L5148;
    case 0x514A: goto L514A;
    case 0x514C: goto L514C;
    case 0x514E: goto L514E;
    case 0x514F: goto L514F;
    case 0x5152: goto L5152;
    case 0x5154: goto L5154;
    case 0x5156: goto L5156;
    case 0x5157: goto L5157;
    case 0x5159: goto L5159;
    case 0x515B: goto L515B;
    case 0x515E: goto L515E;
    case 0x5161: goto L5161;
    case 0x5163: goto L5163;
    case 0x5165: goto L5165;
    case 0x5167: goto L5167;
    case 0x516A: goto L516A;
    case 0x516C: goto L516C;
    case 0x516F: goto L516F;
    case 0x5171: goto L5171;
    case 0x5173: goto L5173;
    case 0x5196: goto L5196;
    case 0x5198: goto L5198;
    case 0x519A: goto L519A;
    case 0x519D: goto L519D;
    case 0x519F: goto L519F;
    case 0x51A2: goto L51A2;
    case 0x51A4: goto L51A4;
    case 0x51A7: goto L51A7;
    case 0x51A9: goto L51A9;
    case 0x51AC: goto L51AC;
    case 0x51AF: goto L51AF;
    case 0x51B6: goto L51B6;
    case 0x51B9: goto L51B9;
    case 0x51BB: goto L51BB;
    case 0x51BD: goto L51BD;
    case 0x51C0: goto L51C0;
    case 0x51C2: goto L51C2;
    case 0x51C4: goto L51C4;
    case 0x51C5: goto L51C5;
    case 0x51C7: goto L51C7;
    case 0x51C9: goto L51C9;
    case 0x51CC: goto L51CC;
    case 0x51CE: goto L51CE;
    case 0x51D1: goto L51D1;
    case 0x51D3: goto L51D3;
    case 0x51D5: goto L51D5;
    case 0x51D8: goto L51D8;
    case 0x51DA: goto L51DA;
    case 0x51DD: goto L51DD;
    case 0x51E0: goto L51E0;
    case 0x51E2: goto L51E2;
    case 0x51E4: goto L51E4;
    case 0x51E5: goto L51E5;
    case 0x51E8: goto L51E8;
    case 0x51EB: goto L51EB;
    case 0x51ED: goto L51ED;
    case 0x51F9: goto L51F9;
    case 0x51FB: goto L51FB;
    case 0x51FD: goto L51FD;
    case 0x5200: goto L5200;
    case 0x5202: goto L5202;
    case 0x5205: goto L5205;
    case 0x5207: goto L5207;
    case 0x520A: goto L520A;
    case 0x520C: goto L520C;
    case 0x520F: goto L520F;
    case 0x5212: goto L5212;
    case 0x5214: goto L5214;
    case 0x5217: goto L5217;
    case 0x5229: goto L5229;
    case 0x522B: goto L522B;
    case 0x522D: goto L522D;
    case 0x522F: goto L522F;
    case 0x5232: goto L5232;
    case 0x5265: goto L5265;
    case 0x5268: goto L5268;
    case 0x526A: goto L526A;
    case 0x526C: goto L526C;
    case 0x526E: goto L526E;
    case 0x5271: goto L5271;
    case 0x5273: goto L5273;
    case 0x5275: goto L5275;
    case 0x5276: goto L5276;
    case 0x5278: goto L5278;
    case 0x5280: goto L5280;
    case 0x5283: goto L5283;
    case 0x5286: goto L5286;
    case 0x5287: goto L5287;
    case 0x5289: goto L5289;
    case 0x528C: goto L528C;
    case 0x528E: goto L528E;
    case 0x52D8: goto L52D8;
    case 0x52DA: goto L52DA;
    case 0x52FE: goto L52FE;
    case 0x5300: goto L5300;
    case 0x5303: goto L5303;
    case 0x5306: goto L5306;
    case 0x5309: goto L5309;
    case 0x530B: goto L530B;
    case 0x530D: goto L530D;
    case 0x530F: goto L530F;
    case 0x5312: goto L5312;
    case 0x5315: goto L5315;
    case 0x5317: goto L5317;
    case 0x5319: goto L5319;
    case 0x531C: goto L531C;
    case 0x531E: goto L531E;
    case 0x5321: goto L5321;
    case 0x5322: goto L5322;
    case 0x5325: goto L5325;
    case 0x5326: goto L5326;
    case 0x5328: goto L5328;
    case 0x532A: goto L532A;
    case 0x532C: goto L532C;
    case 0x532E: goto L532E;
    case 0x5330: goto L5330;
    case 0x5331: goto L5331;
    case 0x5332: goto L5332;
    case 0x5334: goto L5334;
    case 0x5335: goto L5335;
    case 0x5337: goto L5337;
    case 0x5338: goto L5338;
    case 0x533A: goto L533A;
    case 0x533C: goto L533C;
    case 0x533D: goto L533D;
    case 0x533F: goto L533F;
    case 0x5340: goto L5340;
    case 0x5342: goto L5342;
    case 0x5343: goto L5343;
    case 0x5345: goto L5345;
    case 0x5347: goto L5347;
    case 0x5349: goto L5349;
    case 0x534A: goto L534A;
    case 0x534B: goto L534B;
    case 0x534C: goto L534C;
    case 0x534D: goto L534D;
    case 0x53B7: goto L53B7;
    case 0x53B9: goto L53B9;
    case 0x53BB: goto L53BB;
    case 0x53BD: goto L53BD;
    case 0x53BF: goto L53BF;
    case 0x53C1: goto L53C1;
    case 0x53C3: goto L53C3;
    case 0x53C6: goto L53C6;
    case 0x53C8: goto L53C8;
    case 0x53CB: goto L53CB;
    case 0x53CD: goto L53CD;
    case 0x53D0: goto L53D0;
    case 0x53D1: goto L53D1;
    case 0x53D7: goto L53D7;
    case 0x53DA: goto L53DA;
    case 0x53DC: goto L53DC;
    case 0x53DF: goto L53DF;
    case 0x5410: goto L5410;
    case 0x5413: goto L5413;
    case 0x5416: goto L5416;
    case 0x5419: goto L5419;
    case 0x541C: goto L541C;
    case 0x541F: goto L541F;
    case 0x5422: goto L5422;
    case 0x5423: goto L5423;
    case 0x5426: goto L5426;
    case 0x5429: goto L5429;
    case 0x542A: goto L542A;
    case 0x542B: goto L542B;
    case 0x542D: goto L542D;
    case 0x542F: goto L542F;
    case 0x5432: goto L5432;
    case 0x5434: goto L5434;
    case 0x5436: goto L5436;
    case 0x5437: goto L5437;
    case 0x543A: goto L543A;
    case 0x543D: goto L543D;
    case 0x5440: goto L5440;
    case 0x5442: goto L5442;
    case 0x549A: goto L549A;
    case 0x549D: goto L549D;
    case 0x549F: goto L549F;
    case 0x54A1: goto L54A1;
    case 0x54A2: goto L54A2;
    case 0x54A4: goto L54A4;
    case 0x54A7: goto L54A7;
    case 0x54A9: goto L54A9;
    case 0x54AC: goto L54AC;
    case 0x54AF: goto L54AF;
    case 0x54B2: goto L54B2;
    case 0x54B4: goto L54B4;
    case 0x54B7: goto L54B7;
    case 0x54B9: goto L54B9;
    case 0x54BA: goto L54BA;
    case 0x54BC: goto L54BC;
    case 0x54BE: goto L54BE;
    case 0x54BF: goto L54BF;
    case 0x54C4: goto L54C4;
    case 0x54C6: goto L54C6;
    case 0x54C8: goto L54C8;
    case 0x54C9: goto L54C9;
    case 0x54CB: goto L54CB;
    case 0x54CD: goto L54CD;
    case 0x54CF: goto L54CF;
    case 0x54D1: goto L54D1;
    case 0x54D3: goto L54D3;
    case 0x54D5: goto L54D5;
    case 0x54D7: goto L54D7;
    case 0x54D9: goto L54D9;
    case 0x5506: goto L5506;
    case 0x550D: goto L550D;
    case 0x5514: goto L5514;
    case 0x5517: goto L5517;
    case 0x551A: goto L551A;
    case 0x551D: goto L551D;
    case 0x551E: goto L551E;
    case 0x551F: goto L551F;
    case 0x5522: goto L5522;
    case 0x5524: goto L5524;
    case 0x5526: goto L5526;
    case 0x5529: goto L5529;
    case 0x552B: goto L552B;
    case 0x552D: goto L552D;
    case 0x552E: goto L552E;
    case 0x552F: goto L552F;
    case 0x5531: goto L5531;
    case 0x5533: goto L5533;
    case 0x5536: goto L5536;
    case 0x5537: goto L5537;
    case 0x553A: goto L553A;
    case 0x553B: goto L553B;
    case 0x553C: goto L553C;
    case 0x553D: goto L553D;
    case 0x553F: goto L553F;
    case 0x5541: goto L5541;
    case 0x5543: goto L5543;
    case 0x5544: goto L5544;
    case 0x5545: goto L5545;
    case 0x5547: goto L5547;
    case 0x5549: goto L5549;
    case 0x554B: goto L554B;
    case 0x554C: goto L554C;
    case 0x554E: goto L554E;
    case 0x5550: goto L5550;
    case 0x556E: goto L556E;
    case 0x5571: goto L5571;
    case 0x5574: goto L5574;
    case 0x5577: goto L5577;
    case 0x557A: goto L557A;
    case 0x557D: goto L557D;
    case 0x5580: goto L5580;
    case 0x5583: goto L5583;
    case 0x5586: goto L5586;
    case 0x55A4: goto L55A4;
    case 0x55A5: goto L55A5;
    case 0x55A7: goto L55A7;
    case 0x55A8: goto L55A8;
    case 0x55AA: goto L55AA;
    case 0x55AC: goto L55AC;
    case 0x55AE: goto L55AE;
    case 0x55B0: goto L55B0;
    case 0x55B2: goto L55B2;
    case 0x55B4: goto L55B4;
    case 0x55B6: goto L55B6;
    case 0x55B7: goto L55B7;
    case 0x55B9: goto L55B9;
    case 0x55BB: goto L55BB;
    case 0x55BD: goto L55BD;
    case 0x55BF: goto L55BF;
    case 0x55C1: goto L55C1;
    case 0x55C3: goto L55C3;
    case 0x55C5: goto L55C5;
    case 0x55C6: goto L55C6;
    case 0x55C8: goto L55C8;
    case 0x55CA: goto L55CA;
    case 0x55CC: goto L55CC;
    case 0x55CE: goto L55CE;
    case 0x55CF: goto L55CF;
    case 0x55D0: goto L55D0;
    case 0x55D1: goto L55D1;
    case 0x55D2: goto L55D2;
    case 0x55D4: goto L55D4;
    case 0x55D7: goto L55D7;
    case 0x55D9: goto L55D9;
    case 0x55DB: goto L55DB;
    case 0x55DE: goto L55DE;
    case 0x55DF: goto L55DF;
    case 0x55E2: goto L55E2;
    case 0x55E5: goto L55E5;
    case 0x55E8: goto L55E8;
    case 0x55EB: goto L55EB;
    case 0x55EE: goto L55EE;
    case 0x55F0: goto L55F0;
    case 0x55F3: goto L55F3;
    case 0x55F6: goto L55F6;
    case 0x55F8: goto L55F8;
    case 0x55FB: goto L55FB;
    case 0x55FD: goto L55FD;
    case 0x55FF: goto L55FF;
    case 0x5602: goto L5602;
    case 0x5603: goto L5603;
    case 0x5606: goto L5606;
    case 0x5609: goto L5609;
    case 0x560C: goto L560C;
    case 0x560F: goto L560F;
    case 0x5612: goto L5612;
    case 0x5614: goto L5614;
    case 0x5617: goto L5617;
    case 0x561A: goto L561A;
    case 0x561B: goto L561B;
    case 0x561D: goto L561D;
    case 0x5620: goto L5620;
    case 0x5622: goto L5622;
    case 0x5624: goto L5624;
    case 0x5627: goto L5627;
    case 0x5628: goto L5628;
    case 0x562B: goto L562B;
    case 0x562E: goto L562E;
    case 0x5631: goto L5631;
    case 0x5634: goto L5634;
    case 0x5637: goto L5637;
    case 0x5639: goto L5639;
    case 0x563C: goto L563C;
    case 0x563F: goto L563F;
    case 0x5640: goto L5640;
    case 0x5641: goto L5641;
    case 0x5644: goto L5644;
    case 0x5646: goto L5646;
    case 0x5649: goto L5649;
    case 0x564B: goto L564B;
    case 0x564E: goto L564E;
    case 0x564F: goto L564F;
    case 0x5652: goto L5652;
    case 0x5654: goto L5654;
    case 0x5657: goto L5657;
    case 0x5659: goto L5659;
    case 0x565C: goto L565C;
    case 0x565D: goto L565D;
    case 0x565E: goto L565E;
    case 0x5660: goto L5660;
    case 0x5661: goto L5661;
    case 0x5663: goto L5663;
    case 0x5664: goto L5664;
    case 0x5667: goto L5667;
    case 0x5669: goto L5669;
    case 0x566C: goto L566C;
    case 0x566E: goto L566E;
    case 0x5671: goto L5671;
    case 0x5672: goto L5672;
    case 0x5673: goto L5673;
    case 0x5676: goto L5676;
    case 0x5678: goto L5678;
    case 0x567B: goto L567B;
    case 0x567D: goto L567D;
    case 0x5680: goto L5680;
    case 0x5682: goto L5682;
    case 0x5684: goto L5684;
    case 0x5685: goto L5685;
    case 0x5687: goto L5687;
    case 0x5689: goto L5689;
    case 0x568B: goto L568B;
    case 0x568D: goto L568D;
    case 0x568F: goto L568F;
    case 0x5691: goto L5691;
    case 0x5693: goto L5693;
    case 0x5695: goto L5695;
    case 0x5697: goto L5697;
    case 0x5699: goto L5699;
    case 0x569A: goto L569A;
    case 0x569C: goto L569C;
    case 0x569E: goto L569E;
    case 0x56A0: goto L56A0;
    case 0x56A2: goto L56A2;
    case 0x56A4: goto L56A4;
    case 0x56A6: goto L56A6;
    case 0x56A8: goto L56A8;
    case 0x56AA: goto L56AA;
    case 0x56AC: goto L56AC;
    case 0x56AE: goto L56AE;
    case 0x56B0: goto L56B0;
    case 0x56B2: goto L56B2;
    case 0x56B4: goto L56B4;
    case 0x56B5: goto L56B5;
    case 0x56B7: goto L56B7;
    case 0x56B9: goto L56B9;
    case 0x56BB: goto L56BB;
    case 0x56BD: goto L56BD;
    case 0x56BF: goto L56BF;
    case 0x56C1: goto L56C1;
    case 0x56C3: goto L56C3;
    case 0x56C5: goto L56C5;
    case 0x56C7: goto L56C7;
    case 0x56C9: goto L56C9;
    case 0x56CB: goto L56CB;
    case 0x56CC: goto L56CC;
    case 0x56CE: goto L56CE;
    case 0x57CF: goto L57CF;
    case 0x57D1: goto L57D1;
    case 0x57D2: goto L57D2;
    case 0x57D5: goto L57D5;
    case 0x57D7: goto L57D7;
    case 0x57D9: goto L57D9;
    case 0x57DC: goto L57DC;
    case 0x57DE: goto L57DE;
    case 0x57E0: goto L57E0;
    case 0x57E1: goto L57E1;
    case 0x57E4: goto L57E4;
    case 0x57E6: goto L57E6;
    case 0x57E8: goto L57E8;
    case 0x57EB: goto L57EB;
    case 0x57ED: goto L57ED;
    case 0x57EF: goto L57EF;
    case 0x57F2: goto L57F2;
    case 0x57F3: goto L57F3;
    case 0x57F6: goto L57F6;
    case 0x57F8: goto L57F8;
    case 0x57FB: goto L57FB;
    case 0x57FE: goto L57FE;
    case 0x5800: goto L5800;
    case 0x5803: goto L5803;
    case 0x5804: goto L5804;
    case 0x5807: goto L5807;
    case 0x5809: goto L5809;
    case 0x580C: goto L580C;
    case 0x580F: goto L580F;
    case 0x5811: goto L5811;
    case 0x5813: goto L5813;
    case 0x5814: goto L5814;
    case 0x5816: goto L5816;
    case 0x5818: goto L5818;
    case 0x581A: goto L581A;
    case 0x581C: goto L581C;
    case 0x581E: goto L581E;
    case 0x5820: goto L5820;
    case 0x5821: goto L5821;
    case 0x5823: goto L5823;
    case 0x5825: goto L5825;
    case 0x5827: goto L5827;
    case 0x5829: goto L5829;
    case 0x582B: goto L582B;
    case 0x584F: goto L584F;
    case 0x5851: goto L5851;
    case 0x5853: goto L5853;
    case 0x5855: goto L5855;
    case 0x5857: goto L5857;
    case 0x5859: goto L5859;
    case 0x585B: goto L585B;
    case 0x585D: goto L585D;
    case 0x585E: goto L585E;
    case 0x5860: goto L5860;
    case 0x5862: goto L5862;
    case 0x5864: goto L5864;
    case 0x5866: goto L5866;
    case 0x5868: goto L5868;
    case 0x586A: goto L586A;
    case 0x586C: goto L586C;
    case 0x586D: goto L586D;
    case 0x586F: goto L586F;
    case 0x5871: goto L5871;
    case 0x5872: goto L5872;
    case 0x5873: goto L5873;
    case 0x5874: goto L5874;
    case 0x5876: goto L5876;
    case 0x5878: goto L5878;
    case 0x587A: goto L587A;
    case 0x587C: goto L587C;
    case 0x587D: goto L587D;
    case 0x587F: goto L587F;
    case 0x5881: goto L5881;
    case 0x5883: goto L5883;
    case 0x5885: goto L5885;
    case 0x5887: goto L5887;
    case 0x5889: goto L5889;
    case 0x588B: goto L588B;
    case 0x588D: goto L588D;
    case 0x588E: goto L588E;
    case 0x5890: goto L5890;
    case 0x5892: goto L5892;
    case 0x5894: goto L5894;
    case 0x5896: goto L5896;
    case 0x5898: goto L5898;
    case 0x589A: goto L589A;
    case 0x58A0: goto L58A0;
    case 0x58A2: goto L58A2;
    case 0x58A4: goto L58A4;
    case 0x58A5: goto L58A5;
    case 0x58A7: goto L58A7;
    case 0x58A9: goto L58A9;
    case 0x58AB: goto L58AB;
    case 0x58AD: goto L58AD;
    case 0x58AF: goto L58AF;
    case 0x58B1: goto L58B1;
    case 0x58B3: goto L58B3;
    case 0x58B5: goto L58B5;
    case 0x58B6: goto L58B6;
    case 0x58B7: goto L58B7;
    case 0x58B8: goto L58B8;
    case 0x58BA: goto L58BA;
    case 0x58BC: goto L58BC;
    case 0x58BE: goto L58BE;
    case 0x58C0: goto L58C0;
    case 0x58C2: goto L58C2;
    case 0x58C4: goto L58C4;
    case 0x58C6: goto L58C6;
    case 0x58C7: goto L58C7;
    case 0x58C9: goto L58C9;
    case 0x58CB: goto L58CB;
    case 0x58CD: goto L58CD;
    case 0x58CF: goto L58CF;
    case 0x58D1: goto L58D1;
    case 0x58D3: goto L58D3;
    case 0x58D5: goto L58D5;
    case 0x58D6: goto L58D6;
    case 0x58D8: goto L58D8;
    case 0x58DA: goto L58DA;
    case 0x58DC: goto L58DC;
    case 0x58DD: goto L58DD;
    case 0x58DE: goto L58DE;
    case 0x58DF: goto L58DF;
    case 0x58E0: goto L58E0;
    case 0x58E2: goto L58E2;
    case 0x58E3: goto L58E3;
    case 0x58E6: goto L58E6;
    case 0x59E7: goto L59E7;
    case 0x59E8: goto L59E8;
    case 0x59EB: goto L59EB;
    case 0x59EC: goto L59EC;
    case 0x59ED: goto L59ED;
    case 0x59F0: goto L59F0;
    case 0x59F3: goto L59F3;
    case 0x59F6: goto L59F6;
    case 0x59F9: goto L59F9;
    case 0x59FC: goto L59FC;
    case 0x59FF: goto L59FF;
    case 0x5A02: goto L5A02;
    case 0x5A05: goto L5A05;
    case 0x5A08: goto L5A08;
    case 0x5A0B: goto L5A0B;
    case 0x5A0E: goto L5A0E;
    case 0x5A11: goto L5A11;
    case 0x5A14: goto L5A14;
    case 0x5A17: goto L5A17;
    case 0x5A1A: goto L5A1A;
    case 0x5A1D: goto L5A1D;
    case 0x5A20: goto L5A20;
    case 0x5A23: goto L5A23;
    case 0x5A26: goto L5A26;
    case 0x5A29: goto L5A29;
    case 0x5A2C: goto L5A2C;
    case 0x5A2F: goto L5A2F;
    case 0x5A32: goto L5A32;
    case 0x5A35: goto L5A35;
    case 0x5A38: goto L5A38;
    case 0x5A3B: goto L5A3B;
    case 0x5A3E: goto L5A3E;
    case 0x5A41: goto L5A41;
    case 0x5A44: goto L5A44;
    case 0x5A47: goto L5A47;
    case 0x5A4A: goto L5A4A;
    case 0x5A4D: goto L5A4D;
    case 0x5A50: goto L5A50;
    case 0x5A53: goto L5A53;
    case 0x5A56: goto L5A56;
    case 0x5A59: goto L5A59;
    case 0x5A5C: goto L5A5C;
    case 0x5A5F: goto L5A5F;
    case 0x5A62: goto L5A62;
    case 0x5A65: goto L5A65;
    case 0x5A68: goto L5A68;
    case 0x5A6B: goto L5A6B;
    case 0x5A6E: goto L5A6E;
    case 0x5A71: goto L5A71;
    case 0x5A74: goto L5A74;
    case 0x5A77: goto L5A77;
    case 0x5A7A: goto L5A7A;
    case 0x5A7D: goto L5A7D;
    case 0x5A80: goto L5A80;
    case 0x5A83: goto L5A83;
    case 0x5A86: goto L5A86;
    case 0x5A89: goto L5A89;
    case 0x5A8C: goto L5A8C;
    case 0x5A8D: goto L5A8D;
    case 0x5A8E: goto L5A8E;
    case 0x5A90: goto L5A90;
    case 0x5A93: goto L5A93;
    case 0x5A94: goto L5A94;
    case 0x5A96: goto L5A96;
    case 0x5A98: goto L5A98;
    case 0x5A99: goto L5A99;
    case 0x5A9A: goto L5A9A;
    case 0x5A9C: goto L5A9C;
    case 0x5A9D: goto L5A9D;
    case 0x5A9F: goto L5A9F;
    case 0x5AA1: goto L5AA1;
    case 0x5AA3: goto L5AA3;
    case 0x5AA4: goto L5AA4;
    case 0x5AA6: goto L5AA6;
    case 0x5AA8: goto L5AA8;
    case 0x5AAA: goto L5AAA;
    case 0x5AAC: goto L5AAC;
    case 0x5AAE: goto L5AAE;
    case 0x5AB0: goto L5AB0;
    case 0x5AB1: goto L5AB1;
    case 0x5AB3: goto L5AB3;
    case 0x5AB5: goto L5AB5;
    case 0x5AB7: goto L5AB7;
    case 0x5AB9: goto L5AB9;
    case 0x5ABB: goto L5ABB;
    case 0x5ABD: goto L5ABD;
    case 0x5ABF: goto L5ABF;
    case 0x5AC1: goto L5AC1;
    case 0x5AC3: goto L5AC3;
    case 0x5AC5: goto L5AC5;
    case 0x5AC7: goto L5AC7;
    case 0x5AC9: goto L5AC9;
    case 0x5ACB: goto L5ACB;
    case 0x5ACD: goto L5ACD;
    case 0x5ACF: goto L5ACF;
    case 0x5AD1: goto L5AD1;
    case 0x5B03: goto L5B03;
    case 0x5B04: goto L5B04;
    case 0x5B05: goto L5B05;
    case 0x5B06: goto L5B06;
    case 0x5B07: goto L5B07;
    case 0x5B08: goto L5B08;
    case 0x5B09: goto L5B09;
    case 0x5B0A: goto L5B0A;
    case 0x5B0C: goto L5B0C;
    case 0x5B0D: goto L5B0D;
    case 0x5B0F: goto L5B0F;
    case 0x5B11: goto L5B11;
    case 0x5B13: goto L5B13;
    case 0x5B14: goto L5B14;
    case 0x5B15: goto L5B15;
    case 0x5B17: goto L5B17;
    case 0x5B18: goto L5B18;
    case 0x5B19: goto L5B19;
    case 0x5B1C: goto L5B1C;
    case 0x5B1E: goto L5B1E;
    case 0x5B20: goto L5B20;
    case 0x5B23: goto L5B23;
    case 0x5B26: goto L5B26;
    case 0x5B29: goto L5B29;
    case 0x5B2C: goto L5B2C;
    case 0x5B59: goto L5B59;
    case 0x5B5B: goto L5B5B;
    case 0x5B5D: goto L5B5D;
    case 0x5B5F: goto L5B5F;
    case 0x5B61: goto L5B61;
    case 0x5B62: goto L5B62;
    case 0x5B64: goto L5B64;
    case 0x5B66: goto L5B66;
    case 0x5B68: goto L5B68;
    case 0x5B6B: goto L5B6B;
    case 0x5B6C: goto L5B6C;
    case 0x5B6D: goto L5B6D;
    case 0x5B6E: goto L5B6E;
    case 0x5B70: goto L5B70;
    case 0x5B71: goto L5B71;
    case 0x5B74: goto L5B74;
    case 0x5B75: goto L5B75;
    case 0x5B78: goto L5B78;
    case 0x5B7B: goto L5B7B;
    case 0x5B7E: goto L5B7E;
    case 0x5B81: goto L5B81;
    case 0x5B84: goto L5B84;
    case 0x5B87: goto L5B87;
    case 0x5B89: goto L5B89;
    case 0x5B8C: goto L5B8C;
    case 0x5B8F: goto L5B8F;
    case 0x5B92: goto L5B92;
    case 0x5B99: goto L5B99;
    case 0x5BA0: goto L5BA0;
    case 0x5BA3: goto L5BA3;
    case 0x5BA5: goto L5BA5;
    case 0x5BA7: goto L5BA7;
    case 0x5BA9: goto L5BA9;
    case 0x5BAB: goto L5BAB;
    case 0x5BB2: goto L5BB2;
    case 0x5BB5: goto L5BB5;
    case 0x5BB8: goto L5BB8;
    case 0x5BBA: goto L5BBA;
    case 0x5BBC: goto L5BBC;
    case 0x5BBF: goto L5BBF;
    case 0x5BC0: goto L5BC0;
    case 0x5BC2: goto L5BC2;
    case 0x5BC4: goto L5BC4;
    case 0x5BC6: goto L5BC6;
    case 0x5BC7: goto L5BC7;
    case 0x5BC9: goto L5BC9;
    case 0x5BCA: goto L5BCA;
    case 0x5BCC: goto L5BCC;
    case 0x5CC6: goto L5CC6;
    case 0x5CC9: goto L5CC9;
    case 0x5CCA: goto L5CCA;
    case 0x5CCC: goto L5CCC;
    case 0x5CCD: goto L5CCD;
    case 0x5CCE: goto L5CCE;
    case 0x5CD0: goto L5CD0;
    case 0x5CD2: goto L5CD2;
    case 0x5CD4: goto L5CD4;
    case 0x5CD7: goto L5CD7;
    case 0x5D11: goto L5D11;
    case 0x5D14: goto L5D14;
    case 0x5D16: goto L5D16;
    case 0x5D18: goto L5D18;
    case 0x5D1B: goto L5D1B;
    case 0x5D1D: goto L5D1D;
    case 0x5D1E: goto L5D1E;
    case 0x5D21: goto L5D21;
    case 0x5D23: goto L5D23;
    case 0x5D25: goto L5D25;
    case 0x5D28: goto L5D28;
    case 0x5D2A: goto L5D2A;
    case 0x5D3E: goto L5D3E;
    case 0x5D41: goto L5D41;
    case 0x5D43: goto L5D43;
    case 0x5D45: goto L5D45;
    case 0x5D47: goto L5D47;
    case 0x5D4A: goto L5D4A;
    case 0x5D4C: goto L5D4C;
    case 0x5D4F: goto L5D4F;
    case 0x5D52: goto L5D52;
    case 0x5D55: goto L5D55;
    case 0x5D57: goto L5D57;
    case 0x5D5A: goto L5D5A;
    case 0x5D5C: goto L5D5C;
    case 0x5D5E: goto L5D5E;
    case 0x5D61: goto L5D61;
    case 0x5D63: goto L5D63;
    case 0x5D66: goto L5D66;
    case 0x5D68: goto L5D68;
    case 0x5D6A: goto L5D6A;
    case 0x5D6D: goto L5D6D;
    case 0x5D6F: goto L5D6F;
    case 0x5D72: goto L5D72;
    case 0x5D74: goto L5D74;
    case 0x5D77: goto L5D77;
    case 0x5D7A: goto L5D7A;
    case 0x5D7C: goto L5D7C;
    case 0x5D7F: goto L5D7F;
    case 0x5D81: goto L5D81;
    case 0x5D83: goto L5D83;
    case 0x5D86: goto L5D86;
    case 0x5D88: goto L5D88;
    case 0x5D8B: goto L5D8B;
    case 0x5D8D: goto L5D8D;
    case 0x5D8F: goto L5D8F;
    case 0x5D92: goto L5D92;
    case 0x5D95: goto L5D95;
    case 0x5D96: goto L5D96;
    case 0x5D98: goto L5D98;
    case 0x5D9B: goto L5D9B;
    case 0x5D9D: goto L5D9D;
    case 0x5DA0: goto L5DA0;
    case 0x5DA3: goto L5DA3;
    case 0x5DA6: goto L5DA6;
    case 0x5DA8: goto L5DA8;
    case 0x5DAB: goto L5DAB;
    case 0x5DAD: goto L5DAD;
    case 0x5DAF: goto L5DAF;
    case 0x5DB2: goto L5DB2;
    case 0x5DB4: goto L5DB4;
    case 0x5DB7: goto L5DB7;
    case 0x5DB9: goto L5DB9;
    case 0x5DBB: goto L5DBB;
    case 0x5DE7: goto L5DE7;
    case 0x5DEA: goto L5DEA;
    case 0x5DEC: goto L5DEC;
    case 0x5DEF: goto L5DEF;
    case 0x5DF1: goto L5DF1;
    case 0x5DF2: goto L5DF2;
    case 0x5DF4: goto L5DF4;
    case 0x5DF6: goto L5DF6;
    case 0x5DF7: goto L5DF7;
    case 0x5DF9: goto L5DF9;
    case 0x5DFB: goto L5DFB;
    case 0x5DFE: goto L5DFE;
    case 0x5E00: goto L5E00;
    case 0x5E03: goto L5E03;
    case 0x5E05: goto L5E05;
    case 0x5E08: goto L5E08;
    case 0x5E0A: goto L5E0A;
    case 0x5E0B: goto L5E0B;
    case 0x5E0E: goto L5E0E;
    case 0x5E10: goto L5E10;
    case 0x5E12: goto L5E12;
    case 0x5E15: goto L5E15;
    case 0x5E17: goto L5E17;
    case 0x5E1A: goto L5E1A;
    case 0x5E1B: goto L5E1B;
    case 0x5E1D: goto L5E1D;
    case 0x5E20: goto L5E20;
    case 0x5E23: goto L5E23;
    case 0x5E25: goto L5E25;
    case 0x5E28: goto L5E28;
    case 0x5E2B: goto L5E2B;
    case 0x5E2D: goto L5E2D;
    case 0x5E2E: goto L5E2E;
    case 0x5E31: goto L5E31;
    case 0x5E33: goto L5E33;
    case 0x5E36: goto L5E36;
    case 0x5E38: goto L5E38;
    case 0x5E39: goto L5E39;
    case 0x5E3B: goto L5E3B;
    case 0x5E3D: goto L5E3D;
    case 0x5E3E: goto L5E3E;
    case 0x5E40: goto L5E40;
    case 0x5E42: goto L5E42;
    case 0x5E45: goto L5E45;
    case 0x5E47: goto L5E47;
    case 0x5E49: goto L5E49;
    case 0x5E4C: goto L5E4C;
    case 0x5E4E: goto L5E4E;
    case 0x5E50: goto L5E50;
    case 0x5E53: goto L5E53;
    case 0x5E56: goto L5E56;
    case 0x5E59: goto L5E59;
    case 0x5E5B: goto L5E5B;
    case 0x5E5D: goto L5E5D;
    case 0x5E60: goto L5E60;
    case 0x5E63: goto L5E63;
    case 0x5E64: goto L5E64;
    case 0x5E67: goto L5E67;
    case 0x5E68: goto L5E68;
    case 0x5E6A: goto L5E6A;
    case 0x5E6C: goto L5E6C;
    case 0x5E6F: goto L5E6F;
    case 0x5E71: goto L5E71;
    case 0x5E73: goto L5E73;
    case 0x5E76: goto L5E76;
    case 0x5E78: goto L5E78;
    case 0x5E7B: goto L5E7B;
    case 0x5E7E: goto L5E7E;
    case 0x5E7F: goto L5E7F;
    case 0x5E81: goto L5E81;
    case 0x5E83: goto L5E83;
    case 0x5E86: goto L5E86;
    case 0x5E88: goto L5E88;
    case 0x5E8A: goto L5E8A;
    case 0x5E8C: goto L5E8C;
    case 0x5E8F: goto L5E8F;
    case 0x5E91: goto L5E91;
    case 0x5E92: goto L5E92;
    case 0x5E94: goto L5E94;
    case 0x5E97: goto L5E97;
    case 0x5E98: goto L5E98;
    case 0x5E9B: goto L5E9B;
    case 0x5E9C: goto L5E9C;
    case 0x5E9E: goto L5E9E;
    case 0x5EA0: goto L5EA0;
    case 0x5EA3: goto L5EA3;
    case 0x5EA5: goto L5EA5;
    case 0x5EA7: goto L5EA7;
    case 0x5EAA: goto L5EAA;
    case 0x5EAC: goto L5EAC;
    case 0x5EAF: goto L5EAF;
    case 0x5EB2: goto L5EB2;
    case 0x5EB3: goto L5EB3;
    case 0x5EB5: goto L5EB5;
    case 0x5EB7: goto L5EB7;
    case 0x5EBA: goto L5EBA;
    case 0x5EBC: goto L5EBC;
    case 0x5EBE: goto L5EBE;
    case 0x5EC0: goto L5EC0;
    case 0x5EC3: goto L5EC3;
    case 0x5EC5: goto L5EC5;
    case 0x5EC6: goto L5EC6;
    case 0x5EC8: goto L5EC8;
    case 0x5ECB: goto L5ECB;
    case 0x5ECC: goto L5ECC;
    case 0x5ECF: goto L5ECF;
    case 0x5ED1: goto L5ED1;
    case 0x5ED3: goto L5ED3;
    case 0x5ED5: goto L5ED5;
    case 0x5ED7: goto L5ED7;
    case 0x5ED9: goto L5ED9;
    case 0x5EDC: goto L5EDC;
    case 0x5EDE: goto L5EDE;
    case 0x5EDF: goto L5EDF;
    case 0x5EE1: goto L5EE1;
    case 0x5EE3: goto L5EE3;
    case 0x5EE6: goto L5EE6;
    case 0x5EE8: goto L5EE8;
    case 0x5EEA: goto L5EEA;
    case 0x5EEC: goto L5EEC;
    case 0x5EEF: goto L5EEF;
    case 0x5EF0: goto L5EF0;
    case 0x5EF2: goto L5EF2;
    case 0x5EF4: goto L5EF4;
    case 0x5EF5: goto L5EF5;
    case 0x5EF7: goto L5EF7;
    case 0x5EF9: goto L5EF9;
    case 0x5EFB: goto L5EFB;
    case 0x5EFD: goto L5EFD;
    case 0x5EFF: goto L5EFF;
    case 0x5F01: goto L5F01;
    case 0x5F03: goto L5F03;
    case 0x5F05: goto L5F05;
    case 0x5F07: goto L5F07;
    case 0x5F09: goto L5F09;
    case 0x5F0B: goto L5F0B;
    case 0x5F0D: goto L5F0D;
    case 0x5F0F: goto L5F0F;
    case 0x5F11: goto L5F11;
    case 0x5F13: goto L5F13;
    case 0x5F15: goto L5F15;
    case 0x5F16: goto L5F16;
    case 0x5F18: goto L5F18;
    case 0x5F1B: goto L5F1B;
    case 0x5F1D: goto L5F1D;
    case 0x5F1F: goto L5F1F;
    case 0x5F22: goto L5F22;
    case 0x5F23: goto L5F23;
    case 0x5F25: goto L5F25;
    case 0x5F26: goto L5F26;
    case 0x5F28: goto L5F28;
    case 0x5F2A: goto L5F2A;
    case 0x5F2C: goto L5F2C;
    case 0x5F2E: goto L5F2E;
    case 0x5F30: goto L5F30;
    case 0x5F32: goto L5F32;
    case 0x5F34: goto L5F34;
    case 0x5F36: goto L5F36;
    case 0x5F37: goto L5F37;
    case 0x5F39: goto L5F39;
    case 0x5F3B: goto L5F3B;
    case 0x5F3D: goto L5F3D;
    case 0x5F3F: goto L5F3F;
    case 0x5F41: goto L5F41;
    case 0x5F43: goto L5F43;
    case 0x5F44: goto L5F44;
    case 0x5F47: goto L5F47;
    case 0x5F49: goto L5F49;
    case 0x5F4B: goto L5F4B;
    case 0x5F4D: goto L5F4D;
    case 0x5F4F: goto L5F4F;
    case 0x5F51: goto L5F51;
    case 0x5F54: goto L5F54;
    case 0x5F56: goto L5F56;
    case 0x5F57: goto L5F57;
    case 0x5F59: goto L5F59;
    case 0x5F5B: goto L5F5B;
    case 0x5F5D: goto L5F5D;
    case 0x5F5F: goto L5F5F;
    case 0x5F61: goto L5F61;
    case 0x5F63: goto L5F63;
    case 0x5F65: goto L5F65;
    case 0x5F67: goto L5F67;
    case 0x5F69: goto L5F69;
    case 0x5F6C: goto L5F6C;
    case 0x5F6E: goto L5F6E;
    case 0x5F71: goto L5F71;
    case 0x5F72: goto L5F72;
    case 0x5F74: goto L5F74;
    case 0x5F76: goto L5F76;
    case 0x5F77: goto L5F77;
    case 0x5F79: goto L5F79;
    case 0x5F7B: goto L5F7B;
    case 0x5F7D: goto L5F7D;
    case 0x5F7F: goto L5F7F;
    case 0x5F81: goto L5F81;
    case 0x5F83: goto L5F83;
    case 0x5F85: goto L5F85;
    case 0x5F87: goto L5F87;
    case 0x5F89: goto L5F89;
    case 0x5F8B: goto L5F8B;
    case 0x5F8D: goto L5F8D;
    case 0x5F8F: goto L5F8F;
    case 0x5F91: goto L5F91;
    case 0x5F93: goto L5F93;
    case 0x5F95: goto L5F95;
    case 0x5F97: goto L5F97;
    case 0x5F98: goto L5F98;
    case 0x5F9A: goto L5F9A;
    case 0x5F9D: goto L5F9D;
    case 0x5F9F: goto L5F9F;
    case 0x5FA1: goto L5FA1;
    case 0x5FA4: goto L5FA4;
    case 0x5FA5: goto L5FA5;
    case 0x5FA7: goto L5FA7;
    case 0x5FA9: goto L5FA9;
    case 0x5FAB: goto L5FAB;
    case 0x5FAC: goto L5FAC;
    case 0x5FAE: goto L5FAE;
    case 0x5FB0: goto L5FB0;
    case 0x5FB1: goto L5FB1;
    case 0x5FB3: goto L5FB3;
    case 0x5FB5: goto L5FB5;
    case 0x5FB6: goto L5FB6;
    case 0x5FB8: goto L5FB8;
    case 0x5FB9: goto L5FB9;
    case 0x5FBB: goto L5FBB;
    case 0x5FBD: goto L5FBD;
    case 0x5FBE: goto L5FBE;
    case 0x5FC0: goto L5FC0;
    case 0x5FC2: goto L5FC2;
    case 0x5FC3: goto L5FC3;
    case 0x5FC5: goto L5FC5;
    case 0x5FC7: goto L5FC7;
    case 0x5FC8: goto L5FC8;
    case 0x5FCA: goto L5FCA;
    case 0x5FCC: goto L5FCC;
    case 0x5FCD: goto L5FCD;
    case 0x5FCF: goto L5FCF;
    case 0x5FD1: goto L5FD1;
    case 0x5FD4: goto L5FD4;
    case 0x5FD7: goto L5FD7;
    case 0x5FD9: goto L5FD9;
    case 0x5FDA: goto L5FDA;
    case 0x5FDC: goto L5FDC;
    case 0x5FDD: goto L5FDD;
    case 0x5FDE: goto L5FDE;
    case 0x5FE1: goto L5FE1;
    case 0x5FE3: goto L5FE3;
    case 0x5FE6: goto L5FE6;
    case 0x5FE8: goto L5FE8;
    case 0x5FF9: goto L5FF9;
    case 0x5FFA: goto L5FFA;
    case 0x5FFC: goto L5FFC;
    default: return -1;
    }
L4006:
    cyc += 4;
    goto L5B75;
L4009:
    cyc += 4;
    goto L5BA0;
L400C:
    cyc += 4;
    goto L551E;
L400F:
    cyc += 4;
    goto L551F;
L4012:
    cyc += 4;
    goto L552D;
L4015:
    cyc += 4;
    goto L552E;
L4018:
    cyc += 4;
    goto L554B;
L401B:
    cyc += 4;
    goto L4393;
L401E:
    cyc += 4;
    goto L433F;
L4021:
    cyc += 4;
    goto L5B61;
L4024:
    cyc += 4;
    goto L5B5D;
L4027:
    cyc += 4;
    goto L5B59;
L402A:
    cyc += 4;
    goto L5B64;
L402D:
    cyc += 4;
    goto L5B6C;
L4030:
    cyc += 4;
    goto L553B;
L4033:
    cyc += 4;
    goto L553C;
L4036:
    cyc += 4;
    goto L5543;
L4039:
    cyc += 4;
    goto L5544;
L403C:
    cyc += 4;
    goto L5526;
L403F:
    cyc += 4;
    goto L5506;
L4045:
    cyc += 4;
    goto L55D2;
L4048:
    cyc += 4;
    goto L5640;
L4051:
    cyc += 4;
    goto L5A9A;
L4054:
    cyc += 4;
    goto L59ED;
L4057:
    cyc += 4;
    goto L5A8D;
L405D:
    cyc += 4;
    goto L59E7;
L4060:
    cyc += 4;
    goto L561B;
L4063:
    cyc += 4;
    goto L55F6;
L4066:
    cyc += 4;
    goto L5660;
L4069:
    cyc += 4;
    goto L565D;
L406F:
    cyc += 4;
    goto L5B19;
L4072:
    cyc += 4;
    goto L5B23;
L4075:
    cyc += 4;
    goto L5B03;
L407B:
    cyc += 4;
    c->pc = 0x6F4B; return cyc;
L408D:
    cyc += 4;
    goto L55A4;
L4093:
    cyc += 4;
    goto L5D3E;
L4096:
    cyc += 4;
    goto L5E2E;
L4099:
    cyc += 4;
    goto L57EF;
L409C:
    cyc += 4;
    goto L57CF;
L409F:
    cyc += 4;
    c->pc = 0x615C; return cyc;
L40A5:
    cyc += 4;
    c->pc = 0x6184; return cyc;
L40A8:
    cyc += 4;
    c->pc = 0x618A; return cyc;
L40AB:
    cyc += 4;
    c->pc = 0x61BC; return cyc;
L40AE:
    cyc += 4;
    c->pc = 0x62CB; return cyc;
L40B7:
    cyc += 4;
    c->pc = 0x632D; return cyc;
L40BA:
    cyc += 4;
    c->pc = 0x6367; return cyc;
L40C0:
    cyc += 4;
    c->pc = 0x63C8; return cyc;
L40C3:
    cyc += 4;
    c->pc = 0x63DB; return cyc;
L40C6:
    cyc += 4;
    c->pc = 0x63DF; return cyc;
L40CF:
    cyc += 4;
    c->pc = 0x63F6; return cyc;
L40D2:
    cyc += 4;
    c->pc = 0x60E6; return cyc;
L40D8:
    cyc += 4;
    c->pc = 0x6608; return cyc;
L40E1:
    cyc += 4;
    c->pc = 0x6F4D; return cyc;
L40E4:
    cyc += 4;
    c->pc = 0x6F43; return cyc;
L40E7:
    cyc += 4;
    c->pc = 0x6C24; return cyc;
L40EA:
    cyc += 4;
    c->pc = 0x6C43; return cyc;
L40F6:
    cyc += 4;
    c->pc = 0x6589; return cyc;
L4174:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x4174; return cyc; }
    goto L4174;
L4177:
    cyc += 3; hu_push(c, c->a);
L4178:
    cyc += 3; hu_push(c, c->x);
L4179:
    cyc += 3; hu_push(c, c->y);
L417A:
    cyc += 4; hu_tma(c, 0x10);
L417C:
    cyc += 3; hu_push(c, c->a);
L417D:
    cyc += 4; hu_tma(c, 0x20);
L417F:
    cyc += 3; hu_push(c, c->a);
L4180:
    cyc += 4; hu_tma(c, 0x40);
L4182:
    cyc += 3; hu_push(c, c->a);
L4183:
    cyc += 4; c->a = hu_rd(c, 0x204F); hu_set_nz(c, c->a);
L4185:
    cyc += 3; hu_push(c, c->a);
L4186:
    cyc += 5; c->a = hu_rd(c, 0x0000); hu_set_nz(c, c->a);
L4189:
    cyc += 4; { const uint16_t ea_ = 0x203A; hu_wr(c, ea_, c->a); }
L418B:
    cyc += 6;
    if (!(hu_rd(c, 0x203A) & 0x04)) {
        cyc += 2;
    goto L4191;
    }
L418E:
    cyc += 4;
    goto L44E1;
L4191:
    cyc += 6;
    if ((hu_rd(c, 0x203A) & 0x20)) {
        cyc += 2;
    goto L4197;
    }
L4194:
    cyc += 4;
    goto L4287;
L4197:
    cyc += 2; c->p &= (uint8_t)~HU_FI;
    c->pc = 0x4198; return cyc;
L4198:
    cyc += 6; { const uint16_t ea_ = 0x2047; hu_rmw_inc(c, ea_, 1); }
L419A:
    cyc += 4; c->a = hu_rd(c, 0x2033); hu_set_nz(c, c->a);
L419C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L41A1;
    }
L419E:
    cyc += 4;
    goto L4298;
L41A1:
    cyc += 6; { const uint16_t ea_ = 0x2033; hu_rmw_inc(c, ea_, 1); }
L41A3:
    cyc += 4; c->y = hu_rd(c, 0x204C); hu_set_nz(c, c->y);
L41A5:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x43CE)); hu_set_nz(c, c->a);
L41A8:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x04, 0);
L41AA:
    cyc += 5; { const uint16_t ea_ = 0x0400; hu_wr(c, ea_, c->a); }
L41AD:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L41AE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L41AF:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L41B0:
    cyc += 7; hu_push_return(c, 0x41B2); c->pc = 0x431C; return cyc;
L41B3:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L41B5:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFB, 0);
L41B7:
    cyc += 4; { const uint16_t ea_ = 0x204A; hu_wr(c, ea_, c->a); }
L41B9:
    cyc += 4; c->a = hu_rd(c, 0x2045); hu_set_nz(c, c->a);
L41BB:
    cyc += 5; { const uint16_t ea_ = 0x3F31; hu_wr(c, ea_, c->a); }
L41BE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L41E5;
    }
L41C0:
    cyc += 4; c->a = hu_rd(c, 0x2046); hu_set_nz(c, c->a);
L41C2:
    cyc += 5; { const uint16_t ea_ = 0x3F32; hu_wr(c, ea_, c->a); }
L41C5:
    cyc += 5; { const uint16_t ea_ = 0x3F33; hu_wr(c, ea_, 0); }
L41C8:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L41CA:
    cyc += 7; hu_push_return(c, 0x41CC); c->pc = 0x5B66; return cyc;
L41CD:
    cyc += 5; c->a = hu_rd(c, 0x3F32); hu_set_nz(c, c->a);
L41D0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L41D1:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L41D3:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L41D6:
    cyc += 2; c->a = 0;
L41D7:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L41D9:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L41DC:
    cyc += 7; hu_push_return(c, 0x41DE); c->pc = 0x43FC; return cyc;
L41DF:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L41E1:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x04, 0);
L41E3:
    cyc += 4; { const uint16_t ea_ = 0x204A; hu_wr(c, ea_, c->a); }
L41E5:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L41E7:
    cyc += 4; c->x = hu_rd(c, 0x2039); hu_set_nz(c, c->x);
L41E9:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L41F1;
    }
L41EB:
    cyc += 6; { const uint16_t ea_ = 0x2039; hu_rmw_inc(c, ea_, -1); }
L41ED:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L41F1;
    }
L41EF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x3F, 0);
L41F1:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x08, 0);
L41F3:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L41F4:
    cyc += 7; hu_push_return(c, 0x41F6); c->pc = 0x5B64; return cyc;
L41F7:
    cyc += 5; { const uint16_t ea_ = 0x3F30; hu_wr(c, ea_, c->y); }
L41FA:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->y); }
L41FD:
    cyc += 5; c->a = hu_rd(c, 0x3E00); hu_set_nz(c, c->a);
L4200:
    cyc += 5; { const uint16_t ea_ = 0x3E30; hu_wr(c, ea_, c->a); }
L4203:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L4206:
    cyc += 5; { const uint16_t ea_ = 0x3E39; hu_wr(c, ea_, c->a); }
L4209:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L420C:
    cyc += 5; { const uint16_t ea_ = 0x3E42; hu_wr(c, ea_, c->a); }
L420F:
    cyc += 5; c->a = hu_rd(c, 0x3E18); hu_set_nz(c, c->a);
L4212:
    cyc += 5; { const uint16_t ea_ = 0x3E4B; hu_wr(c, ea_, c->a); }
L4215:
    cyc += 5; c->a = hu_rd(c, 0x3E20); hu_set_nz(c, c->a);
L4218:
    cyc += 5; { const uint16_t ea_ = 0x3E54; hu_wr(c, ea_, c->a); }
L421B:
    cyc += 5; c->a = hu_rd(c, 0x3E28); hu_set_nz(c, c->a);
L421E:
    cyc += 5; { const uint16_t ea_ = 0x3E5D; hu_wr(c, ea_, c->a); }
L4221:
    cyc += 2; c->x = 0;
L4222:
    cyc += 7; hu_push_return(c, 0x4224); c->pc = 0x42F9; return cyc;
L4225:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L4227:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4228:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L422A:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x422C; return cyc;
L422C:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L422E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L422F:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L4231:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x4233; return cyc;
L4233:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L4235:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4236:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L4238:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x423A; return cyc;
L423A:
    cyc += 7; hu_push_return(c, 0x423C); c->pc = 0x8003; return cyc;
L423D:
    cyc += 7; hu_push_return(c, 0x423F); c->pc = 0x8000; return cyc;
L4240:
    cyc += 7; hu_push_return(c, 0x4242); c->pc = 0x4366; return cyc;
L4243:
    cyc += 7; hu_push_return(c, 0x4245); c->pc = 0xE063; return cyc;
L4246:
    cyc += 7; hu_push_return(c, 0x4248); c->pc = 0x5A9A; return cyc;
L4249:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L424B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L424C:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L424E:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x4250; return cyc;
L4250:
    cyc += 7; hu_push_return(c, 0x4252); c->pc = 0x5105; return cyc;
L4253:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L4255:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4256:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L4258:
    cyc += 5; hu_tam(c, 0x08);
    c->pc = 0x425A; return cyc;
L425A:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L425C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L425D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L425F:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x4261; return cyc;
L4261:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L4263:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4264:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L4266:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x4268; return cyc;
L4268:
    cyc += 7; hu_push_return(c, 0x426A); c->pc = 0x8000; return cyc;
L426B:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L426D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L426E:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L4270:
    cyc += 5; hu_tam(c, 0x08);
    c->pc = 0x4272; return cyc;
L4272:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L4274:
    cyc += 7; hu_push_return(c, 0x4276); c->pc = 0x5B66; return cyc;
L4277:
    cyc += 4; hu_st(c, 2, 0x10);
L4279:
    cyc += 4; { const uint16_t ea_ = 0x2033; hu_wr(c, ea_, 0); }
L427B:
    cyc += 4; { const uint16_t ea_ = 0x2034; hu_wr(c, ea_, 0); }
L427D:
    cyc += 5; c->a = hu_rd(c, 0x3F80); hu_set_nz(c, c->a);
L4280:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4287;
    }
L4282:
    cyc += 2; c->y = 0x02; hu_set_nz(c, c->y);
L4284:
    cyc += 7; hu_push_return(c, 0x4286); c->pc = 0x431C; return cyc;
L4287:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L4288:
    cyc += 7; hu_push_return(c, 0x428A); c->pc = 0x5B66; return cyc;
L428B:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L428C:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x428E; return cyc;
L428E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L428F:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x4291; return cyc;
L4291:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L4292:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x4294; return cyc;
L4294:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L4295:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L4296:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L4297:
    cyc += 7; c->pc = hu_rti(c); return cyc;
L4298:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L429A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFB, 0);
L429C:
    cyc += 4; { const uint16_t ea_ = 0x204A; hu_wr(c, ea_, c->a); }
L429E:
    cyc += 5; c->a = hu_rd(c, 0x3F31); hu_set_nz(c, c->a);
L42A1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L42C0;
    }
L42A3:
    cyc += 5; { const uint16_t ea_ = 0x3F33; hu_wr(c, ea_, 0); }
L42A6:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L42A8:
    cyc += 7; hu_push_return(c, 0x42AA); c->pc = 0x5B66; return cyc;
L42AB:
    cyc += 5; c->a = hu_rd(c, 0x3F32); hu_set_nz(c, c->a);
L42AE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L42AF:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L42B1:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L42B4:
    cyc += 2; c->a = 0;
L42B5:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L42B7:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L42BA:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L42BC:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x04, 0);
L42BE:
    cyc += 4; { const uint16_t ea_ = 0x204A; hu_wr(c, ea_, c->a); }
L42C0:
    cyc += 7; hu_push_return(c, 0x42C2); c->pc = 0x5B64; return cyc;
L42C3:
    cyc += 5; c->a = hu_rd(c, 0x3F30); hu_set_nz(c, c->a);
L42C6:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x08, 0);
L42C8:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L42CB:
    cyc += 2; c->x = 0;
L42CC:
    cyc += 7; hu_push_return(c, 0x42CE); c->pc = 0x42F9; return cyc;
L42CF:
    cyc += 7; hu_push_return(c, 0x42D1); c->pc = 0x4366; return cyc;
L42D2:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x4287; return cyc; }
    goto L4287;
L42F9:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L42FB:
    cyc += 7; hu_push_return(c, 0x42FD); c->pc = 0x5B66; return cyc;
L42FE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E39)); hu_set_nz(c, c->a);
L4301:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4304:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E42)); hu_set_nz(c, c->a);
L4307:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L430A:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L430C:
    cyc += 7; hu_push_return(c, 0x430E); c->pc = 0x5B66; return cyc;
L430F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E54)); hu_set_nz(c, c->a);
L4312:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4315:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E5D)); hu_set_nz(c, c->a);
L4318:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L431B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L431C:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L431E:
    cyc += 7; hu_push_return(c, 0x4320); c->pc = 0x5B66; return cyc;
L4321:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x43D0)); hu_set_nz(c, c->a);
L4324:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4327:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x43D1)); hu_set_nz(c, c->a);
L432A:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L432D:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
L432F:
    cyc += 7; hu_push_return(c, 0x4331); c->pc = 0x5B66; return cyc;
L4332:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x43D4)); hu_set_nz(c, c->a);
L4335:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4338:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x43D5)); hu_set_nz(c, c->a);
L433B:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L433E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L433F:
    cyc += 3; hu_push(c, c->x);
L4340:
    cyc += 3; hu_push(c, c->y);
L4341:
    cyc += 4; hu_tma(c, 0x10);
L4343:
    cyc += 3; hu_push(c, c->a);
L4344:
    cyc += 4; hu_tma(c, 0x20);
L4346:
    cyc += 3; hu_push(c, c->a);
L4347:
    cyc += 4; hu_tma(c, 0x40);
L4349:
    cyc += 3; hu_push(c, c->a);
L434A:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L434C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L434D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L434F:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x4351; return cyc;
L4351:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L4352:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x4354; return cyc;
L4354:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L4355:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x4357; return cyc;
L4357:
    cyc += 7; hu_push_return(c, 0x4359); c->pc = 0xB25A; return cyc;
L435A:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L435B:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x435D; return cyc;
L435D:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L435E:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x4360; return cyc;
L4360:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L4361:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x4363; return cyc;
L4363:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L4364:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L4365:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L4366:
    cyc += 4; c->a = hu_rd(c, 0x2034); hu_set_nz(c, c->a);
L4368:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L4392;
    }
L436A:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L436C:
    cyc += 4; { const uint16_t ea_ = 0x2034; hu_wr(c, ea_, c->a); }
L436E:
    cyc += 4; hu_tma(c, 0x10);
L4370:
    cyc += 3; hu_push(c, c->a);
L4371:
    cyc += 4; hu_tma(c, 0x20);
L4373:
    cyc += 3; hu_push(c, c->a);
L4374:
    cyc += 4; hu_tma(c, 0x40);
L4376:
    cyc += 3; hu_push(c, c->a);
L4377:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L4379:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L437A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L437C:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x437E; return cyc;
L437E:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L437F:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x4381; return cyc;
L4381:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L4382:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x4384; return cyc;
L4384:
    cyc += 7; hu_push_return(c, 0x4386); c->pc = 0xB521; return cyc;
L4387:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L4388:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x438A; return cyc;
L438A:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L438B:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x438D; return cyc;
L438D:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L438E:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x4390; return cyc;
L4390:
    cyc += 4; { const uint16_t ea_ = 0x2034; hu_wr(c, ea_, 0); }
L4392:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L4393:
    cyc += 4; hu_bit(c, hu_rd(c, 0x2034));
L4395:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L43CD;
    }
L4397:
    cyc += 3; hu_push(c, c->a);
L4398:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L439A:
    cyc += 4; { const uint16_t ea_ = 0x2034; hu_wr(c, ea_, c->a); }
L439C:
    cyc += 4; hu_tma(c, 0x10);
L439E:
    cyc += 5; { const uint16_t ea_ = 0x3F0C; hu_wr(c, ea_, c->a); }
L43A1:
    cyc += 4; hu_tma(c, 0x20);
L43A3:
    cyc += 5; { const uint16_t ea_ = 0x3F0D; hu_wr(c, ea_, c->a); }
L43A6:
    cyc += 4; hu_tma(c, 0x40);
L43A8:
    cyc += 5; { const uint16_t ea_ = 0x3F0E; hu_wr(c, ea_, c->a); }
L43AB:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L43AD:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L43AE:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L43B0:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x43B2; return cyc;
L43B2:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L43B3:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x43B5; return cyc;
L43B5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L43B6:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x43B8; return cyc;
L43B8:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L43B9:
    cyc += 7; hu_push_return(c, 0x43BB); c->pc = 0xB284; return cyc;
L43BC:
    cyc += 5; c->a = hu_rd(c, 0x3F0E); hu_set_nz(c, c->a);
L43BF:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x43C1; return cyc;
L43C1:
    cyc += 5; c->a = hu_rd(c, 0x3F0D); hu_set_nz(c, c->a);
L43C4:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x43C6; return cyc;
L43C6:
    cyc += 5; c->a = hu_rd(c, 0x3F0C); hu_set_nz(c, c->a);
L43C9:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x43CB; return cyc;
L43CB:
    cyc += 4; { const uint16_t ea_ = 0x2034; hu_wr(c, ea_, 0); }
L43CD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L43D8:
    cyc += 4; { const uint16_t ea_ = 0x203A; hu_wr(c, ea_, 0); }
L43DA:
    cyc += 6;
    if (!(hu_rd(c, 0x203A) & 0x20)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x43DA; return cyc; }
    goto L43DA;
    }
L43DD:
    cyc += 5; { const uint16_t ea_ = 0x3F31; hu_wr(c, ea_, 0); }
L43E0:
    cyc += 7; hu_push_return(c, 0x43E2); c->pc = 0x5B64; return cyc;
L43E3:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L43E5:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x3F, 0);
L43E7:
    cyc += 5; { const uint16_t ea_ = 0x3F30; hu_wr(c, ea_, c->a); }
L43EA:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L43ED:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L43FC:
    cyc += 5; c->a = hu_rd(c, 0x3F31); hu_set_nz(c, c->a);
L43FF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L4400:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L4401:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x4404)); return cyc;
L444A:
    cyc += 5; c->a = hu_rd(c, 0x3E0E); hu_set_nz(c, c->a);
L444D:
    cyc += 5; { const uint16_t ea_ = 0x3E3F; hu_wr(c, ea_, c->a); }
L4450:
    cyc += 5; c->a = hu_rd(c, 0x3E16); hu_set_nz(c, c->a);
L4453:
    cyc += 5; { const uint16_t ea_ = 0x3E48; hu_wr(c, ea_, c->a); }
L4456:
    cyc += 5; c->a = hu_rd(c, 0x3E26); hu_set_nz(c, c->a);
L4459:
    cyc += 5; { const uint16_t ea_ = 0x3E5A; hu_wr(c, ea_, c->a); }
L445C:
    cyc += 5; c->a = hu_rd(c, 0x3E2E); hu_set_nz(c, c->a);
L445F:
    cyc += 5; { const uint16_t ea_ = 0x3E63; hu_wr(c, ea_, c->a); }
L4462:
    cyc += 5; c->a = hu_rd(c, 0x3E0D); hu_set_nz(c, c->a);
L4465:
    cyc += 5; { const uint16_t ea_ = 0x3E3E; hu_wr(c, ea_, c->a); }
L4468:
    cyc += 5; c->a = hu_rd(c, 0x3E15); hu_set_nz(c, c->a);
L446B:
    cyc += 5; { const uint16_t ea_ = 0x3E47; hu_wr(c, ea_, c->a); }
L446E:
    cyc += 5; c->a = hu_rd(c, 0x3E25); hu_set_nz(c, c->a);
L4471:
    cyc += 5; { const uint16_t ea_ = 0x3E59; hu_wr(c, ea_, c->a); }
L4474:
    cyc += 5; c->a = hu_rd(c, 0x3E2D); hu_set_nz(c, c->a);
L4477:
    cyc += 5; { const uint16_t ea_ = 0x3E62; hu_wr(c, ea_, c->a); }
L447A:
    cyc += 5; c->a = hu_rd(c, 0x3E0C); hu_set_nz(c, c->a);
L447D:
    cyc += 5; { const uint16_t ea_ = 0x3E3D; hu_wr(c, ea_, c->a); }
L4480:
    cyc += 5; c->a = hu_rd(c, 0x3E14); hu_set_nz(c, c->a);
L4483:
    cyc += 5; { const uint16_t ea_ = 0x3E46; hu_wr(c, ea_, c->a); }
L4486:
    cyc += 5; c->a = hu_rd(c, 0x3E24); hu_set_nz(c, c->a);
L4489:
    cyc += 5; { const uint16_t ea_ = 0x3E58; hu_wr(c, ea_, c->a); }
L448C:
    cyc += 5; c->a = hu_rd(c, 0x3E2C); hu_set_nz(c, c->a);
L448F:
    cyc += 5; { const uint16_t ea_ = 0x3E61; hu_wr(c, ea_, c->a); }
L4492:
    cyc += 5; c->a = hu_rd(c, 0x3E0B); hu_set_nz(c, c->a);
L4495:
    cyc += 5; { const uint16_t ea_ = 0x3E3C; hu_wr(c, ea_, c->a); }
L4498:
    cyc += 5; c->a = hu_rd(c, 0x3E13); hu_set_nz(c, c->a);
L449B:
    cyc += 5; { const uint16_t ea_ = 0x3E45; hu_wr(c, ea_, c->a); }
L449E:
    cyc += 5; c->a = hu_rd(c, 0x3E23); hu_set_nz(c, c->a);
L44A1:
    cyc += 5; { const uint16_t ea_ = 0x3E57; hu_wr(c, ea_, c->a); }
L44A4:
    cyc += 5; c->a = hu_rd(c, 0x3E2B); hu_set_nz(c, c->a);
L44A7:
    cyc += 5; { const uint16_t ea_ = 0x3E60; hu_wr(c, ea_, c->a); }
L44AA:
    cyc += 5; c->a = hu_rd(c, 0x3EB8); hu_set_nz(c, c->a);
L44AD:
    cyc += 5; { const uint16_t ea_ = 0x3EBC; hu_wr(c, ea_, c->a); }
L44B0:
    cyc += 5; c->a = hu_rd(c, 0x3E0A); hu_set_nz(c, c->a);
L44B3:
    cyc += 5; { const uint16_t ea_ = 0x3E3B; hu_wr(c, ea_, c->a); }
L44B6:
    cyc += 5; c->a = hu_rd(c, 0x3E12); hu_set_nz(c, c->a);
L44B9:
    cyc += 5; { const uint16_t ea_ = 0x3E44; hu_wr(c, ea_, c->a); }
L44BC:
    cyc += 5; c->a = hu_rd(c, 0x3E22); hu_set_nz(c, c->a);
L44BF:
    cyc += 5; { const uint16_t ea_ = 0x3E56; hu_wr(c, ea_, c->a); }
L44C2:
    cyc += 5; c->a = hu_rd(c, 0x3E2A); hu_set_nz(c, c->a);
L44C5:
    cyc += 5; { const uint16_t ea_ = 0x3E5F; hu_wr(c, ea_, c->a); }
L44C8:
    cyc += 5; c->a = hu_rd(c, 0x3E09); hu_set_nz(c, c->a);
L44CB:
    cyc += 5; { const uint16_t ea_ = 0x3E3A; hu_wr(c, ea_, c->a); }
L44CE:
    cyc += 5; c->a = hu_rd(c, 0x3E11); hu_set_nz(c, c->a);
L44D1:
    cyc += 5; { const uint16_t ea_ = 0x3E43; hu_wr(c, ea_, c->a); }
L44D4:
    cyc += 5; c->a = hu_rd(c, 0x3E21); hu_set_nz(c, c->a);
L44D7:
    cyc += 5; { const uint16_t ea_ = 0x3E55; hu_wr(c, ea_, c->a); }
L44DA:
    cyc += 5; c->a = hu_rd(c, 0x3E29); hu_set_nz(c, c->a);
L44DD:
    cyc += 5; { const uint16_t ea_ = 0x3E5E; hu_wr(c, ea_, c->a); }
L44E0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L44E1:
    cyc += 5; c->a = hu_rd(c, 0x3F31); hu_set_nz(c, c->a);
L44E4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L44E5:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L44E6:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x44E9)); return cyc;
L4529:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L452B:
    cyc += 7; hu_push_return(c, 0x452D); c->pc = 0x42F9; return cyc;
L452E:
    cyc += 2; c->p &= (uint8_t)~HU_FI;
    c->pc = 0x452F; return cyc;
L452F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x4287; return cyc; }
    goto L4287;
L4532:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
L4534:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452B; return cyc; }
    goto L452B;
L48CE:
    cyc += 5; c->a = hu_rd(c, 0x3F33); hu_set_nz(c, c->a);
L48D1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L48EB;
    }
L48D3:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L48D5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L48F2;
    }
L48D7:
    cyc += 5; c->a = hu_rd(c, 0x3E3E); hu_set_nz(c, c->a);
L48DA:
    cyc += 5; { const uint16_t ea_ = 0x3E41; hu_wr(c, ea_, c->a); }
L48DD:
    cyc += 5; c->a = hu_rd(c, 0x3E47); hu_set_nz(c, c->a);
L48E0:
    cyc += 5; { const uint16_t ea_ = 0x3E4A; hu_wr(c, ea_, c->a); }
L48E3:
    cyc += 2; c->a = 0xB8; hu_set_nz(c, c->a);
L48E5:
    cyc += 5; { const uint16_t ea_ = 0x3E5C; hu_wr(c, ea_, c->a); }
L48E8:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x4532; return cyc; }
    goto L4532;
L48EB:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L48ED:
    cyc += 2; c->a = 0x7F; hu_set_nz(c, c->a);
L48EF:
    cyc += 4;
    goto L50F0;
L48F2:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L48F3:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x4931)); hu_set_nz(c, c->x);
L48F6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E39)); hu_set_nz(c, c->a);
L48F9:
    cyc += 5; { const uint16_t ea_ = 0x3E41; hu_wr(c, ea_, c->a); }
L48FC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E42)); hu_set_nz(c, c->a);
L48FF:
    cyc += 5; { const uint16_t ea_ = 0x3E4A; hu_wr(c, ea_, c->a); }
L4902:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E54)); hu_set_nz(c, c->a);
L4905:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4906:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0x4934)), 0);
L4909:
    cyc += 5; { const uint16_t ea_ = 0x3E5C; hu_wr(c, ea_, c->a); }
L490C:
    cyc += 2; c->a = 0;
L490D:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E5D)), 0);
L4910:
    cyc += 5; { const uint16_t ea_ = 0x3E65; hu_wr(c, ea_, c->a); }
L4913:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
L4915:
    cyc += 7; hu_push_return(c, 0x4917); c->pc = 0x42F9; return cyc;
L4918:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L491B:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L491D:
    cyc += 7; hu_push_return(c, 0x491F); c->pc = 0x5B66; return cyc;
L4920:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L4922:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4923:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0x4935)), 0);
L4926:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4929:
    cyc += 2; c->a = 0;
L492A:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L492C:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L492F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L4B8F:
    cyc += 5; c->a = hu_rd(c, 0x3F33); hu_set_nz(c, c->a);
L4B92:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4BAF;
    }
L4B94:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4B95:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4BD7;
    }
L4B97:
    cyc += 5; c->a = hu_rd(c, 0x3E39); hu_set_nz(c, c->a);
L4B9A:
    cyc += 5; { const uint16_t ea_ = 0x3E41; hu_wr(c, ea_, c->a); }
L4B9D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L4B9F:
    cyc += 5; { const uint16_t ea_ = 0x3E4A; hu_wr(c, ea_, c->a); }
L4BA2:
    cyc += 2; c->a = 0x68; hu_set_nz(c, c->a);
L4BA4:
    cyc += 5; { const uint16_t ea_ = 0x3E5C; hu_wr(c, ea_, c->a); }
L4BA7:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L4BA9:
    cyc += 5; { const uint16_t ea_ = 0x3E65; hu_wr(c, ea_, c->a); }
L4BAC:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x4532; return cyc; }
    goto L4532;
L4BAF:
    cyc += 5; c->a = hu_rd(c, 0x3E39); hu_set_nz(c, c->a);
L4BB2:
    cyc += 5; { const uint16_t ea_ = 0x3E41; hu_wr(c, ea_, c->a); }
L4BB5:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L4BB7:
    cyc += 5; { const uint16_t ea_ = 0x3E4A; hu_wr(c, ea_, c->a); }
L4BBA:
    cyc += 2; c->a = 0x68; hu_set_nz(c, c->a);
L4BBC:
    cyc += 5; { const uint16_t ea_ = 0x3E5C; hu_wr(c, ea_, c->a); }
L4BBF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L4BC1:
    cyc += 5; { const uint16_t ea_ = 0x3E65; hu_wr(c, ea_, c->a); }
L4BC4:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
L4BC6:
    cyc += 7; hu_push_return(c, 0x4BC8); c->pc = 0x42F9; return cyc;
L4BC9:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4BCC:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4BCE:
    cyc += 7; hu_push_return(c, 0x4BD0); c->pc = 0x5B66; return cyc;
L4BD1:
    cyc += 5; c->a = hu_rd(c, 0x3E56); hu_set_nz(c, c->a);
L4BD4:
    cyc += 4;
    goto L4D27;
L4BD7:
    cyc += 5; c->a = hu_rd(c, 0x3E39); hu_set_nz(c, c->a);
L4BDA:
    cyc += 5; { const uint16_t ea_ = 0x3E3A; hu_wr(c, ea_, c->a); }
L4BDD:
    cyc += 5; c->a = hu_rd(c, 0x3E42); hu_set_nz(c, c->a);
L4BE0:
    cyc += 5; { const uint16_t ea_ = 0x3E43; hu_wr(c, ea_, c->a); }
L4BE3:
    cyc += 5; c->a = hu_rd(c, 0x3E54); hu_set_nz(c, c->a);
L4BE6:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4BE7:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x3E56), 0);
L4BEA:
    cyc += 5; { const uint16_t ea_ = 0x3E55; hu_wr(c, ea_, c->a); }
L4BED:
    cyc += 2; c->a = 0;
L4BEE:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L4BF0:
    cyc += 5; { const uint16_t ea_ = 0x3E5E; hu_wr(c, ea_, c->a); }
L4BF3:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L4BF5:
    cyc += 7; hu_push_return(c, 0x4BF7); c->pc = 0x42F9; return cyc;
L4BF8:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4BFB:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4BFD:
    cyc += 7; hu_push_return(c, 0x4BFF); c->pc = 0x5B66; return cyc;
L4C00:
    cyc += 2; c->a = 0xE0; hu_set_nz(c, c->a);
L4C02:
    cyc += 2; c->p |= HU_FC;
L4C03:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E56), 0);
L4C06:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4C07:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L4C09:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4C0C:
    cyc += 2; c->a = 0;
L4C0D:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L4C0F:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L4C12:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L4C15:
    cyc += 5; c->a = hu_rd(c, 0x3F33); hu_set_nz(c, c->a);
L4C18:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4C34;
    }
L4C1A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4C1B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4C50;
    }
L4C1D:
    cyc += 5; c->a = hu_rd(c, 0x3E63); hu_set_nz(c, c->a);
L4C20:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L4C2C;
    }
L4C22:
    cyc += 7; hu_push_return(c, 0x4C24); c->pc = 0x5B64; return cyc;
L4C25:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L4C27:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xBF, 0);
L4C29:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4C2C:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L4C2E:
    cyc += 7; hu_push_return(c, 0x4C30); c->pc = 0x42F9; return cyc;
L4C31:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L4C34:
    cyc += 2; c->x = 0;
L4C35:
    cyc += 7; hu_push_return(c, 0x4C37); c->pc = 0x42F9; return cyc;
L4C38:
    cyc += 7; hu_push_return(c, 0x4C3A); c->pc = 0x5B64; return cyc;
L4C3B:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L4C3D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xBF, 0);
L4C3F:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4C42:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4C45:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4C47:
    cyc += 7; hu_push_return(c, 0x4C49); c->pc = 0x5B66; return cyc;
L4C4A:
    cyc += 5; c->a = hu_rd(c, 0x3E59); hu_set_nz(c, c->a);
L4C4D:
    cyc += 4;
    goto L4D27;
L4C50:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L4C52:
    cyc += 7; hu_push_return(c, 0x4C54); c->pc = 0x42F9; return cyc;
L4C55:
    cyc += 7; hu_push_return(c, 0x4C57); c->pc = 0x5B64; return cyc;
L4C58:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L4C5A:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x40, 0);
L4C5C:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4C5F:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4C62:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4C64:
    cyc += 7; hu_push_return(c, 0x4C66); c->pc = 0x5B66; return cyc;
L4C67:
    cyc += 5; c->a = hu_rd(c, 0x3E5A); hu_set_nz(c, c->a);
L4C6A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4C6B:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L4C6D:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4C70:
    cyc += 2; c->a = 0;
L4C71:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L4C73:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L4C76:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L4C79:
    cyc += 5; c->a = hu_rd(c, 0x3F33); hu_set_nz(c, c->a);
L4C7C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4C99;
    }
L4C7E:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4C7F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4CB7;
    }
L4C81:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4C82:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4D02;
    }
L4C84:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4C85:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4CDF;
    }
L4C87:
    cyc += 7; hu_push_return(c, 0x4C89); c->pc = 0x5B64; return cyc;
L4C8A:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L4C8C:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x40, 0);
L4C8E:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4C91:
    cyc += 2; c->x = 0x04; hu_set_nz(c, c->x);
L4C93:
    cyc += 7; hu_push_return(c, 0x4C95); c->pc = 0x42F9; return cyc;
L4C96:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L4C99:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L4C9B:
    cyc += 7; hu_push_return(c, 0x4C9D); c->pc = 0x42F9; return cyc;
L4C9E:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4CA1:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4CA3:
    cyc += 7; hu_push_return(c, 0x4CA5); c->pc = 0x5B66; return cyc;
L4CA6:
    cyc += 5; c->a = hu_rd(c, 0x3E59); hu_set_nz(c, c->a);
L4CA9:
    cyc += 2; hu_cmp(c, c->a, 0x60);
L4CAB:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L4CB2;
    }
L4CAD:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4CB0:
    cyc += 4;
    goto L4CB4;
L4CB2:
    cyc += 2; c->a = 0x5F; hu_set_nz(c, c->a);
L4CB4:
    cyc += 4;
    goto L4D27;
L4CB7:
    cyc += 2; c->x = 0;
L4CB8:
    cyc += 7; hu_push_return(c, 0x4CBA); c->pc = 0x42F9; return cyc;
L4CBB:
    cyc += 5; c->a = hu_rd(c, 0x3E59); hu_set_nz(c, c->a);
L4CBE:
    cyc += 2; hu_cmp(c, c->a, 0x77);
L4CC0:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L4CD0;
    }
L4CC2:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4CC5:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4CC7:
    cyc += 7; hu_push_return(c, 0x4CC9); c->pc = 0x5B66; return cyc;
L4CCA:
    cyc += 5; c->a = hu_rd(c, 0x3E59); hu_set_nz(c, c->a);
L4CCD:
    cyc += 4;
    goto L4D27;
L4CD0:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L4CD2:
    cyc += 5; { const uint16_t ea_ = 0x3F33; hu_wr(c, ea_, c->a); }
L4CD5:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4CD7:
    cyc += 7; hu_push_return(c, 0x4CD9); c->pc = 0x5B66; return cyc;
L4CDA:
    cyc += 2; c->a = 0xA7; hu_set_nz(c, c->a);
L4CDC:
    cyc += 4;
    goto L4D27;
L4CDF:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
L4CE1:
    cyc += 7; hu_push_return(c, 0x4CE3); c->pc = 0x42F9; return cyc;
L4CE4:
    cyc += 7; hu_push_return(c, 0x4CE6); c->pc = 0x5B64; return cyc;
L4CE7:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L4CE9:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x40, 0);
L4CEB:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4CEE:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4CF1:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4CF3:
    cyc += 7; hu_push_return(c, 0x4CF5); c->pc = 0x5B66; return cyc;
L4CF6:
    cyc += 5; c->a = hu_rd(c, 0x3E5A); hu_set_nz(c, c->a);
L4CF9:
    cyc += 2; hu_cmp(c, c->a, 0xA8);
L4CFB:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L4CFF;
    }
L4CFD:
    cyc += 2; c->a = 0xA7; hu_set_nz(c, c->a);
L4CFF:
    cyc += 4;
    goto L4D27;
L4D02:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L4D04:
    cyc += 7; hu_push_return(c, 0x4D06); c->pc = 0x42F9; return cyc;
L4D07:
    cyc += 7; hu_push_return(c, 0x4D09); c->pc = 0x5B64; return cyc;
L4D0A:
    cyc += 4; c->a = hu_rd(c, 0x204A); hu_set_nz(c, c->a);
L4D0C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xBF, 0);
L4D0E:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4D11:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4D14:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4D16:
    cyc += 7; hu_push_return(c, 0x4D18); c->pc = 0x5B66; return cyc;
L4D19:
    cyc += 5; c->a = hu_rd(c, 0x3E5A); hu_set_nz(c, c->a);
L4D1C:
    cyc += 2; hu_cmp(c, c->a, 0xBF);
L4D1E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4D2F;
    }
L4D20:
    cyc += 2; hu_cmp(c, c->a, 0xA7);
L4D22:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L4D27;
    }
L4D24:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4D27:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L4D28:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L4D2A:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L4D2D:
    cyc += 4; hu_st(c, 2, 0x00);
L4D2F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L4D32:
    cyc += 5; c->a = hu_rd(c, 0x3F33); hu_set_nz(c, c->a);
L4D35:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4D67;
    }
L4D37:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4D38:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4D6E;
    }
L4D3A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4D3B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4D75;
    }
L4D3D:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L4D3E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L4D7C;
    }
L4D40:
    cyc += 4; c->a = hu_rd(c, 0x209E); hu_set_nz(c, c->a);
L4D42:
    cyc += 2; hu_cmp(c, c->a, 0x03);
L4D44:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L4D50;
    }
L4D46:
    cyc += 7; hu_push_return(c, 0x4D48); c->pc = 0x5B64; return cyc;
L4D50:
    cyc += 5; c->a = hu_rd(c, 0x3E39); hu_set_nz(c, c->a);
L4D53:
    cyc += 5; { const uint16_t ea_ = 0x3E41; hu_wr(c, ea_, c->a); }
L4D56:
    cyc += 5; c->a = hu_rd(c, 0x3E42); hu_set_nz(c, c->a);
L4D59:
    cyc += 5; { const uint16_t ea_ = 0x3E4A; hu_wr(c, ea_, c->a); }
L4D5C:
    cyc += 2; c->a = 0xC7; hu_set_nz(c, c->a);
L4D5E:
    cyc += 5; { const uint16_t ea_ = 0x3E5C; hu_wr(c, ea_, c->a); }
L4D61:
    cyc += 5; { const uint16_t ea_ = 0x3E65; hu_wr(c, ea_, 0); }
L4D64:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x4532; return cyc; }
    goto L4532;
L4D67:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L4D69:
    cyc += 2; c->a = 0x7F; hu_set_nz(c, c->a);
L4D6B:
    cyc += 4;
    goto L50F0;
L4D6E:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L4D70:
    cyc += 2; c->a = 0x87; hu_set_nz(c, c->a);
L4D72:
    cyc += 4;
    goto L50F0;
L4D75:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L4D77:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L4D79:
    cyc += 4;
    goto L50F0;
L4D7C:
    cyc += 5; c->a = hu_rd(c, 0x3E39); hu_set_nz(c, c->a);
L4D7F:
    cyc += 5; { const uint16_t ea_ = 0x3E41; hu_wr(c, ea_, c->a); }
L4D82:
    cyc += 5; c->a = hu_rd(c, 0x3E42); hu_set_nz(c, c->a);
L4D85:
    cyc += 5; { const uint16_t ea_ = 0x3E4A; hu_wr(c, ea_, c->a); }
L4D88:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
L4D8A:
    cyc += 5; { const uint16_t ea_ = 0x3E5C; hu_wr(c, ea_, c->a); }
L4D8D:
    cyc += 5; { const uint16_t ea_ = 0x3E65; hu_wr(c, ea_, 0); }
L4D90:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
L4D92:
    cyc += 7; hu_push_return(c, 0x4D94); c->pc = 0x42F9; return cyc;
L4D95:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L4D98:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L4D9A:
    cyc += 7; hu_push_return(c, 0x4D9C); c->pc = 0x5B66; return cyc;
L4D9D:
    cyc += 4; hu_st(c, 1, 0x07);
L4D9F:
    cyc += 4; hu_st(c, 2, 0x01);
L4DA1:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L50F0:
    cyc += 3; hu_push(c, c->a);
L50F1:
    cyc += 7; hu_push_return(c, 0x50F3); c->pc = 0x42F9; return cyc;
L50F4:
    cyc += 7; { const uint16_t ea_ = 0x3F33; hu_rmw_inc(c, ea_, 1); }
L50F7:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L50F9:
    cyc += 7; hu_push_return(c, 0x50FB); c->pc = 0x5B66; return cyc;
L50FC:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L50FD:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L5100:
    cyc += 4; hu_st(c, 2, 0x00);
L5102:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x452E; return cyc; }
    goto L452E;
L5105:
    cyc += 6; { const uint16_t ea_ = 0x2032; hu_rmw_inc(c, ea_, 1); }
L5107:
    cyc += 4; c->a = hu_rd(c, 0x2030); hu_set_nz(c, c->a);
L5109:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L510A:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L510B:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x510E)); return cyc;
L5124:
    cyc += 7; hu_push_return(c, 0x5126); c->pc = 0x8000; return cyc;
L5127:
    cyc += 4; c->a = hu_rd(c, 0x2037); hu_set_nz(c, c->a);
L5129:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L512C;
    }
L512B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L512C:
    cyc += 7; hu_push_return(c, 0x512E); c->pc = 0x43D8; return cyc;
L512F:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L5131:
    cyc += 4; { const uint16_t ea_ = 0x2039; hu_wr(c, ea_, c->a); }
L5133:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L5135:
    cyc += 7; hu_push_return(c, 0x5137); c->pc = 0xE069; return cyc;
L5138:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, 0); }
L513A:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L513C:
    cyc += 4; { const uint16_t ea_ = 0x20A0; hu_wr(c, ea_, c->a); }
L513E:
    cyc += 4; { const uint16_t ea_ = 0x209F; hu_wr(c, ea_, 0); }
L5140:
    cyc += 4; c->x = hu_rd(c, 0x2037); hu_set_nz(c, c->x);
L5142:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L5144:
    cyc += 7; hu_push_return(c, 0x5146); c->pc = 0x54BA; return cyc;
L5147:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L5148:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L514E;
    }
L514A:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L514C:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L514E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L514F:
    cyc += 7; hu_push_return(c, 0x5151); c->pc = 0x8003; return cyc;
L5152:
    cyc += 4; c->a = hu_rd(c, 0x2037); hu_set_nz(c, c->a);
L5154:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5157;
    }
L5156:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5157:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, 0); }
L5159:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L515B:
    cyc += 4;
    goto L54BA;
L515E:
    cyc += 7; hu_push_return(c, 0x5160); c->pc = 0x8006; return cyc;
L5161:
    cyc += 4; c->a = hu_rd(c, 0x2037); hu_set_nz(c, c->a);
L5163:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L516F;
    }
L5165:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L516A;
    }
L5167:
    cyc += 4;
    c->pc = 0x8009; return cyc;
L516A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L516C:
    cyc += 4;
    goto L54BA;
L516F:
    cyc += 4; c->a = hu_rd(c, 0x203E); hu_set_nz(c, c->a);
L5171:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5196;
    }
L5173:
    cyc += 7; hu_push_return(c, 0x5175); c->pc = 0x54C9; return cyc;
L5196:
    cyc += 6; { const uint16_t ea_ = 0x203E; hu_rmw_inc(c, ea_, 1); }
L5198:
    cyc += 4; { const uint16_t ea_ = 0x20A2; hu_wr(c, ea_, 0); }
L519A:
    cyc += 7; hu_push_return(c, 0x519C); c->pc = 0x4006; return cyc;
L519D:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L519F:
    cyc += 7; hu_push_return(c, 0x51A1); c->pc = 0x6FD8; return cyc;
L51A2:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L51A4:
    cyc += 7; hu_push_return(c, 0x51A6); c->pc = 0x6FD8; return cyc;
L51A7:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L51A9:
    cyc += 7; hu_push_return(c, 0x51AB); c->pc = 0x6FD8; return cyc;
L51AC:
    cyc += 7; hu_push_return(c, 0x51AE); c->pc = 0x6E9D; return cyc;
L51AF:
    cyc += 4;
    goto L54B7;
L51B6:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L51B9:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
L51BB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L51C5;
    }
L51BD:
    cyc += 7; hu_push_return(c, 0x51BF); c->pc = 0x8000; return cyc;
L51C0:
    cyc += 4; c->a = hu_rd(c, 0x2037); hu_set_nz(c, c->a);
L51C2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L51C5;
    }
L51C4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L51C5:
    cyc += 4; { const uint16_t ea_ = 0x2035; hu_wr(c, ea_, 0); }
L51C7:
    cyc += 2; c->a = 0xFE; hu_set_nz(c, c->a);
L51C9:
    cyc += 7; hu_push_return(c, 0x51CB); c->pc = 0x401B; return cyc;
L51CC:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L51CE:
    cyc += 7; hu_push_return(c, 0x51D0); c->pc = 0xE02D; return cyc;
L51D1:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L51D3:
    cyc += 4; { const uint16_t ea_ = 0x2078; hu_wr(c, ea_, c->a); }
L51D5:
    cyc += 7; hu_push_return(c, 0x51D7); c->pc = 0x4006; return cyc;
L51D8:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L51DA:
    cyc += 4;
    goto L54BA;
L51DD:
    cyc += 7; hu_push_return(c, 0x51DF); c->pc = 0x800C; return cyc;
L51E0:
    cyc += 4; c->a = hu_rd(c, 0x2037); hu_set_nz(c, c->a);
L51E2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L51E5;
    }
L51E4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L51E5:
    cyc += 6;
    if ((hu_rd(c, 0x209A) & 0x08)) {
        cyc += 2;
    goto L51F9;
    }
L51E8:
    cyc += 6;
    if ((hu_rd(c, 0x209A) & 0x10)) {
        cyc += 2;
    goto L5217;
    }
L51EB:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L51ED:
    cyc += 7; hu_push_return(c, 0x51EF); c->pc = 0x6FD8; return cyc;
L51F9:
    cyc += 7; { const uint16_t ea_ = 0x209A; hu_rmb(c, ea_, 3); }
L51FB:
    cyc += 4; { const uint16_t ea_ = 0x20A2; hu_wr(c, ea_, 0); }
L51FD:
    cyc += 7; hu_push_return(c, 0x51FF); c->pc = 0x4006; return cyc;
L5200:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L5202:
    cyc += 7; hu_push_return(c, 0x5204); c->pc = 0x6FD8; return cyc;
L5205:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L5207:
    cyc += 7; hu_push_return(c, 0x5209); c->pc = 0x6FD8; return cyc;
L520A:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L520C:
    cyc += 7; hu_push_return(c, 0x520E); c->pc = 0x6FD8; return cyc;
L520F:
    cyc += 7; hu_push_return(c, 0x5211); c->pc = 0x6E9D; return cyc;
L5212:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L5214:
    cyc += 4;
    goto L54BA;
L5217:
    cyc += 7; hu_push_return(c, 0x5219); c->pc = 0x54C9; return cyc;
L5229:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L522B:
    cyc += 2; hu_cmp(c, c->a, 0x8A);
L522D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5232;
    }
L522F:
    cyc += 4;
    goto L54B7;
L5232:
    cyc += 7; hu_push_return(c, 0x5234); c->pc = 0x5325; return cyc;
L5265:
    cyc += 7; hu_push_return(c, 0x5267); c->pc = 0x8000; return cyc;
L5268:
    cyc += 4; c->a = hu_rd(c, 0x2037); hu_set_nz(c, c->a);
L526A:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5287;
    }
L526C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5229; return cyc; }
    goto L5229;
    }
L526E:
    cyc += 6;
    if (!(hu_rd(c, 0x209A) & 0x01)) {
        cyc += 2;
    goto L5280;
    }
L5271:
    cyc += 7; { const uint16_t ea_ = 0x209A; hu_rmb(c, ea_, 0); }
L5273:
    cyc += 2; c->a = 0x22; hu_set_nz(c, c->a);
L5275:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5276:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x209F), 0);
L5278:
    cyc += 7; hu_push_return(c, 0x527A); c->pc = 0x6E43; return cyc;
L5280:
    cyc += 6;
    if ((hu_rd(c, 0x209A) & 0x02)) {
        cyc += 2;
    goto L528C;
    }
L5283:
    cyc += 6;
    if ((hu_rd(c, 0x209A) & 0x04)) {
        cyc += 2;
    goto L52D8;
    }
L5286:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5287:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L5289:
    cyc += 4;
    goto L54BA;
L528C:
    cyc += 7; { const uint16_t ea_ = 0x209A; hu_rmb(c, ea_, 1); }
L528E:
    cyc += 7; hu_push_return(c, 0x5290); c->pc = 0x4006; return cyc;
L52D8:
    cyc += 7; { const uint16_t ea_ = 0x209A; hu_rmb(c, ea_, 2); }
L52DA:
    cyc += 8; hu_push_return(c, 0x52DB); c->pc = 0x5325; return cyc;
L52FE:
    cyc += 8; hu_push_return(c, 0x52FF); c->pc = 0x5325; return cyc;
L5300:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3F4D)), 0);
L5303:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3F4D); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5306; return cyc; } }
L5306:
    cyc += 7; hu_push_return(c, 0x5308); c->pc = 0x6CA6; return cyc;
L5309:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L530B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5321;
    }
L530D:
    cyc += 8; hu_push_return(c, 0x530E); c->pc = 0x5325; return cyc;
L530F:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3F43)), 0);
L5312:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3F43); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5315; return cyc; } }
L5315:
    cyc += 4; c->a = hu_rd(c, 0x2027); hu_set_nz(c, c->a);
L5317:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L531C;
    }
L5319:
    cyc += 7; hu_push_return(c, 0x531B); c->pc = 0x53D7; return cyc;
L531C:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L531E:
    cyc += 4;
    goto L54BA;
L5321:
    cyc += 2; c->a = 0;
L5322:
    cyc += 4;
    goto L54BA;
L5325:
    cyc += 2; c->a = 0;
L5326:
    cyc += 4; c->x = hu_rd(c, 0x209F); hu_set_nz(c, c->x);
L5328:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L532C;
    }
L532A:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L532C:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L532E:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L5330:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L5331:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L5332:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L5334:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5335:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
L5337:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L5338:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L533A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
L533C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L533D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L533F:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L5340:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5345;
    }
L5342:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L5343:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x533F; return cyc; }
    goto L533F;
L5345:
    cyc += 4; c->y = hu_rd(c, 0x2081); hu_set_nz(c, c->y);
L5347:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L534D;
    }
L5349:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L534A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L534B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L534C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L534D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L53B7:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L53B9:
    cyc += 4; { const uint16_t ea_ = 0x20A2; hu_wr(c, ea_, c->a); }
L53BB:
    cyc += 4; { const uint16_t ea_ = 0x20A0; hu_wr(c, ea_, c->a); }
L53BD:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L53BF:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L53C1:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L53C3:
    cyc += 7; hu_push_return(c, 0x53C5); c->pc = 0x6FD8; return cyc;
L53C6:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L53C8:
    cyc += 7; hu_push_return(c, 0x53CA); c->pc = 0x6FD8; return cyc;
L53CB:
    cyc += 2; c->a = 0x24; hu_set_nz(c, c->a);
L53CD:
    cyc += 7; hu_push_return(c, 0x53CF); c->pc = 0x6E43; return cyc;
L53D0:
    cyc += 2; c->a = 0;
L53D1:
    cyc += 4;
    goto L54BA;
L53D7:
    cyc += 7; hu_push_return(c, 0x53D9); c->pc = 0x40E7; return cyc;
L53DA:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
L53DC:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x53D4)); hu_set_nz(c, c->x);
L53DF:
    cyc += 4;
    goto L5410;
L5410:
    cyc += 5; c->a = hu_rd(c, 0x3F40); hu_set_nz(c, c->a);
L5413:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7D00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5416; return cyc; } }
L5416:
    cyc += 5; c->a = hu_rd(c, 0x3F41); hu_set_nz(c, c->a);
L5419:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7D1D); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x541C; return cyc; } }
L541C:
    cyc += 5; c->a = hu_rd(c, 0x3F42); hu_set_nz(c, c->a);
L541F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7D1E); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5422; return cyc; } }
L5422:
    cyc += 2; c->y = 0;
L5423:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3F43)); hu_set_nz(c, c->a);
L5426:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x7D01); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5429; return cyc; } }
L5429:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L542A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L542B:
    cyc += 2; hu_cmp(c, c->y, 0x14);
L542D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5423; return cyc; }
    goto L5423;
    }
L542F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x40EA; return cyc; }
    goto L40EA;
L5432:
    cyc += 6; { const uint16_t ea_ = 0x2078; hu_rmw_inc(c, ea_, -1); }
L5434:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5437;
    }
L5436:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5437:
    cyc += 7; hu_push_return(c, 0x5439); c->pc = 0x401E; return cyc;
L543A:
    cyc += 6;
    if ((hu_rd(c, 0x209A) & 0x10)) {
        cyc += 2;
    goto L5440;
    }
L543D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x53B7; return cyc; }
    goto L53B7;
L5440:
    cyc += 7; { const uint16_t ea_ = 0x209A; hu_rmb(c, ea_, 4); }
L5442:
    cyc += 7; hu_push_return(c, 0x5444); c->pc = 0x53B7; return cyc;
L549A:
    cyc += 7; hu_push_return(c, 0x549C); c->pc = 0x8000; return cyc;
L549D:
    cyc += 4; c->a = hu_rd(c, 0x2037); hu_set_nz(c, c->a);
L549F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L54A2;
    }
L54A1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L54A2:
    cyc += 4; { const uint16_t ea_ = 0x2035; hu_wr(c, ea_, 0); }
L54A4:
    cyc += 7; hu_push_return(c, 0x54A6); c->pc = 0x4006; return cyc;
L54A7:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L54A9:
    cyc += 7; hu_push_return(c, 0x54AB); c->pc = 0x6FD8; return cyc;
L54AC:
    cyc += 7; hu_push_return(c, 0x54AE); c->pc = 0x6CA6; return cyc;
L54AF:
    cyc += 7; hu_push_return(c, 0x54B1); c->pc = 0x54C9; return cyc;
L54B2:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L54B4:
    cyc += 4;
    goto L54BA;
L54B7:
    cyc += 4; c->a = hu_rd(c, 0x2030); hu_set_nz(c, c->a);
L54B9:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L54BA:
    cyc += 4; { const uint16_t ea_ = 0x2030; hu_wr(c, ea_, c->a); }
L54BC:
    cyc += 4; { const uint16_t ea_ = 0x2037; hu_wr(c, ea_, 0); }
L54BE:
    cyc += 2; c->a = 0;
L54BF:
    cyc += 4;
    goto L54C4;
L54C4:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L54C6:
    cyc += 4; { const uint16_t ea_ = 0x2038; hu_wr(c, ea_, 0); }
L54C8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L54C9:
    cyc += 4; { const uint16_t ea_ = 0x2096; hu_wr(c, ea_, 0); }
L54CB:
    cyc += 4; { const uint16_t ea_ = 0x2097; hu_wr(c, ea_, 0); }
L54CD:
    cyc += 4; { const uint16_t ea_ = 0x2024; hu_wr(c, ea_, 0); }
L54CF:
    cyc += 4; { const uint16_t ea_ = 0x2025; hu_wr(c, ea_, 0); }
L54D1:
    cyc += 4; { const uint16_t ea_ = 0x2026; hu_wr(c, ea_, 0); }
L54D3:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L54D5:
    cyc += 4; { const uint16_t ea_ = 0x208D; hu_wr(c, ea_, c->a); }
L54D7:
    cyc += 4; { const uint16_t ea_ = 0x2093; hu_wr(c, ea_, 0); }
L54D9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5506:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3C80, 0x007F);
    c->pc = 0x550D; return cyc;
L550D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5514:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5517; return cyc; } }
L5517:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C90); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x551A; return cyc; } }
L551A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C98); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x551D; return cyc; } }
L551D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L551E:
    cyc += 2; c->x = 0;
L551F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5522; return cyc; } }
L5522:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L5524:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5514; return cyc; }
    goto L5514;
L5526:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5529; return cyc; } }
L5529:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L552B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5514; return cyc; }
    goto L5514;
L552D:
    cyc += 2; c->x = 0;
L552E:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L552F:
    cyc += 8; hu_push_return(c, 0x5530); c->pc = 0x556E; return cyc;
L5531:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5533:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5536; return cyc; } }
L5536:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L5537:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x553A; return cyc; } }
L553A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L553B:
    cyc += 2; c->x = 0;
L553C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L553D:
    cyc += 8; hu_push_return(c, 0x553E); c->pc = 0x556E; return cyc;
L553F:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L5541:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5533; return cyc; }
    goto L5533;
L5543:
    cyc += 2; c->x = 0;
L5544:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L5545:
    cyc += 8; hu_push_return(c, 0x5546); c->pc = 0x556E; return cyc;
L5547:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L5549:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5533; return cyc; }
    goto L5533;
L554B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L554C:
    cyc += 8; hu_push_return(c, 0x554D); c->pc = 0x556E; return cyc;
L554E:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L5550:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5533; return cyc; }
    goto L5533;
L556E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5571; return cyc; } }
L5571:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5574; return cyc; } }
L5574:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5577; return cyc; } }
L5577:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x557A; return cyc; } }
L557A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x557D; return cyc; } }
L557D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C3C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5580; return cyc; } }
L5580:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C48); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5583; return cyc; } }
L5583:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C54); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5586; return cyc; } }
L5586:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L55A4:
    cyc += 2; c->p |= HU_FD;
L55A5:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L55A7:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L55A8:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2024), 0);
L55AA:
    cyc += 4; { const uint16_t ea_ = 0x2024; hu_wr(c, ea_, c->a); }
L55AC:
    cyc += 4; c->a = hu_rd(c, 0x2025); hu_set_nz(c, c->a);
L55AE:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L55B0:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L55B2:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2025), 0);
L55B4:
    cyc += 4; { const uint16_t ea_ = 0x2025; hu_wr(c, ea_, c->a); }
L55B6:
    cyc += 2; c->a = 0;
L55B7:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2026), 0);
L55B9:
    cyc += 4; { const uint16_t ea_ = 0x2026; hu_wr(c, ea_, c->a); }
L55BB:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L55C5;
    }
L55BD:
    cyc += 2; c->a = 0x99; hu_set_nz(c, c->a);
L55BF:
    cyc += 4; { const uint16_t ea_ = 0x2024; hu_wr(c, ea_, c->a); }
L55C1:
    cyc += 4; { const uint16_t ea_ = 0x2025; hu_wr(c, ea_, c->a); }
L55C3:
    cyc += 4; { const uint16_t ea_ = 0x2026; hu_wr(c, ea_, c->a); }
L55C5:
    cyc += 2; c->p &= (uint8_t)~HU_FD;
L55C6:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L55C8:
    cyc += 4; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x2025), 0);
L55CA:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xA0, 0);
L55CC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L55D0;
    }
L55CE:
    cyc += 2; c->p |= HU_FC;
L55CF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L55D0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L55D1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L55D2:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, 0); }
L55D4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
L55D7:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L55DB;
    }
L55D9:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, -1); }
L55DB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2DD8)); hu_set_nz(c, c->a);
L55DE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L55DF:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2C20)), 0);
L55E2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C20); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x55E5; return cyc; } }
L55E5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
L55E8:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L55EB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x55EE; return cyc; } }
L55EE:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L55F0:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2B70)), 0);
L55F3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x55F6; return cyc; } }
L55F6:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, 0); }
L55F8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
L55FB:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L55FF;
    }
L55FD:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, -1); }
L55FF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E88)); hu_set_nz(c, c->a);
L5602:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5603:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2D28)), 0);
L5606:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D28); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5609; return cyc; } }
L5609:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
L560C:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L560F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5612; return cyc; } }
L5612:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L5614:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
L5617:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x561A; return cyc; } }
L561A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L561B:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, 0); }
L561D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
L5620:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L5624;
    }
L5622:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, -1); }
L5624:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2DD8)); hu_set_nz(c, c->a);
L5627:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5628:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2C20)), 0);
L562B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C20); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x562E; return cyc; } }
L562E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
L5631:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L5634:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5637; return cyc; } }
L5637:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L5639:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2B70)), 0);
L563C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x563F; return cyc; } }
L563F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5640:
    cyc += 3; hu_push(c, c->a);
L5641:
    cyc += 7; hu_push_return(c, 0x5643); c->pc = 0x565D; return cyc;
L5644:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L5646:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5649; return cyc; } }
L5649:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L564B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x564E; return cyc; } }
L564E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L564F:
    cyc += 7; hu_push_return(c, 0x5651); c->pc = 0x5660; return cyc;
L5652:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L5654:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5657; return cyc; } }
L5657:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L5659:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x565C; return cyc; } }
L565C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L565D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L565E:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L5660:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L5661:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L5672;
    }
L5663:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L5664:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x56CF)); hu_set_nz(c, c->a);
L5667:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
L5669:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x56D0)); hu_set_nz(c, c->a);
L566C:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, c->a); }
L566E:
    cyc += 7; hu_push_return(c, 0x5670); c->pc = 0x569A; return cyc;
L5671:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5672:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L5673:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x56CF)); hu_set_nz(c, c->a);
L5676:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
L5678:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x56D0)); hu_set_nz(c, c->a);
L567B:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, c->a); }
L567D:
    cyc += 7; hu_push_return(c, 0x567F); c->pc = 0x569A; return cyc;
L5680:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L5682:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5684:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5685:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L5687:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L5689:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L568B:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L568D:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L568F:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L5691:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L5693:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5695:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L5697:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L5699:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L569A:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, 0); }
L569C:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, 0); }
L569E:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, 0); }
L56A0:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L56A2:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L56A4:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L56A6:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L56A8:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, 0); }
L56AA:
    cyc += 2; c->y = 0x09; hu_set_nz(c, c->y);
L56AC:
    cyc += 6; { const uint16_t ea_ = 0x2017; hu_rmw_shift(c, HU_LSR, ea_); }
L56AE:
    cyc += 6; { const uint16_t ea_ = 0x2016; hu_rmw_shift(c, HU_ROR, ea_); }
L56B0:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L56C5;
    }
L56B2:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L56B4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L56B5:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2010), 0);
L56B7:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L56B9:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L56BB:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2011), 0);
L56BD:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L56BF:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L56C1:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2012), 0);
L56C3:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L56C5:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_shift(c, HU_ASL, ea_); }
L56C7:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_shift(c, HU_ROL, ea_); }
L56C9:
    cyc += 6; { const uint16_t ea_ = 0x2012; hu_rmw_shift(c, HU_ROL, ea_); }
L56CB:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L56CC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x56AC; return cyc; }
    goto L56AC;
    }
L56CE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L57CF:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L57D1:
    cyc += 2; c->p |= HU_FC;
L57D2:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L57D5:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L57D7:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L57D9:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2B70)), 0);
L57DC:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L57DE:
    cyc += 4; c->a = hu_rd(c, 0x200A); hu_set_nz(c, c->a);
L57E0:
    cyc += 2; c->p |= HU_FC;
L57E1:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L57E4:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L57E6:
    cyc += 4; c->a = hu_rd(c, 0x200B); hu_set_nz(c, c->a);
L57E8:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
L57EB:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L57ED:
    cyc += 4;
    goto L584F;
L57EF:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
L57F2:
    cyc += 2; c->p |= HU_FC;
L57F3:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
L57F6:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L57F8:
    cyc += 5; c->a = hu_rd(c, 0x2B70); hu_set_nz(c, c->a);
L57FB:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2B70)), 0);
L57FE:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L5800:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
L5803:
    cyc += 2; c->p |= HU_FC;
L5804:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
L5807:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L5809:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
L580C:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
L580F:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L5811:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L5813:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5814:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
L5816:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L5818:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L581A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2009), 0);
L581C:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L581E:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L5820:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5821:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x200A), 0);
L5823:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L5825:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L5827:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x200B), 0);
L5829:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L582B:
    cyc += 4;
    goto L584F;
L584F:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L5851:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5874;
    }
L5853:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L5855:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5859;
    }
L5857:
    cyc += 4;
    goto L58B8;
L5859:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L585B:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L585D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L585E:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L5860:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L5862:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L5864:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5866:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L5868:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L586A:
    cyc += 8; hu_push_return(c, 0x586B); c->pc = 0x58B8; return cyc;
L586C:
    cyc += 2; c->p |= HU_FC;
L586D:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x80, 0);
L586F:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5871:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L5872:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L5873:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5874:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L5876:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L58A0;
    }
L5878:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L587A:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L587C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L587D:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L587F:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L5881:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L5883:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5885:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L5887:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L5889:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L588B:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L588D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L588E:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L5890:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L5892:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L5894:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5896:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L5898:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L589A:
    cyc += 8; hu_push_return(c, 0x589B); c->pc = 0x58B8; return cyc;
L58A0:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L58A2:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L58A4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L58A5:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L58A7:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L58A9:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L58AB:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L58AD:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L58AF:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L58B1:
    cyc += 8; hu_push_return(c, 0x58B2); c->pc = 0x58B8; return cyc;
L58B3:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L58B5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L58B6:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L58B7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L58B8:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L58BA:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2003), 0);
L58BC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L58C9;
    }
L58BE:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_shift(c, HU_LSR, ea_); }
L58C0:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L58C2:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_shift(c, HU_LSR, ea_); }
L58C4:
    cyc += 6; { const uint16_t ea_ = 0x2002; hu_rmw_shift(c, HU_ROR, ea_); }
L58C6:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L58C7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x58BE; return cyc; }
    goto L58BE;
    }
L58C9:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L58CB:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L58CD:
    cyc += 2; hu_bit(c, 0xF0);
L58CF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L58DA;
    }
L58D1:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_LSR, ea_); }
L58D3:
    cyc += 6; { const uint16_t ea_ = 0x2002; hu_rmw_shift(c, HU_LSR, ea_); }
L58D5:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L58D6:
    cyc += 2; hu_bit(c, 0xF0);
L58D8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x58D1; return cyc; }
    goto L58D1;
    }
L58DA:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L58DC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L58DD:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L58DE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L58DF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L58E0:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2000), 0);
L58E2:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L58E3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x58E7)); hu_set_nz(c, c->a);
L58E6:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L59E7:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
L59E8:
    cyc += 7; hu_push_return(c, 0x59EA); c->pc = 0x59ED; return cyc;
L59EB:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
L59EC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L59ED:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x59F0; return cyc; } }
L59F0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x59F3; return cyc; } }
L59F3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x59F6; return cyc; } }
L59F6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x59F9; return cyc; } }
L59F9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x59FC; return cyc; } }
L59FC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x59FF; return cyc; } }
L59FF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C20); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A02; return cyc; } }
L5A02:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A05; return cyc; } }
L5A05:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A08; return cyc; } }
L5A08:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D28); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A0B; return cyc; } }
L5A0B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2AC0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A0E; return cyc; } }
L5A0E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A11; return cyc; } }
L5A11:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A14; return cyc; } }
L5A14:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A17; return cyc; } }
L5A17:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A1A; return cyc; } }
L5A1A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A1D; return cyc; } }
L5A1D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A20; return cyc; } }
L5A20:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2EE0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A23; return cyc; } }
L5A23:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F38); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A26; return cyc; } }
L5A26:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F90); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A29; return cyc; } }
L5A29:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2FE8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A2C; return cyc; } }
L5A2C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A2F; return cyc; } }
L5A2F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3098); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A32; return cyc; } }
L5A32:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x30F0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A35; return cyc; } }
L5A35:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3148); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A38; return cyc; } }
L5A38:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A3B; return cyc; } }
L5A3B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31F8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A3E; return cyc; } }
L5A3E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A41; return cyc; } }
L5A41:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x32A8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A44; return cyc; } }
L5A44:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3300); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A47; return cyc; } }
L5A47:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3358); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A4A; return cyc; } }
L5A4A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x33B0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A4D; return cyc; } }
L5A4D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A50; return cyc; } }
L5A50:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A53; return cyc; } }
L5A53:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A56; return cyc; } }
L5A56:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A59; return cyc; } }
L5A59:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A5C; return cyc; } }
L5A5C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A5F; return cyc; } }
L5A5F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3618); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A62; return cyc; } }
L5A62:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A65; return cyc; } }
L5A65:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x36C8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A68; return cyc; } }
L5A68:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3720); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A6B; return cyc; } }
L5A6B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3778); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A6E; return cyc; } }
L5A6E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x37D0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A71; return cyc; } }
L5A71:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3828); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A74; return cyc; } }
L5A74:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3880); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A77; return cyc; } }
L5A77:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x38D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A7A; return cyc; } }
L5A7A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3930); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A7D; return cyc; } }
L5A7D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3988); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A80; return cyc; } }
L5A80:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x39E0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A83; return cyc; } }
L5A83:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A38); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A86; return cyc; } }
L5A86:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A90); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A89; return cyc; } }
L5A89:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3AE8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5A8C; return cyc; } }
L5A8C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5A8D:
    cyc += 3; hu_push(c, c->x);
L5A8E:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
L5A90:
    cyc += 7; hu_push_return(c, 0x5A92); c->pc = 0x59ED; return cyc;
L5A93:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L5A94:
    cyc += 2; hu_cmp(c, c->x, 0x54);
L5A96:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5A90; return cyc; }
    goto L5A90;
    }
L5A98:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L5A99:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5A9A:
    cyc += 4; c->a = hu_rd(c, 0x2023); hu_set_nz(c, c->a);
L5A9C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5A9D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2022), 0);
L5A9F:
    cyc += 4; { const uint16_t ea_ = 0x2023; hu_wr(c, ea_, c->a); }
L5AA1:
    cyc += 4; c->a = hu_rd(c, 0x2022); hu_set_nz(c, c->a);
L5AA3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5AA4:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2021), 0);
L5AA6:
    cyc += 4; { const uint16_t ea_ = 0x2022; hu_wr(c, ea_, c->a); }
L5AA8:
    cyc += 4; c->a = hu_rd(c, 0x2023); hu_set_nz(c, c->a);
L5AAA:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2021), 0);
L5AAC:
    cyc += 4; { const uint16_t ea_ = 0x2023; hu_wr(c, ea_, c->a); }
L5AAE:
    cyc += 4; c->a = hu_rd(c, 0x2021); hu_set_nz(c, c->a);
L5AB0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5AB1:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2020), 0);
L5AB3:
    cyc += 4; { const uint16_t ea_ = 0x2021; hu_wr(c, ea_, c->a); }
L5AB5:
    cyc += 4; c->a = hu_rd(c, 0x2022); hu_set_nz(c, c->a);
L5AB7:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2020), 0);
L5AB9:
    cyc += 4; { const uint16_t ea_ = 0x2022; hu_wr(c, ea_, c->a); }
L5ABB:
    cyc += 4; c->a = hu_rd(c, 0x2023); hu_set_nz(c, c->a);
L5ABD:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2020), 0);
L5ABF:
    cyc += 4; { const uint16_t ea_ = 0x2023; hu_wr(c, ea_, c->a); }
L5AC1:
    cyc += 6; { const uint16_t ea_ = 0x2020; hu_rmw_inc(c, ea_, 1); }
L5AC3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5ACF;
    }
L5AC5:
    cyc += 6; { const uint16_t ea_ = 0x2021; hu_rmw_inc(c, ea_, 1); }
L5AC7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5ACF;
    }
L5AC9:
    cyc += 6; { const uint16_t ea_ = 0x2022; hu_rmw_inc(c, ea_, 1); }
L5ACB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5ACF;
    }
L5ACD:
    cyc += 6; { const uint16_t ea_ = 0x2023; hu_rmw_inc(c, ea_, 1); }
L5ACF:
    cyc += 4; c->a = hu_rd(c, 0x2023); hu_set_nz(c, c->a);
L5AD1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5B03:
    cyc += 3; hu_push(c, c->x);
L5B04:
    cyc += 3; hu_push(c, c->a);
L5B05:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L5B06:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L5B07:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L5B08:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L5B09:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L5B0A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L5B0C:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L5B0D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5B0F:
    cyc += 2; hu_cmp(c, c->x, 0x00);
L5B11:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5B17;
    }
L5B13:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L5B14:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L5B15:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5B13; return cyc; }
    goto L5B13;
    }
L5B17:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L5B18:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5B19:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
L5B1C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
L5B1E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5B2C;
    }
L5B20:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3098)); hu_set_nz(c, c->a);
L5B23:
    cyc += 7; hu_push_return(c, 0x5B25); c->pc = 0x5B03; return cyc;
L5B26:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_aby(c, 0x26D3)), 0);
L5B29:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x26D3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 2 && c->mpr[2] == 0x69 && recomp_hits(R1, 54, ea_ & 0x1FFF)) { c->pc = 0x5B2C; return cyc; } }
L5B2C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5B59:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L5B5B:
    cyc += 4;
    goto L5B66;
L5B5D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5B5F:
    cyc += 4;
    goto L5B66;
L5B61:
    cyc += 2; c->a = 0;
L5B62:
    cyc += 4;
    goto L5B66;
L5B64:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L5B66:
    cyc += 4; { const uint16_t ea_ = 0x204F; hu_wr(c, ea_, c->a); }
L5B68:
    cyc += 5; { const uint16_t ea_ = 0x0000; hu_wr(c, ea_, c->a); }
L5B6B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5B6C:
    cyc += 2; c->a = 0;
L5B6D:
    cyc += 3; hu_push(c, c->a);
L5B6E:
    cyc += 8; hu_push_return(c, 0x5B6F); c->pc = 0x5B64; return cyc;
L5B70:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L5B71:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L5B74:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5B75:
    cyc += 7; hu_push_return(c, 0x5B77); c->pc = 0x43D8; return cyc;
L5B78:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, 0); }
L5B7B:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L5B7E:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, 0); }
L5B81:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, 0); }
L5B84:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, 0); }
L5B87:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5B89:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L5B8C:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, 0); }
L5B8F:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, 0); }
L5B92:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x26D0, 0x0003);
    c->pc = 0x5B99; return cyc;
L5B99:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x26F3, 0x164D);
    c->pc = 0x5BA0; return cyc;
L5BA0:
    cyc += 7; hu_push_return(c, 0x5BA2); c->pc = 0x43D8; return cyc;
L5BA3:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L5BA5:
    cyc += 4; { const uint16_t ea_ = 0x2039; hu_wr(c, ea_, c->a); }
L5BA7:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, 0); }
L5BA9:
    cyc += 4; { const uint16_t ea_ = 0x204C; hu_wr(c, ea_, 0); }
L5BAB:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E00, 0x00EE);
    c->pc = 0x5BB2; return cyc;
L5BB2:
    cyc += 7; hu_push_return(c, 0x5BB4); c->pc = 0x5B6C; return cyc;
L5BB5:
    cyc += 7; hu_push_return(c, 0x5BB7); c->pc = 0x5B61; return cyc;
L5BB8:
    cyc += 4; hu_st(c, 1, 0x00);
L5BBA:
    cyc += 4; hu_st(c, 2, 0x00);
L5BBC:
    cyc += 7; hu_push_return(c, 0x5BBE); c->pc = 0x5B59; return cyc;
L5BBF:
    cyc += 2; c->x = 0;
L5BC0:
    cyc += 2; c->y = 0x0F; hu_set_nz(c, c->y);
L5BC2:
    cyc += 4; hu_st(c, 1, 0x10);
L5BC4:
    cyc += 4; hu_st(c, 2, 0x01);
L5BC6:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L5BC7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5BC2; return cyc; }
    goto L5BC2;
    }
L5BC9:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L5BCA:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5BC2; return cyc; }
    goto L5BC2;
    }
L5BCC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5CC6:
    cyc += 7; hu_push_return(c, 0x5CC8); c->pc = 0xE05A; return cyc;
L5CC9:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L5CCA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5CCD;
    }
L5CCC:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L5CCD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5CCE:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, 0); }
L5CD0:
    cyc += 8; hu_push_return(c, 0x5CD1); c->pc = 0x5CC6; return cyc;
L5CD2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5CD7;
    }
L5CD4:
    cyc += 4;
    c->pc = 0xE03C; return cyc;
L5CD7:
    cyc += 8; hu_push_return(c, 0x5CD8); c->pc = 0x5D11; return cyc;
L5D11:
    cyc += 5; c->a = hu_rd(c, 0x180C); hu_set_nz(c, c->a);
L5D14:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L5D16:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5D1D;
    }
L5D18:
    cyc += 5; c->a = hu_rd(c, 0x1803); hu_set_nz(c, c->a);
L5D1B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x04, 0);
L5D1D:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L5D1E:
    cyc += 5; c->a = hu_rd(c, 0x180D); hu_set_nz(c, c->a);
L5D21:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
L5D23:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5D2A;
    }
L5D25:
    cyc += 5; c->a = hu_rd(c, 0x180C); hu_set_nz(c, c->a);
L5D28:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
L5D2A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5D3E:
    cyc += 5; c->a = hu_rd(c, 0x26D2); hu_set_nz(c, c->a);
L5D41:
    cyc += 2; hu_cmp(c, c->a, 0x01);
L5D43:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5D96;
    }
L5D45:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5D47:
    cyc += 5; { const uint16_t ea_ = 0x2744; hu_wr(c, ea_, c->a); }
L5D4A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5D4C:
    cyc += 5; { const uint16_t ea_ = 0x2701; hu_wr(c, ea_, c->a); }
L5D4F:
    cyc += 5; { const uint16_t ea_ = 0x2702; hu_wr(c, ea_, 0); }
L5D52:
    cyc += 5; c->a = hu_rd(c, 0x3E96); hu_set_nz(c, c->a);
L5D55:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5D57:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L5D5A:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5D5C:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5D5E:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, c->a); }
L5D61:
    cyc += 2; c->a = 0x41; hu_set_nz(c, c->a);
L5D63:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, c->a); }
L5D66:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5D68:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L5D6A:
    cyc += 7; hu_push_return(c, 0x5D6C); c->pc = 0x5DE7; return cyc;
L5D6D:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L5D6F:
    cyc += 5; { const uint16_t ea_ = 0x2701; hu_wr(c, ea_, c->a); }
L5D72:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L5D74:
    cyc += 5; { const uint16_t ea_ = 0x2702; hu_wr(c, ea_, c->a); }
L5D77:
    cyc += 5; c->a = hu_rd(c, 0x3E96); hu_set_nz(c, c->a);
L5D7A:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5D7C:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L5D7F:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5D81:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L5D83:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, c->a); }
L5D86:
    cyc += 2; c->a = 0x41; hu_set_nz(c, c->a);
L5D88:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, c->a); }
L5D8B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5D8D:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L5D8F:
    cyc += 7; hu_push_return(c, 0x5D91); c->pc = 0x5DE7; return cyc;
L5D92:
    cyc += 5; { const uint16_t ea_ = 0x2744; hu_wr(c, ea_, 0); }
L5D95:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5D96:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5D98:
    cyc += 5; { const uint16_t ea_ = 0x2744; hu_wr(c, ea_, c->a); }
L5D9B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5D9D:
    cyc += 5; { const uint16_t ea_ = 0x2701; hu_wr(c, ea_, c->a); }
L5DA0:
    cyc += 5; { const uint16_t ea_ = 0x2702; hu_wr(c, ea_, 0); }
L5DA3:
    cyc += 5; c->a = hu_rd(c, 0x3E8E); hu_set_nz(c, c->a);
L5DA6:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5DA8:
    cyc += 5; c->a = hu_rd(c, 0x3E20); hu_set_nz(c, c->a);
L5DAB:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5DAD:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5DAF:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, c->a); }
L5DB2:
    cyc += 2; c->a = 0x41; hu_set_nz(c, c->a);
L5DB4:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, c->a); }
L5DB7:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L5DB9:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L5DBB:
    cyc += 7; hu_push_return(c, 0x5DBD); c->pc = 0x5DE7; return cyc;
L5DE7:
    cyc += 5; c->a = hu_rd(c, 0x26D0); hu_set_nz(c, c->a);
L5DEA:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L5DEC:
    cyc += 5; c->a = hu_rd(c, 0x26D1); hu_set_nz(c, c->a);
L5DEF:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L5DF1:
    cyc += 2; c->y = 0;
L5DF2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5DF4:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L5DF6:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5DF7:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5DF9:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L5DFB:
    cyc += 5; c->a = hu_rd(c, 0x2701); hu_set_nz(c, c->a);
L5DFE:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5E05;
    }
L5E00:
    cyc += 7; hu_push_return(c, 0x5E02); c->pc = 0x5ECC; return cyc;
L5E03:
    cyc += 4;
    goto L5E08;
L5E05:
    cyc += 7; hu_push_return(c, 0x5E07); c->pc = 0x5F44; return cyc;
L5E08:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L5E0A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5E0B:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2701), 0);
L5E0E:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5E10:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L5E12:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2702), 0);
L5E15:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5E17:
    cyc += 5; c->a = hu_rd(c, 0x2700); hu_set_nz(c, c->a);
L5E1A:
    cyc += 2; c->p |= HU_FC;
L5E1B:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x01, 0);
L5E1D:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, c->a); }
L5E20:
    cyc += 5; c->a = hu_rd(c, 0x26FF); hu_set_nz(c, c->a);
L5E23:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L5E25:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, c->a); }
L5E28:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2700), 0);
L5E2B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5DE7; return cyc; }
    goto L5DE7;
    }
L5E2D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5E2E:
    cyc += 5; c->a = hu_rd(c, 0x26D0); hu_set_nz(c, c->a);
L5E31:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L5E33:
    cyc += 5; c->a = hu_rd(c, 0x26D1); hu_set_nz(c, c->a);
L5E36:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L5E38:
    cyc += 2; c->y = 0;
L5E39:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5E3B:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L5E3D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5E3E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5E40:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L5E42:
    cyc += 5; c->a = hu_rd(c, 0x26D2); hu_set_nz(c, c->a);
L5E45:
    cyc += 2; hu_cmp(c, c->a, 0x01);
L5E47:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5E56;
    }
L5E49:
    cyc += 5; c->a = hu_rd(c, 0x3E9E); hu_set_nz(c, c->a);
L5E4C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5E63;
    }
L5E4E:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L5E53;
    }
L5E50:
    cyc += 4;
    goto L5E7B;
L5E53:
    cyc += 4;
    goto L5E64;
L5E56:
    cyc += 5; c->a = hu_rd(c, 0x3EA6); hu_set_nz(c, c->a);
L5E59:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5E63;
    }
L5E5B:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5E60;
    }
L5E5D:
    cyc += 4;
    goto L5E98;
L5E60:
    cyc += 4;
    goto L5EAF;
L5E63:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5E64:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L5E67:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5E68:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L5E6A:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5E6C:
    cyc += 5; c->a = hu_rd(c, 0x3E96); hu_set_nz(c, c->a);
L5E6F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L5E71:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5E73:
    cyc += 5; c->a = hu_rd(c, 0x3E9E); hu_set_nz(c, c->a);
L5E76:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L5E78:
    cyc += 4;
    goto L5ECC;
L5E7B:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L5E7E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5E7F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xC0, 0);
L5E81:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5E83:
    cyc += 5; c->a = hu_rd(c, 0x3E96); hu_set_nz(c, c->a);
L5E86:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xFF, 0);
L5E88:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5E97;
    }
L5E8A:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5E8C:
    cyc += 5; c->a = hu_rd(c, 0x3E9E); hu_set_nz(c, c->a);
L5E8F:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5E91:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L5E92:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L5E94:
    cyc += 4;
    goto L5F44;
L5E97:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5E98:
    cyc += 5; c->a = hu_rd(c, 0x3E20); hu_set_nz(c, c->a);
L5E9B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5E9C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L5E9E:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5EA0:
    cyc += 5; c->a = hu_rd(c, 0x3E8E); hu_set_nz(c, c->a);
L5EA3:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L5EA5:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5EA7:
    cyc += 5; c->a = hu_rd(c, 0x3EA6); hu_set_nz(c, c->a);
L5EAA:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L5EAC:
    cyc += 4;
    goto L5ECC;
L5EAF:
    cyc += 5; c->a = hu_rd(c, 0x3E20); hu_set_nz(c, c->a);
L5EB2:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5EB3:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xC0, 0);
L5EB5:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L5EB7:
    cyc += 5; c->a = hu_rd(c, 0x3E8E); hu_set_nz(c, c->a);
L5EBA:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xFF, 0);
L5EBC:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5ECB;
    }
L5EBE:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L5EC0:
    cyc += 5; c->a = hu_rd(c, 0x3EA6); hu_set_nz(c, c->a);
L5EC3:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5EC5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L5EC6:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
L5EC8:
    cyc += 4;
    goto L5F44;
L5ECB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5ECC:
    cyc += 7; hu_push_return(c, 0x5ECE); c->pc = 0x5F23; return cyc;
L5ECF:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L5ED1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5EFB;
    }
L5ED3:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L5ED5:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2006));
L5ED7:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L5EFB;
    }
L5ED9:
    cyc += 7; hu_push_return(c, 0x5EDB); c->pc = 0x5FA5; return cyc;
L5EDC:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L5EDE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5EDF:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x0A, 0);
L5EE1:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L5EE3:
    cyc += 5; { const uint16_t ea_ = 0x26D0; hu_wr(c, ea_, c->a); }
L5EE6:
    cyc += 4; c->a = hu_rd(c, 0x2011); hu_set_nz(c, c->a);
L5EE8:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L5EEA:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L5EEC:
    cyc += 5; { const uint16_t ea_ = 0x26D1; hu_wr(c, ea_, c->a); }
L5EEF:
    cyc += 2; c->y = 0;
L5EF0:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5EF2:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L5EF4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5EF5:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5EF7:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L5EF9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5ECC; return cyc; }
    goto L5ECC;
L5EFB:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L5EFD:
    cyc += 4; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x2012), 0);
L5EFF:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L5F01:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5F13;
    }
L5F03:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L5F05:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2005));
L5F07:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5EDC; return cyc; }
    goto L5EDC;
    }
L5F09:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5F22;
    }
L5F0B:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L5F0D:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2004));
L5F0F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L5F22;
    }
L5F11:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5EDC; return cyc; }
    goto L5EDC;
L5F13:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L5F15:
    cyc += 2; c->p |= HU_FC;
L5F16:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0A, 0);
L5F18:
    cyc += 5; { const uint16_t ea_ = 0x26D0; hu_wr(c, ea_, c->a); }
L5F1B:
    cyc += 4; c->a = hu_rd(c, 0x2011); hu_set_nz(c, c->a);
L5F1D:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L5F1F:
    cyc += 5; { const uint16_t ea_ = 0x26D1; hu_wr(c, ea_, c->a); }
L5F22:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5F23:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L5F25:
    cyc += 2; c->p |= HU_FC;
L5F26:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2004), 0);
L5F28:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L5F2A:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L5F2C:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2005), 0);
L5F2E:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L5F30:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L5F43;
    }
L5F32:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L5F34:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5F36:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5F37:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x01, 0);
L5F39:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L5F3B:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L5F3D:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L5F3F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L5F41:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L5F43:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5F44:
    cyc += 7; hu_push_return(c, 0x5F46); c->pc = 0x5F23; return cyc;
L5F47:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L5F49:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L5F7D;
    }
L5F4B:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L5F4D:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2006));
L5F4F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L5F7D;
    }
L5F51:
    cyc += 7; hu_push_return(c, 0x5F53); c->pc = 0x5FA5; return cyc;
L5F54:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L5F56:
    cyc += 2; c->p |= HU_FC;
L5F57:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0A, 0);
L5F59:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L5F5B:
    cyc += 4; c->a = hu_rd(c, 0x2011); hu_set_nz(c, c->a);
L5F5D:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L5F5F:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L5F61:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L5F63:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5F65:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L5FA4;
    }
L5F67:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L5F69:
    cyc += 5; { const uint16_t ea_ = 0x26D0; hu_wr(c, ea_, c->a); }
L5F6C:
    cyc += 4; c->a = hu_rd(c, 0x2011); hu_set_nz(c, c->a);
L5F6E:
    cyc += 5; { const uint16_t ea_ = 0x26D1; hu_wr(c, ea_, c->a); }
L5F71:
    cyc += 2; c->y = 0;
L5F72:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5F74:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L5F76:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5F77:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5F79:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L5F7B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5F44; return cyc; }
    goto L5F44;
L5F7D:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L5F7F:
    cyc += 4; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x2012), 0);
L5F81:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L5F83:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5F95;
    }
L5F85:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L5F87:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2005));
L5F89:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L5FA4;
    }
L5F8B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x5F54; return cyc; }
    goto L5F54;
    }
L5F8D:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L5F8F:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2004));
L5F91:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L5FA4;
    }
L5F93:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x5F54; return cyc; }
    goto L5F54;
L5F95:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
L5F97:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5F98:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x0A, 0);
L5F9A:
    cyc += 5; { const uint16_t ea_ = 0x26D0; hu_wr(c, ea_, c->a); }
L5F9D:
    cyc += 4; c->a = hu_rd(c, 0x2011); hu_set_nz(c, c->a);
L5F9F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L5FA1:
    cyc += 5; { const uint16_t ea_ = 0x26D1; hu_wr(c, ea_, c->a); }
L5FA4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5FA5:
    cyc += 2; c->y = 0x02; hu_set_nz(c, c->y);
L5FA7:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FA9:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L5FAB:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5FAC:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FAE:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L5FB0:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5FB1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FB3:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
L5FB5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5FB6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FB8:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L5FB9:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L5FBB:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
L5FBD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5FBE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FC0:
    cyc += 4; { const uint16_t ea_ = 0x200C; hu_wr(c, ea_, c->a); }
L5FC2:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5FC3:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FC5:
    cyc += 4; { const uint16_t ea_ = 0x200D; hu_wr(c, ea_, c->a); }
L5FC7:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5FC8:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FCA:
    cyc += 4; { const uint16_t ea_ = 0x200E; hu_wr(c, ea_, c->a); }
L5FCC:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L5FCD:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L5FCF:
    cyc += 4; { const uint16_t ea_ = 0x200F; hu_wr(c, ea_, c->a); }
L5FD1:
    cyc += 7; hu_push_return(c, 0x5FD3); c->pc = 0x4075; return cyc;
L5FD4:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_aby(c, 0x26D3)), 0);
L5FD7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L5FDA;
    }
L5FD9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L5FDA:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L5FDC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L5FDD:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L5FDE:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x5FEB)); hu_set_nz(c, c->a);
L5FE1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L5FE3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x5FEC)); hu_set_nz(c, c->a);
L5FE6:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L5FE8:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L5FF9:
    cyc += 3; hu_push(c, c->x);
L5FFA:
    cyc += 4; c->x = hu_rd(c, 0x200B); hu_set_nz(c, c->x);
L5FFC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
    c->pc = 0x5FFF; return cyc;
}

int ck_6C_8000_2(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x8000: goto L8000;
    case 0x8003: goto L8003;
    case 0x8009: goto L8009;
    case 0x800B: goto L800B;
    case 0x800E: goto L800E;
    case 0x8010: goto L8010;
    case 0x8011: goto L8011;
    case 0x8013: goto L8013;
    case 0x8014: goto L8014;
    case 0x8015: goto L8015;
    case 0x8017: goto L8017;
    case 0x8018: goto L8018;
    case 0x8019: goto L8019;
    case 0x801B: goto L801B;
    case 0x801C: goto L801C;
    case 0x801D: goto L801D;
    case 0x801F: goto L801F;
    case 0x8022: goto L8022;
    case 0x8023: goto L8023;
    case 0x8026: goto L8026;
    case 0x8027: goto L8027;
    case 0x802A: goto L802A;
    case 0x802D: goto L802D;
    case 0x802E: goto L802E;
    case 0x8031: goto L8031;
    case 0x8033: goto L8033;
    case 0x8036: goto L8036;
    case 0x8038: goto L8038;
    case 0x803B: goto L803B;
    case 0x803D: goto L803D;
    case 0x8040: goto L8040;
    case 0x8041: goto L8041;
    case 0x8042: goto L8042;
    case 0x8044: goto L8044;
    case 0x8046: goto L8046;
    case 0x8047: goto L8047;
    case 0x8049: goto L8049;
    case 0x804B: goto L804B;
    case 0x804E: goto L804E;
    case 0x804F: goto L804F;
    case 0x8050: goto L8050;
    case 0x8052: goto L8052;
    case 0x8054: goto L8054;
    case 0x8056: goto L8056;
    case 0x8058: goto L8058;
    case 0x805A: goto L805A;
    case 0x805D: goto L805D;
    case 0x8060: goto L8060;
    case 0x8061: goto L8061;
    case 0x8063: goto L8063;
    case 0x8066: goto L8066;
    case 0x8069: goto L8069;
    case 0x806C: goto L806C;
    case 0x806F: goto L806F;
    case 0x8072: goto L8072;
    case 0x8073: goto L8073;
    case 0x8076: goto L8076;
    case 0x8079: goto L8079;
    case 0x807B: goto L807B;
    case 0x807E: goto L807E;
    case 0x8081: goto L8081;
    case 0x8083: goto L8083;
    case 0x8086: goto L8086;
    case 0x8089: goto L8089;
    case 0x808A: goto L808A;
    case 0x808B: goto L808B;
    case 0x808E: goto L808E;
    case 0x8091: goto L8091;
    case 0x8094: goto L8094;
    case 0x8097: goto L8097;
    case 0x8099: goto L8099;
    case 0x809C: goto L809C;
    case 0x809E: goto L809E;
    case 0x80A1: goto L80A1;
    case 0x80A3: goto L80A3;
    case 0x80A6: goto L80A6;
    case 0x80A8: goto L80A8;
    case 0x80AA: goto L80AA;
    case 0x80AC: goto L80AC;
    case 0x80AE: goto L80AE;
    case 0x80AF: goto L80AF;
    case 0x80B1: goto L80B1;
    case 0x80B2: goto L80B2;
    case 0x80B4: goto L80B4;
    case 0x80B7: goto L80B7;
    case 0x80BA: goto L80BA;
    case 0x80BC: goto L80BC;
    case 0x80BE: goto L80BE;
    case 0x80C1: goto L80C1;
    case 0x80C2: goto L80C2;
    case 0x80C4: goto L80C4;
    case 0x80C7: goto L80C7;
    case 0x80CA: goto L80CA;
    case 0x80CB: goto L80CB;
    case 0x80CD: goto L80CD;
    case 0x80D0: goto L80D0;
    case 0x80D1: goto L80D1;
    case 0x80D3: goto L80D3;
    case 0x80D6: goto L80D6;
    case 0x80D9: goto L80D9;
    case 0x80DA: goto L80DA;
    case 0x80DB: goto L80DB;
    case 0x80DD: goto L80DD;
    case 0x80DF: goto L80DF;
    case 0x80E2: goto L80E2;
    case 0x80E5: goto L80E5;
    case 0x80E7: goto L80E7;
    case 0x80E9: goto L80E9;
    case 0x80EA: goto L80EA;
    case 0x80EC: goto L80EC;
    case 0x80EF: goto L80EF;
    case 0x80F1: goto L80F1;
    case 0x80F3: goto L80F3;
    case 0x80F6: goto L80F6;
    case 0x80F9: goto L80F9;
    case 0x80FA: goto L80FA;
    case 0x80FC: goto L80FC;
    case 0x80FD: goto L80FD;
    case 0x80FE: goto L80FE;
    case 0x80FF: goto L80FF;
    case 0x8100: goto L8100;
    case 0x8103: goto L8103;
    case 0x8104: goto L8104;
    case 0x8106: goto L8106;
    case 0x8109: goto L8109;
    case 0x810C: goto L810C;
    case 0x810D: goto L810D;
    case 0x810F: goto L810F;
    case 0x8111: goto L8111;
    case 0x8113: goto L8113;
    case 0x8114: goto L8114;
    case 0x8117: goto L8117;
    case 0x811A: goto L811A;
    case 0x811D: goto L811D;
    case 0x8120: goto L8120;
    case 0x8121: goto L8121;
    case 0x8123: goto L8123;
    case 0x8124: goto L8124;
    case 0x8125: goto L8125;
    case 0x8127: goto L8127;
    case 0x812A: goto L812A;
    case 0x812C: goto L812C;
    case 0x812E: goto L812E;
    case 0x8131: goto L8131;
    case 0x8133: goto L8133;
    case 0x8134: goto L8134;
    case 0x8137: goto L8137;
    case 0x813A: goto L813A;
    case 0x813B: goto L813B;
    case 0x813E: goto L813E;
    case 0x8141: goto L8141;
    case 0x8142: goto L8142;
    case 0x8143: goto L8143;
    case 0x8144: goto L8144;
    case 0x8147: goto L8147;
    case 0x8149: goto L8149;
    case 0x814C: goto L814C;
    case 0x814E: goto L814E;
    case 0x814F: goto L814F;
    case 0x8151: goto L8151;
    case 0x8153: goto L8153;
    case 0x8154: goto L8154;
    case 0x8155: goto L8155;
    case 0x8158: goto L8158;
    case 0x815A: goto L815A;
    case 0x815D: goto L815D;
    case 0x815F: goto L815F;
    case 0x8161: goto L8161;
    case 0x8163: goto L8163;
    case 0x8164: goto L8164;
    case 0x8166: goto L8166;
    case 0x8168: goto L8168;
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
    case 0x8198: goto L8198;
    case 0x819B: goto L819B;
    case 0x819D: goto L819D;
    case 0x819E: goto L819E;
    case 0x81A0: goto L81A0;
    case 0x81A3: goto L81A3;
    case 0x81A5: goto L81A5;
    case 0x81A6: goto L81A6;
    case 0x81A8: goto L81A8;
    case 0x81AB: goto L81AB;
    case 0x81AD: goto L81AD;
    case 0x81AF: goto L81AF;
    case 0x81B0: goto L81B0;
    case 0x81B2: goto L81B2;
    case 0x81B4: goto L81B4;
    case 0x81B5: goto L81B5;
    case 0x81B8: goto L81B8;
    case 0x81BA: goto L81BA;
    case 0x81BC: goto L81BC;
    case 0x81BD: goto L81BD;
    case 0x81BF: goto L81BF;
    case 0x81C0: goto L81C0;
    case 0x81C2: goto L81C2;
    case 0x81C4: goto L81C4;
    case 0x81C5: goto L81C5;
    case 0x81C6: goto L81C6;
    case 0x81C7: goto L81C7;
    case 0x81CD: goto L81CD;
    case 0x81CE: goto L81CE;
    case 0x81D0: goto L81D0;
    case 0x81D2: goto L81D2;
    case 0x81D5: goto L81D5;
    case 0x81D7: goto L81D7;
    case 0x81DA: goto L81DA;
    case 0x81DC: goto L81DC;
    case 0x81DE: goto L81DE;
    case 0x81DF: goto L81DF;
    case 0x81E1: goto L81E1;
    case 0x81E3: goto L81E3;
    case 0x81E6: goto L81E6;
    case 0x81E8: goto L81E8;
    case 0x81EA: goto L81EA;
    case 0x81ED: goto L81ED;
    case 0x81EF: goto L81EF;
    case 0x81F1: goto L81F1;
    case 0x81F2: goto L81F2;
    case 0x81F4: goto L81F4;
    case 0x81F7: goto L81F7;
    case 0x81F8: goto L81F8;
    case 0x81FA: goto L81FA;
    case 0x81FD: goto L81FD;
    case 0x81FF: goto L81FF;
    case 0x8201: goto L8201;
    case 0x8202: goto L8202;
    case 0x8203: goto L8203;
    case 0x8204: goto L8204;
    case 0x8206: goto L8206;
    case 0x8208: goto L8208;
    case 0x820A: goto L820A;
    case 0x820C: goto L820C;
    case 0x820E: goto L820E;
    case 0x820F: goto L820F;
    case 0x8211: goto L8211;
    case 0x8213: goto L8213;
    case 0x8215: goto L8215;
    case 0x8216: goto L8216;
    case 0x8218: goto L8218;
    case 0x821A: goto L821A;
    case 0x821C: goto L821C;
    case 0x821F: goto L821F;
    case 0x8221: goto L8221;
    case 0x8224: goto L8224;
    case 0x8226: goto L8226;
    case 0x8228: goto L8228;
    case 0x822B: goto L822B;
    case 0x822C: goto L822C;
    case 0x822E: goto L822E;
    case 0x8230: goto L8230;
    case 0x8231: goto L8231;
    case 0x8233: goto L8233;
    case 0x8235: goto L8235;
    case 0x8236: goto L8236;
    case 0x8238: goto L8238;
    case 0x823B: goto L823B;
    case 0x823D: goto L823D;
    case 0x8240: goto L8240;
    case 0x8242: goto L8242;
    case 0x8244: goto L8244;
    case 0x8247: goto L8247;
    case 0x8248: goto L8248;
    case 0x824B: goto L824B;
    case 0x824D: goto L824D;
    case 0x824E: goto L824E;
    case 0x8250: goto L8250;
    case 0x8253: goto L8253;
    case 0x8254: goto L8254;
    case 0x8256: goto L8256;
    case 0x8258: goto L8258;
    case 0x825B: goto L825B;
    case 0x825D: goto L825D;
    case 0x8260: goto L8260;
    case 0x8263: goto L8263;
    case 0x8266: goto L8266;
    case 0x8267: goto L8267;
    case 0x827F: goto L827F;
    case 0x8280: goto L8280;
    case 0x8282: goto L8282;
    case 0x8285: goto L8285;
    case 0x8286: goto L8286;
    case 0x8288: goto L8288;
    case 0x828B: goto L828B;
    case 0x828C: goto L828C;
    case 0x828E: goto L828E;
    case 0x8290: goto L8290;
    case 0x8291: goto L8291;
    case 0x8292: goto L8292;
    case 0x8294: goto L8294;
    case 0x8296: goto L8296;
    case 0x8297: goto L8297;
    case 0x8299: goto L8299;
    case 0x829B: goto L829B;
    case 0x829C: goto L829C;
    case 0x829E: goto L829E;
    case 0x8360: goto L8360;
    case 0x8363: goto L8363;
    case 0x8365: goto L8365;
    case 0x8369: goto L8369;
    case 0x836C: goto L836C;
    case 0x836E: goto L836E;
    case 0x836F: goto L836F;
    case 0x8371: goto L8371;
    case 0x8374: goto L8374;
    case 0x8377: goto L8377;
    case 0x8379: goto L8379;
    case 0x837B: goto L837B;
    case 0x837D: goto L837D;
    case 0x8380: goto L8380;
    case 0x8382: goto L8382;
    case 0x8384: goto L8384;
    case 0x8386: goto L8386;
    case 0x8388: goto L8388;
    case 0x8389: goto L8389;
    case 0x838B: goto L838B;
    case 0x838C: goto L838C;
    case 0x838D: goto L838D;
    case 0x838E: goto L838E;
    case 0x838F: goto L838F;
    case 0x8392: goto L8392;
    case 0x8394: goto L8394;
    case 0x8397: goto L8397;
    case 0x8399: goto L8399;
    case 0x83AA: goto L83AA;
    case 0x83AD: goto L83AD;
    case 0x83AF: goto L83AF;
    case 0x83B2: goto L83B2;
    case 0x83B3: goto L83B3;
    case 0x83B6: goto L83B6;
    case 0x83B8: goto L83B8;
    case 0x83B9: goto L83B9;
    case 0x83BA: goto L83BA;
    case 0x83BD: goto L83BD;
    case 0x83BF: goto L83BF;
    case 0x83C2: goto L83C2;
    case 0x83C4: goto L83C4;
    case 0x83C6: goto L83C6;
    case 0x83C7: goto L83C7;
    case 0x83C8: goto L83C8;
    case 0x83CB: goto L83CB;
    case 0x83CD: goto L83CD;
    case 0x83D0: goto L83D0;
    case 0x83D2: goto L83D2;
    case 0x83D4: goto L83D4;
    case 0x83D6: goto L83D6;
    case 0x83D7: goto L83D7;
    case 0x83D9: goto L83D9;
    case 0x83DB: goto L83DB;
    case 0x83DC: goto L83DC;
    case 0x83DE: goto L83DE;
    case 0x83E1: goto L83E1;
    case 0x83E4: goto L83E4;
    case 0x83E5: goto L83E5;
    case 0x83E6: goto L83E6;
    case 0x83E7: goto L83E7;
    case 0x83E8: goto L83E8;
    case 0x83E9: goto L83E9;
    case 0x83EB: goto L83EB;
    case 0x83ED: goto L83ED;
    case 0x83EF: goto L83EF;
    case 0x83F2: goto L83F2;
    case 0x83F5: goto L83F5;
    case 0x83F7: goto L83F7;
    case 0x83FA: goto L83FA;
    case 0x83FD: goto L83FD;
    case 0x83FF: goto L83FF;
    case 0x8401: goto L8401;
    case 0x8403: goto L8403;
    case 0x8405: goto L8405;
    case 0x8408: goto L8408;
    case 0x840A: goto L840A;
    case 0x840D: goto L840D;
    case 0x8410: goto L8410;
    case 0x8413: goto L8413;
    case 0x8416: goto L8416;
    case 0x8419: goto L8419;
    case 0x841C: goto L841C;
    case 0x841F: goto L841F;
    case 0x8422: goto L8422;
    case 0x8423: goto L8423;
    case 0x8426: goto L8426;
    case 0x8428: goto L8428;
    case 0x842B: goto L842B;
    case 0x842C: goto L842C;
    case 0x842F: goto L842F;
    case 0x8432: goto L8432;
    case 0x8434: goto L8434;
    case 0x8436: goto L8436;
    case 0x8439: goto L8439;
    case 0x843C: goto L843C;
    case 0x843D: goto L843D;
    case 0x843E: goto L843E;
    case 0x8440: goto L8440;
    case 0x8443: goto L8443;
    case 0x8445: goto L8445;
    case 0x8448: goto L8448;
    case 0x844A: goto L844A;
    case 0x844C: goto L844C;
    case 0x844F: goto L844F;
    case 0x8451: goto L8451;
    case 0x8454: goto L8454;
    case 0x8456: goto L8456;
    case 0x8458: goto L8458;
    case 0x845A: goto L845A;
    case 0x845B: goto L845B;
    case 0x845D: goto L845D;
    case 0x845F: goto L845F;
    case 0x8460: goto L8460;
    case 0x8462: goto L8462;
    case 0x8465: goto L8465;
    case 0x8466: goto L8466;
    case 0x8468: goto L8468;
    case 0x846A: goto L846A;
    case 0x846C: goto L846C;
    case 0x846D: goto L846D;
    case 0x846F: goto L846F;
    case 0x8472: goto L8472;
    case 0x8473: goto L8473;
    case 0x8475: goto L8475;
    case 0x8477: goto L8477;
    case 0x847A: goto L847A;
    case 0x847B: goto L847B;
    case 0x8482: goto L8482;
    case 0x8483: goto L8483;
    case 0x8486: goto L8486;
    case 0x8488: goto L8488;
    case 0x848A: goto L848A;
    case 0x848B: goto L848B;
    case 0x848D: goto L848D;
    case 0x8490: goto L8490;
    case 0x8492: goto L8492;
    case 0x8494: goto L8494;
    case 0x8495: goto L8495;
    case 0x8497: goto L8497;
    case 0x8499: goto L8499;
    case 0x849B: goto L849B;
    case 0x849E: goto L849E;
    case 0x84A1: goto L84A1;
    case 0x84A2: goto L84A2;
    case 0x84A4: goto L84A4;
    case 0x84A6: goto L84A6;
    case 0x84A7: goto L84A7;
    case 0x84A9: goto L84A9;
    case 0x84AA: goto L84AA;
    case 0x84AD: goto L84AD;
    case 0x84AF: goto L84AF;
    case 0x84B2: goto L84B2;
    case 0x84B3: goto L84B3;
    case 0x84B4: goto L84B4;
    case 0x84B6: goto L84B6;
    case 0x84B8: goto L84B8;
    case 0x84BA: goto L84BA;
    case 0x84BD: goto L84BD;
    case 0x84BF: goto L84BF;
    case 0x84C2: goto L84C2;
    case 0x84C9: goto L84C9;
    case 0x84CC: goto L84CC;
    case 0x84CF: goto L84CF;
    case 0x84D1: goto L84D1;
    case 0x84D4: goto L84D4;
    case 0x84D5: goto L84D5;
    case 0x84D8: goto L84D8;
    case 0x84DB: goto L84DB;
    case 0x84DD: goto L84DD;
    case 0x84DF: goto L84DF;
    case 0x84E2: goto L84E2;
    case 0x84E4: goto L84E4;
    case 0x84E6: goto L84E6;
    case 0x84E7: goto L84E7;
    case 0x84E8: goto L84E8;
    case 0x84E9: goto L84E9;
    case 0x84EB: goto L84EB;
    case 0x84EC: goto L84EC;
    case 0x84ED: goto L84ED;
    case 0x84EF: goto L84EF;
    case 0x84F2: goto L84F2;
    case 0x84F3: goto L84F3;
    case 0x84F4: goto L84F4;
    case 0x84F7: goto L84F7;
    case 0x84F9: goto L84F9;
    case 0x84FC: goto L84FC;
    case 0x84FE: goto L84FE;
    case 0x8500: goto L8500;
    case 0x8502: goto L8502;
    case 0x8503: goto L8503;
    case 0x8505: goto L8505;
    case 0x8507: goto L8507;
    case 0x8508: goto L8508;
    case 0x850A: goto L850A;
    case 0x850D: goto L850D;
    case 0x850E: goto L850E;
    case 0x8510: goto L8510;
    case 0x8512: goto L8512;
    case 0x8514: goto L8514;
    case 0x8515: goto L8515;
    case 0x8518: goto L8518;
    case 0x8519: goto L8519;
    case 0x851B: goto L851B;
    case 0x851E: goto L851E;
    case 0x851F: goto L851F;
    case 0x8521: goto L8521;
    case 0x8523: goto L8523;
    case 0x8524: goto L8524;
    case 0x8526: goto L8526;
    case 0x8528: goto L8528;
    case 0x8529: goto L8529;
    case 0x852B: goto L852B;
    case 0x852D: goto L852D;
    case 0x852F: goto L852F;
    case 0x8531: goto L8531;
    case 0x8533: goto L8533;
    case 0x8535: goto L8535;
    case 0x8536: goto L8536;
    case 0x8538: goto L8538;
    case 0x853A: goto L853A;
    case 0x853B: goto L853B;
    case 0x853D: goto L853D;
    case 0x853F: goto L853F;
    case 0x8540: goto L8540;
    case 0x8542: goto L8542;
    case 0x8544: goto L8544;
    case 0x8546: goto L8546;
    case 0x8547: goto L8547;
    case 0x8549: goto L8549;
    case 0x854B: goto L854B;
    case 0x854C: goto L854C;
    case 0x854E: goto L854E;
    case 0x8550: goto L8550;
    case 0x8552: goto L8552;
    case 0x8554: goto L8554;
    case 0x8555: goto L8555;
    case 0x8557: goto L8557;
    case 0x8558: goto L8558;
    case 0x855A: goto L855A;
    case 0x855C: goto L855C;
    case 0x855D: goto L855D;
    case 0x855E: goto L855E;
    case 0x8560: goto L8560;
    case 0x8563: goto L8563;
    case 0x8564: goto L8564;
    case 0x8565: goto L8565;
    case 0x8568: goto L8568;
    case 0x856A: goto L856A;
    case 0x856C: goto L856C;
    case 0x856E: goto L856E;
    case 0x856F: goto L856F;
    case 0x8571: goto L8571;
    case 0x8573: goto L8573;
    case 0x8575: goto L8575;
    case 0x8577: goto L8577;
    case 0x8579: goto L8579;
    case 0x857B: goto L857B;
    case 0x857D: goto L857D;
    case 0x8580: goto L8580;
    case 0x8582: goto L8582;
    case 0x8585: goto L8585;
    case 0x8586: goto L8586;
    case 0x8588: goto L8588;
    case 0x858B: goto L858B;
    case 0x858C: goto L858C;
    case 0x858E: goto L858E;
    case 0x8590: goto L8590;
    case 0x8591: goto L8591;
    case 0x8593: goto L8593;
    case 0x8595: goto L8595;
    case 0x8597: goto L8597;
    case 0x8599: goto L8599;
    case 0x859B: goto L859B;
    case 0x859D: goto L859D;
    case 0x859F: goto L859F;
    case 0x85A0: goto L85A0;
    case 0x85A2: goto L85A2;
    case 0x85A5: goto L85A5;
    case 0x85A6: goto L85A6;
    case 0x85A8: goto L85A8;
    case 0x85A9: goto L85A9;
    case 0x85AC: goto L85AC;
    case 0x85AE: goto L85AE;
    case 0x85B0: goto L85B0;
    case 0x85B1: goto L85B1;
    case 0x85B3: goto L85B3;
    case 0x85B5: goto L85B5;
    case 0x85B7: goto L85B7;
    case 0x85B9: goto L85B9;
    case 0x85BB: goto L85BB;
    case 0x85BD: goto L85BD;
    case 0x85BF: goto L85BF;
    case 0x85C0: goto L85C0;
    case 0x85C3: goto L85C3;
    case 0x85C5: goto L85C5;
    case 0x85C6: goto L85C6;
    case 0x85C7: goto L85C7;
    case 0x85CA: goto L85CA;
    case 0x85CC: goto L85CC;
    case 0x85CD: goto L85CD;
    case 0x85D0: goto L85D0;
    case 0x85D2: goto L85D2;
    case 0x85D4: goto L85D4;
    case 0x85D5: goto L85D5;
    case 0x85D6: goto L85D6;
    case 0x85D8: goto L85D8;
    case 0x85DA: goto L85DA;
    case 0x85DB: goto L85DB;
    case 0x85DD: goto L85DD;
    case 0x85DF: goto L85DF;
    case 0x85E0: goto L85E0;
    case 0x85E2: goto L85E2;
    case 0x85E5: goto L85E5;
    case 0x85E6: goto L85E6;
    case 0x85E8: goto L85E8;
    case 0x85EB: goto L85EB;
    case 0x85EC: goto L85EC;
    case 0x85EE: goto L85EE;
    case 0x85F1: goto L85F1;
    case 0x85F2: goto L85F2;
    case 0x85F4: goto L85F4;
    case 0x85F7: goto L85F7;
    case 0x85FA: goto L85FA;
    case 0x85FC: goto L85FC;
    case 0x8603: goto L8603;
    case 0x8604: goto L8604;
    case 0x8606: goto L8606;
    case 0x860D: goto L860D;
    case 0x860E: goto L860E;
    case 0x8610: goto L8610;
    case 0x8613: goto L8613;
    case 0x8615: goto L8615;
    case 0x8616: goto L8616;
    case 0x8618: goto L8618;
    case 0x861A: goto L861A;
    case 0x861D: goto L861D;
    case 0x8620: goto L8620;
    case 0x8621: goto L8621;
    case 0x8623: goto L8623;
    case 0x8625: goto L8625;
    case 0x8628: goto L8628;
    case 0x862A: goto L862A;
    case 0x862C: goto L862C;
    case 0x862F: goto L862F;
    case 0x8631: goto L8631;
    case 0x8634: goto L8634;
    case 0x863B: goto L863B;
    case 0x863D: goto L863D;
    case 0x8640: goto L8640;
    case 0x8642: goto L8642;
    case 0x8645: goto L8645;
    case 0x864C: goto L864C;
    case 0x864F: goto L864F;
    case 0x8652: goto L8652;
    case 0x8654: goto L8654;
    case 0x8656: goto L8656;
    case 0x8659: goto L8659;
    case 0x865C: goto L865C;
    case 0x865D: goto L865D;
    case 0x865E: goto L865E;
    case 0x865F: goto L865F;
    case 0x8660: goto L8660;
    case 0x8661: goto L8661;
    case 0x8663: goto L8663;
    case 0x8666: goto L8666;
    case 0x8667: goto L8667;
    case 0x8668: goto L8668;
    case 0x866A: goto L866A;
    case 0x866B: goto L866B;
    case 0x866E: goto L866E;
    case 0x8670: goto L8670;
    case 0x8673: goto L8673;
    case 0x8675: goto L8675;
    case 0x8676: goto L8676;
    case 0x8679: goto L8679;
    case 0x867B: goto L867B;
    case 0x867D: goto L867D;
    case 0x867E: goto L867E;
    case 0x8680: goto L8680;
    case 0x8681: goto L8681;
    case 0x8684: goto L8684;
    case 0x8686: goto L8686;
    case 0x8687: goto L8687;
    case 0x8688: goto L8688;
    case 0x868A: goto L868A;
    case 0x868D: goto L868D;
    case 0x868F: goto L868F;
    case 0x8692: goto L8692;
    case 0x8693: goto L8693;
    case 0x8694: goto L8694;
    case 0x8696: goto L8696;
    case 0x8698: goto L8698;
    case 0x869A: goto L869A;
    case 0x869D: goto L869D;
    case 0x869F: goto L869F;
    case 0x86A2: goto L86A2;
    case 0x86A9: goto L86A9;
    case 0x86AC: goto L86AC;
    case 0x86AE: goto L86AE;
    case 0x86B0: goto L86B0;
    case 0x86B3: goto L86B3;
    case 0x86B5: goto L86B5;
    case 0x86B8: goto L86B8;
    case 0x86BF: goto L86BF;
    case 0x86C1: goto L86C1;
    case 0x86C4: goto L86C4;
    case 0x86C6: goto L86C6;
    case 0x86C9: goto L86C9;
    case 0x86D0: goto L86D0;
    case 0x9B00: goto L9B00;
    case 0x9B03: goto L9B03;
    case 0x9B04: goto L9B04;
    case 0x9B06: goto L9B06;
    case 0x9B08: goto L9B08;
    case 0x9B0A: goto L9B0A;
    case 0x9B0B: goto L9B0B;
    case 0x9B0D: goto L9B0D;
    case 0x9B10: goto L9B10;
    case 0x9B12: goto L9B12;
    case 0x9B13: goto L9B13;
    case 0x9B14: goto L9B14;
    case 0x9B16: goto L9B16;
    case 0x9B17: goto L9B17;
    case 0x9B1A: goto L9B1A;
    case 0x9B1C: goto L9B1C;
    case 0x9B1D: goto L9B1D;
    case 0x9B20: goto L9B20;
    case 0x9B22: goto L9B22;
    case 0x9B23: goto L9B23;
    case 0x9B26: goto L9B26;
    case 0x9B28: goto L9B28;
    case 0x9B29: goto L9B29;
    case 0x9B2B: goto L9B2B;
    case 0x9B2E: goto L9B2E;
    case 0x9B2F: goto L9B2F;
    case 0x9B31: goto L9B31;
    case 0x9B33: goto L9B33;
    case 0x9B36: goto L9B36;
    case 0x9B39: goto L9B39;
    case 0x9B3B: goto L9B3B;
    case 0x9B3E: goto L9B3E;
    case 0x9B41: goto L9B41;
    case 0x9B44: goto L9B44;
    case 0x9B47: goto L9B47;
    case 0x9B4A: goto L9B4A;
    case 0x9B4C: goto L9B4C;
    case 0x9B4F: goto L9B4F;
    case 0x9B51: goto L9B51;
    case 0x9B54: goto L9B54;
    case 0x9B57: goto L9B57;
    case 0x9B59: goto L9B59;
    case 0x9B5C: goto L9B5C;
    case 0x9B5D: goto L9B5D;
    case 0x9B5E: goto L9B5E;
    case 0x9B61: goto L9B61;
    case 0x9B63: goto L9B63;
    case 0x9B66: goto L9B66;
    case 0x9B68: goto L9B68;
    case 0x9B6B: goto L9B6B;
    case 0x9B6D: goto L9B6D;
    case 0x9B6F: goto L9B6F;
    case 0x9B70: goto L9B70;
    case 0x9B72: goto L9B72;
    case 0x9B73: goto L9B73;
    case 0x9B76: goto L9B76;
    default: return -1;
    }
L8000:
    cyc += 4;
    goto L8009;
L8003:
    cyc += 4;
    goto L8360;
L8009:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L800B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C80)); hu_set_nz(c, c->a);
L800E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8014;
    }
L8010:
    cyc += 3; hu_push(c, c->x);
L8011:
    cyc += 8; hu_push_return(c, 0x8012); c->pc = 0x8018; return cyc;
L8013:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8014:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8015:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x800B; return cyc; }
    goto L800B;
    }
L8017:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8018:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8019:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L802E;
    }
L801B:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L801C:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L801D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L807B;
    }
L801F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C88)); hu_set_nz(c, c->a);
L8022:
    cyc += 3; hu_push(c, c->x);
L8023:
    cyc += 7; hu_push_return(c, 0x8025); c->pc = 0x8151; return cyc;
L8026:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8027:
    cyc += 4;
    goto L8066;
L802A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C98); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x802D; return cyc; } }
L802D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L802E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C98)); hu_set_nz(c, c->a);
L8031:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x802A; return cyc; }
    goto L802A;
    }
L8033:
    cyc += 5; c->a = hu_rd(c, 0x9800); hu_set_nz(c, c->a);
L8036:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L8038:
    cyc += 5; c->a = hu_rd(c, 0x9801); hu_set_nz(c, c->a);
L803B:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L803D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C88)); hu_set_nz(c, c->a);
L8040:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8041:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8042:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8044:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8046:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8047:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8049:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L804B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C90)); hu_set_nz(c, c->a);
L804E:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L804F:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8050:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8052:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L8054:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8066;
    }
L8056:
    cyc += 2; hu_cmp(c, c->a, 0xFE);
L8058:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8073;
    }
L805A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C98); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x805D; return cyc; } }
L805D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C90); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8060; return cyc; } }
L8060:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8061:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8063:
    cyc += 4;
    goto L8151;
L8066:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C80); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8069; return cyc; } }
L8069:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x806C; return cyc; } }
L806C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C98); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x806F; return cyc; } }
L806F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C90); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8072; return cyc; } }
L8072:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8073:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C98); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8076; return cyc; } }
L8076:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C90); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8079; return cyc; } }
L8079:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8018; return cyc; }
    goto L8018;
L807B:
    cyc += 6;
    if ((hu_rd(c, 0x203B) & 0x01)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8072; return cyc; }
    goto L8072;
    }
L807E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C90)); hu_set_nz(c, c->a);
L8081:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8099;
    }
L8083:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C90); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8086; return cyc; } }
L8086:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C88)); hu_set_nz(c, c->a);
L8089:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L808A:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L808B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x829F)); hu_set_nz(c, c->a);
L808E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3CA0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8091; return cyc; } }
L8091:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x82A0)); hu_set_nz(c, c->a);
L8094:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3CA8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8097; return cyc; } }
L8097:
    cyc += 4;
    goto L809E;
L8099:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C98)); hu_set_nz(c, c->a);
L809C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x802A; return cyc; }
    goto L802A;
    }
L809E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3CA0)); hu_set_nz(c, c->a);
L80A1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L80A3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3CA8)); hu_set_nz(c, c->a);
L80A6:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L80A8:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x00)); hu_set_nz(c, c->a);
L80AA:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8066; return cyc; }
    goto L8066;
    }
L80AC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L812A;
    }
L80AE:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L80AF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L80DF;
    }
L80B1:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L80B2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8086; return cyc; }
    goto L8086;
    }
L80B4:
    cyc += 7; hu_push_return(c, 0x80B6); c->pc = 0x402D; return cyc;
L80B7:
    cyc += 7; hu_push_return(c, 0x80B9); c->pc = 0x4024; return cyc;
L80BA:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L80BC:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80BE:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L80C1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80C2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80C4:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L80C7:
    cyc += 7; hu_push_return(c, 0x80C9); c->pc = 0x4021; return cyc;
L80CA:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80CB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80CD:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L80D0:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80D1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80D3:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L80D6:
    cyc += 7; hu_push_return(c, 0x80D8); c->pc = 0x4027; return cyc;
L80D9:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80DA:
    cyc += 3; hu_push(c, c->x);
L80DB:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
L80DD:
    cyc += 4;
    goto L8111;
L80DF:
    cyc += 7; hu_push_return(c, 0x80E1); c->pc = 0x402D; return cyc;
L80E2:
    cyc += 7; hu_push_return(c, 0x80E4); c->pc = 0x4024; return cyc;
L80E5:
    cyc += 2; c->y = 0x03; hu_set_nz(c, c->y);
L80E7:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80E9:
    cyc += 3; hu_push(c, c->a);
L80EA:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
L80EC:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L80EF:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L80F1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L80F3:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L80F6:
    cyc += 7; hu_push_return(c, 0x80F8); c->pc = 0x4021; return cyc;
L80F9:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L80FA:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L80FC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L80FD:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L80FE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L80FF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8100:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L8103:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8104:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8106:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8109:
    cyc += 7; hu_push_return(c, 0x810B); c->pc = 0x4027; return cyc;
L810C:
    cyc += 3; hu_push(c, c->x);
L810D:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
L810F:
    cyc += 2; c->y = 0x04; hu_set_nz(c, c->y);
L8111:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8113:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8114:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
L8117:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L811A:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
L811D:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8120:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L8121:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8114; return cyc; }
    goto L8114;
    }
L8123:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L8124:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8125:
    cyc += 8; hu_push_return(c, 0x8126); c->pc = 0x8133; return cyc;
L8127:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x809E; return cyc; }
    goto L809E;
L812A:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L812C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L812E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C98); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8131; return cyc; } }
L8131:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8133:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8134:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3CA0)), 0);
L8137:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3CA0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x813A; return cyc; } }
L813A:
    cyc += 2; c->a = 0;
L813B:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3CA8)), 0);
L813E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3CA8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8141; return cyc; } }
L8141:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8142:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8143:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8144:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8360)); hu_set_nz(c, c->a);
L8147:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L8149:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8361)); hu_set_nz(c, c->a);
L814C:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L814E:
    cyc += 2; c->y = 0;
L814F:
    cyc += 4;
    goto L8169;
L8151:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8142; return cyc; }
    goto L8142;
    }
L8153:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8154:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8155:
    cyc += 5; c->a = hu_rd(c, 0x9802); hu_set_nz(c, c->a);
L8158:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L815A:
    cyc += 5; c->a = hu_rd(c, 0x9803); hu_set_nz(c, c->a);
L815D:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L815F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8161:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L8163:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8164:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8166:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L8168:
    cyc += 2; c->y = 0;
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
L8198:
    cyc += 7; hu_push_return(c, 0x819A); c->pc = 0x4021; return cyc;
L819B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x14)); hu_set_nz(c, c->a);
L819D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L819E:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
L81A0:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L81A3:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x14)); hu_set_nz(c, c->a);
L81A5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L81A6:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, c->a); }
L81A8:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L81AB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x14)); hu_set_nz(c, c->a);
L81AD:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L81AF:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L81B0:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x14)); hu_set_nz(c, c->a);
L81B2:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L81B4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L81B5:
    cyc += 7; hu_push_return(c, 0x81B7); c->pc = 0x4027; return cyc;
L81B8:
    cyc += 4; c->a = hu_rd(c, 0x2011); hu_set_nz(c, c->a);
L81BA:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L81C2;
    }
L81BC:
    cyc += 3; hu_push(c, c->y);
L81BD:
    cyc += 8; hu_push_return(c, 0x81BE); c->pc = 0x81CD; return cyc;
L81BF:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L81C0:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8169; return cyc; }
    goto L8169;
L81C2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x14)); hu_set_nz(c, c->a);
L81C4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L81C5:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L81C6:
    cyc += 3; hu_push(c, c->y);
L81C7:
    cyc += 7; hu_push_return(c, 0x81C9); c->pc = 0x827F; return cyc;
L81CD:
    cyc += 2; c->y = 0;
L81CE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L81D0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81D5;
    }
L81D2:
    cyc += 4;
    goto L822B;
L81D5:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L81DA;
    }
L81D7:
    cyc += 4;
    goto L820E;
L81DA:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L81DC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81DF;
    }
L81DE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L81DF:
    cyc += 2; hu_cmp(c, c->a, 0xFE);
L81E1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81E6;
    }
L81E3:
    cyc += 4;
    goto L8247;
L81E6:
    cyc += 2; hu_cmp(c, c->a, 0xFD);
L81E8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L81ED;
    }
L81EA:
    cyc += 4;
    goto L8266;
L81ED:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L81EF:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L81F1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L81F2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L81F4:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L81F7:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L81F8:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L81FA:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L81FD:
    cyc += 6; { const uint16_t ea_ = 0x2008; hu_rmw_inc(c, ea_, -1); }
L81FF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x81F1; return cyc; }
    goto L81F1;
    }
L8201:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8202:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8203:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8204:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2012), 0);
L8206:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L8208:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L820C;
    }
L820A:
    cyc += 6; { const uint16_t ea_ = 0x2013; hu_rmw_inc(c, ea_, 1); }
L820C:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x81CD; return cyc; }
    goto L81CD;
L820E:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L820F:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L8211:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8213:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L8215:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8216:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8218:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
L821A:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L821C:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L821F:
    cyc += 4; c->a = hu_rd(c, 0x200A); hu_set_nz(c, c->a);
L8221:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8224:
    cyc += 6; { const uint16_t ea_ = 0x2008; hu_rmw_inc(c, ea_, -1); }
L8226:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x821A; return cyc; }
    goto L821A;
    }
L8228:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8201; return cyc; }
    goto L8201;
L822B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L822C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L822E:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L8230:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8231:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8233:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L8235:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8236:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8238:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L823B:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L823D:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8240:
    cyc += 6; { const uint16_t ea_ = 0x2008; hu_rmw_inc(c, ea_, -1); }
L8242:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8235; return cyc; }
    goto L8235;
    }
L8244:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8201; return cyc; }
    goto L8201;
L8247:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8248:
    cyc += 7; hu_push_return(c, 0x824A); c->pc = 0x4021; return cyc;
L824B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L824D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L824E:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2016), 0);
L8250:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L8253:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8254:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8256:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2017), 0);
L8258:
    cyc += 6;
    if ((hu_rd(c, 0x2011) & 0x01)) {
        cyc += 2;
    goto L825D;
    }
L825B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L825D:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8260:
    cyc += 7; hu_push_return(c, 0x8262); c->pc = 0x4027; return cyc;
L8263:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8201; return cyc; }
    goto L8201;
L8266:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8267:
    cyc += 4;
    goto L9B00;
L827F:
    cyc += 2; c->y = 0;
L8280:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8282:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L8285:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8286:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L8288:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L828B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L828C:
    cyc += 2; hu_cmp(c, c->y, 0x20);
L828E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8280; return cyc; }
    goto L8280;
    }
L8290:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8291:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8292:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2012), 0);
L8294:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L8296:
    cyc += 2; c->a = 0;
L8297:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2013), 0);
L8299:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L829B:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L829C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x827F; return cyc; }
    goto L827F;
    }
L829E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8360:
    cyc += 6;
    if (!(hu_rd(c, 0x203B) & 0x01)) {
        cyc += 2;
    goto L8374;
    }
L8363:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L8365:
    cyc += 8; hu_push_return(c, 0x8366); c->pc = 0x8369; return cyc;
L8369:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C00)); hu_set_nz(c, c->a);
L836C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L838C;
    }
L836E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L836F:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L8371:
    cyc += 4;
    goto L8621;
L8374:
    cyc += 5; c->a = hu_rd(c, 0x3C03); hu_set_nz(c, c->a);
L8377:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L8379:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x836F; return cyc; }
    goto L836F;
    }
L837B:
    cyc += 2; c->x = 0x0B; hu_set_nz(c, c->x);
L837D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C00)); hu_set_nz(c, c->a);
L8380:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8388;
    }
L8382:
    cyc += 4; { const uint16_t ea_ = 0x20D9; hu_wr(c, ea_, c->x); }
L8384:
    cyc += 8; hu_push_return(c, 0x8385); c->pc = 0x838C; return cyc;
L8386:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
L8388:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8389:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x837D; return cyc; }
    goto L837D;
    }
L838B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L838C:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L838D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L838E:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L838F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x839C)); hu_set_nz(c, c->a);
L8392:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8394:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x839D)); hu_set_nz(c, c->a);
L8397:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8399:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L83AA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C30)); hu_set_nz(c, c->a);
L83AD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83B3;
    }
L83AF:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x83B2; return cyc; } }
L83B2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L83B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L83B6:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L83C6;
    }
L83B8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L83B9:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L83BA:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8A84)); hu_set_nz(c, c->a);
L83BD:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L83BF:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8A85)); hu_set_nz(c, c->a);
L83C2:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L83C4:
    cyc += 4;
    goto L83DB;
L83C6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L83C7:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L83C8:
    cyc += 5; c->a = hu_rd(c, 0x9400); hu_set_nz(c, c->a);
L83CB:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L83CD:
    cyc += 5; c->a = hu_rd(c, 0x9401); hu_set_nz(c, c->a);
L83D0:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L83D2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L83D4:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L83D6:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83D7:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L83D9:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L83DB:
    cyc += 2; c->y = 0;
L83DC:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83DE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x83E1; return cyc; } }
L83E1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C18)); hu_set_nz(c, c->a);
L83E4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L83E5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L83E6:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L83E7:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L83E8:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L83E9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83EB:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L83ED:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83F7;
    }
L83EF:
    cyc += 7; hu_push_return(c, 0x83F1); c->pc = 0x8580; return cyc;
L83F2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x83F5; return cyc; } }
L83F5:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x83AA; return cyc; }
    goto L83AA;
L83F7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x83FA; return cyc; } }
L83FA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x83FD; return cyc; } }
L83FD:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L83FF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8401:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x83E1; return cyc; }
    goto L83E1;
    }
L8403:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L8405:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x3C24)));
L8408:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x83E1; return cyc; }
    goto L83E1;
    }
L840A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x840D; return cyc; } }
L840D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8410; return cyc; } }
L8410:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8413; return cyc; } }
L8413:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8416; return cyc; } }
L8416:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8419; return cyc; } }
L8419:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C3C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x841C; return cyc; } }
L841C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C48); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x841F; return cyc; } }
L841F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C54); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8422; return cyc; } }
L8422:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8423:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C30)); hu_set_nz(c, c->a);
L8426:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L842C;
    }
L8428:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x842B; return cyc; } }
L842B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L842C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x842F; return cyc; } }
L842F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8432:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L8434:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8439;
    }
L8436:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x840A; return cyc; }
    goto L840A;
L8439:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L843C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L843D:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L843E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L844C;
    }
L8440:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9444)); hu_set_nz(c, c->a);
L8443:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8445:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9445)); hu_set_nz(c, c->a);
L8448:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L844A:
    cyc += 4;
    goto L845F;
L844C:
    cyc += 5; c->a = hu_rd(c, 0x9402); hu_set_nz(c, c->a);
L844F:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L8451:
    cyc += 5; c->a = hu_rd(c, 0x9403); hu_set_nz(c, c->a);
L8454:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L8456:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8458:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L845A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L845B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L845D:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L845F:
    cyc += 2; c->y = 0;
L8460:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8462:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8465; return cyc; } }
L8465:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8466:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8468:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L846A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L846D;
    }
L846C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L846D:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L846F:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8472:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8473:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8475:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L8477:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L847A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L847B:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x3C60, 0x0020);
    c->pc = 0x8482; return cyc;
L8482:
    cyc += 2; c->x = 0;
L8483:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L8486:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L8488:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L848B;
    }
L848A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L848B:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L848D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L8490:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x38, 0);
L8492:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8497;
    }
L8494:
    cyc += 2; c->p |= HU_FC;
L8495:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L8497:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L8499:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L849B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L849E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_rmw_shift(c, HU_LSR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x84A1; return cyc; } }
L84A1:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L84A2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xE0, 0);
L84A4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L84A9;
    }
L84A6:
    cyc += 2; c->p |= HU_FC;
L84A7:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x20, 0);
L84A9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L84AA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x84AD; return cyc; } }
L84AD:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L84AF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C60); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x84B2; return cyc; } }
L84B2:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L84B3:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L84B4:
    cyc += 2; hu_cmp(c, c->x, 0x20);
L84B6:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8483; return cyc; }
    goto L8483;
    }
L84B8:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L84BA:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L84BD:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L84BF:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L84C2:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x3C60, 0x0404, 0x0020);
    c->pc = 0x84C9; return cyc;
L84C9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8466; return cyc; }
    goto L8466;
L84CC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C30)); hu_set_nz(c, c->a);
L84CF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L84D5;
    }
L84D1:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x84D4; return cyc; } }
L84D4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84D5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x84D8; return cyc; } }
L84D8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L84DB:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L84DD:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L84E2;
    }
L84DF:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x840A; return cyc; }
    goto L840A;
L84E2:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x07, 0);
L84E4:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L84E6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L84E7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L84E8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L84E9:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L84EB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L84EC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L84ED:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
L84EF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L84F2:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L84F3:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L84F4:
    cyc += 5; c->a = hu_rd(c, 0x9404); hu_set_nz(c, c->a);
L84F7:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L84F9:
    cyc += 5; c->a = hu_rd(c, 0x9405); hu_set_nz(c, c->a);
L84FC:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L84FE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8500:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8502:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8503:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8505:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8507:
    cyc += 2; c->y = 0;
L8508:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L850A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x850D; return cyc; } }
L850D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L850E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8510:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L8512:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8515;
    }
L8514:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8515:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8518:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8519:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L851B:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L851E:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L851F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8521:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L8523:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8524:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8526:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L8528:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8529:
    cyc += 4; { const uint16_t ea_ = 0x20DA; hu_wr(c, ea_, c->y); }
L852B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x02)); hu_set_nz(c, c->a);
L852D:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L852F:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L8531:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L8533:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L8535:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8536:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L8538:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L853A:
    cyc += 2; c->p |= HU_FC;
L853B:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2008), 0);
L853D:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8540;
    }
L853F:
    cyc += 2; c->a = 0;
L8540:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
L8542:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L8544:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x38, 0);
L8546:
    cyc += 2; c->p |= HU_FC;
L8547:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2009), 0);
L8549:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L854C;
    }
L854B:
    cyc += 2; c->a = 0;
L854C:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x200B), 0);
L854E:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
L8550:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L8552:
    cyc += 6; { const uint16_t ea_ = 0x2004; hu_rmw_shift(c, HU_ASL, ea_); }
L8554:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L8555:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xE0, 0);
L8557:
    cyc += 2; c->p |= HU_FC;
L8558:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x200A), 0);
L855A:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L855D;
    }
L855C:
    cyc += 2; c->a = 0;
L855D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L855E:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x200B), 0);
L8560:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L8563:
    cyc += 2; c->a = 0;
L8564:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L8565:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L8568:
    cyc += 2; hu_cmp(c, c->y, 0x09);
L856A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8535; return cyc; }
    goto L8535;
    }
L856C:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L856E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L856F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x09, 0);
L8571:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L8573:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8577;
    }
L8575:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_inc(c, ea_, 1); }
L8577:
    cyc += 6; { const uint16_t ea_ = 0x2005; hu_rmw_inc(c, ea_, -1); }
L8579:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x852F; return cyc; }
    goto L852F;
    }
L857B:
    cyc += 4; c->y = hu_rd(c, 0x20DA); hu_set_nz(c, c->y);
L857D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x850E; return cyc; }
    goto L850E;
L8580:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8582:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8585:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8586:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8588:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L858B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L858C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L858E:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L8590:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8591:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8593:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L8595:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x02)); hu_set_nz(c, c->a);
L8597:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L8599:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L859B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L859D:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L859F:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85A0:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L85A2:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L85A5:
    cyc += 2; c->a = 0;
L85A6:
    cyc += 6; { const uint16_t ea_ = 0x2004; hu_rmw_shift(c, HU_ASL, ea_); }
L85A8:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L85A9:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L85AC:
    cyc += 2; hu_cmp(c, c->y, 0x09);
L85AE:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x859F; return cyc; }
    goto L859F;
    }
L85B0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L85B1:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L85B3:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x09, 0);
L85B5:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L85B7:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L85BB;
    }
L85B9:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_inc(c, ea_, 1); }
L85BB:
    cyc += 6; { const uint16_t ea_ = 0x2005; hu_rmw_inc(c, ea_, -1); }
L85BD:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8599; return cyc; }
    goto L8599;
    }
L85BF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85C0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L85C3:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L85D4;
    }
L85C5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85C6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85C7:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x9406), 0);
L85CA:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L85CC:
    cyc += 2; c->a = 0;
L85CD:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x9407), 0);
L85D0:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L85D2:
    cyc += 4;
    goto L85DF;
L85D4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85D5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85D6:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x84, 0);
L85D8:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L85DA:
    cyc += 2; c->a = 0;
L85DB:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x8A, 0);
L85DD:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L85DF:
    cyc += 2; c->y = 0;
L85E0:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L85E2:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L85E5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85E6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L85E8:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L85EB:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85EC:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L85EE:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L85F1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85F2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L85F4:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L85F7:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x840A; return cyc; }
    goto L840A;
L85FA:
    cyc += 8; hu_push_return(c, 0x85FB); c->pc = 0x860E; return cyc;
L85FC:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0xB000, 0x0400);
    c->pc = 0x8603; return cyc;
L8603:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8604:
    cyc += 8; hu_push_return(c, 0x8605); c->pc = 0x860E; return cyc;
L8606:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0xB000, 0x0404, 0x0400);
    c->pc = 0x860D; return cyc;
L860D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L860E:
    cyc += 2; c->a = 0x12; hu_set_nz(c, c->a);
L8610:
    cyc += 6;
    if (!(hu_rd(c, 0x202F) & 0x01)) {
        cyc += 2;
    goto L8615;
    }
L8613:
    cyc += 2; c->a = 0x30; hu_set_nz(c, c->a);
L8615:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8616:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L8618:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x861A; return cyc;
L861A:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, 0); }
L861D:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L8620:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8621:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8623:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, c->a); }
L8625:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8628:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L864C;
    }
L862A:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L862C:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L862F:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L8631:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8634:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x8784, 0x0200);
    c->pc = 0x863B; return cyc;
L863B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L863D:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L8640:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L8642:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8645:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x8984, 0x0100);
    c->pc = 0x864C; return cyc;
L864C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x864F; return cyc; } }
L864F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8652:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L8654:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8659;
    }
L8656:
    cyc += 4;
    goto L86AC;
L8659:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L865C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L865D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L865E:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L865F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8660:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8661:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L8663:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8666:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8667:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8668:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2004), 0);
L866A:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L866B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x86D3)); hu_set_nz(c, c->a);
L866E:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L8670:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x86D4)); hu_set_nz(c, c->a);
L8673:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L8675:
    cyc += 2; c->y = 0;
L8676:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8753)); hu_set_nz(c, c->a);
L8679:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L867B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L867E;
    }
L867D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L867E:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L8680:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8681:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8753)); hu_set_nz(c, c->a);
L8684:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L8686:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8687:
    cyc += 2; c->x = 0;
L8688:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L868A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C60); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x868D; return cyc; } }
L868D:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L868F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x8692; return cyc; } }
L8692:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8693:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8694:
    cyc += 2; hu_cmp(c, c->x, 0x20);
L8696:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8688; return cyc; }
    goto L8688;
    }
L8698:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L869A:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L869D:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L869F:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L86A2:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x3C60, 0x0404, 0x0020);
    c->pc = 0x86A9; return cyc;
L86A9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8676; return cyc; }
    goto L8676;
L86AC:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, 0); }
L86AE:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L86B0:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L86B3:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L86B5:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L86B8:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x8784, 0x0404, 0x0200);
    c->pc = 0x86BF; return cyc;
L86BF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L86C1:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L86C4:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L86C6:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L86C9:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x8984, 0x0404, 0x0100);
    c->pc = 0x86D0; return cyc;
L86D0:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x840A; return cyc; }
    goto L840A;
L9B00:
    cyc += 5; { const uint16_t ea_ = 0x9B8F; hu_wr(c, ea_, c->y); }
L9B03:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9B04:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L9B06:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L9B08:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9B73;
    }
L9B0A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9B0B:
    cyc += 4; hu_tma(c, 0x40);
L9B0D:
    cyc += 5; { const uint16_t ea_ = 0x9B8E; hu_wr(c, ea_, c->a); }
L9B10:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L9B12:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9B13:
    cyc += 3; hu_push(c, c->a);
L9B14:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L9B16:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9B17:
    cyc += 5; { const uint16_t ea_ = 0x9B40; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6C) { c->pc = 0x9B1A; return cyc; } }
L9B1A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L9B1C:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9B1D:
    cyc += 5; { const uint16_t ea_ = 0x9B3F; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6C) { c->pc = 0x9B20; return cyc; } }
L9B20:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L9B22:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9B23:
    cyc += 5; { const uint16_t ea_ = 0x9B90; hu_wr(c, ea_, c->a); }
L9B26:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
L9B28:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L9B29:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x1F, 0);
L9B2B:
    cyc += 5; { const uint16_t ea_ = 0x9B91; hu_wr(c, ea_, c->a); }
L9B2E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L9B2F:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x9B31; return cyc;
L9B31:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L9B33:
    cyc += 5; { const uint16_t ea_ = 0x9B42; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6C) { c->pc = 0x9B36; return cyc; } }
L9B36:
    cyc += 5; c->a = hu_rd(c, 0x9B42); hu_set_nz(c, c->a);
L9B39:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x01, 0);
L9B3B:
    cyc += 5; { const uint16_t ea_ = 0x9B42; hu_wr(c, ea_, c->a); if (c->mpr[4] == 0x6C) { c->pc = 0x9B3E; return cyc; } }
L9B3E:
    cyc += 5; c->a = hu_rd(c, (uint16_t)(hu_rd(c, 0x9B3F) | hu_rd(c, 0x9B40) << 8)); hu_set_nz(c, c->a);
L9B41:
    cyc += 5; { const uint16_t ea_ = (uint16_t)(hu_rd(c, 0x9B42) | hu_rd(c, 0x9B43) << 8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R2, 10, ea_ & 0x1FFF)) { c->pc = 0x9B44; return cyc; } }
L9B44:
    cyc += 7; hu_push_return(c, 0x9B46); c->pc = 0x9B54; return cyc;
L9B47:
    cyc += 7; hu_push_return(c, 0x9B49); c->pc = 0x9B5D; return cyc;
L9B4A:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x9B36; return cyc; }
    goto L9B36;
    }
L9B4C:
    cyc += 5; c->a = hu_rd(c, 0x9B8E); hu_set_nz(c, c->a);
L9B4F:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x9B51; return cyc;
L9B51:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x81CE; return cyc; }
    goto L81CE;
L9B54:
    cyc += 7; { const uint16_t ea_ = 0x9B3F; hu_rmw_inc(c, ea_, 1); if (c->mpr[4] == 0x6C) { c->pc = 0x9B57; return cyc; } }
L9B57:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L9B5C;
    }
L9B59:
    cyc += 7; { const uint16_t ea_ = 0x9B40; hu_rmw_inc(c, ea_, 1); if (c->mpr[4] == 0x6C) { c->pc = 0x9B5C; return cyc; } }
L9B5C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9B5D:
    cyc += 2; c->p |= HU_FC;
L9B5E:
    cyc += 5; c->a = hu_rd(c, 0x9B91); hu_set_nz(c, c->a);
L9B61:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x01, 0);
L9B63:
    cyc += 5; { const uint16_t ea_ = 0x9B91; hu_wr(c, ea_, c->a); }
L9B66:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L9B70;
    }
L9B68:
    cyc += 7; { const uint16_t ea_ = 0x9B90; hu_rmw_inc(c, ea_, -1); }
L9B6B:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L9B70;
    }
L9B6D:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L9B6F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9B70:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L9B72:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L9B73:
    cyc += 5; c->y = hu_rd(c, 0x9B8F); hu_set_nz(c, c->y);
L9B76:
    cyc += 7; hu_push_return(c, 0x9B78); c->pc = 0x4021; return cyc;
}

