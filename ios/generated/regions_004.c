/* Generated from the player's disc by RondoRecomp. Do not distribute. */
#include "cpu/huc6280_ops.h"
#include "recomp/recomp.h"
#include "regions.h"

int ck_6F_A000_21(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xA000: goto LA000;
    case 0xA001: goto LA001;
    case 0xA003: goto LA003;
    case 0xA005: goto LA005;
    case 0xA006: goto LA006;
    case 0xA008: goto LA008;
    case 0xA00A: goto LA00A;
    case 0xA00B: goto LA00B;
    case 0xA00D: goto LA00D;
    case 0xA00E: goto LA00E;
    case 0xA010: goto LA010;
    case 0xA011: goto LA011;
    case 0xA013: goto LA013;
    case 0xA014: goto LA014;
    case 0xA016: goto LA016;
    case 0xA017: goto LA017;
    case 0xA019: goto LA019;
    case 0xA01A: goto LA01A;
    case 0xA01C: goto LA01C;
    case 0xA01D: goto LA01D;
    case 0xA01F: goto LA01F;
    case 0xA021: goto LA021;
    case 0xA023: goto LA023;
    case 0xA025: goto LA025;
    case 0xA027: goto LA027;
    case 0xA02A: goto LA02A;
    case 0xA02C: goto LA02C;
    case 0xA02D: goto LA02D;
    case 0xA030: goto LA030;
    case 0xA032: goto LA032;
    case 0xA035: goto LA035;
    case 0xA037: goto LA037;
    case 0xA03A: goto LA03A;
    case 0xA03D: goto LA03D;
    case 0xA03F: goto LA03F;
    case 0xA042: goto LA042;
    case 0xA043: goto LA043;
    case 0xA045: goto LA045;
    case 0xA048: goto LA048;
    case 0xA049: goto LA049;
    case 0xA04B: goto LA04B;
    case 0xA04D: goto LA04D;
    case 0xA04F: goto LA04F;
    case 0xA051: goto LA051;
    case 0xA053: goto LA053;
    case 0xA054: goto LA054;
    case 0xA056: goto LA056;
    case 0xA058: goto LA058;
    case 0xA05A: goto LA05A;
    case 0xA05C: goto LA05C;
    case 0xA05E: goto LA05E;
    case 0xA060: goto LA060;
    case 0xA062: goto LA062;
    case 0xA064: goto LA064;
    case 0xA066: goto LA066;
    case 0xA067: goto LA067;
    case 0xA069: goto LA069;
    case 0xA06C: goto LA06C;
    case 0xA06F: goto LA06F;
    case 0xA070: goto LA070;
    case 0xA072: goto LA072;
    case 0xA073: goto LA073;
    case 0xA075: goto LA075;
    case 0xA078: goto LA078;
    case 0xA079: goto LA079;
    case 0xA07C: goto LA07C;
    case 0xA07F: goto LA07F;
    case 0xA082: goto LA082;
    case 0xA083: goto LA083;
    case 0xA086: goto LA086;
    case 0xA089: goto LA089;
    case 0xA08A: goto LA08A;
    case 0xA08C: goto LA08C;
    case 0xA08D: goto LA08D;
    case 0xA090: goto LA090;
    case 0xA093: goto LA093;
    case 0xA096: goto LA096;
    case 0xA099: goto LA099;
    case 0xA09B: goto LA09B;
    case 0xA09D: goto LA09D;
    case 0xA09F: goto LA09F;
    case 0xA0A1: goto LA0A1;
    case 0xA0A3: goto LA0A3;
    case 0xA0A5: goto LA0A5;
    case 0xA0A7: goto LA0A7;
    case 0xA0A9: goto LA0A9;
    case 0xA0AB: goto LA0AB;
    case 0xA0AD: goto LA0AD;
    case 0xA0AF: goto LA0AF;
    case 0xA0B1: goto LA0B1;
    case 0xA0B3: goto LA0B3;
    case 0xA0B5: goto LA0B5;
    case 0xA0B7: goto LA0B7;
    case 0xA0B9: goto LA0B9;
    case 0xA0BB: goto LA0BB;
    case 0xA0BD: goto LA0BD;
    case 0xA0BE: goto LA0BE;
    case 0xA0C0: goto LA0C0;
    case 0xA0C3: goto LA0C3;
    case 0xA0C5: goto LA0C5;
    case 0xA0C6: goto LA0C6;
    case 0xA0C7: goto LA0C7;
    case 0xA0C9: goto LA0C9;
    case 0xA0CB: goto LA0CB;
    case 0xA0CC: goto LA0CC;
    case 0xA0CF: goto LA0CF;
    case 0xA0D2: goto LA0D2;
    case 0xA0D4: goto LA0D4;
    case 0xA0D7: goto LA0D7;
    case 0xA0DA: goto LA0DA;
    case 0xA0DB: goto LA0DB;
    case 0xA0DE: goto LA0DE;
    case 0xA0DF: goto LA0DF;
    case 0xA0E1: goto LA0E1;
    case 0xA0E2: goto LA0E2;
    case 0xA0E3: goto LA0E3;
    case 0xA122: goto LA122;
    case 0xA125: goto LA125;
    case 0xA128: goto LA128;
    case 0xA12B: goto LA12B;
    case 0xA12E: goto LA12E;
    case 0xA3C5: goto LA3C5;
    case 0xA3C6: goto LA3C6;
    case 0xA3C9: goto LA3C9;
    case 0xA3CC: goto LA3CC;
    case 0xA3CF: goto LA3CF;
    case 0xA3D1: goto LA3D1;
    case 0xA3D4: goto LA3D4;
    case 0xA3D6: goto LA3D6;
    case 0xA3D9: goto LA3D9;
    case 0xA3DB: goto LA3DB;
    case 0xA3DE: goto LA3DE;
    case 0xA3E0: goto LA3E0;
    case 0xA3E3: goto LA3E3;
    case 0xA3E5: goto LA3E5;
    case 0xA3E8: goto LA3E8;
    case 0xA685: goto LA685;
    case 0xA687: goto LA687;
    case 0xA68A: goto LA68A;
    case 0xA68B: goto LA68B;
    case 0xA68E: goto LA68E;
    case 0xA68F: goto LA68F;
    case 0xA692: goto LA692;
    case 0xA693: goto LA693;
    case 0xA696: goto LA696;
    case 0xA697: goto LA697;
    case 0xA69A: goto LA69A;
    case 0xA69B: goto LA69B;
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
    case 0xA7A5: goto LA7A5;
    case 0xA7A8: goto LA7A8;
    case 0xA7AA: goto LA7AA;
    case 0xA7AC: goto LA7AC;
    case 0xA7AF: goto LA7AF;
    case 0xA7B2: goto LA7B2;
    case 0xA7B4: goto LA7B4;
    case 0xA7B7: goto LA7B7;
    case 0xA7B9: goto LA7B9;
    case 0xA7BC: goto LA7BC;
    case 0xA7BE: goto LA7BE;
    case 0xA7C0: goto LA7C0;
    case 0xA7C3: goto LA7C3;
    case 0xA7C4: goto LA7C4;
    case 0xA7C7: goto LA7C7;
    case 0xA7C9: goto LA7C9;
    case 0xA7CC: goto LA7CC;
    case 0xA7CF: goto LA7CF;
    case 0xA7D1: goto LA7D1;
    case 0xA7D3: goto LA7D3;
    case 0xA7D6: goto LA7D6;
    case 0xA7D8: goto LA7D8;
    case 0xA7D9: goto LA7D9;
    case 0xA7DC: goto LA7DC;
    case 0xA7DD: goto LA7DD;
    case 0xA7DF: goto LA7DF;
    case 0xA7E1: goto LA7E1;
    case 0xA7E2: goto LA7E2;
    case 0xA7E3: goto LA7E3;
    case 0xA7E4: goto LA7E4;
    case 0xA7E6: goto LA7E6;
    case 0xA7E7: goto LA7E7;
    case 0xA7E9: goto LA7E9;
    case 0xA7EB: goto LA7EB;
    case 0xA7EE: goto LA7EE;
    case 0xA7F0: goto LA7F0;
    case 0xA7F2: goto LA7F2;
    case 0xA7F4: goto LA7F4;
    case 0xA7F6: goto LA7F6;
    case 0xA7F7: goto LA7F7;
    case 0xA7F9: goto LA7F9;
    case 0xA7FB: goto LA7FB;
    case 0xA7FE: goto LA7FE;
    case 0xA801: goto LA801;
    case 0xA803: goto LA803;
    case 0xA804: goto LA804;
    case 0xA805: goto LA805;
    case 0xA806: goto LA806;
    case 0xA807: goto LA807;
    case 0xA808: goto LA808;
    case 0xA809: goto LA809;
    case 0xA80C: goto LA80C;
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
    case 0xA83D: goto LA83D;
    case 0xA83F: goto LA83F;
    case 0xA840: goto LA840;
    case 0xA842: goto LA842;
    case 0xA843: goto LA843;
    case 0xA844: goto LA844;
    case 0xA845: goto LA845;
    case 0xA847: goto LA847;
    case 0xA849: goto LA849;
    case 0xA84B: goto LA84B;
    case 0xA84C: goto LA84C;
    case 0xA84E: goto LA84E;
    case 0xA850: goto LA850;
    case 0xA852: goto LA852;
    case 0xA854: goto LA854;
    case 0xA856: goto LA856;
    case 0xA858: goto LA858;
    case 0xA85A: goto LA85A;
    case 0xA85C: goto LA85C;
    case 0xA85E: goto LA85E;
    case 0xA860: goto LA860;
    case 0xA863: goto LA863;
    case 0xA866: goto LA866;
    case 0xA868: goto LA868;
    case 0xA869: goto LA869;
    case 0xA86A: goto LA86A;
    case 0xA86B: goto LA86B;
    case 0xA86C: goto LA86C;
    case 0xA86D: goto LA86D;
    case 0xA86F: goto LA86F;
    case 0xA871: goto LA871;
    case 0xA872: goto LA872;
    case 0xA873: goto LA873;
    case 0xA875: goto LA875;
    case 0xA877: goto LA877;
    case 0xA878: goto LA878;
    case 0xA879: goto LA879;
    case 0xA87A: goto LA87A;
    case 0xA87B: goto LA87B;
    case 0xA87C: goto LA87C;
    case 0xA87D: goto LA87D;
    case 0xA87F: goto LA87F;
    case 0xA880: goto LA880;
    case 0xA882: goto LA882;
    case 0xA884: goto LA884;
    case 0xA885: goto LA885;
    case 0xA886: goto LA886;
    case 0xA888: goto LA888;
    case 0xA889: goto LA889;
    case 0xA88A: goto LA88A;
    case 0xA88B: goto LA88B;
    case 0xA88D: goto LA88D;
    case 0xA88E: goto LA88E;
    case 0xA890: goto LA890;
    case 0xA891: goto LA891;
    case 0xA94C: goto LA94C;
    case 0xA94D: goto LA94D;
    case 0xA94F: goto LA94F;
    case 0xA952: goto LA952;
    case 0xA955: goto LA955;
    case 0xA957: goto LA957;
    case 0xA959: goto LA959;
    case 0xA95B: goto LA95B;
    case 0xA95D: goto LA95D;
    case 0xA95F: goto LA95F;
    case 0xA961: goto LA961;
    case 0xA963: goto LA963;
    case 0xA965: goto LA965;
    case 0xA967: goto LA967;
    case 0xA969: goto LA969;
    case 0xA96B: goto LA96B;
    case 0xA96D: goto LA96D;
    case 0xA970: goto LA970;
    case 0xA971: goto LA971;
    case 0xA974: goto LA974;
    case 0xA977: goto LA977;
    case 0xA979: goto LA979;
    case 0xA97B: goto LA97B;
    case 0xA97C: goto LA97C;
    case 0xA97F: goto LA97F;
    case 0xA980: goto LA980;
    case 0xA981: goto LA981;
    case 0xA984: goto LA984;
    case 0xA987: goto LA987;
    case 0xA98A: goto LA98A;
    case 0xA98C: goto LA98C;
    case 0xA98E: goto LA98E;
    case 0xA991: goto LA991;
    case 0xA994: goto LA994;
    case 0xA9B1: goto LA9B1;
    case 0xA9B3: goto LA9B3;
    case 0xA9B6: goto LA9B6;
    case 0xA9B7: goto LA9B7;
    case 0xA9BA: goto LA9BA;
    case 0xA9BC: goto LA9BC;
    case 0xA9BE: goto LA9BE;
    case 0xA9C0: goto LA9C0;
    case 0xA9C2: goto LA9C2;
    case 0xA9C4: goto LA9C4;
    case 0xA9C6: goto LA9C6;
    case 0xA9C8: goto LA9C8;
    case 0xA9CA: goto LA9CA;
    case 0xA9CC: goto LA9CC;
    case 0xA9CE: goto LA9CE;
    case 0xA9D0: goto LA9D0;
    case 0xA9D2: goto LA9D2;
    case 0xA9D4: goto LA9D4;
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
LA000:
    cyc += 3; hu_push(c, c->a);
LA001:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
LA003:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
LA005:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA006:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
LA008:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0xA00A; return cyc;
LA00A:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA00B:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, 0); }
LA00D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA00E:
    cyc += 6; { const uint16_t ea_ = 0x2013; hu_rmw_shift(c, HU_ROL, ea_); }
LA010:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA011:
    cyc += 6; { const uint16_t ea_ = 0x2013; hu_rmw_shift(c, HU_ROL, ea_); }
LA013:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA014:
    cyc += 6; { const uint16_t ea_ = 0x2013; hu_rmw_shift(c, HU_ROL, ea_); }
LA016:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA017:
    cyc += 6; { const uint16_t ea_ = 0x2013; hu_rmw_shift(c, HU_ROL, ea_); }
LA019:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA01A:
    cyc += 6; { const uint16_t ea_ = 0x2013; hu_rmw_shift(c, HU_ROL, ea_); }
LA01C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA01D:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
LA01F:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
LA021:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
LA023:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xC0, 0);
LA025:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
LA027:
    cyc += 7; hu_push_return(c, 0xA029); c->pc = 0x402D; return cyc;
LA02A:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, 0); }
LA02C:
    cyc += 2; c->y = 0;
LA02D:
    cyc += 7; hu_push_return(c, 0xA02F); c->pc = 0x4021; return cyc;
LA030:
    cyc += 4; c->a = hu_rd(c, 0x2010); hu_set_nz(c, c->a);
LA032:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA035:
    cyc += 4; c->a = hu_rd(c, 0x2011); hu_set_nz(c, c->a);
LA037:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA03A:
    cyc += 7; hu_push_return(c, 0xA03C); c->pc = 0x4027; return cyc;
LA03D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
LA03F:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA042:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA043:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x12)); hu_set_nz(c, c->a);
LA045:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA048:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA049:
    cyc += 6; { const uint16_t ea_ = 0x2017; hu_rmw_inc(c, ea_, 1); }
LA04B:
    cyc += 4; c->a = hu_rd(c, 0x2017); hu_set_nz(c, c->a);
LA04D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LA04F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA03D; return cyc; }
    goto LA03D;
    }
LA051:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LA053:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA054:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2010), 0);
LA056:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LA058:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA05A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2011), 0);
LA05C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA05E:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LA060:
    cyc += 4; c->a = hu_rd(c, 0x2017); hu_set_nz(c, c->a);
LA062:
    cyc += 2; hu_cmp(c, c->a, 0x10);
LA064:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA02D; return cyc; }
    goto LA02D;
    }
LA066:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA067:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LA069:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E9E); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA06C; return cyc; } }
LA06C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3EA6); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA06F; return cyc; } }
LA06F:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LA070:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA069; return cyc; }
    goto LA069;
    }
LA072:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA073:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LA075:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E08)); hu_set_nz(c, c->a);
LA078:
    cyc += 2; c->p |= HU_FC;
LA079:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x3E39)), 0);
LA07C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E9E); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA07F; return cyc; } }
LA07F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E20)); hu_set_nz(c, c->a);
LA082:
    cyc += 2; c->p |= HU_FC;
LA083:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x3E54)), 0);
LA086:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3EA6); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA089; return cyc; } }
LA089:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LA08A:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA075; return cyc; }
    goto LA075;
    }
LA08C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA08D:
    cyc += 7; hu_push_return(c, 0xA08F); c->pc = 0xA067; return cyc;
LA090:
    cyc += 7; hu_push_return(c, 0xA092); c->pc = 0xA0DB; return cyc;
LA093:
    cyc += 7; hu_push_return(c, 0xA095); c->pc = 0xA073; return cyc;
LA096:
    cyc += 5; c->a = hu_rd(c, 0x3EB6); hu_set_nz(c, c->a);
LA099:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LA09B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA09D:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LA09F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0A1:
    cyc += 2; hu_cmp(c, c->a, 0x07);
LA0A3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0A5:
    cyc += 2; hu_cmp(c, c->a, 0x09);
LA0A7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0A9:
    cyc += 2; hu_cmp(c, c->a, 0x0D);
LA0AB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0AD:
    cyc += 2; hu_cmp(c, c->a, 0x13);
LA0AF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0B1:
    cyc += 2; hu_cmp(c, c->a, 0x15);
LA0B3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0B5:
    cyc += 2; hu_cmp(c, c->a, 0x16);
LA0B7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0B9:
    cyc += 2; hu_cmp(c, c->a, 0x1C);
LA0BB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0BE;
    }
LA0BD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA0BE:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LA0C0:
    cyc += 5; c->a = hu_rd(c, 0x3EA6); hu_set_nz(c, c->a);
LA0C3:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
LA0C5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LA0C6:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA0C7:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA0CB;
    }
LA0C9:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
LA0CB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA0CC:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2CD0), 0);
LA0CF:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LA0D2:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA0D4:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2C78), 0);
LA0D7:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, c->a); }
LA0DA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA0DB:
    cyc += 5; c->a = hu_rd(c, 0x3EB6); hu_set_nz(c, c->a);
LA0DE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA0DF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA0E2;
    }
LA0E1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA0E2:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA0E3:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xA0E6)); return cyc;
LA122:
    cyc += 5; c->a = hu_rd(c, 0x3EB8); hu_set_nz(c, c->a);
LA125:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, c->a); }
LA128:
    cyc += 5; c->a = hu_rd(c, 0x3EB9); hu_set_nz(c, c->a);
LA12B:
    cyc += 5; { const uint16_t ea_ = 0x3E28; hu_wr(c, ea_, c->a); }
LA12E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA3C5:
    cyc += 2; c->x = 0;
LA3C6:
    cyc += 7; hu_push_return(c, 0xA3C8); c->pc = 0xA6F4; return cyc;
LA3C9:
    cyc += 7; hu_push_return(c, 0xA3CB); c->pc = 0xA122; return cyc;
LA3CC:
    cyc += 5; { const uint16_t ea_ = 0x3EBB; hu_wr(c, ea_, 0); }
LA3CF:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LA3D1:
    cyc += 5; { const uint16_t ea_ = 0x3E80; hu_wr(c, ea_, c->a); }
LA3D4:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA3D6:
    cyc += 5; { const uint16_t ea_ = 0x3E89; hu_wr(c, ea_, c->a); }
LA3D9:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA3DB:
    cyc += 5; { const uint16_t ea_ = 0x3E8A; hu_wr(c, ea_, c->a); }
LA3DE:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
LA3E0:
    cyc += 5; { const uint16_t ea_ = 0x3E8B; hu_wr(c, ea_, c->a); }
LA3E3:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
LA3E5:
    cyc += 5; { const uint16_t ea_ = 0x3E8C; hu_wr(c, ea_, c->a); }
LA3E8:
    cyc += 4;
    goto LA685;
LA685:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LA687:
    cyc += 7; hu_push_return(c, 0xA689); c->pc = 0xA6F4; return cyc;
LA68A:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA68B:
    cyc += 7; hu_push_return(c, 0xA68D); c->pc = 0xA6F4; return cyc;
LA68E:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA68F:
    cyc += 7; hu_push_return(c, 0xA691); c->pc = 0xA6F4; return cyc;
LA692:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA693:
    cyc += 7; hu_push_return(c, 0xA695); c->pc = 0xA6F4; return cyc;
LA696:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA697:
    cyc += 7; hu_push_return(c, 0xA699); c->pc = 0xA6F4; return cyc;
LA69A:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA69B:
    cyc += 4;
    goto LA6F4;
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
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA706; return cyc; } }
LA706:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E86)); hu_set_nz(c, c->a);
LA709:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E08)), 0);
LA70C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E08); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA70F; return cyc; } }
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
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA71C; return cyc; } }
LA71C:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA71D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA71E:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E96)), 0);
LA721:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA723:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E96); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA726; return cyc; } }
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
LA7A5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E66)); hu_set_nz(c, c->a);
LA7A8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LA7AA:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LA7AC:
    cyc += 7; hu_push_return(c, 0xA7AE); c->pc = 0xA75C; return cyc;
LA7AF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E20)); hu_set_nz(c, c->a);
LA7B2:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
LA7B4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E8E)); hu_set_nz(c, c->a);
LA7B7:
    cyc += 4; { const uint16_t ea_ = 0x2007; hu_wr(c, ea_, c->a); }
LA7B9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E66)); hu_set_nz(c, c->a);
LA7BC:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA7D3;
    }
LA7BE:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA7C0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E20)); hu_set_nz(c, c->a);
LA7C3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA7C4:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0xA780)), 0);
LA7C7:
    cyc += 4; { const uint16_t ea_ = 0x2006; hu_wr(c, ea_, c->a); }
LA7C9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E8E)); hu_set_nz(c, c->a);
LA7CC:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0xA782)), 0);
LA7CF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA7D1:
    cyc += 4; { const uint16_t ea_ = 0x2007; hu_wr(c, ea_, c->a); }
LA7D3:
    cyc += 7; hu_push_return(c, 0xA7D5); c->pc = 0xA83D; return cyc;
LA7D6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x04)); hu_set_nz(c, c->a);
LA7D8:
    cyc += 3; hu_push(c, c->y);
LA7D9:
    cyc += 7; hu_push_return(c, 0xA7DB); c->pc = 0xA000; return cyc;
LA7DC:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LA7DD:
    cyc += 6; { const uint16_t ea_ = 0x2008; hu_rmw_inc(c, ea_, -1); }
LA7DF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA7E2;
    }
LA7E1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA7E2:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LA7E3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA7E4:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x08, 0);
LA7E6:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA7E7:
    cyc += 2; hu_cmp(c, c->a, 0x40);
LA7E9:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA7F0;
    }
LA7EB:
    cyc += 7; hu_push_return(c, 0xA7ED); c->pc = 0xA878; return cyc;
LA7EE:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA7D6; return cyc; }
    goto LA7D6;
LA7F0:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
LA7F2:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA7F4:
    cyc += 4; c->a = hu_rd(c, 0x2007); hu_set_nz(c, c->a);
LA7F6:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LA7F7:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA7F9:
    cyc += 4; { const uint16_t ea_ = 0x2007; hu_wr(c, ea_, c->a); }
LA7FB:
    cyc += 7; hu_push_return(c, 0xA7FD); c->pc = 0xA6E2; return cyc;
LA7FE:
    cyc += 7; hu_push_return(c, 0xA800); c->pc = 0xA80F; return cyc;
LA801:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
LA803:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA804:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA805:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA806:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA807:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA808:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA809:
    cyc += 7; hu_push_return(c, 0xA80B); c->pc = 0xA878; return cyc;
LA80C:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA7D6; return cyc; }
    goto LA7D6;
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
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xAC, 0);
LA81E:
    cyc += 4; { const uint16_t ea_ = 0x200C; hu_wr(c, ea_, c->a); }
LA820:
    cyc += 4; c->a = hu_rd(c, 0x200D); hu_set_nz(c, c->a);
LA822:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xAA, 0);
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
LA83D:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
LA83F:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LA840:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
LA842:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LA843:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA844:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA845:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x3C, 0);
LA847:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LA849:
    cyc += 4; c->a = hu_rd(c, 0x2007); hu_set_nz(c, c->a);
LA84B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA84C:
    cyc += 4; c->a = hu_rd(c, 0x2006); hu_set_nz(c, c->a);
LA84E:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LA850:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_shift(c, HU_ROR, ea_); }
LA852:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_shift(c, HU_LSR, ea_); }
LA854:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_shift(c, HU_LSR, ea_); }
LA856:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_shift(c, HU_LSR, ea_); }
LA858:
    cyc += 6; { const uint16_t ea_ = 0x2011; hu_rmw_shift(c, HU_LSR, ea_); }
LA85A:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
LA85C:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA85E:
    cyc += 4; c->a = hu_rd(c, 0x2007); hu_set_nz(c, c->a);
LA860:
    cyc += 7; hu_push_return(c, 0xA862); c->pc = 0xA6E2; return cyc;
LA863:
    cyc += 7; hu_push_return(c, 0xA865); c->pc = 0xA80F; return cyc;
LA866:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
LA868:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA869:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA86A:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA86B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA86C:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA86D:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA86F:
    cyc += 4; c->a = hu_rd(c, 0x2006); hu_set_nz(c, c->a);
LA871:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA872:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA873:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x38, 0);
LA875:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2000), 0);
LA877:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA878:
    cyc += 3; hu_push(c, c->y);
LA879:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LA87A:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA87B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA87C:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA87D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA87F:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA880:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x0C)); hu_set_nz(c, c->a);
LA882:
    cyc += 4; { const uint16_t ea_ = 0x200E; hu_wr(c, ea_, c->a); }
LA884:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LA885:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LA886:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA888:
    cyc += 3; hu_push(c, c->x);
LA889:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA88A:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA88B:
    cyc += 6; { const uint16_t ea_ = 0x200E; hu_rmw_shift(c, HU_LSR, ea_); }
LA88D:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LA88E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA88B; return cyc; }
    goto LA88B;
    }
LA890:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA891:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA94C:
    cyc += 2; c->x = 0;
LA94D:
    cyc += 2; c->a = 0x90; hu_set_nz(c, c->a);
LA94F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E66); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA952; return cyc; } }
LA952:
    cyc += 5; c->a = hu_rd(c, 0x3EB6); hu_set_nz(c, c->a);
LA955:
    cyc += 2; hu_cmp(c, c->a, 0x0D);
LA957:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA95D;
    }
LA959:
    cyc += 2; hu_cmp(c, c->a, 0x11);
LA95B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA963;
    }
LA95D:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LA95F:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
LA961:
    cyc += 4;
    goto LA96B;
LA963:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
LA965:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
LA967:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LA969:
    cyc += 8; hu_push_return(c, 0xA96A); c->pc = 0xA980; return cyc;
LA96B:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LA96D:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, c->a); }
LA970:
    cyc += 2; c->y = 0;
LA971:
    cyc += 7; hu_push_return(c, 0xA973); c->pc = 0xA7A5; return cyc;
LA974:
    cyc += 7; hu_push_return(c, 0xA976); c->pc = 0xA6F4; return cyc;
LA977:
    cyc += 6; { const uint16_t ea_ = 0x2016; hu_rmw_inc(c, ea_, -1); }
LA979:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA970; return cyc; }
    goto LA970;
    }
LA97B:
    cyc += 2; c->y = 0;
LA97C:
    cyc += 7; hu_push_return(c, 0xA97E); c->pc = 0xA7A5; return cyc;
LA97F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA980:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA981:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x3E08)), 0);
LA984:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E08); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA987; return cyc; } }
LA987:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3E96)); hu_set_nz(c, c->a);
LA98A:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xFE, 0);
LA98C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA98E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E96); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA991; return cyc; } }
LA991:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA994; return cyc; } }
LA994:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA9B1:
    cyc += 4; c->y = hu_rd(c, 0x2045); hu_set_nz(c, c->y);
LA9B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA994)); hu_set_nz(c, c->a);
LA9B6:
    cyc += 2; c->x = 0;
LA9B7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3E66); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA9BA; return cyc; } }
LA9BA:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
LA9BC:
    cyc += 8; hu_push_return(c, 0xA9BD); c->pc = 0xA980; return cyc;
LA9BE:
    cyc += 2; hu_cmp(c, c->y, 0x0F);
LA9C0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA9D0;
    }
LA9C2:
    cyc += 2; hu_cmp(c, c->y, 0x18);
LA9C4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA9CA;
    }
LA9C6:
    cyc += 2; hu_cmp(c, c->y, 0x0C);
LA9C8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA9D6;
    }
LA9CA:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LA9CC:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
LA9CE:
    cyc += 4;
    goto LA9E5;
LA9D0:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LA9D2:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
LA9D4:
    cyc += 4;
    goto LA9E2;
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
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3E8E); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R21, 9, ea_ & 0x1FFF)) { c->pc = 0xA9E5; return cyc; } }
LA9E5:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
LA9E7:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
LA9E9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA96B; return cyc; }
    goto LA96B;
}

int ck_6D_A000_22(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xA000: goto LA000;
    case 0xA003: goto LA003;
    case 0xA006: goto LA006;
    case 0xA009: goto LA009;
    case 0xA015: goto LA015;
    case 0xA021: goto LA021;
    case 0xA024: goto LA024;
    case 0xA027: goto LA027;
    case 0xA02A: goto LA02A;
    case 0xA02D: goto LA02D;
    case 0xA02E: goto LA02E;
    case 0xA031: goto LA031;
    case 0xA033: goto LA033;
    case 0xA035: goto LA035;
    case 0xA036: goto LA036;
    case 0xA038: goto LA038;
    case 0xA03A: goto LA03A;
    case 0xA03D: goto LA03D;
    case 0xA03F: goto LA03F;
    case 0xA041: goto LA041;
    case 0xA044: goto LA044;
    case 0xA045: goto LA045;
    case 0xA04A: goto LA04A;
    case 0xA04B: goto LA04B;
    case 0xA04E: goto LA04E;
    case 0xA050: goto LA050;
    case 0xA052: goto LA052;
    case 0xA054: goto LA054;
    case 0xA057: goto LA057;
    case 0xA059: goto LA059;
    case 0xA05B: goto LA05B;
    case 0xA05E: goto LA05E;
    case 0xA060: goto LA060;
    case 0xA063: goto LA063;
    case 0xA066: goto LA066;
    case 0xA069: goto LA069;
    case 0xA06B: goto LA06B;
    case 0xA06E: goto LA06E;
    case 0xA070: goto LA070;
    case 0xA073: goto LA073;
    case 0xA074: goto LA074;
    case 0xA077: goto LA077;
    case 0xA07A: goto LA07A;
    case 0xA07D: goto LA07D;
    case 0xA080: goto LA080;
    case 0xA083: goto LA083;
    case 0xA084: goto LA084;
    case 0xA087: goto LA087;
    case 0xA089: goto LA089;
    case 0xA08C: goto LA08C;
    case 0xA08F: goto LA08F;
    case 0xA092: goto LA092;
    case 0xA093: goto LA093;
    case 0xA094: goto LA094;
    case 0xA095: goto LA095;
    case 0xA098: goto LA098;
    case 0xA09B: goto LA09B;
    case 0xA09E: goto LA09E;
    case 0xA0A1: goto LA0A1;
    case 0xA0A4: goto LA0A4;
    case 0xA0A7: goto LA0A7;
    case 0xA0AA: goto LA0AA;
    case 0xA0AD: goto LA0AD;
    case 0xA0AE: goto LA0AE;
    case 0xA0B1: goto LA0B1;
    case 0xA0B3: goto LA0B3;
    case 0xA0B5: goto LA0B5;
    case 0xA0B8: goto LA0B8;
    case 0xA0BA: goto LA0BA;
    case 0xA0BD: goto LA0BD;
    case 0xA0C0: goto LA0C0;
    case 0xA0C2: goto LA0C2;
    case 0xA0D4: goto LA0D4;
    case 0xA0D5: goto LA0D5;
    case 0xA0D6: goto LA0D6;
    case 0xA10F: goto LA10F;
    case 0xA111: goto LA111;
    case 0xA112: goto LA112;
    case 0xA113: goto LA113;
    case 0xA11E: goto LA11E;
    case 0xA125: goto LA125;
    case 0xA12C: goto LA12C;
    case 0xA12D: goto LA12D;
    case 0xA130: goto LA130;
    case 0xA131: goto LA131;
    case 0xA134: goto LA134;
    case 0xA135: goto LA135;
    case 0xA138: goto LA138;
    case 0xA139: goto LA139;
    case 0xA13A: goto LA13A;
    case 0xA13D: goto LA13D;
    case 0xA13E: goto LA13E;
    case 0xA141: goto LA141;
    case 0xA142: goto LA142;
    case 0xA145: goto LA145;
    case 0xA146: goto LA146;
    case 0xA149: goto LA149;
    case 0xA14A: goto LA14A;
    case 0xA14C: goto LA14C;
    case 0xA14E: goto LA14E;
    case 0xA150: goto LA150;
    case 0xA152: goto LA152;
    case 0xA154: goto LA154;
    case 0xA157: goto LA157;
    case 0xA15A: goto LA15A;
    case 0xA15C: goto LA15C;
    case 0xA15F: goto LA15F;
    case 0xA162: goto LA162;
    case 0xA164: goto LA164;
    case 0xA167: goto LA167;
    case 0xA169: goto LA169;
    case 0xA16C: goto LA16C;
    case 0xA16F: goto LA16F;
    case 0xA172: goto LA172;
    case 0xA175: goto LA175;
    case 0xA177: goto LA177;
    case 0xA17A: goto LA17A;
    case 0xA1A4: goto LA1A4;
    case 0xA1A6: goto LA1A6;
    case 0xA1A9: goto LA1A9;
    case 0xA1AB: goto LA1AB;
    case 0xA1AE: goto LA1AE;
    case 0xA1BE: goto LA1BE;
    case 0xA1C1: goto LA1C1;
    case 0xA1C3: goto LA1C3;
    case 0xA1C6: goto LA1C6;
    case 0xA1C8: goto LA1C8;
    case 0xA1C9: goto LA1C9;
    case 0xA1CB: goto LA1CB;
    case 0xA1CE: goto LA1CE;
    case 0xA1D0: goto LA1D0;
    case 0xA1D2: goto LA1D2;
    case 0xA1D5: goto LA1D5;
    case 0xA1D8: goto LA1D8;
    case 0xA1DA: goto LA1DA;
    case 0xA1DD: goto LA1DD;
    case 0xA1E0: goto LA1E0;
    case 0xA1E2: goto LA1E2;
    case 0xA1E5: goto LA1E5;
    case 0xA1E8: goto LA1E8;
    case 0xA1EB: goto LA1EB;
    case 0xA1ED: goto LA1ED;
    case 0xA1EF: goto LA1EF;
    case 0xA1F2: goto LA1F2;
    case 0xA1F5: goto LA1F5;
    case 0xA1F7: goto LA1F7;
    case 0xA1FA: goto LA1FA;
    case 0xA1FC: goto LA1FC;
    case 0xA1FE: goto LA1FE;
    case 0xA200: goto LA200;
    case 0xA203: goto LA203;
    case 0xA205: goto LA205;
    case 0xA208: goto LA208;
    case 0xA20B: goto LA20B;
    case 0xA20D: goto LA20D;
    case 0xA20E: goto LA20E;
    case 0xA211: goto LA211;
    case 0xA213: goto LA213;
    case 0xA215: goto LA215;
    case 0xA218: goto LA218;
    case 0xA21A: goto LA21A;
    case 0xA21D: goto LA21D;
    case 0xA21F: goto LA21F;
    case 0xA222: goto LA222;
    case 0xA225: goto LA225;
    case 0xA227: goto LA227;
    case 0xA229: goto LA229;
    case 0xA231: goto LA231;
    case 0xA234: goto LA234;
    case 0xA237: goto LA237;
    case 0xA239: goto LA239;
    case 0xA23C: goto LA23C;
    case 0xA23E: goto LA23E;
    case 0xA240: goto LA240;
    case 0xA243: goto LA243;
    case 0xA245: goto LA245;
    case 0xA246: goto LA246;
    case 0xA24C: goto LA24C;
    case 0xA24E: goto LA24E;
    case 0xA250: goto LA250;
    case 0xA253: goto LA253;
    case 0xA256: goto LA256;
    case 0xA258: goto LA258;
    case 0xA25A: goto LA25A;
    case 0xA25B: goto LA25B;
    case 0xA25E: goto LA25E;
    case 0xA260: goto LA260;
    case 0xA263: goto LA263;
    case 0xA266: goto LA266;
    case 0xA268: goto LA268;
    case 0xA26A: goto LA26A;
    case 0xA26C: goto LA26C;
    case 0xA26E: goto LA26E;
    case 0xA270: goto LA270;
    case 0xA272: goto LA272;
    case 0xA274: goto LA274;
    case 0xA276: goto LA276;
    case 0xA279: goto LA279;
    case 0xA27A: goto LA27A;
    case 0xA27B: goto LA27B;
    case 0xA298: goto LA298;
    case 0xA29A: goto LA29A;
    case 0xA29D: goto LA29D;
    case 0xA29F: goto LA29F;
    case 0xA2A1: goto LA2A1;
    case 0xA2A3: goto LA2A3;
    case 0xA2A6: goto LA2A6;
    case 0xA2A8: goto LA2A8;
    case 0xA2AA: goto LA2AA;
    case 0xA2AD: goto LA2AD;
    case 0xA2AF: goto LA2AF;
    case 0xA2B2: goto LA2B2;
    case 0xA2B5: goto LA2B5;
    case 0xA2B8: goto LA2B8;
    case 0xA2BA: goto LA2BA;
    case 0xA2BB: goto LA2BB;
    case 0xA2BE: goto LA2BE;
    case 0xA2C1: goto LA2C1;
    case 0xA2C4: goto LA2C4;
    case 0xA2C7: goto LA2C7;
    case 0xA2CA: goto LA2CA;
    case 0xA2CD: goto LA2CD;
    case 0xA2CF: goto LA2CF;
    case 0xA2D2: goto LA2D2;
    case 0xA2D5: goto LA2D5;
    case 0xA2D7: goto LA2D7;
    case 0xA2D9: goto LA2D9;
    case 0xA2E4: goto LA2E4;
    case 0xA2E7: goto LA2E7;
    case 0xA2E9: goto LA2E9;
    case 0xA2EC: goto LA2EC;
    case 0xA2EE: goto LA2EE;
    case 0xA2F0: goto LA2F0;
    case 0xA2F3: goto LA2F3;
    case 0xA2F4: goto LA2F4;
    case 0xA2F7: goto LA2F7;
    case 0xA2F9: goto LA2F9;
    case 0xA2FC: goto LA2FC;
    case 0xA2FD: goto LA2FD;
    case 0xA300: goto LA300;
    case 0xA303: goto LA303;
    case 0xA305: goto LA305;
    case 0xA308: goto LA308;
    case 0xA30B: goto LA30B;
    case 0xA30E: goto LA30E;
    case 0xA310: goto LA310;
    case 0xA312: goto LA312;
    case 0xA314: goto LA314;
    case 0xA317: goto LA317;
    case 0xA319: goto LA319;
    case 0xA31C: goto LA31C;
    case 0xA31E: goto LA31E;
    case 0xA320: goto LA320;
    case 0xA323: goto LA323;
    case 0xA325: goto LA325;
    case 0xA327: goto LA327;
    case 0xA32A: goto LA32A;
    case 0xA32C: goto LA32C;
    case 0xA32F: goto LA32F;
    case 0xA332: goto LA332;
    case 0xA335: goto LA335;
    case 0xA337: goto LA337;
    case 0xA33A: goto LA33A;
    case 0xA343: goto LA343;
    case 0xA346: goto LA346;
    case 0xA348: goto LA348;
    case 0xA34A: goto LA34A;
    case 0xA34C: goto LA34C;
    case 0xA34E: goto LA34E;
    case 0xA3D0: goto LA3D0;
    case 0xA3D3: goto LA3D3;
    case 0xA3D4: goto LA3D4;
    case 0xA3D5: goto LA3D5;
    case 0xA3D6: goto LA3D6;
    case 0xA3D8: goto LA3D8;
    case 0xA3E1: goto LA3E1;
    case 0xA3E4: goto LA3E4;
    case 0xA3E7: goto LA3E7;
    case 0xA3E9: goto LA3E9;
    case 0xA3EC: goto LA3EC;
    case 0xA3EF: goto LA3EF;
    case 0xA3F1: goto LA3F1;
    case 0xA3F4: goto LA3F4;
    case 0xA3F7: goto LA3F7;
    case 0xA3FA: goto LA3FA;
    case 0xA3FC: goto LA3FC;
    case 0xA3FF: goto LA3FF;
    case 0xA402: goto LA402;
    case 0xA404: goto LA404;
    case 0xA407: goto LA407;
    case 0xA40A: goto LA40A;
    case 0xA40C: goto LA40C;
    case 0xA40F: goto LA40F;
    case 0xA412: goto LA412;
    case 0xA414: goto LA414;
    case 0xA417: goto LA417;
    case 0xA41A: goto LA41A;
    case 0xA41C: goto LA41C;
    case 0xA41E: goto LA41E;
    case 0xA421: goto LA421;
    case 0xA423: goto LA423;
    case 0xA426: goto LA426;
    case 0xA428: goto LA428;
    case 0xA42A: goto LA42A;
    case 0xA42D: goto LA42D;
    case 0xA42F: goto LA42F;
    case 0xA432: goto LA432;
    case 0xA433: goto LA433;
    case 0xA436: goto LA436;
    case 0xA438: goto LA438;
    case 0xA439: goto LA439;
    case 0xA43C: goto LA43C;
    case 0xA43E: goto LA43E;
    case 0xA43F: goto LA43F;
    case 0xA442: goto LA442;
    case 0xA445: goto LA445;
    case 0xA448: goto LA448;
    case 0xA44A: goto LA44A;
    case 0xA44D: goto LA44D;
    case 0xA450: goto LA450;
    case 0xA452: goto LA452;
    case 0xA453: goto LA453;
    case 0xA455: goto LA455;
    case 0xA458: goto LA458;
    case 0xA45A: goto LA45A;
    case 0xA45D: goto LA45D;
    case 0xA460: goto LA460;
    case 0xA462: goto LA462;
    case 0xA464: goto LA464;
    case 0xA467: goto LA467;
    case 0xA469: goto LA469;
    case 0xA46C: goto LA46C;
    case 0xA46F: goto LA46F;
    case 0xA470: goto LA470;
    case 0xA471: goto LA471;
    case 0xA474: goto LA474;
    case 0xA477: goto LA477;
    case 0xA47A: goto LA47A;
    case 0xA47D: goto LA47D;
    case 0xA47E: goto LA47E;
    case 0xA481: goto LA481;
    case 0xA482: goto LA482;
    case 0xA483: goto LA483;
    case 0xA486: goto LA486;
    case 0xA489: goto LA489;
    case 0xA48C: goto LA48C;
    case 0xA48F: goto LA48F;
    case 0xA494: goto LA494;
    case 0xA497: goto LA497;
    case 0xA498: goto LA498;
    case 0xA499: goto LA499;
    case 0xA49C: goto LA49C;
    case 0xA49F: goto LA49F;
    case 0xA4A2: goto LA4A2;
    case 0xA4A5: goto LA4A5;
    case 0xA4AE: goto LA4AE;
    case 0xA4B1: goto LA4B1;
    case 0xA4B3: goto LA4B3;
    case 0xA4B6: goto LA4B6;
    case 0xA4B8: goto LA4B8;
    case 0xA4BB: goto LA4BB;
    case 0xA4BD: goto LA4BD;
    case 0xA4C0: goto LA4C0;
    case 0xA4C3: goto LA4C3;
    case 0xA4C6: goto LA4C6;
    case 0xA4C9: goto LA4C9;
    case 0xA4CC: goto LA4CC;
    case 0xA4CD: goto LA4CD;
    case 0xA4D0: goto LA4D0;
    case 0xA4D3: goto LA4D3;
    case 0xA4D6: goto LA4D6;
    case 0xA4D8: goto LA4D8;
    case 0xA4DB: goto LA4DB;
    case 0xA4DE: goto LA4DE;
    case 0xA4E1: goto LA4E1;
    case 0xA4E4: goto LA4E4;
    case 0xA4E7: goto LA4E7;
    case 0xA4E9: goto LA4E9;
    case 0xA4EC: goto LA4EC;
    case 0xA4EF: goto LA4EF;
    case 0xA4F1: goto LA4F1;
    case 0xA4F4: goto LA4F4;
    case 0xA4F6: goto LA4F6;
    case 0xA4F9: goto LA4F9;
    case 0xA4FB: goto LA4FB;
    case 0xA4FE: goto LA4FE;
    case 0xA500: goto LA500;
    case 0xA504: goto LA504;
    case 0xA506: goto LA506;
    case 0xA508: goto LA508;
    case 0xA50F: goto LA50F;
    case 0xA513: goto LA513;
    case 0xA515: goto LA515;
    case 0xA517: goto LA517;
    case 0xA519: goto LA519;
    case 0xA51B: goto LA51B;
    case 0xA521: goto LA521;
    case 0xA523: goto LA523;
    case 0xA526: goto LA526;
    case 0xA528: goto LA528;
    case 0xA52B: goto LA52B;
    case 0xA52D: goto LA52D;
    case 0xA542: goto LA542;
    case 0xA545: goto LA545;
    case 0xA548: goto LA548;
    case 0xA54A: goto LA54A;
    case 0xA5F2: goto LA5F2;
    case 0xA683: goto LA683;
    case 0xA686: goto LA686;
    case 0xA689: goto LA689;
    case 0xA68B: goto LA68B;
    case 0xA6C5: goto LA6C5;
    case 0xA6C8: goto LA6C8;
    case 0xA6CB: goto LA6CB;
    case 0xA6CD: goto LA6CD;
    case 0xA6CF: goto LA6CF;
    case 0xA6D2: goto LA6D2;
    case 0xA6D4: goto LA6D4;
    case 0xA6D7: goto LA6D7;
    case 0xA6D9: goto LA6D9;
    case 0xA6DA: goto LA6DA;
    case 0xA6DD: goto LA6DD;
    case 0xA6DE: goto LA6DE;
    case 0xA6E1: goto LA6E1;
    case 0xA6E3: goto LA6E3;
    case 0xA6E6: goto LA6E6;
    case 0xA6E9: goto LA6E9;
    case 0xA6EA: goto LA6EA;
    case 0xA6ED: goto LA6ED;
    case 0xA6EF: goto LA6EF;
    case 0xA6F2: goto LA6F2;
    case 0xA6F5: goto LA6F5;
    case 0xA6F6: goto LA6F6;
    case 0xA6F9: goto LA6F9;
    case 0xA6FB: goto LA6FB;
    case 0xA6FE: goto LA6FE;
    case 0xA700: goto LA700;
    case 0xA703: goto LA703;
    case 0xA704: goto LA704;
    case 0xA707: goto LA707;
    case 0xA709: goto LA709;
    case 0xA70C: goto LA70C;
    case 0xA70F: goto LA70F;
    case 0xA712: goto LA712;
    case 0xA714: goto LA714;
    case 0xA717: goto LA717;
    case 0xA719: goto LA719;
    case 0xA71C: goto LA71C;
    case 0xA71F: goto LA71F;
    case 0xA720: goto LA720;
    case 0xA722: goto LA722;
    case 0xA725: goto LA725;
    case 0xA728: goto LA728;
    case 0xA72A: goto LA72A;
    case 0xA72D: goto LA72D;
    case 0xA72F: goto LA72F;
    case 0xA731: goto LA731;
    case 0xA732: goto LA732;
    case 0xA735: goto LA735;
    case 0xA738: goto LA738;
    case 0xA739: goto LA739;
    case 0xA73C: goto LA73C;
    case 0xA73F: goto LA73F;
    case 0xA741: goto LA741;
    case 0xA744: goto LA744;
    case 0xA74F: goto LA74F;
    case 0xA752: goto LA752;
    case 0xA754: goto LA754;
    case 0xA757: goto LA757;
    case 0xA75A: goto LA75A;
    case 0xA75D: goto LA75D;
    case 0xA75F: goto LA75F;
    case 0xA762: goto LA762;
    case 0xA765: goto LA765;
    case 0xA767: goto LA767;
    case 0xA76A: goto LA76A;
    case 0xA76D: goto LA76D;
    case 0xA76F: goto LA76F;
    case 0xA772: goto LA772;
    case 0xA775: goto LA775;
    case 0xA777: goto LA777;
    case 0xA77A: goto LA77A;
    case 0xA77D: goto LA77D;
    case 0xA780: goto LA780;
    case 0xA782: goto LA782;
    case 0xA785: goto LA785;
    case 0xA787: goto LA787;
    case 0xA78A: goto LA78A;
    case 0xA78C: goto LA78C;
    case 0xA78F: goto LA78F;
    case 0xA792: goto LA792;
    case 0xA795: goto LA795;
    case 0xA797: goto LA797;
    case 0xA79A: goto LA79A;
    case 0xA79C: goto LA79C;
    case 0xA79F: goto LA79F;
    case 0xA7A1: goto LA7A1;
    case 0xA7A4: goto LA7A4;
    case 0xA7A6: goto LA7A6;
    case 0xA7A9: goto LA7A9;
    case 0xA7AC: goto LA7AC;
    case 0xA7AF: goto LA7AF;
    case 0xA7B2: goto LA7B2;
    case 0xA7B4: goto LA7B4;
    case 0xA7B7: goto LA7B7;
    case 0xA7B9: goto LA7B9;
    case 0xA7BC: goto LA7BC;
    case 0xA7BE: goto LA7BE;
    case 0xA7C1: goto LA7C1;
    case 0xA7C4: goto LA7C4;
    case 0xA85E: goto LA85E;
    case 0xA861: goto LA861;
    case 0xA86E: goto LA86E;
    case 0xA871: goto LA871;
    case 0xA874: goto LA874;
    case 0xA876: goto LA876;
    case 0xA879: goto LA879;
    case 0xA87C: goto LA87C;
    case 0xA87F: goto LA87F;
    case 0xA881: goto LA881;
    case 0xA884: goto LA884;
    case 0xA887: goto LA887;
    case 0xA889: goto LA889;
    case 0xA88C: goto LA88C;
    case 0xA88F: goto LA88F;
    case 0xA891: goto LA891;
    case 0xA894: goto LA894;
    case 0xA896: goto LA896;
    case 0xA898: goto LA898;
    case 0xA89A: goto LA89A;
    case 0xA89C: goto LA89C;
    case 0xA89E: goto LA89E;
    case 0xA8A0: goto LA8A0;
    case 0xA8A3: goto LA8A3;
    case 0xA8A5: goto LA8A5;
    case 0xA8A7: goto LA8A7;
    case 0xA8AA: goto LA8AA;
    case 0xA8AB: goto LA8AB;
    case 0xA8AD: goto LA8AD;
    case 0xA8B0: goto LA8B0;
    case 0xA8B2: goto LA8B2;
    case 0xA8B5: goto LA8B5;
    case 0xA8B6: goto LA8B6;
    case 0xA907: goto LA907;
    case 0xA90A: goto LA90A;
    case 0xA90D: goto LA90D;
    case 0xA910: goto LA910;
    case 0xA912: goto LA912;
    case 0xA915: goto LA915;
    case 0xA918: goto LA918;
    case 0xA91B: goto LA91B;
    case 0xA91D: goto LA91D;
    case 0xA920: goto LA920;
    case 0xA923: goto LA923;
    case 0xA925: goto LA925;
    case 0xA928: goto LA928;
    case 0xA92B: goto LA92B;
    case 0xA92D: goto LA92D;
    case 0xA930: goto LA930;
    case 0xA933: goto LA933;
    case 0xA936: goto LA936;
    case 0xA937: goto LA937;
    case 0xA93A: goto LA93A;
    case 0xA93D: goto LA93D;
    case 0xA93F: goto LA93F;
    case 0xA942: goto LA942;
    case 0xA945: goto LA945;
    case 0xA948: goto LA948;
    case 0xA94A: goto LA94A;
    case 0xA94D: goto LA94D;
    case 0xA950: goto LA950;
    case 0xA952: goto LA952;
    case 0xA955: goto LA955;
    case 0xA958: goto LA958;
    case 0xA95A: goto LA95A;
    case 0xA95D: goto LA95D;
    case 0xA960: goto LA960;
    case 0xA9DD: goto LA9DD;
    case 0xAA2F: goto LAA2F;
    case 0xAA32: goto LAA32;
    case 0xAA33: goto LAA33;
    case 0xAA36: goto LAA36;
    case 0xAA38: goto LAA38;
    case 0xAA3B: goto LAA3B;
    case 0xAA3C: goto LAA3C;
    case 0xAA3E: goto LAA3E;
    case 0xAA41: goto LAA41;
    case 0xAA43: goto LAA43;
    case 0xAA45: goto LAA45;
    case 0xAA47: goto LAA47;
    case 0xAA48: goto LAA48;
    case 0xAA4B: goto LAA4B;
    case 0xAA4D: goto LAA4D;
    case 0xAA50: goto LAA50;
    case 0xAA51: goto LAA51;
    case 0xAA53: goto LAA53;
    case 0xAA56: goto LAA56;
    case 0xAA58: goto LAA58;
    case 0xAA5A: goto LAA5A;
    case 0xAA5D: goto LAA5D;
    case 0xAA5F: goto LAA5F;
    case 0xAA61: goto LAA61;
    case 0xAA64: goto LAA64;
    case 0xAA67: goto LAA67;
    case 0xAA69: goto LAA69;
    case 0xAA6C: goto LAA6C;
    case 0xAA6F: goto LAA6F;
    case 0xAA71: goto LAA71;
    case 0xAA79: goto LAA79;
    case 0xAA7C: goto LAA7C;
    case 0xAA7E: goto LAA7E;
    case 0xAA81: goto LAA81;
    case 0xAA84: goto LAA84;
    case 0xAA86: goto LAA86;
    case 0xAA89: goto LAA89;
    case 0xAA8C: goto LAA8C;
    case 0xAA8F: goto LAA8F;
    case 0xAA92: goto LAA92;
    case 0xAA95: goto LAA95;
    case 0xAA97: goto LAA97;
    case 0xAA9A: goto LAA9A;
    case 0xAA9D: goto LAA9D;
    case 0xAB08: goto LAB08;
    case 0xAB0B: goto LAB0B;
    case 0xAB0D: goto LAB0D;
    case 0xAB10: goto LAB10;
    case 0xAB12: goto LAB12;
    case 0xAB15: goto LAB15;
    case 0xAB17: goto LAB17;
    case 0xAB18: goto LAB18;
    case 0xAB1A: goto LAB1A;
    case 0xAB1C: goto LAB1C;
    case 0xAB1F: goto LAB1F;
    case 0xAB22: goto LAB22;
    case 0xAB24: goto LAB24;
    case 0xAB26: goto LAB26;
    case 0xAB29: goto LAB29;
    case 0xAB2A: goto LAB2A;
    case 0xAB2B: goto LAB2B;
    case 0xAB2E: goto LAB2E;
    case 0xAB31: goto LAB31;
    case 0xAB34: goto LAB34;
    case 0xAB37: goto LAB37;
    case 0xAB38: goto LAB38;
    case 0xAB3B: goto LAB3B;
    case 0xAB3D: goto LAB3D;
    case 0xAB40: goto LAB40;
    case 0xAB42: goto LAB42;
    case 0xAB43: goto LAB43;
    case 0xAB45: goto LAB45;
    case 0xAB48: goto LAB48;
    case 0xAB4B: goto LAB4B;
    case 0xAB4E: goto LAB4E;
    case 0xAB51: goto LAB51;
    case 0xAB53: goto LAB53;
    case 0xAB56: goto LAB56;
    case 0xAB58: goto LAB58;
    case 0xAB5B: goto LAB5B;
    case 0xAB5D: goto LAB5D;
    case 0xAB5E: goto LAB5E;
    case 0xAB61: goto LAB61;
    case 0xAB63: goto LAB63;
    case 0xAB64: goto LAB64;
    case 0xAB66: goto LAB66;
    case 0xAB69: goto LAB69;
    case 0xAB6B: goto LAB6B;
    case 0xAB6E: goto LAB6E;
    case 0xAB70: goto LAB70;
    case 0xAB71: goto LAB71;
    case 0xAB74: goto LAB74;
    case 0xAB76: goto LAB76;
    case 0xAB77: goto LAB77;
    case 0xAB7A: goto LAB7A;
    case 0xAB7C: goto LAB7C;
    case 0xAB7F: goto LAB7F;
    case 0xAB81: goto LAB81;
    case 0xAB82: goto LAB82;
    case 0xAB89: goto LAB89;
    case 0xAB8C: goto LAB8C;
    case 0xAB8E: goto LAB8E;
    case 0xAB90: goto LAB90;
    case 0xAB93: goto LAB93;
    case 0xAB95: goto LAB95;
    case 0xAB97: goto LAB97;
    case 0xAB99: goto LAB99;
    case 0xAB9B: goto LAB9B;
    case 0xAB9E: goto LAB9E;
    case 0xABA0: goto LABA0;
    case 0xABA1: goto LABA1;
    case 0xABA2: goto LABA2;
    case 0xABA3: goto LABA3;
    case 0xABA4: goto LABA4;
    case 0xABA7: goto LABA7;
    case 0xABA9: goto LABA9;
    case 0xABAB: goto LABAB;
    case 0xABAE: goto LABAE;
    case 0xABB0: goto LABB0;
    case 0xABB2: goto LABB2;
    case 0xABB4: goto LABB4;
    case 0xABB6: goto LABB6;
    case 0xABB9: goto LABB9;
    case 0xABBB: goto LABBB;
    case 0xABBD: goto LABBD;
    case 0xABC0: goto LABC0;
    case 0xABCB: goto LABCB;
    case 0xABCE: goto LABCE;
    case 0xABCF: goto LABCF;
    case 0xABD1: goto LABD1;
    case 0xABD4: goto LABD4;
    case 0xABD7: goto LABD7;
    case 0xABD9: goto LABD9;
    case 0xABDC: goto LABDC;
    case 0xABDE: goto LABDE;
    case 0xABE0: goto LABE0;
    case 0xABE2: goto LABE2;
    case 0xABE5: goto LABE5;
    case 0xABE6: goto LABE6;
    case 0xABE9: goto LABE9;
    case 0xABEB: goto LABEB;
    case 0xABEE: goto LABEE;
    case 0xABF0: goto LABF0;
    case 0xABF1: goto LABF1;
    case 0xABF2: goto LABF2;
    case 0xABF5: goto LABF5;
    case 0xABF7: goto LABF7;
    case 0xABF9: goto LABF9;
    case 0xABFC: goto LABFC;
    case 0xABFE: goto LABFE;
    case 0xAC00: goto LAC00;
    case 0xAC01: goto LAC01;
    case 0xAC03: goto LAC03;
    case 0xAC06: goto LAC06;
    case 0xAC08: goto LAC08;
    case 0xAC0A: goto LAC0A;
    case 0xAC0C: goto LAC0C;
    case 0xAC0E: goto LAC0E;
    case 0xAC10: goto LAC10;
    case 0xAC13: goto LAC13;
    case 0xAC15: goto LAC15;
    case 0xAC17: goto LAC17;
    case 0xAC1A: goto LAC1A;
    case 0xAC1D: goto LAC1D;
    case 0xAC1F: goto LAC1F;
    case 0xAC22: goto LAC22;
    case 0xAC25: goto LAC25;
    case 0xAC27: goto LAC27;
    case 0xAC2A: goto LAC2A;
    case 0xAC2C: goto LAC2C;
    case 0xAC2F: goto LAC2F;
    case 0xAC32: goto LAC32;
    case 0xAC34: goto LAC34;
    case 0xAC37: goto LAC37;
    case 0xAC3A: goto LAC3A;
    case 0xAC3C: goto LAC3C;
    case 0xAC3F: goto LAC3F;
    case 0xAC42: goto LAC42;
    case 0xAC45: goto LAC45;
    case 0xAC48: goto LAC48;
    case 0xAC4B: goto LAC4B;
    case 0xAC4E: goto LAC4E;
    case 0xAC50: goto LAC50;
    case 0xAC51: goto LAC51;
    case 0xAC54: goto LAC54;
    case 0xAC57: goto LAC57;
    case 0xAC5A: goto LAC5A;
    case 0xAC5C: goto LAC5C;
    case 0xAC5E: goto LAC5E;
    case 0xAC61: goto LAC61;
    case 0xAC63: goto LAC63;
    case 0xAC65: goto LAC65;
    case 0xAC68: goto LAC68;
    case 0xAC6B: goto LAC6B;
    case 0xAC6D: goto LAC6D;
    case 0xAC70: goto LAC70;
    case 0xAC72: goto LAC72;
    case 0xAC75: goto LAC75;
    case 0xAC78: goto LAC78;
    case 0xAC7B: goto LAC7B;
    case 0xAC7E: goto LAC7E;
    case 0xAC85: goto LAC85;
    case 0xAC88: goto LAC88;
    case 0xAC8B: goto LAC8B;
    case 0xAC8E: goto LAC8E;
    case 0xAC90: goto LAC90;
    case 0xAC92: goto LAC92;
    case 0xAC95: goto LAC95;
    case 0xAC98: goto LAC98;
    case 0xAC9A: goto LAC9A;
    case 0xAC9C: goto LAC9C;
    case 0xAC9E: goto LAC9E;
    case 0xACA1: goto LACA1;
    case 0xACA3: goto LACA3;
    case 0xACA6: goto LACA6;
    case 0xACA8: goto LACA8;
    case 0xACAB: goto LACAB;
    case 0xACAE: goto LACAE;
    case 0xACB1: goto LACB1;
    case 0xACB3: goto LACB3;
    case 0xACB5: goto LACB5;
    case 0xACB8: goto LACB8;
    case 0xACBB: goto LACBB;
    case 0xACBD: goto LACBD;
    case 0xACC0: goto LACC0;
    case 0xACC3: goto LACC3;
    case 0xACC6: goto LACC6;
    case 0xACC9: goto LACC9;
    case 0xACCC: goto LACCC;
    case 0xACCE: goto LACCE;
    case 0xACD1: goto LACD1;
    case 0xACE9: goto LACE9;
    case 0xAD14: goto LAD14;
    case 0xAD17: goto LAD17;
    case 0xAD18: goto LAD18;
    case 0xAD1A: goto LAD1A;
    case 0xAD1B: goto LAD1B;
    case 0xAD1D: goto LAD1D;
    case 0xAD20: goto LAD20;
    case 0xAD22: goto LAD22;
    case 0xAD25: goto LAD25;
    case 0xAD26: goto LAD26;
    case 0xAD29: goto LAD29;
    case 0xAD2C: goto LAD2C;
    case 0xAD2F: goto LAD2F;
    case 0xAD31: goto LAD31;
    case 0xAD33: goto LAD33;
    case 0xAD36: goto LAD36;
    case 0xAD38: goto LAD38;
    case 0xAD3A: goto LAD3A;
    case 0xAD4A: goto LAD4A;
    case 0xAD4D: goto LAD4D;
    case 0xAD4F: goto LAD4F;
    case 0xAD52: goto LAD52;
    case 0xAD55: goto LAD55;
    case 0xAD58: goto LAD58;
    case 0xAE5E: goto LAE5E;
    case 0xAE61: goto LAE61;
    case 0xAE64: goto LAE64;
    case 0xAE66: goto LAE66;
    case 0xAE69: goto LAE69;
    case 0xAE6C: goto LAE6C;
    case 0xAE6E: goto LAE6E;
    case 0xAE71: goto LAE71;
    case 0xAE74: goto LAE74;
    case 0xAE77: goto LAE77;
    case 0xAE79: goto LAE79;
    case 0xAE7C: goto LAE7C;
    case 0xAE7E: goto LAE7E;
    case 0xAE81: goto LAE81;
    case 0xAE82: goto LAE82;
    case 0xAE8B: goto LAE8B;
    case 0xAE8E: goto LAE8E;
    case 0xAE91: goto LAE91;
    case 0xAE94: goto LAE94;
    case 0xAE96: goto LAE96;
    case 0xAE98: goto LAE98;
    case 0xAE99: goto LAE99;
    case 0xAE9B: goto LAE9B;
    case 0xAEF3: goto LAEF3;
    case 0xAEF5: goto LAEF5;
    case 0xAEF8: goto LAEF8;
    case 0xAEFA: goto LAEFA;
    case 0xAEFC: goto LAEFC;
    case 0xAEFE: goto LAEFE;
    case 0xAF00: goto LAF00;
    case 0xAF02: goto LAF02;
    case 0xAF03: goto LAF03;
    case 0xAF06: goto LAF06;
    case 0xAF08: goto LAF08;
    case 0xAF0A: goto LAF0A;
    case 0xAF0C: goto LAF0C;
    case 0xAF0E: goto LAF0E;
    case 0xAF11: goto LAF11;
    case 0xAF13: goto LAF13;
    case 0xAF16: goto LAF16;
    case 0xB227: goto LB227;
    case 0xB22A: goto LB22A;
    case 0xB245: goto LB245;
    case 0xB248: goto LB248;
    case 0xB24B: goto LB24B;
    case 0xB24D: goto LB24D;
    case 0xB250: goto LB250;
    case 0xB253: goto LB253;
    case 0xB256: goto LB256;
    case 0xB258: goto LB258;
    case 0xB25B: goto LB25B;
    case 0xB25E: goto LB25E;
    case 0xB261: goto LB261;
    case 0xB264: goto LB264;
    case 0xB267: goto LB267;
    case 0xB26A: goto LB26A;
    case 0xB26D: goto LB26D;
    case 0xB270: goto LB270;
    case 0xB273: goto LB273;
    case 0xB276: goto LB276;
    case 0xB279: goto LB279;
    case 0xB27B: goto LB27B;
    case 0xB27D: goto LB27D;
    case 0xB27F: goto LB27F;
    case 0xB281: goto LB281;
    case 0xB284: goto LB284;
    case 0xB286: goto LB286;
    case 0xB289: goto LB289;
    case 0xB28C: goto LB28C;
    case 0xB28F: goto LB28F;
    case 0xB291: goto LB291;
    case 0xB293: goto LB293;
    case 0xB296: goto LB296;
    case 0xB298: goto LB298;
    case 0xB29B: goto LB29B;
    case 0xB29E: goto LB29E;
    case 0xB2A0: goto LB2A0;
    case 0xB2A3: goto LB2A3;
    case 0xB2A6: goto LB2A6;
    case 0xB2A8: goto LB2A8;
    case 0xB2AA: goto LB2AA;
    case 0xB2AC: goto LB2AC;
    case 0xB2AF: goto LB2AF;
    case 0xB2B1: goto LB2B1;
    case 0xB2B3: goto LB2B3;
    case 0xB2B6: goto LB2B6;
    case 0xB2B9: goto LB2B9;
    case 0xB2BC: goto LB2BC;
    case 0xB2BD: goto LB2BD;
    case 0xB2BE: goto LB2BE;
    case 0xB2EB: goto LB2EB;
    case 0xB2ED: goto LB2ED;
    case 0xB2F0: goto LB2F0;
    case 0xB2F2: goto LB2F2;
    case 0xB2F5: goto LB2F5;
    case 0xB2F7: goto LB2F7;
    case 0xB2FA: goto LB2FA;
    case 0xB2FC: goto LB2FC;
    case 0xB2FF: goto LB2FF;
    case 0xB333: goto LB333;
    case 0xB336: goto LB336;
    case 0xB338: goto LB338;
    case 0xB33B: goto LB33B;
    case 0xB33D: goto LB33D;
    case 0xB340: goto LB340;
    case 0xB383: goto LB383;
    case 0xB387: goto LB387;
    case 0xB389: goto LB389;
    case 0xB38B: goto LB38B;
    case 0xB38E: goto LB38E;
    case 0xB392: goto LB392;
    case 0xB394: goto LB394;
    case 0xB398: goto LB398;
    case 0xB39A: goto LB39A;
    case 0xB39E: goto LB39E;
    case 0xB3A0: goto LB3A0;
    case 0xB3A3: goto LB3A3;
    case 0xB3A4: goto LB3A4;
    case 0xB3A6: goto LB3A6;
    case 0xB3C2: goto LB3C2;
    case 0xB3C4: goto LB3C4;
    case 0xB3CE: goto LB3CE;
    case 0xB3D0: goto LB3D0;
    case 0xB3E1: goto LB3E1;
    case 0xB3E4: goto LB3E4;
    case 0xB3E7: goto LB3E7;
    case 0xB3E9: goto LB3E9;
    case 0xB3EB: goto LB3EB;
    case 0xB3EE: goto LB3EE;
    case 0xB3F0: goto LB3F0;
    case 0xB3F3: goto LB3F3;
    case 0xB3F5: goto LB3F5;
    case 0xB402: goto LB402;
    case 0xB405: goto LB405;
    case 0xB406: goto LB406;
    case 0xB407: goto LB407;
    case 0xB40A: goto LB40A;
    case 0xB40D: goto LB40D;
    case 0xB410: goto LB410;
    case 0xB413: goto LB413;
    case 0xB415: goto LB415;
    case 0xB418: goto LB418;
    case 0xB41A: goto LB41A;
    case 0xB439: goto LB439;
    case 0xB43C: goto LB43C;
    case 0xB43E: goto LB43E;
    case 0xB441: goto LB441;
    case 0xB443: goto LB443;
    case 0xB446: goto LB446;
    case 0xB4ED: goto LB4ED;
    case 0xB4EF: goto LB4EF;
    case 0xB4F2: goto LB4F2;
    case 0xB4F4: goto LB4F4;
    case 0xB4F7: goto LB4F7;
    case 0xB4FA: goto LB4FA;
    case 0xB4FC: goto LB4FC;
    case 0xB4FF: goto LB4FF;
    case 0xB501: goto LB501;
    case 0xB504: goto LB504;
    case 0xB506: goto LB506;
    case 0xB508: goto LB508;
    case 0xB50B: goto LB50B;
    case 0xB50E: goto LB50E;
    case 0xB511: goto LB511;
    case 0xB513: goto LB513;
    case 0xB516: goto LB516;
    case 0xB519: goto LB519;
    case 0xB51B: goto LB51B;
    case 0xB51E: goto LB51E;
    case 0xB521: goto LB521;
    case 0xB524: goto LB524;
    case 0xB526: goto LB526;
    case 0xB529: goto LB529;
    case 0xB52C: goto LB52C;
    case 0xB534: goto LB534;
    case 0xB537: goto LB537;
    case 0xB539: goto LB539;
    case 0xB53B: goto LB53B;
    case 0xB53E: goto LB53E;
    case 0xB541: goto LB541;
    case 0xB544: goto LB544;
    case 0xB546: goto LB546;
    case 0xB548: goto LB548;
    case 0xB54B: goto LB54B;
    case 0xB54E: goto LB54E;
    case 0xB550: goto LB550;
    case 0xB553: goto LB553;
    case 0xB558: goto LB558;
    case 0xB55A: goto LB55A;
    case 0xB55D: goto LB55D;
    case 0xB562: goto LB562;
    case 0xB565: goto LB565;
    case 0xB566: goto LB566;
    case 0xB567: goto LB567;
    case 0xB56A: goto LB56A;
    case 0xB56D: goto LB56D;
    case 0xB570: goto LB570;
    case 0xB573: goto LB573;
    case 0xB611: goto LB611;
    case 0xB613: goto LB613;
    case 0xB615: goto LB615;
    case 0xB618: goto LB618;
    case 0xB61B: goto LB61B;
    case 0xB61E: goto LB61E;
    case 0xB621: goto LB621;
    case 0xB624: goto LB624;
    case 0xB627: goto LB627;
    case 0xB62A: goto LB62A;
    case 0xB62D: goto LB62D;
    case 0xB62F: goto LB62F;
    case 0xB632: goto LB632;
    case 0xB635: goto LB635;
    case 0xB638: goto LB638;
    case 0xB63B: goto LB63B;
    case 0xB63D: goto LB63D;
    case 0xB63F: goto LB63F;
    case 0xB641: goto LB641;
    case 0xB643: goto LB643;
    case 0xB645: goto LB645;
    case 0xB647: goto LB647;
    case 0xB649: goto LB649;
    case 0xB64B: goto LB64B;
    case 0xB64C: goto LB64C;
    case 0xB64F: goto LB64F;
    case 0xB652: goto LB652;
    case 0xB655: goto LB655;
    case 0xB658: goto LB658;
    case 0xB659: goto LB659;
    case 0xB65B: goto LB65B;
    case 0xB65D: goto LB65D;
    case 0xB65E: goto LB65E;
    case 0xB65F: goto LB65F;
    case 0xB660: goto LB660;
    case 0xB663: goto LB663;
    case 0xB666: goto LB666;
    case 0xB668: goto LB668;
    case 0xB669: goto LB669;
    case 0xB66C: goto LB66C;
    case 0xB66E: goto LB66E;
    case 0xB670: goto LB670;
    case 0xB671: goto LB671;
    case 0xB674: goto LB674;
    case 0xB676: goto LB676;
    case 0xB679: goto LB679;
    case 0xB67B: goto LB67B;
    case 0xB67E: goto LB67E;
    case 0xB681: goto LB681;
    case 0xB683: goto LB683;
    case 0xB685: goto LB685;
    case 0xB688: goto LB688;
    case 0xB68A: goto LB68A;
    case 0xB68C: goto LB68C;
    case 0xB68D: goto LB68D;
    case 0xB68F: goto LB68F;
    case 0xB691: goto LB691;
    case 0xB693: goto LB693;
    case 0xB695: goto LB695;
    case 0xB696: goto LB696;
    case 0xB698: goto LB698;
    case 0xB69B: goto LB69B;
    case 0xB69C: goto LB69C;
    case 0xB69F: goto LB69F;
    case 0xB6A0: goto LB6A0;
    case 0xB6A1: goto LB6A1;
    case 0xB6A4: goto LB6A4;
    case 0xB6A6: goto LB6A6;
    case 0xB6A9: goto LB6A9;
    case 0xB6AB: goto LB6AB;
    case 0xB6AE: goto LB6AE;
    case 0xB6AF: goto LB6AF;
    case 0xB6B0: goto LB6B0;
    case 0xB6DD: goto LB6DD;
    case 0xB6DF: goto LB6DF;
    case 0xB6E1: goto LB6E1;
    case 0xB6E3: goto LB6E3;
    case 0xB6E5: goto LB6E5;
    case 0xB6E8: goto LB6E8;
    case 0xB6E9: goto LB6E9;
    case 0xB6F4: goto LB6F4;
    case 0xB6F6: goto LB6F6;
    case 0xB6F9: goto LB6F9;
    case 0xB6FA: goto LB6FA;
    case 0xB6FB: goto LB6FB;
    case 0xB6FC: goto LB6FC;
    case 0xB6FF: goto LB6FF;
    case 0xB700: goto LB700;
    case 0xB703: goto LB703;
    case 0xB704: goto LB704;
    case 0xB707: goto LB707;
    case 0xB70A: goto LB70A;
    case 0xB70C: goto LB70C;
    case 0xB70D: goto LB70D;
    case 0xB710: goto LB710;
    case 0xB713: goto LB713;
    case 0xB716: goto LB716;
    case 0xB719: goto LB719;
    case 0xB71B: goto LB71B;
    case 0xB71E: goto LB71E;
    case 0xB720: goto LB720;
    case 0xB723: goto LB723;
    case 0xB724: goto LB724;
    case 0xB727: goto LB727;
    case 0xB729: goto LB729;
    case 0xB72C: goto LB72C;
    case 0xB73D: goto LB73D;
    case 0xB740: goto LB740;
    case 0xB742: goto LB742;
    case 0xB743: goto LB743;
    case 0xB746: goto LB746;
    case 0xB749: goto LB749;
    case 0xB74B: goto LB74B;
    case 0xB74E: goto LB74E;
    case 0xB750: goto LB750;
    case 0xB752: goto LB752;
    case 0xB754: goto LB754;
    case 0xB755: goto LB755;
    case 0xB757: goto LB757;
    case 0xB75A: goto LB75A;
    case 0xB75D: goto LB75D;
    case 0xB75F: goto LB75F;
    case 0xB761: goto LB761;
    case 0xB763: goto LB763;
    case 0xB766: goto LB766;
    case 0xB768: goto LB768;
    case 0xB76A: goto LB76A;
    case 0xB76C: goto LB76C;
    case 0xB76F: goto LB76F;
    case 0xB772: goto LB772;
    case 0xB774: goto LB774;
    case 0xB775: goto LB775;
    case 0xB778: goto LB778;
    case 0xB77B: goto LB77B;
    case 0xB77D: goto LB77D;
    case 0xB77E: goto LB77E;
    case 0xB780: goto LB780;
    case 0xB782: goto LB782;
    case 0xB783: goto LB783;
    case 0xB786: goto LB786;
    case 0xB789: goto LB789;
    case 0xB78B: goto LB78B;
    case 0xB78E: goto LB78E;
    case 0xB791: goto LB791;
    case 0xB7CA: goto LB7CA;
    case 0xB7CC: goto LB7CC;
    case 0xB7CE: goto LB7CE;
    case 0xB7D0: goto LB7D0;
    case 0xB7D1: goto LB7D1;
    case 0xB7D4: goto LB7D4;
    case 0xB7D6: goto LB7D6;
    case 0xB7D8: goto LB7D8;
    case 0xB7D9: goto LB7D9;
    case 0xB7DC: goto LB7DC;
    case 0xB7DD: goto LB7DD;
    case 0xB7E0: goto LB7E0;
    case 0xB7E2: goto LB7E2;
    case 0xB7E3: goto LB7E3;
    case 0xB7E5: goto LB7E5;
    case 0xB7E8: goto LB7E8;
    case 0xB7E9: goto LB7E9;
    case 0xB7EC: goto LB7EC;
    case 0xB7EE: goto LB7EE;
    case 0xB7F0: goto LB7F0;
    case 0xB7F3: goto LB7F3;
    case 0xB7F5: goto LB7F5;
    case 0xB7F6: goto LB7F6;
    case 0xB7F8: goto LB7F8;
    case 0xB7FB: goto LB7FB;
    case 0xB7FC: goto LB7FC;
    case 0xB7FF: goto LB7FF;
    case 0xB801: goto LB801;
    case 0xB803: goto LB803;
    case 0xB806: goto LB806;
    case 0xB808: goto LB808;
    case 0xB809: goto LB809;
    case 0xB80B: goto LB80B;
    case 0xB80D: goto LB80D;
    case 0xB80E: goto LB80E;
    case 0xB81F: goto LB81F;
    case 0xB822: goto LB822;
    case 0xB823: goto LB823;
    case 0xB868: goto LB868;
    case 0xB86B: goto LB86B;
    case 0xB86C: goto LB86C;
    case 0xB86D: goto LB86D;
    case 0xB86E: goto LB86E;
    case 0xB87E: goto LB87E;
    case 0xB881: goto LB881;
    case 0xB882: goto LB882;
    case 0xB883: goto LB883;
    case 0xB884: goto LB884;
    case 0xB885: goto LB885;
    case 0xB888: goto LB888;
    case 0xB88A: goto LB88A;
    case 0xB88D: goto LB88D;
    case 0xB88F: goto LB88F;
    case 0xB890: goto LB890;
    case 0xB891: goto LB891;
    case 0xB892: goto LB892;
    case 0xB929: goto LB929;
    case 0xB92C: goto LB92C;
    case 0xB92D: goto LB92D;
    case 0xB92E: goto LB92E;
    case 0xB930: goto LB930;
    case 0xB932: goto LB932;
    case 0xB934: goto LB934;
    case 0xB936: goto LB936;
    case 0xB938: goto LB938;
    case 0xB93B: goto LB93B;
    case 0xB93D: goto LB93D;
    case 0xB940: goto LB940;
    case 0xB941: goto LB941;
    case 0xB942: goto LB942;
    case 0xB944: goto LB944;
    case 0xB945: goto LB945;
    case 0xB946: goto LB946;
    case 0xBA41: goto LBA41;
    case 0xBA44: goto LBA44;
    case 0xBA46: goto LBA46;
    case 0xBA48: goto LBA48;
    case 0xBA4A: goto LBA4A;
    case 0xBA4C: goto LBA4C;
    case 0xBA4E: goto LBA4E;
    case 0xBA4F: goto LBA4F;
    case 0xBA50: goto LBA50;
    case 0xBA53: goto LBA53;
    case 0xBA55: goto LBA55;
    case 0xBA57: goto LBA57;
    case 0xBA59: goto LBA59;
    case 0xBA5B: goto LBA5B;
    case 0xBA5D: goto LBA5D;
    case 0xBA60: goto LBA60;
    case 0xBA62: goto LBA62;
    case 0xBA63: goto LBA63;
    case 0xBA64: goto LBA64;
    case 0xBA67: goto LBA67;
    case 0xBA69: goto LBA69;
    case 0xBA6B: goto LBA6B;
    case 0xBA6D: goto LBA6D;
    case 0xBA6F: goto LBA6F;
    case 0xBA71: goto LBA71;
    case 0xBA74: goto LBA74;
    case 0xBA76: goto LBA76;
    case 0xBA78: goto LBA78;
    case 0xBA79: goto LBA79;
    case 0xBA7A: goto LBA7A;
    case 0xBA7D: goto LBA7D;
    case 0xBA7F: goto LBA7F;
    case 0xBA80: goto LBA80;
    case 0xBA82: goto LBA82;
    case 0xBA85: goto LBA85;
    case 0xBA87: goto LBA87;
    case 0xBA89: goto LBA89;
    case 0xBA8C: goto LBA8C;
    case 0xBA8D: goto LBA8D;
    case 0xBA90: goto LBA90;
    case 0xBA93: goto LBA93;
    case 0xBA96: goto LBA96;
    case 0xBA98: goto LBA98;
    case 0xBA9B: goto LBA9B;
    case 0xBA9D: goto LBA9D;
    case 0xBAA0: goto LBAA0;
    case 0xBAA1: goto LBAA1;
    case 0xBAA3: goto LBAA3;
    case 0xBAA6: goto LBAA6;
    case 0xBAA9: goto LBAA9;
    case 0xBAAC: goto LBAAC;
    case 0xBAAD: goto LBAAD;
    case 0xBAAE: goto LBAAE;
    case 0xBAB1: goto LBAB1;
    case 0xBAB3: goto LBAB3;
    case 0xBAB5: goto LBAB5;
    case 0xBAB6: goto LBAB6;
    case 0xBAB7: goto LBAB7;
    case 0xBAB9: goto LBAB9;
    case 0xBABB: goto LBABB;
    case 0xBABC: goto LBABC;
    case 0xBABD: goto LBABD;
    case 0xBAC0: goto LBAC0;
    case 0xBAC2: goto LBAC2;
    case 0xBAC5: goto LBAC5;
    case 0xBAC7: goto LBAC7;
    case 0xBAC9: goto LBAC9;
    case 0xBACA: goto LBACA;
    case 0xBACD: goto LBACD;
    case 0xBACF: goto LBACF;
    case 0xBAD1: goto LBAD1;
    case 0xBAD2: goto LBAD2;
    case 0xBAD4: goto LBAD4;
    case 0xBAD6: goto LBAD6;
    case 0xBAD9: goto LBAD9;
    case 0xBADB: goto LBADB;
    case 0xBADD: goto LBADD;
    case 0xBADF: goto LBADF;
    case 0xBAE0: goto LBAE0;
    case 0xBAE1: goto LBAE1;
    case 0xBAE3: goto LBAE3;
    case 0xBAE5: goto LBAE5;
    case 0xBAE7: goto LBAE7;
    case 0xBAE9: goto LBAE9;
    case 0xBAEB: goto LBAEB;
    case 0xBAED: goto LBAED;
    case 0xBAEF: goto LBAEF;
    case 0xBAF0: goto LBAF0;
    case 0xBAF1: goto LBAF1;
    case 0xBAF3: goto LBAF3;
    case 0xBAF5: goto LBAF5;
    case 0xBAF6: goto LBAF6;
    case 0xBAF7: goto LBAF7;
    case 0xBAF8: goto LBAF8;
    case 0xBAFA: goto LBAFA;
    case 0xBAFD: goto LBAFD;
    case 0xBAFE: goto LBAFE;
    case 0xBAFF: goto LBAFF;
    case 0xBB00: goto LBB00;
    case 0xBB03: goto LBB03;
    case 0xBB04: goto LBB04;
    case 0xBB07: goto LBB07;
    case 0xBB09: goto LBB09;
    case 0xBB0C: goto LBB0C;
    case 0xBB0D: goto LBB0D;
    case 0xBB0F: goto LBB0F;
    case 0xBB12: goto LBB12;
    case 0xBB14: goto LBB14;
    case 0xBB16: goto LBB16;
    case 0xBB17: goto LBB17;
    case 0xBB18: goto LBB18;
    case 0xBB1A: goto LBB1A;
    case 0xBB1C: goto LBB1C;
    case 0xBB23: goto LBB23;
    case 0xBB25: goto LBB25;
    case 0xBB27: goto LBB27;
    case 0xBB28: goto LBB28;
    case 0xBB2B: goto LBB2B;
    case 0xBB2C: goto LBB2C;
    case 0xBB2F: goto LBB2F;
    case 0xBB31: goto LBB31;
    case 0xBB34: goto LBB34;
    case 0xBB35: goto LBB35;
    case 0xBB37: goto LBB37;
    case 0xBB3A: goto LBB3A;
    case 0xBB3D: goto LBB3D;
    case 0xBB3F: goto LBB3F;
    case 0xBB42: goto LBB42;
    case 0xBB44: goto LBB44;
    case 0xBB47: goto LBB47;
    case 0xBB48: goto LBB48;
    case 0xBB4A: goto LBB4A;
    case 0xBB4C: goto LBB4C;
    case 0xBB67: goto LBB67;
    case 0xBB69: goto LBB69;
    case 0xBB6B: goto LBB6B;
    case 0xBB6D: goto LBB6D;
    case 0xBB6E: goto LBB6E;
    case 0xBB71: goto LBB71;
    case 0xBB73: goto LBB73;
    case 0xBB75: goto LBB75;
    case 0xBB77: goto LBB77;
    case 0xBB7A: goto LBB7A;
    case 0xBB7C: goto LBB7C;
    case 0xBB7F: goto LBB7F;
    case 0xBB81: goto LBB81;
    case 0xBB84: goto LBB84;
    case 0xBB86: goto LBB86;
    case 0xBB88: goto LBB88;
    case 0xBB8A: goto LBB8A;
    case 0xBB8C: goto LBB8C;
    case 0xBB8E: goto LBB8E;
    case 0xBB90: goto LBB90;
    case 0xBB91: goto LBB91;
    case 0xBB94: goto LBB94;
    case 0xBB95: goto LBB95;
    case 0xBB97: goto LBB97;
    case 0xBB99: goto LBB99;
    case 0xBB9B: goto LBB9B;
    case 0xBB9E: goto LBB9E;
    case 0xBB9F: goto LBB9F;
    case 0xBBA2: goto LBBA2;
    case 0xBBA4: goto LBBA4;
    case 0xBBA7: goto LBBA7;
    case 0xBBAA: goto LBBAA;
    case 0xBBAC: goto LBBAC;
    case 0xBBAF: goto LBBAF;
    case 0xBBB1: goto LBBB1;
    case 0xBBB3: goto LBBB3;
    case 0xBBB4: goto LBBB4;
    case 0xBBB6: goto LBBB6;
    case 0xBBB8: goto LBBB8;
    case 0xBBB9: goto LBBB9;
    case 0xBBBB: goto LBBBB;
    case 0xBBBD: goto LBBBD;
    case 0xBBBF: goto LBBBF;
    case 0xBBC1: goto LBBC1;
    case 0xBBC4: goto LBBC4;
    case 0xBBC6: goto LBBC6;
    case 0xBBC9: goto LBBC9;
    case 0xBBCC: goto LBBCC;
    case 0xBBCE: goto LBBCE;
    case 0xBBD1: goto LBBD1;
    case 0xBBD2: goto LBBD2;
    case 0xBBD5: goto LBBD5;
    case 0xBBD7: goto LBBD7;
    case 0xBBDA: goto LBBDA;
    case 0xBBDB: goto LBBDB;
    case 0xBBDD: goto LBBDD;
    case 0xBBE0: goto LBBE0;
    case 0xBBE2: goto LBBE2;
    case 0xBBE4: goto LBBE4;
    case 0xBBE6: goto LBBE6;
    case 0xBBE8: goto LBBE8;
    case 0xBBEA: goto LBBEA;
    case 0xBBED: goto LBBED;
    case 0xBBEF: goto LBBEF;
    case 0xBBF1: goto LBBF1;
    case 0xBBF4: goto LBBF4;
    case 0xBBF5: goto LBBF5;
    case 0xBBF8: goto LBBF8;
    case 0xBBFB: goto LBBFB;
    case 0xBBFE: goto LBBFE;
    case 0xBC00: goto LBC00;
    case 0xBC03: goto LBC03;
    case 0xBC05: goto LBC05;
    case 0xBC08: goto LBC08;
    case 0xBC0A: goto LBC0A;
    case 0xBC0C: goto LBC0C;
    case 0xBC0D: goto LBC0D;
    case 0xBC0F: goto LBC0F;
    case 0xBC10: goto LBC10;
    case 0xBC12: goto LBC12;
    case 0xBC15: goto LBC15;
    case 0xBC18: goto LBC18;
    case 0xBC1A: goto LBC1A;
    default: return -1;
    }
LA000:
    cyc += 4;
    goto LA04B;
LA003:
    cyc += 4;
    goto LA10F;
LA006:
    cyc += 4;
    goto LBB23;
LA009:
    cyc += 4;
    c->pc = 0xC3A7; return cyc;
LA015:
    cyc += 4;
    c->pc = 0xCE1D; return cyc;
LA021:
    cyc += 4;
    goto LBB6E;
LA024:
    cyc += 4;
    goto LBBC1;
LA027:
    cyc += 4;
    goto LA02A;
LA02A:
    cyc += 7; hu_push_return(c, 0xA02C); c->pc = 0xBB23; return cyc;
LA02D:
    cyc += 2; c->x = 0;
LA02E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3BC3)); hu_set_nz(c, c->a);
LA031:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x81, 0);
LA033:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA04A;
    }
LA035:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA036:
    cyc += 2; hu_cmp(c, c->x, 0x03);
LA038:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA02E; return cyc; }
    goto LA02E;
    }
LA03A:
    cyc += 7; hu_tst(c, 0x01, hu_rd(c, 0x20C9));
LA03D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA04A;
    }
LA03F:
    cyc += 4; c->a = hu_rd(c, 0x20CA); hu_set_nz(c, c->a);
LA041:
    cyc += 5; { const uint16_t ea_ = 0x3BC8; hu_wr(c, ea_, c->a); }
LA044:
    cyc += 2; c->x = 0;
LA045:
    cyc += 7; hu_push_return(c, 0xA047); c->pc = 0xBA80; return cyc;
LA04A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA04B:
    cyc += 5; c->a = hu_rd(c, 0x3510); hu_set_nz(c, c->a);
LA04E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA060;
    }
LA050:
    cyc += 4; c->a = hu_rd(c, 0x20C0); hu_set_nz(c, c->a);
LA052:
    cyc += 4; { const uint16_t ea_ = 0x20C2; hu_wr(c, ea_, c->a); }
LA054:
    cyc += 5; c->a = hu_rd(c, 0x3568); hu_set_nz(c, c->a);
LA057:
    cyc += 4; { const uint16_t ea_ = 0x20C0; hu_wr(c, ea_, c->a); }
LA059:
    cyc += 4; { const uint16_t ea_ = 0x20C1; hu_wr(c, ea_, c->a); }
LA05B:
    cyc += 7; { const uint16_t ea_ = 0x3510; hu_rmw_inc(c, ea_, -1); }
LA05E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA066;
    }
LA060:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, 0); }
LA063:
    cyc += 7; hu_push_return(c, 0xA065); c->pc = 0xB611; return cyc;
LA066:
    cyc += 5; c->a = hu_rd(c, 0x3BDD); hu_set_nz(c, c->a);
LA069:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x20C1), 0);
LA06B:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3BDF), 0);
LA06E:
    cyc += 4; { const uint16_t ea_ = 0x20C1; hu_wr(c, ea_, c->a); }
LA070:
    cyc += 5; c->a = hu_rd(c, 0x2A68); hu_set_nz(c, c->a);
LA073:
    cyc += 3; hu_push(c, c->a);
LA074:
    cyc += 7; hu_push_return(c, 0xA076); c->pc = 0xB64C; return cyc;
LA077:
    cyc += 7; hu_push_return(c, 0xA079); c->pc = 0xA0AE; return cyc;
LA07A:
    cyc += 7; hu_push_return(c, 0xA07C); c->pc = 0xA1BE; return cyc;
LA07D:
    cyc += 7; hu_push_return(c, 0xA07F); c->pc = 0xB704; return cyc;
LA080:
    cyc += 7; hu_push_return(c, 0xA082); c->pc = 0xB7E9; return cyc;
LA083:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA084:
    cyc += 5; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x2A68), 0);
LA087:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA08C;
    }
LA089:
    cyc += 7; hu_push_return(c, 0xA08B); c->pc = 0xA16F; return cyc;
LA08C:
    cyc += 5; c->x = hu_rd(c, 0x2A68); hu_set_nz(c, c->x);
LA08F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xBF08)); hu_set_nz(c, c->a);
LA092:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA093:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA094:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA095:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xBF84)); hu_set_nz(c, c->a);
LA098:
    cyc += 5; { const uint16_t ea_ = 0x3930; hu_wr(c, ea_, c->a); }
LA09B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xBF85)); hu_set_nz(c, c->a);
LA09E:
    cyc += 5; { const uint16_t ea_ = 0x39E0; hu_wr(c, ea_, c->a); }
LA0A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xBF86)); hu_set_nz(c, c->a);
LA0A4:
    cyc += 5; { const uint16_t ea_ = 0x3988; hu_wr(c, ea_, c->a); }
LA0A7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xBF87)); hu_set_nz(c, c->a);
LA0AA:
    cyc += 5; { const uint16_t ea_ = 0x3A38; hu_wr(c, ea_, c->a); }
LA0AD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA0AE:
    cyc += 5; c->a = hu_rd(c, 0x3EB6); hu_set_nz(c, c->a);
LA0B1:
    cyc += 2; hu_cmp(c, c->a, 0x18);
LA0B3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0D4;
    }
LA0B5:
    cyc += 7; hu_tst(c, 0x01, hu_rd(c, 0x20C9));
LA0B8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0D4;
    }
LA0BA:
    cyc += 5; c->a = hu_rd(c, 0x3460); hu_set_nz(c, c->a);
LA0BD:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3BD3), 0);
LA0C0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA0D4;
    }
LA0C2:
    cyc += 7; hu_push_return(c, 0xA0C4); c->pc = 0xA0D5; return cyc;
LA0D4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA0D5:
    cyc += 2; c->x = 0;
LA0D6:
    cyc += 7; hu_push_return(c, 0xA0D8); c->pc = 0xB6F9; return cyc;
LA10F:
    cyc += 4; c->a = hu_rd(c, 0x208A); hu_set_nz(c, c->a);
LA111:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA112:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA113:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xA116)); return cyc;
LA11E:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3BC0, 0x0040);
    c->pc = 0xA125; return cyc;
LA125:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x20C0, 0x0019);
    c->pc = 0xA12C; return cyc;
LA12C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA12D:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LA130:
    cyc += 3; hu_push(c, c->a);
LA131:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LA134:
    cyc += 3; hu_push(c, c->a);
LA135:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA138:
    cyc += 3; hu_push(c, c->a);
LA139:
    cyc += 2; c->x = 0;
LA13A:
    cyc += 7; hu_push_return(c, 0xA13C); c->pc = 0x4054; return cyc;
LA13D:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA13E:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->a); }
LA141:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA142:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LA145:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA146:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
LA149:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA14A:
    cyc += 4; { const uint16_t ea_ = 0x2093; hu_wr(c, ea_, 0); }
LA14C:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LA14E:
    cyc += 4; { const uint16_t ea_ = 0x2094; hu_wr(c, ea_, c->a); }
LA150:
    cyc += 2; c->a = 0x5C; hu_set_nz(c, c->a);
LA152:
    cyc += 4; { const uint16_t ea_ = 0x2098; hu_wr(c, ea_, c->a); }
LA154:
    cyc += 7; hu_push_return(c, 0xA156); c->pc = 0xA11E; return cyc;
LA157:
    cyc += 7; hu_push_return(c, 0xA159); c->pc = 0xA12D; return cyc;
LA15A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA15C:
    cyc += 5; { const uint16_t ea_ = 0x3250; hu_wr(c, ea_, c->a); }
LA15F:
    cyc += 5; { const uint16_t ea_ = 0x3828; hu_wr(c, ea_, c->a); }
LA162:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA164:
    cyc += 5; { const uint16_t ea_ = 0x3460; hu_wr(c, ea_, c->a); }
LA167:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA169:
    cyc += 5; { const uint16_t ea_ = 0x3BD6; hu_wr(c, ea_, c->a); }
LA16C:
    cyc += 7; hu_push_return(c, 0xA16E); c->pc = 0xA7AC; return cyc;
LA16F:
    cyc += 5; c->y = hu_rd(c, 0x2A68); hu_set_nz(c, c->y);
LA172:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBE8E)); hu_set_nz(c, c->a);
LA175:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LA177:
    cyc += 4;
    c->pc = 0x400F; return cyc;
LA17A:
    cyc += 7; hu_push_return(c, 0xA17C); c->pc = 0xA4C6; return cyc;
LA1A4:
    cyc += 4; { const uint16_t ea_ = 0x2098; hu_wr(c, ea_, 0); }
LA1A6:
    cyc += 7; { const uint16_t ea_ = 0x3BF4; hu_rmw_inc(c, ea_, 1); }
LA1A9:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
LA1AB:
    cyc += 5; { const uint16_t ea_ = 0x3BF5; hu_wr(c, ea_, c->a); }
LA1AE:
    cyc += 7; hu_push_return(c, 0xA1B0); c->pc = 0xA4C6; return cyc;
LA1BE:
    cyc += 5; c->a = hu_rd(c, 0x3BF4); hu_set_nz(c, c->a);
LA1C1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA17A; return cyc; }
    goto LA17A;
    }
LA1C3:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LA1C6:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LA1D2;
    }
LA1C8:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LA1C9:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA1A4; return cyc; }
    goto LA1A4;
    }
LA1CB:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LA1CE:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LA1D0:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA1A4; return cyc; }
    goto LA1A4;
    }
LA1D2:
    cyc += 7; hu_push_return(c, 0xA1D4); c->pc = 0xB73D; return cyc;
LA1D5:
    cyc += 5; c->a = hu_rd(c, 0x3460); hu_set_nz(c, c->a);
LA1D8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA1F2;
    }
LA1DA:
    cyc += 5; { const uint16_t ea_ = 0x33B0; hu_wr(c, ea_, 0); }
LA1DD:
    cyc += 7; { const uint16_t ea_ = 0x3460; hu_rmw_inc(c, ea_, -1); }
LA1E0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA234;
    }
LA1E2:
    cyc += 5; c->a = hu_rd(c, 0x3BE2); hu_set_nz(c, c->a);
LA1E5:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3BE8), 0);
LA1E8:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3BE9), 0);
LA1EB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA1F2;
    }
LA1ED:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
LA1EF:
    cyc += 7; hu_push_return(c, 0xA1F1); c->pc = 0xA2D7; return cyc;
LA1F2:
    cyc += 5; c->a = hu_rd(c, 0x33B0); hu_set_nz(c, c->a);
LA1F5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA234;
    }
LA1F7:
    cyc += 5; c->a = hu_rd(c, 0x33B0); hu_set_nz(c, c->a);
LA1FA:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA1FC:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LA1FE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA20B;
    }
LA200:
    cyc += 5; c->a = hu_rd(c, 0x3BD3); hu_set_nz(c, c->a);
LA203:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA20B;
    }
LA205:
    cyc += 5; { const uint16_t ea_ = 0x33B0; hu_wr(c, ea_, 0); }
LA208:
    cyc += 4;
    goto LA234;
LA20B:
    cyc += 4; c->a = hu_rd(c, 0x2098); hu_set_nz(c, c->a);
LA20D:
    cyc += 2; c->p |= HU_FC;
LA20E:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x32A8), 0);
LA211:
    cyc += 4; { const uint16_t ea_ = 0x2098; hu_wr(c, ea_, c->a); }
LA213:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA218;
    }
LA215:
    cyc += 4;
    goto LA298;
LA218:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA21D;
    }
LA21A:
    cyc += 4;
    goto LA298;
LA21D:
    cyc += 2; c->a = 0x30; hu_set_nz(c, c->a);
LA21F:
    cyc += 5; { const uint16_t ea_ = 0x3460; hu_wr(c, ea_, c->a); }
LA222:
    cyc += 5; c->a = hu_rd(c, 0x3BE2); hu_set_nz(c, c->a);
LA225:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA231;
    }
LA227:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA229:
    cyc += 7; hu_push_return(c, 0xA22B); c->pc = 0xA2D7; return cyc;
LA231:
    cyc += 7; hu_push_return(c, 0xA233); c->pc = 0xA2B2; return cyc;
LA234:
    cyc += 5; c->a = hu_rd(c, 0x3BE2); hu_set_nz(c, c->a);
LA237:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA263;
    }
LA239:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
LA23C:
    cyc += 2; hu_cmp(c, c->a, 0x09);
LA23E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA263;
    }
LA240:
    cyc += 5; c->a = hu_rd(c, 0x3BE3); hu_set_nz(c, c->a);
LA243:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA24C;
    }
LA245:
    cyc += 2; c->a = 0;
LA246:
    cyc += 7; hu_push_return(c, 0xA248); c->pc = 0xA2D7; return cyc;
LA24C:
    cyc += 4; c->a = hu_rd(c, 0x20C1); hu_set_nz(c, c->a);
LA24E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA25A;
    }
LA250:
    cyc += 7; { const uint16_t ea_ = 0x3BE3; hu_rmw_inc(c, ea_, 1); }
LA253:
    cyc += 5; c->a = hu_rd(c, 0x3BE3); hu_set_nz(c, c->a);
LA256:
    cyc += 2; hu_cmp(c, c->a, 0x08);
LA258:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA25B;
    }
LA25A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA25B:
    cyc += 5; { const uint16_t ea_ = 0x3BE2; hu_wr(c, ea_, 0); }
LA25E:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
LA260:
    cyc += 7; hu_push_return(c, 0xA262); c->pc = 0xA2D7; return cyc;
LA263:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LA266:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LA268:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA276;
    }
LA26A:
    cyc += 4; c->a = hu_rd(c, 0x20C0); hu_set_nz(c, c->a);
LA26C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
LA26E:
    cyc += 4; { const uint16_t ea_ = 0x20C0; hu_wr(c, ea_, c->a); }
LA270:
    cyc += 4; c->a = hu_rd(c, 0x20C1); hu_set_nz(c, c->a);
LA272:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
LA274:
    cyc += 4; { const uint16_t ea_ = 0x20C1; hu_wr(c, ea_, c->a); }
LA276:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
LA279:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA27A:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA27B:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xA27E)); return cyc;
LA298:
    cyc += 4; { const uint16_t ea_ = 0x2098; hu_wr(c, ea_, 0); }
LA29A:
    cyc += 5; c->a = hu_rd(c, 0x3BF7); hu_set_nz(c, c->a);
LA29D:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LA29F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA2A6;
    }
LA2A1:
    cyc += 6; { const uint16_t ea_ = 0x2098; hu_rmw_inc(c, ea_, 1); }
LA2A3:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA21D; return cyc; }
    goto LA21D;
LA2A6:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA2A8:
    cyc += 4; { const uint16_t ea_ = 0x2038; hu_wr(c, ea_, c->a); }
LA2AA:
    cyc += 5; { const uint16_t ea_ = 0x3BD7; hu_wr(c, ea_, 0); }
LA2AD:
    cyc += 2; c->a = 0x64; hu_set_nz(c, c->a);
LA2AF:
    cyc += 4;
    c->pc = 0x401B; return cyc;
LA2B2:
    cyc += 7; hu_push_return(c, 0xA2B4); c->pc = 0xA542; return cyc;
LA2B5:
    cyc += 5; c->a = hu_rd(c, 0x33B0); hu_set_nz(c, c->a);
LA2B8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA2BA:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA2BB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xA2DC)); hu_set_nz(c, c->a);
LA2BE:
    cyc += 5; { const uint16_t ea_ = 0x3460; hu_wr(c, ea_, c->a); }
LA2C1:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
LA2C4:
    cyc += 5; { const uint16_t ea_ = 0x35C0; hu_wr(c, ea_, c->a); }
LA2C7:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
LA2CA:
    cyc += 5; { const uint16_t ea_ = 0x3618; hu_wr(c, ea_, c->a); }
LA2CD:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
LA2CF:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LA2D2:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, 0); }
LA2D5:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
LA2D7:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LA2D9:
    cyc += 4;
    c->pc = 0x4015; return cyc;
LA2E4:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA2E7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA2F4;
    }
LA2E9:
    cyc += 7; hu_tst(c, 0x80, hu_rd(c, 0x20C1));
LA2EC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA2FC;
    }
LA2EE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA2F0:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->a); }
LA2F3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA2F4:
    cyc += 7; hu_tst(c, 0x20, hu_rd(c, 0x20C1));
LA2F7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA2FC;
    }
LA2F9:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, 0); }
LA2FC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA2FD:
    cyc += 7; hu_push_return(c, 0xA2FF); c->pc = 0xBB23; return cyc;
LA300:
    cyc += 7; hu_push_return(c, 0xA302); c->pc = 0xB885; return cyc;
LA303:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA308;
    }
LA305:
    cyc += 4;
    goto LA9DD;
LA308:
    cyc += 7; hu_push_return(c, 0xA30A); c->pc = 0xBA7A; return cyc;
LA30B:
    cyc += 5; c->a = hu_rd(c, 0x2F38); hu_set_nz(c, c->a);
LA30E:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LA310:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA314;
    }
LA312:
    cyc += 8; hu_push_return(c, 0xA313); c->pc = 0xA2E4; return cyc;
LA314:
    cyc += 5; c->a = hu_rd(c, 0x3BD5); hu_set_nz(c, c->a);
LA317:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA32C;
    }
LA319:
    cyc += 5; c->a = hu_rd(c, 0x2753); hu_set_nz(c, c->a);
LA31C:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LA31E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA32C;
    }
LA320:
    cyc += 5; c->a = hu_rd(c, 0x2F38); hu_set_nz(c, c->a);
LA323:
    cyc += 2; hu_cmp(c, c->a, 0x06);
LA325:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA343;
    }
LA327:
    cyc += 7; hu_push_return(c, 0xA329); c->pc = 0xB868; return cyc;
LA32A:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA335;
    }
LA32C:
    cyc += 7; hu_push_return(c, 0xA32E); c->pc = 0xB659; return cyc;
LA32F:
    cyc += 5; { const uint16_t ea_ = 0x3BD5; hu_wr(c, ea_, 0); }
LA332:
    cyc += 4;
    goto LA7AC;
LA335:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LA337:
    cyc += 5; { const uint16_t ea_ = 0x2EE0; hu_wr(c, ea_, c->a); }
LA33A:
    cyc += 7; hu_push_return(c, 0xA33C); c->pc = 0xB669; return cyc;
LA343:
    cyc += 5; c->a = hu_rd(c, 0x2F90); hu_set_nz(c, c->a);
LA346:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LA348:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA32C; return cyc; }
    goto LA32C;
    }
LA34A:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA32C; return cyc; }
    goto LA32C;
LA34C:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
LA34E:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LA3D0:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
LA3D3:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA3D4:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA3D5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA3D6:
    cyc += 8; hu_push_return(c, 0xA3D7); c->pc = 0xA3D0; return cyc;
LA3D8:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xA3DB)); return cyc;
LA3E1:
    cyc += 7; hu_push_return(c, 0xA3E3); c->pc = 0xBB23; return cyc;
LA3E4:
    cyc += 7; hu_push_return(c, 0xA3E6); c->pc = 0xB885; return cyc;
LA3E7:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA3EC;
    }
LA3E9:
    cyc += 4;
    goto LA521;
LA3EC:
    cyc += 7; hu_push_return(c, 0xA3EE); c->pc = 0xB87E; return cyc;
LA3EF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA3F4;
    }
LA3F1:
    cyc += 4;
    goto LA6C5;
LA3F4:
    cyc += 7; hu_push_return(c, 0xA3F6); c->pc = 0xBA7A; return cyc;
LA3F7:
    cyc += 7; hu_push_return(c, 0xA3F9); c->pc = 0xB7FC; return cyc;
LA3FA:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA3FF;
    }
LA3FC:
    cyc += 4;
    goto LA5F2;
LA3FF:
    cyc += 7; hu_push_return(c, 0xA401); c->pc = 0xB929; return cyc;
LA402:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA407;
    }
LA404:
    cyc += 4;
    goto LA4CD;
LA407:
    cyc += 7; hu_push_return(c, 0xA409); c->pc = 0xBA41; return cyc;
LA40A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA40F;
    }
LA40C:
    cyc += 4;
    goto LA7C4;
LA40F:
    cyc += 7; hu_push_return(c, 0xA411); c->pc = 0xB868; return cyc;
LA412:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA417;
    }
LA414:
    cyc += 4;
    goto LA4AE;
LA417:
    cyc += 7; hu_tst(c, 0x10, hu_rd(c, 0x20C0));
LA41A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA423;
    }
LA41C:
    cyc += 2; c->a = 0x47; hu_set_nz(c, c->a);
LA41E:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, c->a); }
LA421:
    cyc += 4;
    goto LA432;
LA423:
    cyc += 5; c->a = hu_rd(c, 0x3BF0); hu_set_nz(c, c->a);
LA426:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA42F;
    }
LA428:
    cyc += 2; c->a = 0x47; hu_set_nz(c, c->a);
LA42A:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, c->a); }
LA42D:
    cyc += 4;
    goto LA432;
LA42F:
    cyc += 7; hu_push_return(c, 0xA431); c->pc = 0xB669; return cyc;
LA432:
    cyc += 2; c->y = 0;
LA433:
    cyc += 7; hu_tst(c, 0x20, hu_rd(c, 0x20C0));
LA436:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA43F;
    }
LA438:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA439:
    cyc += 7; hu_tst(c, 0x80, hu_rd(c, 0x20C0));
LA43C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA43F;
    }
LA43E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA43F:
    cyc += 4;
    goto LA442;
LA442:
    cyc += 7; hu_push_return(c, 0xA444); c->pc = 0xA542; return cyc;
LA445:
    cyc += 7; hu_tst(c, 0x02, hu_rd(c, 0x20C0));
LA448:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA44D;
    }
LA44A:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->y); }
LA44D:
    cyc += 7; hu_tst(c, 0x01, hu_rd(c, 0x20C0));
LA450:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA453;
    }
LA452:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA453:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA455:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LA458:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA45A:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LA45D:
    cyc += 7; hu_tst(c, 0x02, hu_rd(c, 0x20C0));
LA460:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA467;
    }
LA462:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA464:
    cyc += 4;
    goto LB67B;
LA467:
    cyc += 2; c->a = 0x32; hu_set_nz(c, c->a);
LA469:
    cyc += 4;
    goto LB67B;
LA46C:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA46F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA470:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA471:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA490)); hu_set_nz(c, c->a);
LA474:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
LA477:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA491)); hu_set_nz(c, c->a);
LA47A:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
LA47D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA47E:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA481:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA482:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA483:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA4AA)); hu_set_nz(c, c->a);
LA486:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
LA489:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA4AB)); hu_set_nz(c, c->a);
LA48C:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
LA48F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA494:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA497:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA498:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA499:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA4A6)); hu_set_nz(c, c->a);
LA49C:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
LA49F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA4A7)); hu_set_nz(c, c->a);
LA4A2:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
LA4A5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA4AE:
    cyc += 7; hu_push_return(c, 0xA4B0); c->pc = 0xA542; return cyc;
LA4B1:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LA4B3:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LA4B6:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LA4B8:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LA4BB:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
LA4BD:
    cyc += 7; hu_push_return(c, 0xA4BF); c->pc = 0xB67B; return cyc;
LA4C0:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, 0); }
LA4C3:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, 0); }
LA4C6:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, 0); }
LA4C9:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, 0); }
LA4CC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA4CD:
    cyc += 7; hu_push_return(c, 0xA4CF); c->pc = 0xA542; return cyc;
LA4D0:
    cyc += 5; { const uint16_t ea_ = 0x3BE1; hu_wr(c, ea_, 0); }
LA4D3:
    cyc += 7; hu_push_return(c, 0xA4D5); c->pc = 0xB7CA; return cyc;
LA4D6:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA4D8:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LA4DB:
    cyc += 7; hu_push_return(c, 0xA4DD); c->pc = 0xA4C0; return cyc;
LA4DE:
    cyc += 5; c->x = hu_rd(c, 0x3BD5); hu_set_nz(c, c->x);
LA4E1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xA51D)); hu_set_nz(c, c->a);
LA4E4:
    cyc += 7; hu_push_return(c, 0xA4E6); c->pc = 0xB67B; return cyc;
LA4E7:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA4E9:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LA4EC:
    cyc += 5; c->a = hu_rd(c, 0x3BD5); hu_set_nz(c, c->a);
LA4EF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA4FE;
    }
LA4F1:
    cyc += 7; hu_push_return(c, 0xA4F3); c->pc = 0xA34C; return cyc;
LA4F4:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA4F6:
    cyc += 5; { const uint16_t ea_ = 0x2753; hu_wr(c, ea_, c->a); }
LA4F9:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LA4FB:
    cyc += 4;
    c->pc = 0x401B; return cyc;
LA4FE:
    cyc += 4; c->a = hu_rd(c, 0x2093); hu_set_nz(c, c->a);
LA500:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, 0x2755));
LA504:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA50F;
    }
LA506:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LA508:
    cyc += 7; hu_push_return(c, 0xA50A); c->pc = 0x4054; return cyc;
LA50F:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, 0x2758));
LA513:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA519;
    }
LA515:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
LA517:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA508; return cyc; }
    goto LA508;
LA519:
    cyc += 2; c->x = 0x0B; hu_set_nz(c, c->x);
LA51B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA508; return cyc; }
    goto LA508;
LA521:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA523:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LA526:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA528:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LA52B:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LA52D:
    cyc += 7; hu_push_return(c, 0xA52F); c->pc = 0xB67B; return cyc;
LA542:
    cyc += 5; { const uint16_t ea_ = 0x3BDD; hu_wr(c, ea_, 0); }
LA545:
    cyc += 5; { const uint16_t ea_ = 0x3BDF; hu_wr(c, ea_, 0); }
LA548:
    cyc += 4; { const uint16_t ea_ = 0x20D3; hu_wr(c, ea_, 0); }
LA54A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA5F2:
    cyc += 7; hu_push_return(c, 0xA5F4); c->pc = 0xA542; return cyc;
LA683:
    cyc += 5; { const uint16_t ea_ = 0x3BD3; hu_wr(c, ea_, 0); }
LA686:
    cyc += 5; { const uint16_t ea_ = 0x3BDF; hu_wr(c, ea_, 0); }
LA689:
    cyc += 4; { const uint16_t ea_ = 0x20C6; hu_wr(c, ea_, 0); }
LA68B:
    cyc += 7; hu_push_return(c, 0xA68D); c->pc = 0xA70C; return cyc;
LA6C5:
    cyc += 5; { const uint16_t ea_ = 0x3BD3; hu_wr(c, ea_, 0); }
LA6C8:
    cyc += 5; { const uint16_t ea_ = 0x3BDF; hu_wr(c, ea_, 0); }
LA6CB:
    cyc += 4; { const uint16_t ea_ = 0x20C6; hu_wr(c, ea_, 0); }
LA6CD:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LA6CF:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LA6D2:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA6D4:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LA6D7:
    cyc += 8; hu_push_return(c, 0xA6D8); c->pc = 0xA70C; return cyc;
LA6D9:
    cyc += 2; c->y = 0;
LA6DA:
    cyc += 6;
    if ((hu_rd(c, 0x20C0) & 0x20)) {
        cyc += 2;
    goto LA6E6;
    }
LA6DD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA6DE:
    cyc += 6;
    if ((hu_rd(c, 0x20C0) & 0x80)) {
        cyc += 2;
    goto LA6E6;
    }
LA6E1:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
LA6E3:
    cyc += 4;
    goto LB67B;
LA6E6:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA6E9:
    cyc += 3; hu_push(c, c->a);
LA6EA:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->y); }
LA6ED:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LA6EF:
    cyc += 7; hu_push_return(c, 0xA6F1); c->pc = 0xB67B; return cyc;
LA6F2:
    cyc += 7; hu_push_return(c, 0xA6F4); c->pc = 0xA47E; return cyc;
LA6F5:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA6F6:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x2AC0));
LA6F9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA704;
    }
LA6FB:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->a); }
LA6FE:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LA700:
    cyc += 5; { const uint16_t ea_ = 0x3BF1; hu_wr(c, ea_, c->a); }
LA703:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA704:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->a); }
LA707:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
LA709:
    cyc += 4;
    goto LB67B;
LA70C:
    cyc += 5; { const uint16_t ea_ = 0x3BF1; hu_wr(c, ea_, 0); }
LA70F:
    cyc += 7; hu_push_return(c, 0xA711); c->pc = 0xA4C0; return cyc;
LA712:
    cyc += 2; c->a = 0x50; hu_set_nz(c, c->a);
LA714:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
LA717:
    cyc += 2; c->a = 0xFB; hu_set_nz(c, c->a);
LA719:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LA71C:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LA71F:
    cyc += 2; c->p |= HU_FC;
LA720:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x03, 0);
LA722:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LA725:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LA728:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
LA72A:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, c->a); }
LA72D:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LA72F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA732;
    }
LA731:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA732:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, 0); }
LA735:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, 0); }
LA738:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA739:
    cyc += 7; hu_push_return(c, 0xA73B); c->pc = 0xBB23; return cyc;
LA73C:
    cyc += 7; hu_push_return(c, 0xA73E); c->pc = 0xBAC2; return cyc;
LA73F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA74F;
    }
LA741:
    cyc += 7; { const uint16_t ea_ = 0x2CD0; hu_rmw_inc(c, ea_, 1); }
LA744:
    cyc += 7; hu_push_return(c, 0xA746); c->pc = 0xBB23; return cyc;
LA74F:
    cyc += 7; hu_push_return(c, 0xA751); c->pc = 0xB87E; return cyc;
LA752:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA757;
    }
LA754:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA6C5; return cyc; }
    goto LA6C5;
LA757:
    cyc += 7; hu_push_return(c, 0xA759); c->pc = 0xBA7A; return cyc;
LA75A:
    cyc += 7; hu_push_return(c, 0xA75C); c->pc = 0xB7FC; return cyc;
LA75D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA762;
    }
LA75F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA5F2; return cyc; }
    goto LA5F2;
LA762:
    cyc += 7; hu_push_return(c, 0xA764); c->pc = 0xB929; return cyc;
LA765:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA76A;
    }
LA767:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA4CD; return cyc; }
    goto LA4CD;
LA76A:
    cyc += 7; hu_push_return(c, 0xA76C); c->pc = 0xBA41; return cyc;
LA76D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA772;
    }
LA76F:
    cyc += 4;
    goto LA7C4;
LA772:
    cyc += 7; hu_push_return(c, 0xA774); c->pc = 0xB868; return cyc;
LA775:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA77A;
    }
LA777:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA4AE; return cyc; }
    goto LA4AE;
LA77A:
    cyc += 7; hu_push_return(c, 0xA77C); c->pc = 0xB669; return cyc;
LA77D:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA780:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA787;
    }
LA782:
    cyc += 6;
    if (!(hu_rd(c, 0x20C0) & 0x20)) {
        cyc += 2;
    goto LA792;
    }
LA785:
    cyc += 4;
    goto LA78A;
LA787:
    cyc += 6;
    if (!(hu_rd(c, 0x20C0) & 0x80)) {
        cyc += 2;
    goto LA792;
    }
LA78A:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA78C:
    cyc += 5; { const uint16_t ea_ = 0x2EE0; hu_wr(c, ea_, c->a); }
LA78F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA46C; return cyc; }
    goto LA46C;
LA792:
    cyc += 7; hu_tst(c, 0x02, hu_rd(c, 0x20C0));
LA795:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA7AC;
    }
LA797:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LA79A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA7A1;
    }
LA79C:
    cyc += 6;
    if (!(hu_rd(c, 0x20C0) & 0x20)) {
        cyc += 2;
    goto LA7AC;
    }
LA79F:
    cyc += 4;
    goto LA7A4;
LA7A1:
    cyc += 6;
    if (!(hu_rd(c, 0x20C0) & 0x80)) {
        cyc += 2;
    goto LA7AC;
    }
LA7A4:
    cyc += 2; c->a = 0x32; hu_set_nz(c, c->a);
LA7A6:
    cyc += 5; { const uint16_t ea_ = 0x2EE0; hu_wr(c, ea_, c->a); }
LA7A9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA494; return cyc; }
    goto LA494;
LA7AC:
    cyc += 5; { const uint16_t ea_ = 0x3BD3; hu_wr(c, ea_, 0); }
LA7AF:
    cyc += 5; { const uint16_t ea_ = 0x3BD5; hu_wr(c, ea_, 0); }
LA7B2:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA7B4:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LA7B7:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LA7B9:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LA7BC:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA7BE:
    cyc += 7; hu_push_return(c, 0xA7C0); c->pc = 0xB67B; return cyc;
LA7C1:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA4C0; return cyc; }
    goto LA4C0;
LA7C4:
    cyc += 7; hu_push_return(c, 0xA7C6); c->pc = 0xA542; return cyc;
LA85E:
    cyc += 7; hu_push_return(c, 0xA860); c->pc = 0xA3D0; return cyc;
LA861:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xA864)); return cyc;
LA86E:
    cyc += 7; hu_push_return(c, 0xA870); c->pc = 0xBB23; return cyc;
LA871:
    cyc += 7; hu_push_return(c, 0xA873); c->pc = 0xB885; return cyc;
LA874:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA879;
    }
LA876:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA521; return cyc; }
    goto LA521;
LA879:
    cyc += 7; hu_push_return(c, 0xA87B); c->pc = 0xBA7A; return cyc;
LA87C:
    cyc += 7; hu_push_return(c, 0xA87E); c->pc = 0xB87E; return cyc;
LA87F:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA884;
    }
LA881:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA6C5; return cyc; }
    goto LA6C5;
LA884:
    cyc += 7; hu_push_return(c, 0xA886); c->pc = 0xB7FC; return cyc;
LA887:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA88C;
    }
LA889:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA5F2; return cyc; }
    goto LA5F2;
LA88C:
    cyc += 7; hu_push_return(c, 0xA88E); c->pc = 0xB929; return cyc;
LA88F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA8B6;
    }
LA891:
    cyc += 7; hu_push_return(c, 0xA893); c->pc = 0xB868; return cyc;
LA894:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA8AB;
    }
LA896:
    cyc += 4; c->a = hu_rd(c, 0x20C1); hu_set_nz(c, c->a);
LA898:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xA0, 0);
LA89A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA8AA;
    }
LA89C:
    cyc += 2; hu_cmp(c, c->a, 0xA0);
LA89E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA8AA;
    }
LA8A0:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, 0); }
LA8A3:
    cyc += 2; hu_cmp(c, c->a, 0x20);
LA8A5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA8AA;
    }
LA8A7:
    cyc += 7; { const uint16_t ea_ = 0x2AC0; hu_rmw_inc(c, ea_, 1); }
LA8AA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA8AB:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
LA8AD:
    cyc += 7; hu_push_return(c, 0xA8AF); c->pc = 0xB67B; return cyc;
LA8B0:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA8B2:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LA8B5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA8B6:
    cyc += 7; hu_push_return(c, 0xA8B8); c->pc = 0xA542; return cyc;
LA907:
    cyc += 7; hu_push_return(c, 0xA909); c->pc = 0xA542; return cyc;
LA90A:
    cyc += 7; hu_push_return(c, 0xA90C); c->pc = 0xBB23; return cyc;
LA90D:
    cyc += 7; hu_push_return(c, 0xA90F); c->pc = 0xB885; return cyc;
LA910:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA915;
    }
LA912:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA521; return cyc; }
    goto LA521;
LA915:
    cyc += 7; hu_push_return(c, 0xA917); c->pc = 0xBA7A; return cyc;
LA918:
    cyc += 7; hu_push_return(c, 0xA91A); c->pc = 0xB87E; return cyc;
LA91B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA920;
    }
LA91D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA6C5; return cyc; }
    goto LA6C5;
LA920:
    cyc += 7; hu_push_return(c, 0xA922); c->pc = 0xB7FC; return cyc;
LA923:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA928;
    }
LA925:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA5F2; return cyc; }
    goto LA5F2;
LA928:
    cyc += 7; hu_push_return(c, 0xA92A); c->pc = 0xB929; return cyc;
LA92B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA930;
    }
LA92D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA8B6; return cyc; }
    goto LA8B6;
LA930:
    cyc += 7; hu_push_return(c, 0xA932); c->pc = 0xB659; return cyc;
LA933:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, 0); }
LA936:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA937:
    cyc += 7; hu_push_return(c, 0xA939); c->pc = 0xBB23; return cyc;
LA93A:
    cyc += 7; hu_push_return(c, 0xA93C); c->pc = 0xB885; return cyc;
LA93D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA942;
    }
LA93F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA521; return cyc; }
    goto LA521;
LA942:
    cyc += 7; hu_push_return(c, 0xA944); c->pc = 0xBA7A; return cyc;
LA945:
    cyc += 7; hu_push_return(c, 0xA947); c->pc = 0xB87E; return cyc;
LA948:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA94D;
    }
LA94A:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA6C5; return cyc; }
    goto LA6C5;
LA94D:
    cyc += 7; hu_push_return(c, 0xA94F); c->pc = 0xB7FC; return cyc;
LA950:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA955;
    }
LA952:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA5F2; return cyc; }
    goto LA5F2;
LA955:
    cyc += 7; hu_push_return(c, 0xA957); c->pc = 0xB929; return cyc;
LA958:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA95D;
    }
LA95A:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA4CD; return cyc; }
    goto LA4CD;
LA95D:
    cyc += 7; hu_push_return(c, 0xA95F); c->pc = 0xB659; return cyc;
LA960:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA7AC; return cyc; }
    goto LA7AC;
LA9DD:
    cyc += 7; hu_push_return(c, 0xA9DF); c->pc = 0xA542; return cyc;
LAA2F:
    cyc += 7; hu_push_return(c, 0xAA31); c->pc = 0xB6F9; return cyc;
LAA32:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA33:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2BC8), 0);
LAA36:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LAA38:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LAA3B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA3C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x0E, 0);
LAA3E:
    cyc += 7; hu_push_return(c, 0xAA40); c->pc = 0xB6DD; return cyc;
LAA41:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x81, 0);
LAA43:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LAA47;
    }
LAA45:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LAA47:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAA48:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LAA4B:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LAA4D:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LAA50:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA51:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x1E, 0);
LAA53:
    cyc += 4;
    goto LB6DD;
LAA56:
    cyc += 4; c->a = hu_rd(c, 0x20C6); hu_set_nz(c, c->a);
LAA58:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAA64;
    }
LAA5A:
    cyc += 5; c->a = hu_rd(c, 0x2F38); hu_set_nz(c, c->a);
LAA5D:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LAA5F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LAA64;
    }
LAA61:
    cyc += 7; hu_push_return(c, 0xAA63); c->pc = 0xAB4B; return cyc;
LAA64:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
LAA67:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LAA8C;
    }
LAA69:
    cyc += 7; hu_push_return(c, 0xAA6B); c->pc = 0xBB23; return cyc;
LAA6C:
    cyc += 7; hu_push_return(c, 0xAA6E); c->pc = 0xBAC2; return cyc;
LAA6F:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAA79;
    }
LAA71:
    cyc += 7; hu_push_return(c, 0xAA73); c->pc = 0xAA2F; return cyc;
LAA79:
    cyc += 7; hu_push_return(c, 0xAA7B); c->pc = 0xAB89; return cyc;
LAA7C:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAA81;
    }
LAA7E:
    cyc += 4;
    goto LAD22;
LAA81:
    cyc += 7; hu_push_return(c, 0xAA83); c->pc = 0xABA4; return cyc;
LAA84:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAA89;
    }
LAA86:
    cyc += 4;
    goto LAD14;
LAA89:
    cyc += 7; hu_push_return(c, 0xAA8B); c->pc = 0xAE8B; return cyc;
LAA8C:
    cyc += 7; hu_push_return(c, 0xAA8E); c->pc = 0xABCB; return cyc;
LAA8F:
    cyc += 7; hu_push_return(c, 0xAA91); c->pc = 0xB659; return cyc;
LAA92:
    cyc += 5; { const uint16_t ea_ = 0x3BD5; hu_wr(c, ea_, 0); }
LAA95:
    cyc += 2; c->a = 0x12; hu_set_nz(c, c->a);
LAA97:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, c->a); }
LAA9A:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, 0); }
LAA9D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB08:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LAB0B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB38;
    }
LAB0D:
    cyc += 7; hu_tst(c, 0x20, hu_rd(c, 0x20C0));
LAB10:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB1F;
    }
LAB12:
    cyc += 7; hu_tst(c, 0x80, hu_rd(c, 0x20C0));
LAB15:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB18;
    }
LAB17:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB18:
    cyc += 6; { const uint16_t ea_ = 0x20C6; hu_rmw_inc(c, ea_, 1); }
LAB1A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LAB1C:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->a); }
LAB1F:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
LAB22:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LAB24:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAB37;
    }
LAB26:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LAB29:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LAB2A:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LAB2B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAB85)); hu_set_nz(c, c->a);
LAB2E:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
LAB31:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAB86)); hu_set_nz(c, c->a);
LAB34:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
LAB37:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB38:
    cyc += 7; hu_tst(c, 0x80, hu_rd(c, 0x20C0));
LAB3B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAB1F; return cyc; }
    goto LAB1F;
    }
LAB3D:
    cyc += 7; hu_tst(c, 0x20, hu_rd(c, 0x20C0));
LAB40:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB43;
    }
LAB42:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB43:
    cyc += 6; { const uint16_t ea_ = 0x20C6; hu_rmw_inc(c, ea_, 1); }
LAB45:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, 0); }
LAB48:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAB1F; return cyc; }
    goto LAB1F;
LAB4B:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
LAB4E:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2DD8), 0);
LAB51:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAB08; return cyc; }
    goto LAB08;
    }
LAB53:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
LAB56:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LAB6B;
    }
LAB58:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LAB5B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAB5E;
    }
LAB5D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB5E:
    cyc += 7; hu_tst(c, 0x80, hu_rd(c, 0x20C0));
LAB61:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB64;
    }
LAB63:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB64:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LAB66:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, c->a); }
LAB69:
    cyc += 4;
    goto LAB7A;
LAB6B:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LAB6E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB71;
    }
LAB70:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB71:
    cyc += 7; hu_tst(c, 0x20, hu_rd(c, 0x20C0));
LAB74:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB77;
    }
LAB76:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB77:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, 0); }
LAB7A:
    cyc += 6; { const uint16_t ea_ = 0x20C6; hu_rmw_inc(c, ea_, 1); }
LAB7C:
    cyc += 7; hu_tst(c, 0x01, hu_rd(c, 0x20C0));
LAB7F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAB82;
    }
LAB81:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAB82:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAB1F; return cyc; }
    goto LAB1F;
LAB89:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LAB8C:
    cyc += 2; hu_cmp(c, c->a, 0x10);
LAB8E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LABA2;
    }
LAB90:
    cyc += 5; c->a = hu_rd(c, 0x3BC3); hu_set_nz(c, c->a);
LAB93:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x24, 0);
LAB95:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LABA2;
    }
LAB97:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LAB99:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LABA0;
    }
LAB9B:
    cyc += 7; hu_tst(c, 0x10, hu_rd(c, 0x20C0));
LAB9E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LABA2;
    }
LABA0:
    cyc += 2; c->p |= HU_FC;
LABA1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LABA2:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LABA3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LABA4:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LABA7:
    cyc += 2; hu_cmp(c, c->a, 0x10);
LABA9:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xABA2; return cyc; }
    goto LABA2;
    }
LABAB:
    cyc += 7; hu_push_return(c, 0xABAD); c->pc = 0xAA48; return cyc;
LABAE:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x24, 0);
LABB0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xABA2; return cyc; }
    goto LABA2;
    }
LABB2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LABB4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LABBB;
    }
LABB6:
    cyc += 7; hu_tst(c, 0x10, hu_rd(c, 0x20C0));
LABB9:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xABA2; return cyc; }
    goto LABA2;
    }
LABBB:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xABA0; return cyc; }
    goto LABA0;
LABBD:
    cyc += 7; hu_push_return(c, 0xABBF); c->pc = 0xA3D0; return cyc;
LABC0:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xABC3)); return cyc;
LABCB:
    cyc += 5; c->a = hu_rd(c, 0x2E88); hu_set_nz(c, c->a);
LABCE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LABCF:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x38, 0);
LABD1:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
LABD4:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
LABD7:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
LABD9:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LABDC:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LABE5;
    }
LABDE:
    cyc += 2; hu_cmp(c, c->a, 0x07);
LABE0:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LABE5;
    }
LABE2:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, 0); }
LABE5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LABE6:
    cyc += 5; c->a = hu_rd(c, 0x3BF1); hu_set_nz(c, c->a);
LABE9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAC13;
    }
LABEB:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
LABEE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LABF9;
    }
LABF0:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LABF1:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LABF2:
    cyc += 5; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x2AC0), 0);
LABF5:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LABF7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAC13;
    }
LABF9:
    cyc += 5; c->a = hu_rd(c, 0x2F38); hu_set_nz(c, c->a);
LABFC:
    cyc += 2; hu_cmp(c, c->a, 0x02);
LABFE:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LAC13;
    }
LAC00:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LAC01:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAC0A;
    }
LAC03:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F90)); hu_set_nz(c, c->a);
LAC06:
    cyc += 2; hu_cmp(c, c->a, 0x08);
LAC08:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LAC13;
    }
LAC0A:
    cyc += 4; c->a = hu_rd(c, 0x20C1); hu_set_nz(c, c->a);
LAC0C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LAC0E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAC13;
    }
LAC10:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA683; return cyc; }
    goto LA683;
LAC13:
    cyc += 4; c->a = hu_rd(c, 0x20C6); hu_set_nz(c, c->a);
LAC15:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAC1A;
    }
LAC17:
    cyc += 7; hu_push_return(c, 0xAC19); c->pc = 0xAB4B; return cyc;
LAC1A:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
LAC1D:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LAC42;
    }
LAC1F:
    cyc += 7; hu_push_return(c, 0xAC21); c->pc = 0xBB23; return cyc;
LAC22:
    cyc += 7; hu_push_return(c, 0xAC24); c->pc = 0xBAC2; return cyc;
LAC25:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAC2F;
    }
LAC27:
    cyc += 7; hu_push_return(c, 0xAC29); c->pc = 0xAA2F; return cyc;
LAC2A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAC2F;
    }
LAC2C:
    cyc += 4;
    goto LAC51;
LAC2F:
    cyc += 7; hu_push_return(c, 0xAC31); c->pc = 0xAB89; return cyc;
LAC32:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAC37;
    }
LAC34:
    cyc += 4;
    goto LAD22;
LAC37:
    cyc += 7; hu_push_return(c, 0xAC39); c->pc = 0xABA4; return cyc;
LAC3A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAC3F;
    }
LAC3C:
    cyc += 4;
    goto LAD14;
LAC3F:
    cyc += 7; hu_push_return(c, 0xAC41); c->pc = 0xAE8B; return cyc;
LAC42:
    cyc += 7; hu_push_return(c, 0xAC44); c->pc = 0xABCB; return cyc;
LAC45:
    cyc += 7; hu_push_return(c, 0xAC47); c->pc = 0xB669; return cyc;
LAC48:
    cyc += 7; hu_push_return(c, 0xAC4A); c->pc = 0xB7DD; return cyc;
LAC4B:
    cyc += 7; hu_push_return(c, 0xAC4D); c->pc = 0xB929; return cyc;
LAC4E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LAC75;
    }
LAC50:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAC51:
    cyc += 7; hu_push_return(c, 0xAC53); c->pc = 0xBA80; return cyc;
LAC54:
    cyc += 5; { const uint16_t ea_ = 0x3BE1; hu_wr(c, ea_, 0); }
LAC57:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
LAC5A:
    cyc += 2; hu_cmp(c, c->a, 0x07);
LAC5C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAC85;
    }
LAC5E:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
LAC61:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LAC63:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAC68;
    }
LAC65:
    cyc += 4;
    goto LACE9;
LAC68:
    cyc += 5; c->a = hu_rd(c, 0x3BF1); hu_set_nz(c, c->a);
LAC6B:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LAC70;
    }
LAC6D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA7AC; return cyc; }
    goto LA7AC;
LAC70:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAC85;
    }
LAC72:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA7AC; return cyc; }
    goto LA7AC;
LAC75:
    cyc += 7; hu_push_return(c, 0xAC77); c->pc = 0xA542; return cyc;
LAC78:
    cyc += 5; c->x = hu_rd(c, 0x3BD5); hu_set_nz(c, c->x);
LAC7B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xAC81)); hu_set_nz(c, c->a);
LAC7E:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA4E4; return cyc; }
    goto LA4E4;
LAC85:
    cyc += 7; hu_push_return(c, 0xAC87); c->pc = 0xA542; return cyc;
LAC88:
    cyc += 7; hu_push_return(c, 0xAC8A); c->pc = 0xAEF3; return cyc;
LAC8B:
    cyc += 5; c->a = hu_rd(c, 0x3BD5); hu_set_nz(c, c->a);
LAC8E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LACE9;
    }
LAC90:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LAC92:
    cyc += 7; hu_push_return(c, 0xAC94); c->pc = 0x401B; return cyc;
LAC95:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
LAC98:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LAC9A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LACCC;
    }
LAC9C:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
LAC9E:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LACA1:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LACA3:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LACA6:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LACA8:
    cyc += 7; hu_push_return(c, 0xACAA); c->pc = 0xB67B; return cyc;
LACAB:
    cyc += 5; c->a = hu_rd(c, 0x3BF1); hu_set_nz(c, c->a);
LACAE:
    cyc += 5; { const uint16_t ea_ = 0x3BF1; hu_wr(c, ea_, 0); }
LACB1:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LACB3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LACB8;
    }
LACB5:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA4C0; return cyc; }
    goto LA4C0;
LACB8:
    cyc += 7; hu_tst(c, 0x01, hu_rd(c, 0x20C9));
LACBB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LACC0;
    }
LACBD:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA4C0; return cyc; }
    goto LA4C0;
LACC0:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, 0); }
LACC3:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, 0); }
LACC6:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LACC9:
    cyc += 4;
    goto LB565;
LACCC:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LACCE:
    cyc += 5; { const uint16_t ea_ = 0x2EE0; hu_wr(c, ea_, c->a); }
LACD1:
    cyc += 7; hu_push_return(c, 0xACD3); c->pc = 0xB660; return cyc;
LACE9:
    cyc += 7; hu_push_return(c, 0xACEB); c->pc = 0xA542; return cyc;
LAD14:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LAD17:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAD18:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x08, 0);
LAD1A:
    cyc += 2; c->p |= HU_FC;
LAD1B:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2002), 0);
LAD1D:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LAD20:
    cyc += 4;
    goto LAD2C;
LAD22:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LAD25:
    cyc += 2; c->p |= HU_FC;
LAD26:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3BC8), 0);
LAD29:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LAD2C:
    cyc += 5; c->a = hu_rd(c, 0x3BF1); hu_set_nz(c, c->a);
LAD2F:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LAD31:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAD3A;
    }
LAD33:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
LAD36:
    cyc += 2; hu_cmp(c, c->a, 0x07);
LAD38:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAD4A;
    }
LAD3A:
    cyc += 7; hu_push_return(c, 0xAD3C); c->pc = 0xAEF3; return cyc;
LAD4A:
    cyc += 5; { const uint16_t ea_ = 0x3BF1; hu_wr(c, ea_, 0); }
LAD4D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LAD4F:
    cyc += 5; { const uint16_t ea_ = 0x3BD3; hu_wr(c, ea_, c->a); }
LAD52:
    cyc += 5; { const uint16_t ea_ = 0x3BF1; hu_wr(c, ea_, 0); }
LAD55:
    cyc += 5; { const uint16_t ea_ = 0x3BD4; hu_wr(c, ea_, 0); }
LAD58:
    cyc += 7; hu_push_return(c, 0xAD5A); c->pc = 0xA4C0; return cyc;
LAE5E:
    cyc += 7; hu_push_return(c, 0xAE60); c->pc = 0xBB23; return cyc;
LAE61:
    cyc += 7; hu_push_return(c, 0xAE63); c->pc = 0xB885; return cyc;
LAE64:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LAE82;
    }
LAE66:
    cyc += 7; hu_push_return(c, 0xAE68); c->pc = 0xBA7A; return cyc;
LAE69:
    cyc += 7; hu_push_return(c, 0xAE6B); c->pc = 0xBA41; return cyc;
LAE6C:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAE71;
    }
LAE6E:
    cyc += 7; hu_push_return(c, 0xAE70); c->pc = 0xA4C6; return cyc;
LAE71:
    cyc += 7; hu_push_return(c, 0xAE73); c->pc = 0xB659; return cyc;
LAE74:
    cyc += 7; hu_push_return(c, 0xAE76); c->pc = 0xA4C6; return cyc;
LAE77:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LAE79:
    cyc += 5; { const uint16_t ea_ = 0x27A8; hu_wr(c, ea_, c->a); }
LAE7C:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LAE7E:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LAE81:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAE82:
    cyc += 7; hu_push_return(c, 0xAE84); c->pc = 0xA521; return cyc;
LAE8B:
    cyc += 5; c->a = hu_rd(c, 0x3BC3); hu_set_nz(c, c->a);
LAE8E:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3BC4), 0);
LAE91:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3BC5), 0);
LAE94:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
LAE96:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAE99;
    }
LAE98:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAE99:
    cyc += 2; c->a = 0x23; hu_set_nz(c, c->a);
LAE9B:
    cyc += 7; hu_push_return(c, 0xAE9D); c->pc = 0x401B; return cyc;
LAEF3:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LAEF5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LAEF8:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LAEFA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAF02;
    }
LAEFC:
    cyc += 2; hu_cmp(c, c->a, 0x02);
LAEFE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAF02;
    }
LAF00:
    cyc += 8; hu_push_return(c, 0xAF01); c->pc = 0xAF0E; return cyc;
LAF02:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LAF03:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LAF06:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LAF08:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAF16;
    }
LAF0A:
    cyc += 2; hu_cmp(c, c->a, 0x02);
LAF0C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAF16;
    }
LAF0E:
    cyc += 7; hu_push_return(c, 0xAF10); c->pc = 0x4054; return cyc;
LAF11:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LAF13:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xAF16; return cyc; } }
LAF16:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB227:
    cyc += 7; hu_push_return(c, 0xB229); c->pc = 0xA3D0; return cyc;
LB22A:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xB22D)); return cyc;
LB245:
    cyc += 7; hu_push_return(c, 0xB247); c->pc = 0xBB23; return cyc;
LB248:
    cyc += 7; hu_push_return(c, 0xB24A); c->pc = 0xBAC2; return cyc;
LB24B:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB258;
    }
LB24D:
    cyc += 7; { const uint16_t ea_ = 0x2CD0; hu_rmw_inc(c, ea_, 1); }
LB250:
    cyc += 7; hu_push_return(c, 0xB252); c->pc = 0xBB23; return cyc;
LB253:
    cyc += 7; hu_push_return(c, 0xB255); c->pc = 0xBAC2; return cyc;
LB256:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB25B;
    }
LB258:
    cyc += 7; hu_push_return(c, 0xB25A); c->pc = 0xBA7A; return cyc;
LB25B:
    cyc += 7; hu_push_return(c, 0xB25D); c->pc = 0xA542; return cyc;
LB25E:
    cyc += 5; { const uint16_t ea_ = 0x3BD5; hu_wr(c, ea_, 0); }
LB261:
    cyc += 5; { const uint16_t ea_ = 0x3BE2; hu_wr(c, ea_, 0); }
LB264:
    cyc += 5; { const uint16_t ea_ = 0x3BE3; hu_wr(c, ea_, 0); }
LB267:
    cyc += 5; { const uint16_t ea_ = 0x3BE8; hu_wr(c, ea_, 0); }
LB26A:
    cyc += 5; { const uint16_t ea_ = 0x3BE9; hu_wr(c, ea_, 0); }
LB26D:
    cyc += 5; { const uint16_t ea_ = 0x3BF1; hu_wr(c, ea_, 0); }
LB270:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LB273:
    cyc += 5; { const uint16_t ea_ = 0x3778; hu_wr(c, ea_, c->a); }
LB276:
    cyc += 5; c->a = hu_rd(c, 0x33B0); hu_set_nz(c, c->a);
LB279:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LB27B:
    cyc += 2; hu_cmp(c, c->a, 0x06);
LB27D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB286;
    }
LB27F:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB281:
    cyc += 5; { const uint16_t ea_ = 0x33B0; hu_wr(c, ea_, c->a); }
LB284:
    cyc += 4;
    goto LB2A3;
LB286:
    cyc += 5; { const uint16_t ea_ = 0x3778; hu_wr(c, ea_, 0); }
LB289:
    cyc += 5; c->x = hu_rd(c, 0x3880); hu_set_nz(c, c->x);
LB28C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LB28F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB298;
    }
LB291:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LB2A3;
    }
LB293:
    cyc += 7; { const uint16_t ea_ = 0x3778; hu_rmw_inc(c, ea_, 1); }
LB296:
    cyc += 4;
    goto LB2A3;
LB298:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LB29B:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x2BC8));
LB29E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB2A3;
    }
LB2A0:
    cyc += 7; { const uint16_t ea_ = 0x3778; hu_rmw_inc(c, ea_, 1); }
LB2A3:
    cyc += 5; c->a = hu_rd(c, 0x33B0); hu_set_nz(c, c->a);
LB2A6:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LB2A8:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LB2AA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2AF;
    }
LB2AC:
    cyc += 4;
    goto LB3E1;
LB2AF:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LB2B1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2B6;
    }
LB2B3:
    cyc += 4;
    goto LB439;
LB2B6:
    cyc += 7; hu_push_return(c, 0xB2B8); c->pc = 0xA4C0; return cyc;
LB2B9:
    cyc += 5; c->a = hu_rd(c, 0x35C0); hu_set_nz(c, c->a);
LB2BC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB2BD:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LB2BE:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xB2C1)); return cyc;
LB2EB:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LB2ED:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
LB2F0:
    cyc += 2; c->a = 0xFC; hu_set_nz(c, c->a);
LB2F2:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB2F5:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB2F7:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LB2FA:
    cyc += 2; c->a = 0x46; hu_set_nz(c, c->a);
LB2FC:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, c->a); }
LB2FF:
    cyc += 4;
    goto LB383;
LB333:
    cyc += 7; hu_push_return(c, 0xB335); c->pc = 0xB2EB; return cyc;
LB336:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LB338:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
LB33B:
    cyc += 2; c->a = 0xFD; hu_set_nz(c, c->a);
LB33D:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB340:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB383:
    cyc += 8; hu_tst(c, 0x60, hu_rd(c, 0x33B0));
LB387:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB38E;
    }
LB389:
    cyc += 2; c->a = 0x62; hu_set_nz(c, c->a);
LB38B:
    cyc += 7; hu_push_return(c, 0xB38D); c->pc = 0x401B; return cyc;
LB38E:
    cyc += 8; hu_tst(c, 0x10, hu_rd(c, 0x33B0));
LB392:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB3A4;
    }
LB394:
    cyc += 8; hu_tst(c, 0x20, hu_rd(c, 0x33B0));
LB398:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB3C2;
    }
LB39A:
    cyc += 8; hu_tst(c, 0x40, hu_rd(c, 0x33B0));
LB39E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB3CE;
    }
LB3A0:
    cyc += 5; { const uint16_t ea_ = 0x33B0; hu_wr(c, ea_, 0); }
LB3A3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB3A4:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LB3A6:
    cyc += 7; hu_push_return(c, 0xB3A8); c->pc = 0x4054; return cyc;
LB3C2:
    cyc += 2; c->a = 0x12; hu_set_nz(c, c->a);
LB3C4:
    cyc += 7; hu_push_return(c, 0xB3C6); c->pc = 0x401B; return cyc;
LB3CE:
    cyc += 2; c->a = 0x24; hu_set_nz(c, c->a);
LB3D0:
    cyc += 7; hu_push_return(c, 0xB3D2); c->pc = 0x401B; return cyc;
LB3E1:
    cyc += 5; c->x = hu_rd(c, 0x35C0); hu_set_nz(c, c->x);
LB3E4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xB428)); hu_set_nz(c, c->a);
LB3E7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB3F5;
    }
LB3E9:
    cyc += 2; c->a = 0x50; hu_set_nz(c, c->a);
LB3EB:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
LB3EE:
    cyc += 2; c->a = 0xFE; hu_set_nz(c, c->a);
LB3F0:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB3F3:
    cyc += 4;
    goto LB402;
LB3F5:
    cyc += 7; hu_push_return(c, 0xB3F7); c->pc = 0xA71C; return cyc;
LB402:
    cyc += 5; c->a = hu_rd(c, 0x3778); hu_set_nz(c, c->a);
LB405:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB406:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB407:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB435)); hu_set_nz(c, c->a);
LB40A:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
LB40D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB436)); hu_set_nz(c, c->a);
LB410:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
LB413:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LB415:
    cyc += 5; { const uint16_t ea_ = 0x2800; hu_wr(c, ea_, c->a); }
LB418:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
LB41A:
    cyc += 7; hu_push_return(c, 0xB41C); c->pc = 0xB67B; return cyc;
LB439:
    cyc += 5; c->x = hu_rd(c, 0x35C0); hu_set_nz(c, c->x);
LB43C:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB43E:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
LB441:
    cyc += 2; c->a = 0xF9; hu_set_nz(c, c->a);
LB443:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB446:
    cyc += 7; hu_push_return(c, 0xB448); c->pc = 0xA71C; return cyc;
LB4ED:
    cyc += 8; hu_push_return(c, 0xB4EE); c->pc = 0xB562; return cyc;
LB4EF:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
LB4F2:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB521;
    }
LB4F4:
    cyc += 7; hu_push_return(c, 0xB4F6); c->pc = 0xBB23; return cyc;
LB4F7:
    cyc += 7; hu_push_return(c, 0xB4F9); c->pc = 0xBAC2; return cyc;
LB4FA:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB50E;
    }
LB4FC:
    cyc += 7; hu_push_return(c, 0xB4FE); c->pc = 0xAA2F; return cyc;
LB4FF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB50E;
    }
LB501:
    cyc += 5; c->a = hu_rd(c, 0x3BE2); hu_set_nz(c, c->a);
LB504:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB524;
    }
LB506:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LB508:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB50B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAC51; return cyc; }
    goto LAC51;
LB50E:
    cyc += 7; hu_push_return(c, 0xB510); c->pc = 0xAB89; return cyc;
LB511:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB516;
    }
LB513:
    cyc += 4;
    goto LB534;
LB516:
    cyc += 7; hu_push_return(c, 0xB518); c->pc = 0xABA4; return cyc;
LB519:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB51E;
    }
LB51B:
    cyc += 4;
    goto LB541;
LB51E:
    cyc += 7; hu_push_return(c, 0xB520); c->pc = 0xAE8B; return cyc;
LB521:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xABCB; return cyc; }
    goto LABCB;
LB524:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB526:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB529:
    cyc += 7; hu_push_return(c, 0xB52B); c->pc = 0xAC51; return cyc;
LB52C:
    cyc += 7; hu_push_return(c, 0xB52E); c->pc = 0xAEF3; return cyc;
LB534:
    cyc += 5; c->a = hu_rd(c, 0x3BE2); hu_set_nz(c, c->a);
LB537:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB54E;
    }
LB539:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LB53B:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB53E:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAD22; return cyc; }
    goto LAD22;
LB541:
    cyc += 5; c->a = hu_rd(c, 0x3BE2); hu_set_nz(c, c->a);
LB544:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB558;
    }
LB546:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LB548:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB54B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAD14; return cyc; }
    goto LAD14;
LB54E:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB550:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB553:
    cyc += 7; hu_push_return(c, 0xB555); c->pc = 0xB52C; return cyc;
LB558:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB55A:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
LB55D:
    cyc += 7; hu_push_return(c, 0xB55F); c->pc = 0xB52C; return cyc;
LB562:
    cyc += 5; c->a = hu_rd(c, 0x3778); hu_set_nz(c, c->a);
LB565:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB566:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB567:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB5AA)); hu_set_nz(c, c->a);
LB56A:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
LB56D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB5AB)); hu_set_nz(c, c->a);
LB570:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
LB573:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB611:
    cyc += 4; c->a = hu_rd(c, 0x20C0); hu_set_nz(c, c->a);
LB613:
    cyc += 4; { const uint16_t ea_ = 0x20C2; hu_wr(c, ea_, c->a); }
LB615:
    cyc += 5; c->a = hu_rd(c, 0x3BFA); hu_set_nz(c, c->a);
LB618:
    cyc += 5; { const uint16_t ea_ = 0x3BFB; hu_wr(c, ea_, c->a); }
LB61B:
    cyc += 5; c->a = hu_rd(c, 0x3BF9); hu_set_nz(c, c->a);
LB61E:
    cyc += 5; { const uint16_t ea_ = 0x3BFA; hu_wr(c, ea_, c->a); }
LB621:
    cyc += 5; c->a = hu_rd(c, 0x3BF8); hu_set_nz(c, c->a);
LB624:
    cyc += 5; { const uint16_t ea_ = 0x3BF9; hu_wr(c, ea_, c->a); }
LB627:
    cyc += 5; c->a = hu_rd(c, 0x2228); hu_set_nz(c, c->a);
LB62A:
    cyc += 5; { const uint16_t ea_ = 0x3BF8; hu_wr(c, ea_, c->a); }
LB62D:
    cyc += 4; { const uint16_t ea_ = 0x20C0; hu_wr(c, ea_, c->a); }
LB62F:
    cyc += 5; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x3BFB), 0);
LB632:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x3BFA), 0);
LB635:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x3BF9), 0);
LB638:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x3BF8), 0);
LB63B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LB63D:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB63F:
    cyc += 4; c->a = hu_rd(c, 0x20C0); hu_set_nz(c, c->a);
LB641:
    cyc += 4; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x20C2), 0);
LB643:
    cyc += 4; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x20C0), 0);
LB645:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFE, 0);
LB647:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2000), 0);
LB649:
    cyc += 4; { const uint16_t ea_ = 0x20C1; hu_wr(c, ea_, c->a); }
LB64B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB64C:
    cyc += 5; { const uint16_t ea_ = 0x3BD9; hu_wr(c, ea_, 0); }
LB64F:
    cyc += 5; { const uint16_t ea_ = 0x3BDA; hu_wr(c, ea_, 0); }
LB652:
    cyc += 5; { const uint16_t ea_ = 0x3BDB; hu_wr(c, ea_, 0); }
LB655:
    cyc += 5; { const uint16_t ea_ = 0x3BDC; hu_wr(c, ea_, 0); }
LB658:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB659:
    cyc += 8; hu_push_return(c, 0xB65A); c->pc = 0xB660; return cyc;
LB65B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB65F;
    }
LB65D:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB65E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB65F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB660:
    cyc += 7; hu_push_return(c, 0xB662); c->pc = 0xB669; return cyc;
LB663:
    cyc += 5; c->a = hu_rd(c, 0x2F90); hu_set_nz(c, c->a);
LB666:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LB668:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB669:
    cyc += 5; c->a = hu_rd(c, 0x2F90); hu_set_nz(c, c->a);
LB66C:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LB66E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB671;
    }
LB670:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB671:
    cyc += 7; { const uint16_t ea_ = 0x2F90; hu_rmw_inc(c, ea_, -1); }
LB674:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB693;
    }
LB676:
    cyc += 7; { const uint16_t ea_ = 0x2F38; hu_rmw_inc(c, ea_, 1); }
LB679:
    cyc += 4;
    goto LB681;
LB67B:
    cyc += 5; { const uint16_t ea_ = 0x2EE0; hu_wr(c, ea_, c->a); }
LB67E:
    cyc += 5; { const uint16_t ea_ = 0x2F38; hu_wr(c, ea_, 0); }
LB681:
    cyc += 8; hu_push_return(c, 0xB682); c->pc = 0xB69C; return cyc;
LB683:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LB685:
    cyc += 5; { const uint16_t ea_ = 0x2F90; hu_wr(c, ea_, c->a); }
LB688:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LB68A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB68D;
    }
LB68C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB68D:
    cyc += 2; hu_cmp(c, c->a, 0xFE);
LB68F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB67E; return cyc; }
    goto LB67E;
    }
LB691:
    cyc += 4;
    goto LB695;
LB693:
    cyc += 8; hu_push_return(c, 0xB694); c->pc = 0xB69C; return cyc;
LB695:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB696:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LB698:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, c->a); }
LB69B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB69C:
    cyc += 5; c->a = hu_rd(c, 0x2EE0); hu_set_nz(c, c->a);
LB69F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB6A0:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB6A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBC1B)); hu_set_nz(c, c->a);
LB6A4:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB6A6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBC1C)); hu_set_nz(c, c->a);
LB6A9:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB6AB:
    cyc += 5; c->a = hu_rd(c, 0x2F38); hu_set_nz(c, c->a);
LB6AE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB6AF:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB6B0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB6DD:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
LB6DF:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB6E8;
    }
LB6E1:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, 0); }
LB6E3:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, 0); }
LB6E5:
    cyc += 4;
    c->pc = 0x8006; return cyc;
LB6E8:
    cyc += 2; c->a = 0;
LB6E9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB6F4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB6E8; return cyc; }
    goto LB6E8;
    }
LB6F6:
    cyc += 4;
    c->pc = 0x8006; return cyc;
LB6F9:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LB6FA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB6FB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB6FC:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2AC0), 0);
LB6FF:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB700:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBB4D)); hu_set_nz(c, c->a);
LB703:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB704:
    cyc += 5; { const uint16_t ea_ = 0x3BD7; hu_wr(c, ea_, 0); }
LB707:
    cyc += 5; c->a = hu_rd(c, 0x2800); hu_set_nz(c, c->a);
LB70A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB70D;
    }
LB70C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB70D:
    cyc += 5; c->x = hu_rd(c, 0x27A8); hu_set_nz(c, c->x);
LB710:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xB72D)); hu_set_nz(c, c->a);
LB713:
    cyc += 5; { const uint16_t ea_ = 0x3BD7; hu_wr(c, ea_, c->a); }
LB716:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LB719:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB724;
    }
LB71B:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LB71E:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB72C;
    }
LB720:
    cyc += 5; { const uint16_t ea_ = 0x3BD7; hu_wr(c, ea_, 0); }
LB723:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB724:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LB727:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LB72C;
    }
LB729:
    cyc += 5; { const uint16_t ea_ = 0x3BD7; hu_wr(c, ea_, 0); }
LB72C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB73D:
    cyc += 5; c->a = hu_rd(c, 0x3BDE); hu_set_nz(c, c->a);
LB740:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB743;
    }
LB742:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB743:
    cyc += 5; { const uint16_t ea_ = 0x3BE8; hu_wr(c, ea_, 0); }
LB746:
    cyc += 5; { const uint16_t ea_ = 0x3BE9; hu_wr(c, ea_, 0); }
LB749:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB74B:
    cyc += 5; { const uint16_t ea_ = 0x3828; hu_wr(c, ea_, c->a); }
LB74E:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LB750:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LB752:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB755;
    }
LB754:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB755:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB757:
    cyc += 5; { const uint16_t ea_ = 0x3460; hu_wr(c, ea_, c->a); }
LB75A:
    cyc += 5; c->a = hu_rd(c, 0x3BDE); hu_set_nz(c, c->a);
LB75D:
    cyc += 2; hu_cmp(c, c->a, 0x80);
LB75F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB766;
    }
LB761:
    cyc += 2; c->a = 0x31; hu_set_nz(c, c->a);
LB763:
    cyc += 7; hu_push_return(c, 0xB765); c->pc = 0x401B; return cyc;
LB766:
    cyc += 2; hu_cmp(c, c->a, 0x10);
LB768:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB76F;
    }
LB76A:
    cyc += 2; c->a = 0x32; hu_set_nz(c, c->a);
LB76C:
    cyc += 7; hu_push_return(c, 0xB76E); c->pc = 0x401B; return cyc;
LB76F:
    cyc += 7; { const uint16_t ea_ = 0x3BDE; hu_rmw_inc(c, ea_, -1); }
LB772:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB789;
    }
LB774:
    cyc += 2; c->y = 0;
LB775:
    cyc += 5; c->a = hu_rd(c, 0x3BDE); hu_set_nz(c, c->a);
LB778:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_aby(c, 0xB798)));
LB77B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB783;
    }
LB77D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB77E:
    cyc += 2; hu_cmp(c, c->y, 0x06);
LB780:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB775; return cyc; }
    goto LB775;
    }
LB782:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB783:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB792)); hu_set_nz(c, c->a);
LB786:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA2D7; return cyc; }
    goto LA2D7;
LB789:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB78B:
    cyc += 5; { const uint16_t ea_ = 0x3460; hu_wr(c, ea_, c->a); }
LB78E:
    cyc += 5; { const uint16_t ea_ = 0x3828; hu_wr(c, ea_, c->a); }
LB791:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7CA:
    cyc += 4; c->a = hu_rd(c, 0x20C0); hu_set_nz(c, c->a);
LB7CC:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xA0, 0);
LB7CE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB7D1;
    }
LB7D0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7D1:
    cyc += 5; { const uint16_t ea_ = 0x2AC0; hu_wr(c, ea_, 0); }
LB7D4:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LB7D6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB7D9;
    }
LB7D8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7D9:
    cyc += 7; { const uint16_t ea_ = 0x2AC0; hu_rmw_inc(c, ea_, 1); }
LB7DC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7DD:
    cyc += 7; hu_tst(c, 0x04, hu_rd(c, 0x20C1));
LB7E0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB7E3;
    }
LB7E2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7E3:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LB7E5:
    cyc += 5; { const uint16_t ea_ = 0x3BDD; hu_wr(c, ea_, c->a); }
LB7E8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7E9:
    cyc += 5; { const uint16_t ea_ = 0x3BE0; hu_wr(c, ea_, 0); }
LB7EC:
    cyc += 4; c->x = hu_rd(c, 0x2093); hu_set_nz(c, c->x);
LB7EE:
    cyc += 4; c->a = hu_rd(c, 0x2094); hu_set_nz(c, c->a);
LB7F0:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0xB84D)));
LB7F3:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB7F6;
    }
LB7F5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7F6:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
LB7F8:
    cyc += 5; { const uint16_t ea_ = 0x3BE0; hu_wr(c, ea_, c->a); }
LB7FB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7FC:
    cyc += 7; hu_tst(c, 0x04, hu_rd(c, 0x20C1));
LB7FF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB81F;
    }
LB801:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
LB803:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LB806:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB81F;
    }
LB808:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LB809:
    cyc += 2; hu_cmp(c, c->x, 0x10);
LB80B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB803; return cyc; }
    goto LB803;
    }
LB80D:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LB80E:
    cyc += 7; hu_push_return(c, 0xB810); c->pc = 0x4054; return cyc;
LB81F:
    cyc += 5; { const uint16_t ea_ = 0x3BDD; hu_wr(c, ea_, 0); }
LB822:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB823:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB868:
    cyc += 6;
    if ((hu_rd(c, 0x20C0) & 0x40)) {
        cyc += 2;
    goto LB86D;
    }
LB86B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB86C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB86D:
    cyc += 2; c->p |= HU_FC;
LB86E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB87E:
    cyc += 6;
    if ((hu_rd(c, 0x20C1) & 0x01)) {
        cyc += 2;
    goto LB883;
    }
LB881:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB882:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB883:
    cyc += 2; c->p |= HU_FC;
LB884:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB885:
    cyc += 7; hu_push_return(c, 0xB887); c->pc = 0xBAC2; return cyc;
LB888:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB88F;
    }
LB88A:
    cyc += 7; hu_push_return(c, 0xB88C); c->pc = 0xAA2F; return cyc;
LB88D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB891;
    }
LB88F:
    cyc += 2; c->p |= HU_FC;
LB890:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB891:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB892:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB929:
    cyc += 6;
    if ((hu_rd(c, 0x20C1) & 0x02)) {
        cyc += 2;
    goto LB92E;
    }
LB92C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB92D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB92E:
    cyc += 4; c->a = hu_rd(c, 0x20C0); hu_set_nz(c, c->a);
LB930:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x10, 0);
LB932:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB93D;
    }
LB934:
    cyc += 4; c->x = hu_rd(c, 0x2093); hu_set_nz(c, c->x);
LB936:
    cyc += 4; c->a = hu_rd(c, 0x2094); hu_set_nz(c, c->a);
LB938:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0xBA1D)));
LB93B:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB942;
    }
LB93D:
    cyc += 5; { const uint16_t ea_ = 0x3BD5; hu_wr(c, ea_, 0); }
LB940:
    cyc += 2; c->p |= HU_FC;
LB941:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB942:
    cyc += 4; c->a = hu_rd(c, 0x2093); hu_set_nz(c, c->a);
LB944:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB945:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LB946:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0xB949)); return cyc;
LBA41:
    cyc += 7; hu_tst(c, 0x01, hu_rd(c, 0x20C9));
LBA44:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBA4E;
    }
LBA46:
    cyc += 8; hu_push_return(c, 0xBA47); c->pc = 0xBA50; return cyc;
LBA48:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LBA78;
    }
LBA4A:
    cyc += 8; hu_push_return(c, 0xBA4B); c->pc = 0xBA64; return cyc;
LBA4C:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LBA78;
    }
LBA4E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBA4F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBA50:
    cyc += 7; hu_push_return(c, 0xBA52); c->pc = 0xBAFF; return cyc;
LBA53:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBA4E; return cyc; }
    goto LBA4E;
    }
LBA55:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LBA57:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBA5D;
    }
LBA59:
    cyc += 2; hu_cmp(c, c->x, 0x02);
LBA5B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBA60;
    }
LBA5D:
    cyc += 6;
    if (!(hu_rd(c, 0x20C0) & 0x10)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBA4E; return cyc; }
    goto LBA4E;
    }
LBA60:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, 0); }
LBA62:
    cyc += 2; c->p |= HU_FC;
LBA63:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBA64:
    cyc += 7; hu_push_return(c, 0xBA66); c->pc = 0xBAAD; return cyc;
LBA67:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBA4E; return cyc; }
    goto LBA4E;
    }
LBA69:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
LBA6B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBA71;
    }
LBA6D:
    cyc += 2; hu_cmp(c, c->x, 0x02);
LBA6F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBA74;
    }
LBA71:
    cyc += 6;
    if (!(hu_rd(c, 0x20C0) & 0x40)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBA4E; return cyc; }
    goto LBA4E;
    }
LBA74:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LBA76:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBA78:
    cyc += 2; c->p |= HU_FC;
LBA79:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBA7A:
    cyc += 7; hu_push_return(c, 0xBA7C); c->pc = 0xBAC2; return cyc;
LBA7D:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LBA80;
    }
LBA7F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBA80:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, 0); }
LBA82:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3BC8)); hu_set_nz(c, c->a);
LBA85:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LBA89;
    }
LBA87:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, -1); }
LBA89:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LBA8C:
    cyc += 2; c->p |= HU_FC;
LBA8D:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x3BC8)), 0);
LBA90:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LBA93:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LBA96:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2010), 0);
LBA98:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, c->a); }
LBA9B:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LBAA1;
    }
LBA9D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3BC8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xBAA0; return cyc; } }
LBAA0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAA1:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LBAA3:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LBAA6:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, 0); }
LBAA9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3BC8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xBAAC; return cyc; } }
LBAAC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAAD:
    cyc += 2; c->x = 0;
LBAAE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3BC3)); hu_set_nz(c, c->a);
LBAB1:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x24, 0);
LBAB3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBAB6;
    }
LBAB5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAB6:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBAB7:
    cyc += 2; hu_cmp(c, c->x, 0x02);
LBAB9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBAAE; return cyc; }
    goto LBAAE;
    }
LBABB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBABC:
    cyc += 2; c->x = 0;
LBABD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3BC8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xBAC0; return cyc; } }
LBAC0:
    cyc += 4;
    goto LBAE1;
LBAC2:
    cyc += 5; c->a = hu_rd(c, 0x2B70); hu_set_nz(c, c->a);
LBAC5:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LBAC7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBABC; return cyc; }
    goto LBABC;
    }
LBAC9:
    cyc += 2; c->x = 0;
LBACA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3BC3)); hu_set_nz(c, c->a);
LBACD:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x81, 0);
LBACF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBAE1;
    }
LBAD1:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBAD2:
    cyc += 2; hu_cmp(c, c->x, 0x03);
LBAD4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBACA; return cyc; }
    goto LBACA;
    }
LBAD6:
    cyc += 7; hu_tst(c, 0x01, hu_rd(c, 0x20C9));
LBAD9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBAF7;
    }
LBADB:
    cyc += 7; { const uint16_t ea_ = 0x20C9; hu_rmb(c, ea_, 0); }
LBADD:
    cyc += 7; { const uint16_t ea_ = 0x20C9; hu_rmb(c, ea_, 5); }
LBADF:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBAE0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAE1:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LBAE7;
    }
LBAE3:
    cyc += 2; hu_cmp(c, c->x, 0x00);
LBAE5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBAD1; return cyc; }
    goto LBAD1;
    }
LBAE7:
    cyc += 7; { const uint16_t ea_ = 0x20C9; hu_rmb(c, ea_, 0); }
LBAE9:
    cyc += 4; c->a = hu_rd(c, 0x20CA); hu_set_nz(c, c->a);
LBAEB:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LBAF1;
    }
LBAED:
    cyc += 7; { const uint16_t ea_ = 0x20C9; hu_rmb(c, ea_, 5); }
LBAEF:
    cyc += 2; c->p |= HU_FC;
LBAF0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAF1:
    cyc += 4; c->a = hu_rd(c, 0x20CF); hu_set_nz(c, c->a);
LBAF3:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBAED; return cyc; }
    goto LBAED;
    }
LBAF5:
    cyc += 2; c->p |= HU_FC;
LBAF6:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAF7:
    cyc += 2; c->x = 0;
LBAF8:
    cyc += 4; c->a = hu_rd(c, 0x20CA); hu_set_nz(c, c->a);
LBAFA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xBAFD; return cyc; } }
LBAFD:
    cyc += 2; c->p |= HU_FC;
LBAFE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAFF:
    cyc += 2; c->x = 0;
LBB00:
    cyc += 7; hu_push_return(c, 0xBB02); c->pc = 0xB6F9; return cyc;
LBB03:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBB04:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2BC8), 0);
LBB07:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBB09:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LBB0C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBB0D:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x12, 0);
LBB0F:
    cyc += 7; hu_push_return(c, 0xBB11); c->pc = 0xB6DD; return cyc;
LBB12:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x24, 0);
LBB14:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB17;
    }
LBB16:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB17:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBB18:
    cyc += 2; hu_cmp(c, c->x, 0x02);
LBB1A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBB00; return cyc; }
    goto LBB00;
    }
LBB1C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB23:
    cyc += 2; c->a = 0x16; hu_set_nz(c, c->a);
LBB25:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBB27:
    cyc += 2; c->x = 0;
LBB28:
    cyc += 7; hu_push_return(c, 0xBB2A); c->pc = 0xB6F9; return cyc;
LBB2B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBB2C:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2BC8), 0);
LBB2F:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBB31:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LBB34:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBB35:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2010), 0);
LBB37:
    cyc += 7; hu_push_return(c, 0xBB39); c->pc = 0xB6DD; return cyc;
LBB3A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3BC3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xBB3D; return cyc; } }
LBB3D:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
LBB3F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xBB42; return cyc; } }
LBB42:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LBB44:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3BCD); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6D && recomp_hits(R22, 67, ea_ & 0x1FFF)) { c->pc = 0xBB47; return cyc; } }
LBB47:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBB48:
    cyc += 2; hu_cmp(c, c->x, 0x05);
LBB4A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBB28; return cyc; }
    goto LBB28;
    }
LBB4C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB67:
    cyc += 4; c->a = hu_rd(c, 0x20CB); hu_set_nz(c, c->a);
LBB69:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBB6B:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LBB6D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB6E:
    cyc += 5; c->a = hu_rd(c, 0x3BD3); hu_set_nz(c, c->a);
LBB71:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LBB73:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBBB8;
    }
LBB75:
    cyc += 4; c->a = hu_rd(c, 0x20C9); hu_set_nz(c, c->a);
LBB77:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_aby(c, 0xBB65)), 0);
LBB7A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBB67; return cyc; }
    goto LBB67;
    }
LBB7C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBB57)); hu_set_nz(c, c->a);
LBB7F:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBB81:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
LBB84:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LBB86:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBBB9;
    }
LBB88:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LBB8A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBBB9;
    }
LBB8C:
    cyc += 2; hu_cmp(c, c->a, 0x02);
LBB8E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBBBD;
    }
LBB90:
    cyc += 2; c->x = 0;
LBB91:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LBB94:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBB95:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2010), 0);
LBB97:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBB99:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, 0); }
LBB9B:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LBB9E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBB9F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0xBB59)), 0);
LBBA2:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
LBBA4:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LBBA7:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0xBB5F)), 0);
LBBAA:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
LBBAC:
    cyc += 7; hu_push_return(c, 0xBBAE); c->pc = 0xB6F4; return cyc;
LBBAF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
LBBB1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBBB8;
    }
LBBB3:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBBB4:
    cyc += 2; hu_cmp(c, c->x, 0x06);
LBBB6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBB91; return cyc; }
    goto LBB91;
    }
LBBB8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBBB9:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LBBBB:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xBB91; return cyc; }
    goto LBB91;
LBBBD:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
LBBBF:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xBB91; return cyc; }
    goto LBB91;
LBBC1:
    cyc += 5; c->a = hu_rd(c, 0x3BD3); hu_set_nz(c, c->a);
LBBC4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBC0D;
    }
LBBC6:
    cyc += 7; hu_push_return(c, 0xBBC8); c->pc = 0xBB23; return cyc;
LBBC9:
    cyc += 7; hu_push_return(c, 0xBBCB); c->pc = 0xBAC2; return cyc;
LBBCC:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LBC0D;
    }
LBBCE:
    cyc += 7; hu_push_return(c, 0xBBD0); c->pc = 0xB6F9; return cyc;
LBBD1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBBD2:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2BC8), 0);
LBBD5:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBBD7:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LBBDA:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBBDB:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x0E, 0);
LBBDD:
    cyc += 7; hu_push_return(c, 0xBBDF); c->pc = 0xB6DD; return cyc;
LBBE0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x81, 0);
LBBE2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBBE8;
    }
LBBE4:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LBBE8;
    }
LBBE6:
    cyc += 4;
    goto LBC0D;
LBBE8:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, 0); }
LBBEA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3BC8)); hu_set_nz(c, c->a);
LBBED:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LBBF1;
    }
LBBEF:
    cyc += 6; { const uint16_t ea_ = 0x2010; hu_rmw_inc(c, ea_, -1); }
LBBF1:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LBBF4:
    cyc += 2; c->p |= HU_FC;
LBBF5:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x3BC8)), 0);
LBBF8:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LBBFB:
    cyc += 5; c->a = hu_rd(c, 0x2C78); hu_set_nz(c, c->a);
LBBFE:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2010), 0);
LBC00:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, c->a); }
LBC03:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LBC10;
    }
LBC05:
    cyc += 7; hu_tst(c, 0x20, hu_rd(c, 0x20C9));
LBC08:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBC0D;
    }
LBC0A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LBC0C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBC0D:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LBC0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBC10:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LBC12:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
LBC15:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, 0); }
LBC18:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LBC1A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_70_A000_23(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xA000: goto LA000;
    case 0xA001: goto LA001;
    case 0xA003: goto LA003;
    case 0xA006: goto LA006;
    case 0xA008: goto LA008;
    case 0xA00B: goto LA00B;
    case 0xA00E: goto LA00E;
    case 0xA010: goto LA010;
    case 0xA013: goto LA013;
    case 0xA016: goto LA016;
    case 0xA018: goto LA018;
    case 0xA01A: goto LA01A;
    case 0xA01D: goto LA01D;
    case 0xA01F: goto LA01F;
    case 0xA020: goto LA020;
    case 0xA022: goto LA022;
    case 0xA025: goto LA025;
    case 0xA027: goto LA027;
    case 0xA029: goto LA029;
    case 0xA02C: goto LA02C;
    case 0xA02D: goto LA02D;
    case 0xA030: goto LA030;
    case 0xA033: goto LA033;
    case 0xA036: goto LA036;
    case 0xA038: goto LA038;
    case 0xA03B: goto LA03B;
    case 0xA03D: goto LA03D;
    case 0xA040: goto LA040;
    case 0xA042: goto LA042;
    case 0xA044: goto LA044;
    case 0xA047: goto LA047;
    case 0xA048: goto LA048;
    case 0xA04B: goto LA04B;
    case 0xA04E: goto LA04E;
    case 0xA051: goto LA051;
    case 0xA053: goto LA053;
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
    case 0xA076: goto LA076;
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
    case 0xA09A: goto LA09A;
    case 0xA09D: goto LA09D;
    case 0xA09F: goto LA09F;
    case 0xA0A1: goto LA0A1;
    case 0xA0A4: goto LA0A4;
    case 0xA0A6: goto LA0A6;
    case 0xA0A8: goto LA0A8;
    case 0xA0AA: goto LA0AA;
    case 0xA0AC: goto LA0AC;
    case 0xA0AF: goto LA0AF;
    case 0xA0B1: goto LA0B1;
    case 0xA0B3: goto LA0B3;
    case 0xA0B5: goto LA0B5;
    case 0xA0B7: goto LA0B7;
    case 0xA0B9: goto LA0B9;
    case 0xA0BC: goto LA0BC;
    case 0xA0BE: goto LA0BE;
    case 0xA0C0: goto LA0C0;
    case 0xA0C3: goto LA0C3;
    case 0xA0C5: goto LA0C5;
    case 0xA0C8: goto LA0C8;
    case 0xA0CB: goto LA0CB;
    case 0xA0CD: goto LA0CD;
    case 0xA0CF: goto LA0CF;
    case 0xA0D1: goto LA0D1;
    case 0xA0D4: goto LA0D4;
    case 0xA0D6: goto LA0D6;
    case 0xA0D8: goto LA0D8;
    case 0xA0DA: goto LA0DA;
    case 0xA0DC: goto LA0DC;
    case 0xA0DE: goto LA0DE;
    case 0xA0E0: goto LA0E0;
    case 0xA0E2: goto LA0E2;
    case 0xA0E4: goto LA0E4;
    case 0xA0E6: goto LA0E6;
    case 0xA0E9: goto LA0E9;
    case 0xA0EB: goto LA0EB;
    case 0xA0EC: goto LA0EC;
    case 0xA0ED: goto LA0ED;
    case 0xA0EF: goto LA0EF;
    case 0xA0F1: goto LA0F1;
    case 0xA0F3: goto LA0F3;
    case 0xA0F4: goto LA0F4;
    case 0xA0F6: goto LA0F6;
    case 0xA0F7: goto LA0F7;
    case 0xA0FA: goto LA0FA;
    case 0xA0FC: goto LA0FC;
    case 0xA0FE: goto LA0FE;
    case 0xA101: goto LA101;
    case 0xA103: goto LA103;
    case 0xA105: goto LA105;
    case 0xA107: goto LA107;
    case 0xA109: goto LA109;
    case 0xA10A: goto LA10A;
    case 0xA10C: goto LA10C;
    case 0xA10D: goto LA10D;
    case 0xA110: goto LA110;
    case 0xA112: goto LA112;
    case 0xA115: goto LA115;
    case 0xA116: goto LA116;
    case 0xA118: goto LA118;
    case 0xA11A: goto LA11A;
    case 0xA11D: goto LA11D;
    case 0xA11F: goto LA11F;
    case 0xA121: goto LA121;
    case 0xA123: goto LA123;
    case 0xA126: goto LA126;
    case 0xA129: goto LA129;
    case 0xA12A: goto LA12A;
    case 0xA12D: goto LA12D;
    case 0xA130: goto LA130;
    case 0xA133: goto LA133;
    case 0xA135: goto LA135;
    case 0xA137: goto LA137;
    case 0xA13A: goto LA13A;
    case 0xA13B: goto LA13B;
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
    case 0xA1E8: goto LA1E8;
    case 0xA1EA: goto LA1EA;
    case 0xA1EC: goto LA1EC;
    case 0xA1ED: goto LA1ED;
    case 0xA1F0: goto LA1F0;
    case 0xA1F3: goto LA1F3;
    case 0xA1F6: goto LA1F6;
    case 0xA1F9: goto LA1F9;
    case 0xA1FC: goto LA1FC;
    case 0xA1FF: goto LA1FF;
    case 0xA202: goto LA202;
    case 0xA204: goto LA204;
    case 0xA207: goto LA207;
    case 0xA20A: goto LA20A;
    case 0xA20C: goto LA20C;
    case 0xA20F: goto LA20F;
    case 0xA212: goto LA212;
    case 0xA213: goto LA213;
    case 0xA215: goto LA215;
    case 0xA218: goto LA218;
    case 0xA21A: goto LA21A;
    case 0xA21D: goto LA21D;
    case 0xA21E: goto LA21E;
    case 0xA21F: goto LA21F;
    case 0xA220: goto LA220;
    case 0xA222: goto LA222;
    case 0xA223: goto LA223;
    case 0xA226: goto LA226;
    case 0xA229: goto LA229;
    case 0xA22C: goto LA22C;
    case 0xA22F: goto LA22F;
    case 0xA232: goto LA232;
    case 0xA235: goto LA235;
    case 0xA238: goto LA238;
    case 0xA23A: goto LA23A;
    case 0xA23C: goto LA23C;
    case 0xA23E: goto LA23E;
    case 0xA240: goto LA240;
    case 0xA243: goto LA243;
    case 0xA244: goto LA244;
    case 0xA245: goto LA245;
    case 0xA247: goto LA247;
    case 0xA24A: goto LA24A;
    case 0xA24D: goto LA24D;
    case 0xA24E: goto LA24E;
    case 0xA251: goto LA251;
    case 0xA253: goto LA253;
    case 0xA256: goto LA256;
    case 0xA259: goto LA259;
    case 0xA25B: goto LA25B;
    case 0xA25D: goto LA25D;
    case 0xA260: goto LA260;
    case 0xA263: goto LA263;
    case 0xA265: goto LA265;
    case 0xA268: goto LA268;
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
    case 0xA2A3: goto LA2A3;
    case 0xA2A6: goto LA2A6;
    case 0xA2A8: goto LA2A8;
    case 0xA2AA: goto LA2AA;
    case 0xA2AD: goto LA2AD;
    case 0xA2AE: goto LA2AE;
    case 0xA2B0: goto LA2B0;
    case 0xA2B1: goto LA2B1;
    case 0xA2B2: goto LA2B2;
    case 0xA2B5: goto LA2B5;
    case 0xA2B7: goto LA2B7;
    case 0xA2BA: goto LA2BA;
    case 0xA2BC: goto LA2BC;
    case 0xA2BF: goto LA2BF;
    case 0xA2C1: goto LA2C1;
    case 0xA2C4: goto LA2C4;
    case 0xA2C5: goto LA2C5;
    case 0xA2C8: goto LA2C8;
    case 0xA2CA: goto LA2CA;
    case 0xA2CC: goto LA2CC;
    case 0xA2CF: goto LA2CF;
    case 0xA2D0: goto LA2D0;
    case 0xA2D1: goto LA2D1;
    case 0xA2D3: goto LA2D3;
    case 0xA2D5: goto LA2D5;
    case 0xA2D6: goto LA2D6;
    case 0xA2D7: goto LA2D7;
    case 0xA2D8: goto LA2D8;
    case 0xA2D9: goto LA2D9;
    case 0xA2DA: goto LA2DA;
    case 0xA2DB: goto LA2DB;
    case 0xA2DD: goto LA2DD;
    case 0xA2FD: goto LA2FD;
    case 0xA2FE: goto LA2FE;
    case 0xA301: goto LA301;
    case 0xA302: goto LA302;
    case 0xA303: goto LA303;
    case 0xA304: goto LA304;
    case 0xA305: goto LA305;
    case 0xA306: goto LA306;
    case 0xA308: goto LA308;
    case 0xA30A: goto LA30A;
    case 0xA30B: goto LA30B;
    case 0xA30C: goto LA30C;
    case 0xA30F: goto LA30F;
    case 0xA312: goto LA312;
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
    case 0xA6EC: goto LA6EC;
    case 0xA6EE: goto LA6EE;
    case 0xAEBA: goto LAEBA;
    case 0xAEBD: goto LAEBD;
    case 0xAEBF: goto LAEBF;
    case 0xAEC2: goto LAEC2;
    case 0xAEC5: goto LAEC5;
    case 0xAEC7: goto LAEC7;
    case 0xAEC9: goto LAEC9;
    case 0xAECB: goto LAECB;
    case 0xAECE: goto LAECE;
    case 0xAECF: goto LAECF;
    case 0xAED2: goto LAED2;
    case 0xAED4: goto LAED4;
    case 0xAED7: goto LAED7;
    case 0xAEDA: goto LAEDA;
    case 0xAEDC: goto LAEDC;
    case 0xAEDF: goto LAEDF;
    case 0xAEE1: goto LAEE1;
    case 0xAEE4: goto LAEE4;
    case 0xAEE6: goto LAEE6;
    case 0xAEE9: goto LAEE9;
    case 0xAEEC: goto LAEEC;
    case 0xAEEE: goto LAEEE;
    case 0xAEF1: goto LAEF1;
    case 0xAEF3: goto LAEF3;
    case 0xAEF6: goto LAEF6;
    case 0xAEF8: goto LAEF8;
    case 0xAEFB: goto LAEFB;
    case 0xAEFC: goto LAEFC;
    case 0xAEFF: goto LAEFF;
    case 0xAF00: goto LAF00;
    case 0xAF01: goto LAF01;
    case 0xAF04: goto LAF04;
    case 0xAF06: goto LAF06;
    case 0xAF09: goto LAF09;
    case 0xAF0B: goto LAF0B;
    case 0xAF22: goto LAF22;
    case 0xAF24: goto LAF24;
    case 0xAF27: goto LAF27;
    case 0xAF2A: goto LAF2A;
    case 0xAF2C: goto LAF2C;
    case 0xAF2F: goto LAF2F;
    case 0xAF30: goto LAF30;
    case 0xAF33: goto LAF33;
    case 0xAF35: goto LAF35;
    case 0xAF37: goto LAF37;
    case 0xAF39: goto LAF39;
    case 0xAF3A: goto LAF3A;
    case 0xAF3B: goto LAF3B;
    case 0xAF3D: goto LAF3D;
    case 0xAF6A: goto LAF6A;
    case 0xAF6D: goto LAF6D;
    case 0xAF6F: goto LAF6F;
    case 0xAF72: goto LAF72;
    case 0xAF75: goto LAF75;
    case 0xAF76: goto LAF76;
    case 0xAF79: goto LAF79;
    case 0xAF7C: goto LAF7C;
    case 0xAF7E: goto LAF7E;
    case 0xAF7F: goto LAF7F;
    case 0xAF82: goto LAF82;
    case 0xAF85: goto LAF85;
    case 0xAF86: goto LAF86;
    case 0xAF88: goto LAF88;
    case 0xAF8B: goto LAF8B;
    case 0xAF8D: goto LAF8D;
    case 0xAF90: goto LAF90;
    case 0xAF92: goto LAF92;
    case 0xAF95: goto LAF95;
    case 0xAF98: goto LAF98;
    case 0xAF9B: goto LAF9B;
    case 0xAF9D: goto LAF9D;
    case 0xAF9F: goto LAF9F;
    case 0xAFA1: goto LAFA1;
    case 0xAFA3: goto LAFA3;
    case 0xAFA6: goto LAFA6;
    case 0xAFA8: goto LAFA8;
    case 0xAFAA: goto LAFAA;
    case 0xAFAC: goto LAFAC;
    case 0xAFAF: goto LAFAF;
    case 0xAFB1: goto LAFB1;
    case 0xAFB3: goto LAFB3;
    case 0xAFB6: goto LAFB6;
    case 0xAFB8: goto LAFB8;
    case 0xAFBB: goto LAFBB;
    case 0xAFBD: goto LAFBD;
    case 0xAFC0: goto LAFC0;
    case 0xAFC1: goto LAFC1;
    case 0xAFC4: goto LAFC4;
    case 0xAFC7: goto LAFC7;
    case 0xAFCA: goto LAFCA;
    case 0xAFCD: goto LAFCD;
    case 0xAFCE: goto LAFCE;
    case 0xAFD0: goto LAFD0;
    case 0xAFD3: goto LAFD3;
    case 0xAFD5: goto LAFD5;
    case 0xAFD7: goto LAFD7;
    case 0xAFDA: goto LAFDA;
    case 0xAFDD: goto LAFDD;
    case 0xAFDE: goto LAFDE;
    case 0xAFE1: goto LAFE1;
    case 0xAFE4: goto LAFE4;
    case 0xAFE7: goto LAFE7;
    case 0xAFE9: goto LAFE9;
    case 0xAFEC: goto LAFEC;
    case 0xAFEE: goto LAFEE;
    case 0xAFF1: goto LAFF1;
    case 0xAFF3: goto LAFF3;
    case 0xAFF6: goto LAFF6;
    case 0xAFF8: goto LAFF8;
    case 0xAFF9: goto LAFF9;
    case 0xAFFC: goto LAFFC;
    case 0xAFFD: goto LAFFD;
    case 0xAFFF: goto LAFFF;
    case 0xB000: goto LB000;
    case 0xB003: goto LB003;
    case 0xB006: goto LB006;
    case 0xB007: goto LB007;
    case 0xB00A: goto LB00A;
    case 0xB00D: goto LB00D;
    case 0xB00E: goto LB00E;
    case 0xB00F: goto LB00F;
    case 0xB012: goto LB012;
    case 0xB015: goto LB015;
    case 0xB016: goto LB016;
    case 0xB018: goto LB018;
    case 0xB01B: goto LB01B;
    case 0xB01D: goto LB01D;
    case 0xB020: goto LB020;
    case 0xB023: goto LB023;
    case 0xB026: goto LB026;
    case 0xB029: goto LB029;
    case 0xB02C: goto LB02C;
    case 0xB02F: goto LB02F;
    case 0xB032: goto LB032;
    case 0xB035: goto LB035;
    case 0xB038: goto LB038;
    case 0xB03B: goto LB03B;
    case 0xB03E: goto LB03E;
    case 0xB040: goto LB040;
    case 0xB041: goto LB041;
    case 0xB042: goto LB042;
    case 0xB044: goto LB044;
    case 0xB047: goto LB047;
    case 0xB048: goto LB048;
    case 0xB04B: goto LB04B;
    case 0xB04E: goto LB04E;
    case 0xB051: goto LB051;
    case 0xB053: goto LB053;
    case 0xB056: goto LB056;
    case 0xB058: goto LB058;
    case 0xB05B: goto LB05B;
    case 0xB05D: goto LB05D;
    case 0xB060: goto LB060;
    case 0xB063: goto LB063;
    case 0xB065: goto LB065;
    case 0xB068: goto LB068;
    case 0xB06A: goto LB06A;
    case 0xB06D: goto LB06D;
    case 0xB06F: goto LB06F;
    case 0xB072: goto LB072;
    case 0xB075: goto LB075;
    case 0xB078: goto LB078;
    case 0xB07B: goto LB07B;
    case 0xB07D: goto LB07D;
    case 0xB080: goto LB080;
    case 0xB083: goto LB083;
    case 0xB085: goto LB085;
    case 0xB088: goto LB088;
    case 0xB08A: goto LB08A;
    case 0xB08C: goto LB08C;
    case 0xB08D: goto LB08D;
    case 0xB08F: goto LB08F;
    case 0xB091: goto LB091;
    case 0xB094: goto LB094;
    case 0xB095: goto LB095;
    case 0xB096: goto LB096;
    case 0xB098: goto LB098;
    case 0xB09A: goto LB09A;
    case 0xB09C: goto LB09C;
    case 0xB09E: goto LB09E;
    case 0xB09F: goto LB09F;
    case 0xB0A2: goto LB0A2;
    case 0xB0A5: goto LB0A5;
    case 0xB0A8: goto LB0A8;
    case 0xB0AB: goto LB0AB;
    case 0xB0AE: goto LB0AE;
    case 0xB0B0: goto LB0B0;
    case 0xB0B2: goto LB0B2;
    case 0xB0B4: goto LB0B4;
    case 0xB0B7: goto LB0B7;
    case 0xB0B9: goto LB0B9;
    case 0xB0BC: goto LB0BC;
    case 0xB0BE: goto LB0BE;
    case 0xB0BF: goto LB0BF;
    case 0xB0C2: goto LB0C2;
    case 0xB0C3: goto LB0C3;
    case 0xB0C6: goto LB0C6;
    case 0xB0C9: goto LB0C9;
    case 0xB0CA: goto LB0CA;
    case 0xB0CD: goto LB0CD;
    case 0xB0CF: goto LB0CF;
    case 0xB0D1: goto LB0D1;
    case 0xB0D3: goto LB0D3;
    case 0xB0D5: goto LB0D5;
    case 0xB0D8: goto LB0D8;
    case 0xB0D9: goto LB0D9;
    case 0xB0DB: goto LB0DB;
    case 0xB0DD: goto LB0DD;
    case 0xB0E0: goto LB0E0;
    case 0xB0E1: goto LB0E1;
    case 0xB0E4: goto LB0E4;
    case 0xB0E7: goto LB0E7;
    case 0xB0EA: goto LB0EA;
    case 0xB0ED: goto LB0ED;
    case 0xB0F0: goto LB0F0;
    case 0xB0F3: goto LB0F3;
    case 0xB0F5: goto LB0F5;
    case 0xB0F6: goto LB0F6;
    case 0xB0F9: goto LB0F9;
    case 0xB0FC: goto LB0FC;
    case 0xB0FF: goto LB0FF;
    case 0xB100: goto LB100;
    case 0xB103: goto LB103;
    case 0xB106: goto LB106;
    case 0xB109: goto LB109;
    case 0xB10C: goto LB10C;
    case 0xB10F: goto LB10F;
    case 0xB112: goto LB112;
    case 0xB114: goto LB114;
    case 0xB116: goto LB116;
    case 0xB119: goto LB119;
    case 0xB11A: goto LB11A;
    case 0xB11D: goto LB11D;
    case 0xB11F: goto LB11F;
    case 0xB122: goto LB122;
    case 0xB123: goto LB123;
    case 0xB125: goto LB125;
    case 0xB128: goto LB128;
    case 0xB148: goto LB148;
    case 0xB14B: goto LB14B;
    case 0xB14D: goto LB14D;
    case 0xB150: goto LB150;
    case 0xB152: goto LB152;
    case 0xB155: goto LB155;
    case 0xB158: goto LB158;
    case 0xB15B: goto LB15B;
    case 0xB15E: goto LB15E;
    case 0xB161: goto LB161;
    case 0xB163: goto LB163;
    case 0xB165: goto LB165;
    case 0xB168: goto LB168;
    case 0xB16A: goto LB16A;
    case 0xB16D: goto LB16D;
    case 0xB170: goto LB170;
    case 0xB173: goto LB173;
    case 0xB176: goto LB176;
    case 0xB178: goto LB178;
    case 0xB17A: goto LB17A;
    case 0xB17D: goto LB17D;
    case 0xB182: goto LB182;
    case 0xB185: goto LB185;
    case 0xB187: goto LB187;
    case 0xB18A: goto LB18A;
    case 0xB18D: goto LB18D;
    case 0xB190: goto LB190;
    case 0xB193: goto LB193;
    case 0xB196: goto LB196;
    case 0xB199: goto LB199;
    case 0xB19B: goto LB19B;
    case 0xB19D: goto LB19D;
    case 0xB1A0: goto LB1A0;
    case 0xB1A1: goto LB1A1;
    case 0xB1A4: goto LB1A4;
    case 0xB1A6: goto LB1A6;
    case 0xB1A9: goto LB1A9;
    case 0xB1AB: goto LB1AB;
    case 0xB1AE: goto LB1AE;
    case 0xB1B1: goto LB1B1;
    case 0xB1B4: goto LB1B4;
    case 0xB1B5: goto LB1B5;
    case 0xB1B8: goto LB1B8;
    case 0xB1BB: goto LB1BB;
    case 0xB1BC: goto LB1BC;
    case 0xB1BF: goto LB1BF;
    case 0xB1C1: goto LB1C1;
    case 0xB1C4: goto LB1C4;
    case 0xB1C7: goto LB1C7;
    case 0xB1CA: goto LB1CA;
    case 0xB1CB: goto LB1CB;
    case 0xB1CC: goto LB1CC;
    case 0xB1CF: goto LB1CF;
    case 0xB1D1: goto LB1D1;
    case 0xB1D4: goto LB1D4;
    case 0xB1D6: goto LB1D6;
    case 0xB1D8: goto LB1D8;
    case 0xB1DB: goto LB1DB;
    case 0xB1DE: goto LB1DE;
    case 0xB1E1: goto LB1E1;
    case 0xB1E3: goto LB1E3;
    case 0xB1E4: goto LB1E4;
    case 0xB1E5: goto LB1E5;
    case 0xB1E7: goto LB1E7;
    case 0xB1E8: goto LB1E8;
    case 0xB1EB: goto LB1EB;
    case 0xB1ED: goto LB1ED;
    case 0xB1F0: goto LB1F0;
    case 0xB1F2: goto LB1F2;
    case 0xB229: goto LB229;
    case 0xB22C: goto LB22C;
    case 0xB22E: goto LB22E;
    case 0xB231: goto LB231;
    case 0xB234: goto LB234;
    case 0xB237: goto LB237;
    case 0xB238: goto LB238;
    case 0xB23B: goto LB23B;
    case 0xB23E: goto LB23E;
    case 0xB241: goto LB241;
    case 0xB242: goto LB242;
    case 0xB243: goto LB243;
    case 0xB246: goto LB246;
    case 0xB248: goto LB248;
    case 0xB24B: goto LB24B;
    case 0xB24D: goto LB24D;
    case 0xB266: goto LB266;
    case 0xB269: goto LB269;
    case 0xB26B: goto LB26B;
    case 0xB26E: goto LB26E;
    case 0xB271: goto LB271;
    case 0xB272: goto LB272;
    case 0xB273: goto LB273;
    case 0xB275: goto LB275;
    case 0xB278: goto LB278;
    case 0xB27A: goto LB27A;
    case 0xB27C: goto LB27C;
    case 0xB27F: goto LB27F;
    case 0xB281: goto LB281;
    case 0xB284: goto LB284;
    case 0xB286: goto LB286;
    case 0xB288: goto LB288;
    case 0xB28A: goto LB28A;
    case 0xB28C: goto LB28C;
    case 0xB28E: goto LB28E;
    case 0xB291: goto LB291;
    case 0xB293: goto LB293;
    case 0xB295: goto LB295;
    case 0xB297: goto LB297;
    case 0xB299: goto LB299;
    case 0xB29B: goto LB29B;
    case 0xB29E: goto LB29E;
    case 0xB2A0: goto LB2A0;
    case 0xB2A3: goto LB2A3;
    case 0xB2A6: goto LB2A6;
    case 0xB2A9: goto LB2A9;
    case 0xB2AC: goto LB2AC;
    case 0xB2AE: goto LB2AE;
    case 0xB2B0: goto LB2B0;
    case 0xB2B2: goto LB2B2;
    case 0xB2B4: goto LB2B4;
    case 0xB2B7: goto LB2B7;
    case 0xB2B9: goto LB2B9;
    case 0xB2BC: goto LB2BC;
    case 0xB2BD: goto LB2BD;
    case 0xB2BE: goto LB2BE;
    case 0xB2C0: goto LB2C0;
    case 0xB2C3: goto LB2C3;
    case 0xB2C5: goto LB2C5;
    case 0xB2C8: goto LB2C8;
    case 0xB2CA: goto LB2CA;
    case 0xB2CC: goto LB2CC;
    case 0xB2CF: goto LB2CF;
    case 0xB2D2: goto LB2D2;
    case 0xB2D3: goto LB2D3;
    case 0xB2D5: goto LB2D5;
    case 0xB2D8: goto LB2D8;
    case 0xB2DB: goto LB2DB;
    case 0xB2DD: goto LB2DD;
    case 0xB2E0: goto LB2E0;
    case 0xB2E1: goto LB2E1;
    case 0xB2E4: goto LB2E4;
    case 0xB2E7: goto LB2E7;
    case 0xB2E9: goto LB2E9;
    case 0xB2EC: goto LB2EC;
    case 0xB2EE: goto LB2EE;
    case 0xB2EF: goto LB2EF;
    case 0xB2F1: goto LB2F1;
    case 0xB2F3: goto LB2F3;
    case 0xB2F6: goto LB2F6;
    case 0xB2F7: goto LB2F7;
    case 0xB308: goto LB308;
    case 0xB30B: goto LB30B;
    case 0xB30D: goto LB30D;
    case 0xB310: goto LB310;
    case 0xB312: goto LB312;
    case 0xB315: goto LB315;
    case 0xB317: goto LB317;
    case 0xB31A: goto LB31A;
    case 0xB31B: goto LB31B;
    case 0xB31E: goto LB31E;
    case 0xB320: goto LB320;
    case 0xB322: goto LB322;
    case 0xB325: goto LB325;
    case 0xB327: goto LB327;
    case 0xB32A: goto LB32A;
    case 0xB32C: goto LB32C;
    case 0xB32F: goto LB32F;
    case 0xB331: goto LB331;
    case 0xB334: goto LB334;
    case 0xB335: goto LB335;
    case 0xB338: goto LB338;
    case 0xB33B: goto LB33B;
    case 0xB33D: goto LB33D;
    case 0xB340: goto LB340;
    case 0xB342: goto LB342;
    case 0xB345: goto LB345;
    case 0xB348: goto LB348;
    case 0xB34A: goto LB34A;
    case 0xB34B: goto LB34B;
    case 0xB34E: goto LB34E;
    case 0xB351: goto LB351;
    case 0xB354: goto LB354;
    case 0xB356: goto LB356;
    case 0xB359: goto LB359;
    case 0xB35B: goto LB35B;
    case 0xB35E: goto LB35E;
    case 0xB361: goto LB361;
    case 0xB363: goto LB363;
    case 0xB365: goto LB365;
    case 0xB368: goto LB368;
    case 0xB369: goto LB369;
    case 0xB36B: goto LB36B;
    case 0xB36E: goto LB36E;
    case 0xB471: goto LB471;
    case 0xB474: goto LB474;
    case 0xB477: goto LB477;
    case 0xB47A: goto LB47A;
    case 0xB47D: goto LB47D;
    case 0xB480: goto LB480;
    case 0xB483: goto LB483;
    case 0xB486: goto LB486;
    case 0xB487: goto LB487;
    case 0xB48A: goto LB48A;
    case 0xB48C: goto LB48C;
    case 0xB48E: goto LB48E;
    case 0xB490: goto LB490;
    case 0xB492: goto LB492;
    case 0xB494: goto LB494;
    case 0xB496: goto LB496;
    case 0xB499: goto LB499;
    case 0xB49C: goto LB49C;
    case 0xB49E: goto LB49E;
    case 0xB4A1: goto LB4A1;
    case 0xB4A3: goto LB4A3;
    case 0xB4A6: goto LB4A6;
    case 0xB4A9: goto LB4A9;
    case 0xB4AC: goto LB4AC;
    case 0xB4AD: goto LB4AD;
    case 0xB4AF: goto LB4AF;
    case 0xB4B2: goto LB4B2;
    case 0xB4B3: goto LB4B3;
    case 0xB4B6: goto LB4B6;
    case 0xB4B8: goto LB4B8;
    case 0xB4BB: goto LB4BB;
    case 0xB4BD: goto LB4BD;
    case 0xB4BF: goto LB4BF;
    case 0xB4C2: goto LB4C2;
    case 0xB4C4: goto LB4C4;
    case 0xB4C6: goto LB4C6;
    case 0xB4C8: goto LB4C8;
    case 0xB4C9: goto LB4C9;
    case 0xB4CC: goto LB4CC;
    case 0xB4CE: goto LB4CE;
    case 0xB4CF: goto LB4CF;
    case 0xB4D2: goto LB4D2;
    case 0xB4D4: goto LB4D4;
    case 0xB4D7: goto LB4D7;
    case 0xB4D8: goto LB4D8;
    case 0xB4ED: goto LB4ED;
    case 0xB4F0: goto LB4F0;
    case 0xB4F2: goto LB4F2;
    case 0xB4F4: goto LB4F4;
    case 0xB4F6: goto LB4F6;
    case 0xB4F8: goto LB4F8;
    case 0xB4FA: goto LB4FA;
    case 0xB4FC: goto LB4FC;
    case 0xB4FE: goto LB4FE;
    case 0xB4FF: goto LB4FF;
    case 0xB502: goto LB502;
    case 0xB504: goto LB504;
    case 0xB506: goto LB506;
    case 0xB508: goto LB508;
    case 0xB510: goto LB510;
    case 0xB513: goto LB513;
    case 0xB515: goto LB515;
    case 0xB518: goto LB518;
    case 0xB51A: goto LB51A;
    case 0xB51C: goto LB51C;
    case 0xB51E: goto LB51E;
    case 0xB52D: goto LB52D;
    case 0xB52E: goto LB52E;
    case 0xB531: goto LB531;
    case 0xB533: goto LB533;
    case 0xB535: goto LB535;
    case 0xB538: goto LB538;
    case 0xB53A: goto LB53A;
    case 0xB53C: goto LB53C;
    case 0xB53E: goto LB53E;
    case 0xB541: goto LB541;
    case 0xB544: goto LB544;
    case 0xB545: goto LB545;
    case 0xB548: goto LB548;
    case 0xB549: goto LB549;
    case 0xB54A: goto LB54A;
    case 0xB54D: goto LB54D;
    case 0xB54F: goto LB54F;
    case 0xB552: goto LB552;
    case 0xB554: goto LB554;
    case 0xB56F: goto LB56F;
    case 0xB572: goto LB572;
    case 0xB574: goto LB574;
    case 0xB577: goto LB577;
    case 0xB579: goto LB579;
    case 0xB57C: goto LB57C;
    case 0xB57F: goto LB57F;
    case 0xB581: goto LB581;
    case 0xB584: goto LB584;
    case 0xB587: goto LB587;
    case 0xB589: goto LB589;
    case 0xB58C: goto LB58C;
    case 0xB58E: goto LB58E;
    case 0xB591: goto LB591;
    case 0xB593: goto LB593;
    case 0xB596: goto LB596;
    case 0xB598: goto LB598;
    case 0xB59B: goto LB59B;
    case 0xB59C: goto LB59C;
    case 0xB59F: goto LB59F;
    case 0xB5A0: goto LB5A0;
    case 0xB5A2: goto LB5A2;
    case 0xB5A5: goto LB5A5;
    case 0xB5A8: goto LB5A8;
    case 0xB5AA: goto LB5AA;
    case 0xB5AD: goto LB5AD;
    case 0xB5B0: goto LB5B0;
    case 0xB5B2: goto LB5B2;
    case 0xB5B3: goto LB5B3;
    case 0xB5B5: goto LB5B5;
    case 0xB5B7: goto LB5B7;
    case 0xB5BA: goto LB5BA;
    case 0xB5BC: goto LB5BC;
    case 0xB5BE: goto LB5BE;
    case 0xB5C1: goto LB5C1;
    case 0xB5C2: goto LB5C2;
    case 0xB5C5: goto LB5C5;
    case 0xB5C7: goto LB5C7;
    case 0xB5CA: goto LB5CA;
    case 0xB5CD: goto LB5CD;
    case 0xB5CE: goto LB5CE;
    case 0xB5D1: goto LB5D1;
    case 0xB5D3: goto LB5D3;
    case 0xB5D6: goto LB5D6;
    case 0xB5D8: goto LB5D8;
    case 0xB5DA: goto LB5DA;
    case 0xB5DC: goto LB5DC;
    case 0xB5DF: goto LB5DF;
    case 0xB5E0: goto LB5E0;
    case 0xB5E2: goto LB5E2;
    case 0xB5E5: goto LB5E5;
    case 0xB5E8: goto LB5E8;
    case 0xB5E9: goto LB5E9;
    case 0xB5EB: goto LB5EB;
    case 0xB5ED: goto LB5ED;
    case 0xB5EF: goto LB5EF;
    case 0xB5F1: goto LB5F1;
    case 0xB5F4: goto LB5F4;
    case 0xB5F7: goto LB5F7;
    case 0xB5FA: goto LB5FA;
    case 0xB5FD: goto LB5FD;
    case 0xB5FF: goto LB5FF;
    case 0xB601: goto LB601;
    case 0xB603: goto LB603;
    case 0xB605: goto LB605;
    case 0xB608: goto LB608;
    case 0xB60B: goto LB60B;
    case 0xB60E: goto LB60E;
    case 0xB611: goto LB611;
    case 0xB617: goto LB617;
    case 0xB61A: goto LB61A;
    case 0xB61C: goto LB61C;
    case 0xB61E: goto LB61E;
    case 0xB621: goto LB621;
    case 0xB622: goto LB622;
    case 0xB623: goto LB623;
    case 0xB626: goto LB626;
    case 0xB629: goto LB629;
    case 0xB62B: goto LB62B;
    case 0xB62C: goto LB62C;
    case 0xB62E: goto LB62E;
    case 0xB630: goto LB630;
    case 0xB633: goto LB633;
    case 0xB634: goto LB634;
    case 0xB635: goto LB635;
    case 0xB638: goto LB638;
    case 0xB63A: goto LB63A;
    case 0xB63D: goto LB63D;
    case 0xB63E: goto LB63E;
    case 0xB641: goto LB641;
    case 0xB652: goto LB652;
    case 0xB654: goto LB654;
    case 0xB656: goto LB656;
    case 0xB658: goto LB658;
    case 0xB65B: goto LB65B;
    case 0xB65E: goto LB65E;
    case 0xB661: goto LB661;
    case 0xB664: goto LB664;
    case 0xB665: goto LB665;
    case 0xB667: goto LB667;
    case 0xB66A: goto LB66A;
    case 0xB66C: goto LB66C;
    case 0xB66E: goto LB66E;
    case 0xB670: goto LB670;
    case 0xB672: goto LB672;
    case 0xB675: goto LB675;
    case 0xB677: goto LB677;
    case 0xB67A: goto LB67A;
    case 0xB67C: goto LB67C;
    case 0xB67F: goto LB67F;
    case 0xB681: goto LB681;
    case 0xB684: goto LB684;
    case 0xB686: goto LB686;
    case 0xB689: goto LB689;
    case 0xB68B: goto LB68B;
    case 0xB68E: goto LB68E;
    case 0xB691: goto LB691;
    case 0xB693: goto LB693;
    case 0xB696: goto LB696;
    case 0xB698: goto LB698;
    case 0xB69B: goto LB69B;
    case 0xB69D: goto LB69D;
    case 0xB6A0: goto LB6A0;
    case 0xB6A3: goto LB6A3;
    case 0xB6B1: goto LB6B1;
    case 0xB6B3: goto LB6B3;
    case 0xB6B5: goto LB6B5;
    case 0xB6B7: goto LB6B7;
    case 0xB6B9: goto LB6B9;
    case 0xB6BC: goto LB6BC;
    case 0xB6BE: goto LB6BE;
    case 0xB6C1: goto LB6C1;
    case 0xB6C4: goto LB6C4;
    case 0xB6C7: goto LB6C7;
    case 0xB6CA: goto LB6CA;
    case 0xB6CC: goto LB6CC;
    case 0xB6CE: goto LB6CE;
    case 0xB6D1: goto LB6D1;
    case 0xB6D3: goto LB6D3;
    case 0xB6D6: goto LB6D6;
    case 0xB6D9: goto LB6D9;
    case 0xB6E7: goto LB6E7;
    case 0xB6E9: goto LB6E9;
    case 0xB6EB: goto LB6EB;
    case 0xB6ED: goto LB6ED;
    case 0xB6EF: goto LB6EF;
    case 0xB6F2: goto LB6F2;
    case 0xB6F5: goto LB6F5;
    case 0xB6F8: goto LB6F8;
    case 0xB6FB: goto LB6FB;
    case 0xB6FC: goto LB6FC;
    case 0xB6FE: goto LB6FE;
    case 0xB701: goto LB701;
    case 0xB703: goto LB703;
    case 0xB705: goto LB705;
    case 0xB708: goto LB708;
    case 0xB70A: goto LB70A;
    case 0xB70D: goto LB70D;
    case 0xB70F: goto LB70F;
    case 0xB712: goto LB712;
    case 0xB714: goto LB714;
    case 0xB717: goto LB717;
    case 0xB718: goto LB718;
    case 0xB71A: goto LB71A;
    case 0xB71C: goto LB71C;
    case 0xB71E: goto LB71E;
    case 0xB720: goto LB720;
    case 0xB723: goto LB723;
    case 0xB725: goto LB725;
    case 0xB728: goto LB728;
    case 0xB72B: goto LB72B;
    case 0xB72E: goto LB72E;
    case 0xB731: goto LB731;
    case 0xB733: goto LB733;
    case 0xB735: goto LB735;
    case 0xB738: goto LB738;
    case 0xB73B: goto LB73B;
    case 0xB73C: goto LB73C;
    case 0xB73E: goto LB73E;
    case 0xB740: goto LB740;
    case 0xB742: goto LB742;
    case 0xB744: goto LB744;
    case 0xB747: goto LB747;
    case 0xB74A: goto LB74A;
    case 0xB74C: goto LB74C;
    case 0xB74F: goto LB74F;
    case 0xB752: goto LB752;
    case 0xB754: goto LB754;
    case 0xB757: goto LB757;
    case 0xB75A: goto LB75A;
    case 0xB75D: goto LB75D;
    case 0xB760: goto LB760;
    case 0xB761: goto LB761;
    case 0xB763: goto LB763;
    case 0xB765: goto LB765;
    case 0xB767: goto LB767;
    case 0xB769: goto LB769;
    case 0xB76C: goto LB76C;
    case 0xB76E: goto LB76E;
    case 0xB770: goto LB770;
    case 0xB773: goto LB773;
    case 0xB775: goto LB775;
    case 0xB777: goto LB777;
    case 0xB779: goto LB779;
    case 0xB77C: goto LB77C;
    case 0xB77E: goto LB77E;
    case 0xB781: goto LB781;
    case 0xB783: goto LB783;
    case 0xB786: goto LB786;
    case 0xB787: goto LB787;
    case 0xB789: goto LB789;
    case 0xB78C: goto LB78C;
    case 0xB78E: goto LB78E;
    case 0xB791: goto LB791;
    case 0xB793: goto LB793;
    case 0xB796: goto LB796;
    case 0xB799: goto LB799;
    case 0xB7C7: goto LB7C7;
    case 0xB7C9: goto LB7C9;
    case 0xB7CB: goto LB7CB;
    case 0xB7CD: goto LB7CD;
    case 0xB7CF: goto LB7CF;
    case 0xB7D2: goto LB7D2;
    case 0xB7D5: goto LB7D5;
    case 0xB7D8: goto LB7D8;
    case 0xB7D9: goto LB7D9;
    case 0xB7DB: goto LB7DB;
    case 0xB7DE: goto LB7DE;
    case 0xB7E1: goto LB7E1;
    case 0xB7E3: goto LB7E3;
    case 0xB7E6: goto LB7E6;
    case 0xB7E9: goto LB7E9;
    case 0xB7EB: goto LB7EB;
    case 0xB7EE: goto LB7EE;
    case 0xB7F1: goto LB7F1;
    case 0xB7F4: goto LB7F4;
    case 0xB7F5: goto LB7F5;
    case 0xB7F7: goto LB7F7;
    case 0xB7F9: goto LB7F9;
    case 0xB7FB: goto LB7FB;
    case 0xB7FD: goto LB7FD;
    case 0xB800: goto LB800;
    case 0xB802: goto LB802;
    case 0xB804: goto LB804;
    case 0xB806: goto LB806;
    case 0xB808: goto LB808;
    case 0xB80A: goto LB80A;
    case 0xB80C: goto LB80C;
    case 0xB80F: goto LB80F;
    case 0xB810: goto LB810;
    case 0xB812: goto LB812;
    case 0xB814: goto LB814;
    case 0xB816: goto LB816;
    case 0xB817: goto LB817;
    case 0xB81A: goto LB81A;
    case 0xB81D: goto LB81D;
    case 0xB820: goto LB820;
    case 0xB823: goto LB823;
    case 0xB825: goto LB825;
    case 0xB828: goto LB828;
    case 0xB829: goto LB829;
    case 0xB82B: goto LB82B;
    case 0xB82C: goto LB82C;
    case 0xB82E: goto LB82E;
    case 0xB830: goto LB830;
    case 0xB832: goto LB832;
    case 0xB835: goto LB835;
    case 0xB836: goto LB836;
    case 0xB838: goto LB838;
    case 0xB839: goto LB839;
    case 0xB83B: goto LB83B;
    case 0xB83D: goto LB83D;
    case 0xB83F: goto LB83F;
    case 0xB841: goto LB841;
    case 0xB844: goto LB844;
    case 0xB846: goto LB846;
    case 0xB849: goto LB849;
    case 0xB84B: goto LB84B;
    case 0xB84E: goto LB84E;
    case 0xB84F: goto LB84F;
    case 0xB851: goto LB851;
    case 0xB853: goto LB853;
    case 0xB856: goto LB856;
    case 0xB857: goto LB857;
    case 0xB85A: goto LB85A;
    case 0xB85D: goto LB85D;
    case 0xB85F: goto LB85F;
    case 0xB862: goto LB862;
    case 0xB864: goto LB864;
    case 0xB867: goto LB867;
    case 0xB868: goto LB868;
    case 0xB86B: goto LB86B;
    case 0xB86C: goto LB86C;
    case 0xB86D: goto LB86D;
    case 0xB870: goto LB870;
    case 0xB872: goto LB872;
    case 0xB875: goto LB875;
    case 0xB877: goto LB877;
    case 0xB931: goto LB931;
    case 0xB933: goto LB933;
    case 0xB935: goto LB935;
    case 0xB937: goto LB937;
    case 0xB939: goto LB939;
    case 0xB93C: goto LB93C;
    case 0xB93F: goto LB93F;
    case 0xB941: goto LB941;
    case 0xB942: goto LB942;
    case 0xB944: goto LB944;
    case 0xB946: goto LB946;
    case 0xB949: goto LB949;
    case 0xB94A: goto LB94A;
    case 0xB94C: goto LB94C;
    case 0xB94F: goto LB94F;
    case 0xB951: goto LB951;
    case 0xB954: goto LB954;
    case 0xB956: goto LB956;
    case 0xB959: goto LB959;
    case 0xB95C: goto LB95C;
    case 0xB95D: goto LB95D;
    case 0xB95F: goto LB95F;
    case 0xB961: goto LB961;
    case 0xB963: goto LB963;
    case 0xB965: goto LB965;
    case 0xB968: goto LB968;
    case 0xB96B: goto LB96B;
    case 0xB96D: goto LB96D;
    case 0xB970: goto LB970;
    case 0xB973: goto LB973;
    case 0xB976: goto LB976;
    case 0xB979: goto LB979;
    case 0xB97A: goto LB97A;
    case 0xB97C: goto LB97C;
    case 0xB97E: goto LB97E;
    case 0xB980: goto LB980;
    case 0xB982: goto LB982;
    case 0xB985: goto LB985;
    case 0xB987: goto LB987;
    case 0xB989: goto LB989;
    case 0xB98C: goto LB98C;
    case 0xB98E: goto LB98E;
    case 0xB991: goto LB991;
    case 0xB994: goto LB994;
    case 0xB99C: goto LB99C;
    case 0xB99E: goto LB99E;
    case 0xB9A0: goto LB9A0;
    case 0xB9A2: goto LB9A2;
    case 0xB9A4: goto LB9A4;
    case 0xB9A7: goto LB9A7;
    case 0xB9AA: goto LB9AA;
    case 0xB9AC: goto LB9AC;
    case 0xB9AE: goto LB9AE;
    case 0xB9B1: goto LB9B1;
    case 0xB9B3: goto LB9B3;
    case 0xB9B6: goto LB9B6;
    case 0xB9B8: goto LB9B8;
    case 0xB9BB: goto LB9BB;
    case 0xB9BD: goto LB9BD;
    case 0xB9C0: goto LB9C0;
    case 0xB9C3: goto LB9C3;
    case 0xB9C4: goto LB9C4;
    case 0xB9C6: goto LB9C6;
    case 0xB9C8: goto LB9C8;
    case 0xB9CA: goto LB9CA;
    case 0xB9CC: goto LB9CC;
    case 0xB9CF: goto LB9CF;
    case 0xB9D2: goto LB9D2;
    case 0xB9D4: goto LB9D4;
    case 0xB9D7: goto LB9D7;
    case 0xB9DA: goto LB9DA;
    case 0xB9DD: goto LB9DD;
    case 0xB9E0: goto LB9E0;
    case 0xB9E1: goto LB9E1;
    case 0xB9E3: goto LB9E3;
    case 0xB9E5: goto LB9E5;
    case 0xB9E7: goto LB9E7;
    case 0xB9E9: goto LB9E9;
    case 0xB9EC: goto LB9EC;
    case 0xB9EE: goto LB9EE;
    case 0xB9F1: goto LB9F1;
    case 0xB9F3: goto LB9F3;
    case 0xB9F6: goto LB9F6;
    case 0xB9F8: goto LB9F8;
    case 0xB9FB: goto LB9FB;
    case 0xB9FD: goto LB9FD;
    case 0xBA00: goto LBA00;
    case 0xBA03: goto LBA03;
    case 0xBA05: goto LBA05;
    case 0xBA08: goto LBA08;
    case 0xBA0A: goto LBA0A;
    case 0xBA0D: goto LBA0D;
    case 0xBA15: goto LBA15;
    case 0xBA17: goto LBA17;
    case 0xBA19: goto LBA19;
    case 0xBA1B: goto LBA1B;
    case 0xBA1D: goto LBA1D;
    case 0xBA20: goto LBA20;
    case 0xBA23: goto LBA23;
    case 0xBA24: goto LBA24;
    case 0xBA26: goto LBA26;
    case 0xBA29: goto LBA29;
    case 0xBA2C: goto LBA2C;
    case 0xBA2E: goto LBA2E;
    case 0xBA31: goto LBA31;
    case 0xBA34: goto LBA34;
    case 0xBA36: goto LBA36;
    case 0xBA37: goto LBA37;
    case 0xBA39: goto LBA39;
    case 0xBA3B: goto LBA3B;
    case 0xBA3E: goto LBA3E;
    case 0xBA3F: goto LBA3F;
    case 0xBA41: goto LBA41;
    case 0xBA44: goto LBA44;
    case 0xBA47: goto LBA47;
    case 0xBA4A: goto LBA4A;
    case 0xBA4D: goto LBA4D;
    case 0xBA4F: goto LBA4F;
    case 0xBA52: goto LBA52;
    case 0xBA55: goto LBA55;
    case 0xBA58: goto LBA58;
    case 0xBA5B: goto LBA5B;
    case 0xBA5C: goto LBA5C;
    case 0xBA5E: goto LBA5E;
    case 0xBA60: goto LBA60;
    case 0xBA62: goto LBA62;
    case 0xBA64: goto LBA64;
    case 0xBA67: goto LBA67;
    case 0xBA6A: goto LBA6A;
    case 0xBA6C: goto LBA6C;
    case 0xBA6F: goto LBA6F;
    case 0xBA71: goto LBA71;
    case 0xBA74: goto LBA74;
    case 0xBA77: goto LBA77;
    case 0xBA7A: goto LBA7A;
    case 0xBA7D: goto LBA7D;
    case 0xBA7E: goto LBA7E;
    case 0xBA80: goto LBA80;
    case 0xBA83: goto LBA83;
    case 0xBA86: goto LBA86;
    case 0xBA88: goto LBA88;
    case 0xBA8B: goto LBA8B;
    case 0xBA8E: goto LBA8E;
    case 0xBA8F: goto LBA8F;
    case 0xBA91: goto LBA91;
    case 0xBA94: goto LBA94;
    case 0xBA96: goto LBA96;
    case 0xBA99: goto LBA99;
    case 0xBAA7: goto LBAA7;
    case 0xBAAA: goto LBAAA;
    case 0xBAAD: goto LBAAD;
    case 0xBAAF: goto LBAAF;
    case 0xBAB2: goto LBAB2;
    case 0xBAB4: goto LBAB4;
    case 0xBAB6: goto LBAB6;
    case 0xBAB9: goto LBAB9;
    case 0xBABC: goto LBABC;
    case 0xBABD: goto LBABD;
    case 0xBAC0: goto LBAC0;
    case 0xBAC2: goto LBAC2;
    case 0xBAC5: goto LBAC5;
    case 0xBAC8: goto LBAC8;
    case 0xBAC9: goto LBAC9;
    case 0xBACC: goto LBACC;
    case 0xBACF: goto LBACF;
    case 0xBAD0: goto LBAD0;
    case 0xBAD1: goto LBAD1;
    case 0xBAD4: goto LBAD4;
    case 0xBAD6: goto LBAD6;
    case 0xBAD9: goto LBAD9;
    case 0xBADB: goto LBADB;
    case 0xBAEA: goto LBAEA;
    case 0xBAED: goto LBAED;
    case 0xBAEF: goto LBAEF;
    case 0xBAF1: goto LBAF1;
    case 0xBAF3: goto LBAF3;
    case 0xBAF6: goto LBAF6;
    case 0xBAF8: goto LBAF8;
    case 0xBAFA: goto LBAFA;
    case 0xBAFC: goto LBAFC;
    case 0xBAFE: goto LBAFE;
    case 0xBB01: goto LBB01;
    case 0xBB03: goto LBB03;
    case 0xBB05: goto LBB05;
    case 0xBB07: goto LBB07;
    case 0xBB0A: goto LBB0A;
    case 0xBB0C: goto LBB0C;
    case 0xBB0F: goto LBB0F;
    case 0xBB10: goto LBB10;
    case 0xBB12: goto LBB12;
    case 0xBB1B: goto LBB1B;
    case 0xBB1E: goto LBB1E;
    case 0xBB20: goto LBB20;
    case 0xBB23: goto LBB23;
    case 0xBB26: goto LBB26;
    case 0xBB28: goto LBB28;
    case 0xBB2A: goto LBB2A;
    case 0xBB2C: goto LBB2C;
    case 0xBB2E: goto LBB2E;
    case 0xBB30: goto LBB30;
    case 0xBB32: goto LBB32;
    case 0xBB35: goto LBB35;
    case 0xBB36: goto LBB36;
    case 0xBB38: goto LBB38;
    case 0xBB3A: goto LBB3A;
    case 0xBB3C: goto LBB3C;
    case 0xBB3E: goto LBB3E;
    case 0xBB3F: goto LBB3F;
    case 0xBB42: goto LBB42;
    case 0xBB44: goto LBB44;
    case 0xBB47: goto LBB47;
    case 0xBB48: goto LBB48;
    case 0xBB4A: goto LBB4A;
    case 0xBB4C: goto LBB4C;
    case 0xBB4E: goto LBB4E;
    case 0xBB50: goto LBB50;
    case 0xBB53: goto LBB53;
    case 0xBB55: goto LBB55;
    case 0xBB58: goto LBB58;
    case 0xBB5B: goto LBB5B;
    case 0xBB5E: goto LBB5E;
    case 0xBB60: goto LBB60;
    case 0xBB62: goto LBB62;
    case 0xBB65: goto LBB65;
    case 0xBB68: goto LBB68;
    case 0xBB76: goto LBB76;
    case 0xBB78: goto LBB78;
    case 0xBB7A: goto LBB7A;
    case 0xBB7C: goto LBB7C;
    case 0xBB7E: goto LBB7E;
    case 0xBB81: goto LBB81;
    case 0xBB84: goto LBB84;
    case 0xBB86: goto LBB86;
    case 0xBB88: goto LBB88;
    case 0xBB8E: goto LBB8E;
    case 0xBC0D: goto LBC0D;
    case 0xBC10: goto LBC10;
    case 0xBC11: goto LBC11;
    case 0xBC12: goto LBC12;
    case 0xBC15: goto LBC15;
    case 0xBC17: goto LBC17;
    case 0xBC1A: goto LBC1A;
    case 0xBC1C: goto LBC1C;
    case 0xBC25: goto LBC25;
    case 0xBC28: goto LBC28;
    case 0xBC2A: goto LBC2A;
    case 0xBC2D: goto LBC2D;
    case 0xBC30: goto LBC30;
    case 0xBC33: goto LBC33;
    case 0xBC36: goto LBC36;
    case 0xBC39: goto LBC39;
    case 0xBC3C: goto LBC3C;
    case 0xBC3E: goto LBC3E;
    case 0xBC41: goto LBC41;
    case 0xBC44: goto LBC44;
    case 0xBC47: goto LBC47;
    case 0xBC48: goto LBC48;
    case 0xBC4A: goto LBC4A;
    case 0xBC4C: goto LBC4C;
    case 0xBC4F: goto LBC4F;
    case 0xBC51: goto LBC51;
    case 0xBC54: goto LBC54;
    case 0xBC56: goto LBC56;
    case 0xBC59: goto LBC59;
    case 0xBC5B: goto LBC5B;
    case 0xBC5C: goto LBC5C;
    case 0xBC5E: goto LBC5E;
    case 0xBC60: goto LBC60;
    case 0xBC61: goto LBC61;
    case 0xBC63: goto LBC63;
    case 0xBC65: goto LBC65;
    case 0xBC67: goto LBC67;
    case 0xBC69: goto LBC69;
    case 0xBC6C: goto LBC6C;
    case 0xBC6F: goto LBC6F;
    case 0xBC72: goto LBC72;
    case 0xBC75: goto LBC75;
    case 0xBC77: goto LBC77;
    case 0xBC79: goto LBC79;
    case 0xBC7B: goto LBC7B;
    case 0xBC7E: goto LBC7E;
    case 0xBC81: goto LBC81;
    case 0xBC83: goto LBC83;
    case 0xBC86: goto LBC86;
    case 0xBC88: goto LBC88;
    case 0xBC8B: goto LBC8B;
    case 0xBC8E: goto LBC8E;
    case 0xBC91: goto LBC91;
    case 0xBC94: goto LBC94;
    case 0xBC97: goto LBC97;
    case 0xBCB9: goto LBCB9;
    case 0xBCBB: goto LBCBB;
    case 0xBCBD: goto LBCBD;
    case 0xBCBF: goto LBCBF;
    case 0xBCC1: goto LBCC1;
    case 0xBCC4: goto LBCC4;
    case 0xBCC6: goto LBCC6;
    case 0xBCC9: goto LBCC9;
    case 0xBD1C: goto LBD1C;
    case 0xBD1F: goto LBD1F;
    case 0xBD20: goto LBD20;
    case 0xBD21: goto LBD21;
    case 0xBD24: goto LBD24;
    case 0xBD26: goto LBD26;
    case 0xBD29: goto LBD29;
    case 0xBD2B: goto LBD2B;
    case 0xBD34: goto LBD34;
    case 0xBD37: goto LBD37;
    case 0xBD3A: goto LBD3A;
    case 0xBD3B: goto LBD3B;
    case 0xBD3C: goto LBD3C;
    case 0xBD3D: goto LBD3D;
    case 0xBD40: goto LBD40;
    case 0xBD43: goto LBD43;
    case 0xBD46: goto LBD46;
    case 0xBD49: goto LBD49;
    case 0xBD4C: goto LBD4C;
    case 0xBD4F: goto LBD4F;
    case 0xBD52: goto LBD52;
    case 0xBD55: goto LBD55;
    case 0xBD58: goto LBD58;
    case 0xBD5B: goto LBD5B;
    case 0xBD5E: goto LBD5E;
    case 0xBD5F: goto LBD5F;
    case 0xBD60: goto LBD60;
    case 0xBD62: goto LBD62;
    case 0xBD65: goto LBD65;
    case 0xBD8E: goto LBD8E;
    case 0xBD91: goto LBD91;
    case 0xBD94: goto LBD94;
    case 0xBD97: goto LBD97;
    case 0xBD99: goto LBD99;
    case 0xBD9B: goto LBD9B;
    case 0xBD9E: goto LBD9E;
    case 0xBDA1: goto LBDA1;
    case 0xBDA3: goto LBDA3;
    case 0xBDA6: goto LBDA6;
    case 0xBDA8: goto LBDA8;
    case 0xBDAB: goto LBDAB;
    case 0xBDAE: goto LBDAE;
    case 0xBDB1: goto LBDB1;
    case 0xBDB4: goto LBDB4;
    case 0xBDB7: goto LBDB7;
    case 0xBDB8: goto LBDB8;
    case 0xBDBA: goto LBDBA;
    case 0xBDBC: goto LBDBC;
    case 0xBDBE: goto LBDBE;
    case 0xBDC0: goto LBDC0;
    case 0xBDC3: goto LBDC3;
    case 0xBDC5: goto LBDC5;
    case 0xBDC8: goto LBDC8;
    case 0xBDF8: goto LBDF8;
    case 0xBDFB: goto LBDFB;
    case 0xBDFD: goto LBDFD;
    case 0xBE00: goto LBE00;
    case 0xBE02: goto LBE02;
    case 0xBE05: goto LBE05;
    case 0xBE08: goto LBE08;
    case 0xBE0B: goto LBE0B;
    case 0xBE0D: goto LBE0D;
    case 0xBE10: goto LBE10;
    case 0xBE13: goto LBE13;
    case 0xBE16: goto LBE16;
    case 0xBE19: goto LBE19;
    case 0xBE1C: goto LBE1C;
    case 0xBE1E: goto LBE1E;
    case 0xBE21: goto LBE21;
    case 0xBE22: goto LBE22;
    case 0xBE24: goto LBE24;
    case 0xBE25: goto LBE25;
    case 0xBE26: goto LBE26;
    case 0xBE29: goto LBE29;
    case 0xBE2B: goto LBE2B;
    case 0xBE2E: goto LBE2E;
    case 0xBE30: goto LBE30;
    case 0xBEB9: goto LBEB9;
    case 0xBEBC: goto LBEBC;
    case 0xBEBF: goto LBEBF;
    case 0xBEC0: goto LBEC0;
    case 0xBEC1: goto LBEC1;
    case 0xBEC4: goto LBEC4;
    case 0xBEC6: goto LBEC6;
    case 0xBEC9: goto LBEC9;
    case 0xBECB: goto LBECB;
    case 0xBED6: goto LBED6;
    case 0xBED7: goto LBED7;
    case 0xBED9: goto LBED9;
    case 0xBEDB: goto LBEDB;
    case 0xBEDC: goto LBEDC;
    case 0xBEDE: goto LBEDE;
    case 0xBEE0: goto LBEE0;
    case 0xBEE3: goto LBEE3;
    case 0xBEE4: goto LBEE4;
    case 0xBEE5: goto LBEE5;
    case 0xBEE8: goto LBEE8;
    case 0xBEEA: goto LBEEA;
    case 0xBEED: goto LBEED;
    case 0xBEEE: goto LBEEE;
    case 0xBEF0: goto LBEF0;
    case 0xBEF3: goto LBEF3;
    case 0xBEF5: goto LBEF5;
    case 0xBEF7: goto LBEF7;
    case 0xBEF9: goto LBEF9;
    case 0xBEFB: goto LBEFB;
    case 0xBEFE: goto LBEFE;
    case 0xBF00: goto LBF00;
    case 0xBF02: goto LBF02;
    case 0xBF04: goto LBF04;
    case 0xBF06: goto LBF06;
    case 0xBF08: goto LBF08;
    case 0xBF0A: goto LBF0A;
    case 0xBF0D: goto LBF0D;
    case 0xBF0F: goto LBF0F;
    case 0xBF12: goto LBF12;
    case 0xBF15: goto LBF15;
    case 0xBF57: goto LBF57;
    case 0xBF59: goto LBF59;
    case 0xBF5B: goto LBF5B;
    case 0xBF5D: goto LBF5D;
    case 0xBF5F: goto LBF5F;
    case 0xBF62: goto LBF62;
    case 0xBF65: goto LBF65;
    case 0xBF68: goto LBF68;
    case 0xBF6B: goto LBF6B;
    case 0xBF6D: goto LBF6D;
    case 0xBF6F: goto LBF6F;
    case 0xBF71: goto LBF71;
    case 0xBF74: goto LBF74;
    case 0xBF76: goto LBF76;
    case 0xBF79: goto LBF79;
    case 0xBF7B: goto LBF7B;
    case 0xBF7E: goto LBF7E;
    case 0xBF81: goto LBF81;
    case 0xBF84: goto LBF84;
    case 0xBF87: goto LBF87;
    case 0xBF8A: goto LBF8A;
    case 0xBF8D: goto LBF8D;
    case 0xBF97: goto LBF97;
    case 0xBF99: goto LBF99;
    case 0xBF9B: goto LBF9B;
    case 0xBF9D: goto LBF9D;
    case 0xBFA0: goto LBFA0;
    case 0xBFA2: goto LBFA2;
    case 0xBFA4: goto LBFA4;
    case 0xBFA7: goto LBFA7;
    case 0xBFA8: goto LBFA8;
    case 0xBFAA: goto LBFAA;
    case 0xBFAC: goto LBFAC;
    case 0xBFAE: goto LBFAE;
    case 0xBFB0: goto LBFB0;
    case 0xBFB3: goto LBFB3;
    case 0xBFB6: goto LBFB6;
    case 0xBFB7: goto LBFB7;
    case 0xBFB9: goto LBFB9;
    case 0xBFBC: goto LBFBC;
    case 0xBFBF: goto LBFBF;
    case 0xBFC1: goto LBFC1;
    case 0xBFC4: goto LBFC4;
    case 0xBFC7: goto LBFC7;
    case 0xBFC8: goto LBFC8;
    case 0xBFCA: goto LBFCA;
    case 0xBFCD: goto LBFCD;
    case 0xBFD0: goto LBFD0;
    case 0xBFD2: goto LBFD2;
    case 0xBFD5: goto LBFD5;
    case 0xBFD8: goto LBFD8;
    case 0xBFDB: goto LBFDB;
    case 0xBFED: goto LBFED;
    case 0xBFEF: goto LBFEF;
    case 0xBFF1: goto LBFF1;
    case 0xBFF2: goto LBFF2;
    case 0xBFF5: goto LBFF5;
    case 0xBFF7: goto LBFF7;
    case 0xBFF8: goto LBFF8;
    case 0xBFFA: goto LBFFA;
    case 0xBFFC: goto LBFFC;
    case 0xBFFD: goto LBFFD;
    default: return -1;
    }
LA000:
    cyc += 3; hu_push(c, c->x);
LA001:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
LA003:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LA006:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA00B;
    }
LA008:
    cyc += 4;
    goto LA115;
LA00B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LA00E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA013;
    }
LA010:
    cyc += 4;
    goto LA112;
LA013:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x30F0)); hu_set_nz(c, c->a);
LA016:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA018:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA056;
    }
LA01A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
LA01D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LA01F:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA020:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LA022:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3E9E)); hu_set_nz(c, c->a);
LA025:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA029;
    }
LA027:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
LA029:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LA02C:
    cyc += 2; c->p |= HU_FC;
LA02D:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0x3E9E)), 0);
LA030:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA033; return cyc; } }
LA033:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LA036:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2000), 0);
LA038:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA03B; return cyc; } }
LA03B:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LA03D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x3EA6)); hu_set_nz(c, c->a);
LA040:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA044;
    }
LA042:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
LA044:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LA047:
    cyc += 2; c->p |= HU_FC;
LA048:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0x3EA6)), 0);
LA04B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA04E; return cyc; } }
LA04E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
LA051:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2000), 0);
LA053:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA056; return cyc; } }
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
LA076:
    cyc += 4;
    goto LA115;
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
LA09A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x30F0)); hu_set_nz(c, c->a);
LA09D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x04, 0);
LA09F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0C0;
    }
LA0A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LA0A4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0C0;
    }
LA0A6:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA0B5;
    }
LA0A8:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LA0AA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA115;
    }
LA0AC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LA0AF:
    cyc += 2; hu_cmp(c, c->a, 0xC0);
LA0B1:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA115;
    }
LA0B3:
    cyc += 4;
    goto LA0C0;
LA0B5:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LA0B7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA115;
    }
LA0B9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LA0BC:
    cyc += 2; hu_cmp(c, c->a, 0x40);
LA0BE:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA115;
    }
LA0C0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F90)); hu_set_nz(c, c->a);
LA0C3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA0D1;
    }
LA0C5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2F90); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA0C8; return cyc; } }
LA0C8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3148)); hu_set_nz(c, c->a);
LA0CB:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x04, 0);
LA0CD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA0D1;
    }
LA0CF:
    cyc += 4;
    goto LA115;
LA0D1:
    cyc += 5; c->a = hu_rd(c, 0x3BD8); hu_set_nz(c, c->a);
LA0D4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA112;
    }
LA0D6:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LA0D8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA0E2;
    }
LA0DA:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LA0DC:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LA0DE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA115;
    }
LA0E0:
    cyc += 4;
    goto LA112;
LA0E2:
    cyc += 2; hu_cmp(c, c->a, 0x02);
LA0E4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA0FE;
    }
LA0E6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3148)); hu_set_nz(c, c->a);
LA0E9:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x60, 0);
LA0EB:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA0EC:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA0ED:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA0EF:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LA0F1:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA0F3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA0F4:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
LA0F6:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA0F7:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA166)); hu_set_nz(c, c->a);
LA0FA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA115;
    }
LA0FC:
    cyc += 4;
    goto LA112;
LA0FE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3148)); hu_set_nz(c, c->a);
LA101:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x18, 0);
LA103:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA105:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LA107:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA109:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA10A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
LA10C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA10D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA146)); hu_set_nz(c, c->a);
LA110:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA115;
    }
LA112:
    cyc += 7; hu_push_return(c, 0xA114); c->pc = 0xA313; return cyc;
LA115:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA116:
    cyc += 2; hu_cmp(c, c->x, 0x58);
LA118:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA11D;
    }
LA11A:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA003; return cyc; }
    goto LA003;
LA11D:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LA11F:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LA121:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA13A;
    }
LA123:
    cyc += 5; c->y = hu_rd(c, 0x270F); hu_set_nz(c, c->y);
LA126:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA13C)); hu_set_nz(c, c->a);
LA129:
    cyc += 2; c->x = 0;
LA12A:
    cyc += 7; hu_push_return(c, 0xA12C); c->pc = 0x4018; return cyc;
LA12D:
    cyc += 7; { const uint16_t ea_ = 0x270F; hu_rmw_inc(c, ea_, 1); }
LA130:
    cyc += 5; c->a = hu_rd(c, 0x270F); hu_set_nz(c, c->a);
LA133:
    cyc += 2; hu_cmp(c, c->a, 0x0A);
LA135:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA13A;
    }
LA137:
    cyc += 5; { const uint16_t ea_ = 0x270F; hu_wr(c, ea_, 0); }
LA13A:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA13B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA186:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA189:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x9F, 0);
LA18B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA18E; return cyc; } }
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
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x31F8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA198; return cyc; } }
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
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA1A5; return cyc; } }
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
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA1BE; return cyc; } }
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
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA1D4; return cyc; } }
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
LA1E8:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA1EA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA1ED;
    }
LA1EC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA1ED:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x33B0)); hu_set_nz(c, c->y);
LA1F0:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA26D)); hu_set_nz(c, c->a);
LA1F3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A90); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA1F6; return cyc; } }
LA1F6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA27D)); hu_set_nz(c, c->a);
LA1F9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F90); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA1FC; return cyc; } }
LA1FC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B18)); hu_set_nz(c, c->a);
LA1FF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3AE8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA202; return cyc; } }
LA202:
    cyc += 2; c->a = 0x86; hu_set_nz(c, c->a);
LA204:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA207; return cyc; } }
LA207:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31F8)); hu_set_nz(c, c->a);
LA20A:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x03, 0);
LA20C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31F8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA20F; return cyc; } }
LA20F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x32A8)); hu_set_nz(c, c->a);
LA212:
    cyc += 2; c->p |= HU_FC;
LA213:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2000), 0);
LA215:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x32A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA218; return cyc; } }
LA218:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA229;
    }
LA21A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA21D:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA21E:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA21F:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA220:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LA222:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA223:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA269)); hu_set_nz(c, c->a);
LA226:
    cyc += 4;
    c->pc = 0x40F6; return cyc;
LA229:
    cyc += 7; hu_push_return(c, 0xA22B); c->pc = 0x406F; return cyc;
LA22C:
    cyc += 7; hu_push_return(c, 0xA22E); c->pc = 0xA2A3; return cyc;
LA22F:
    cyc += 7; hu_push_return(c, 0xA231); c->pc = 0xA2C5; return cyc;
LA232:
    cyc += 7; hu_push_return(c, 0xA234); c->pc = 0xA2FE; return cyc;
LA235:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA238:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA23A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA24E;
    }
LA23C:
    cyc += 2; hu_cmp(c, c->a, 0x07);
LA23E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA243;
    }
LA240:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LA243:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LA244:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA245:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x9B, 0);
LA247:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA24A; return cyc; } }
LA24A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA24D; return cyc; } }
LA24D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA24E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x30F0)); hu_set_nz(c, c->a);
LA251:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFB, 0);
LA253:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x30F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA256; return cyc; } }
LA256:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3148)); hu_set_nz(c, c->a);
LA259:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x87, 0);
LA25B:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x04, 0);
LA25D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3148); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA260; return cyc; } }
LA260:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LA263:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
LA265:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xA268; return cyc; } }
LA268:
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
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xABA6)); hu_set_nz(c, c->a);
LA2A0:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA2A2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA2A3:
    cyc += 5; c->a = hu_rd(c, 0x2740); hu_set_nz(c, c->a);
LA2A6:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA2A8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA2C4;
    }
LA2AA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
LA2AD:
    cyc += 2; c->p |= HU_FC;
LA2AE:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x20, 0);
LA2B0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA2B1:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA2B2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xABF5)); hu_set_nz(c, c->a);
LA2B5:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA2B7:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xABF6)); hu_set_nz(c, c->a);
LA2BA:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA2BC:
    cyc += 7; hu_push_return(c, 0xA2BE); c->pc = 0x408D; return cyc;
LA2BF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA2C4;
    }
LA2C1:
    cyc += 7; hu_push_return(c, 0xA2C3); c->pc = 0xA6EC; return cyc;
LA2C4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA2C5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x33B0)); hu_set_nz(c, c->a);
LA2C8:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LA2CA:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA2FD;
    }
LA2CC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31F8)); hu_set_nz(c, c->a);
LA2CF:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA2D0:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA2D1:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA2D3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA2FD;
    }
LA2D5:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LA2D6:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA2D7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA2D8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA2D9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA2DA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA2DB:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA2DD:
    cyc += 7; hu_push_return(c, 0xA2DF); c->pc = 0x4051; return cyc;
LA2FD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA2FE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31F8)); hu_set_nz(c, c->a);
LA301:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA302:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA303:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA304:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA305:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA306:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LA308:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA312;
    }
LA30A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LA30B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA30C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xABEE)); hu_set_nz(c, c->a);
LA30F:
    cyc += 7; hu_push_return(c, 0xA311); c->pc = 0x40F6; return cyc;
LA312:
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
LA6EC:
    cyc += 2; c->a = 0x52; hu_set_nz(c, c->a);
LA6EE:
    cyc += 7; hu_push_return(c, 0xA6F0); c->pc = 0x401B; return cyc;
LAEBA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LAEBD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAEC2;
    }
LAEBF:
    cyc += 4;
    c->pc = 0x40D2; return cyc;
LAEC2:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LAEC5:
    cyc += 2; hu_cmp(c, c->a, 0xC0);
LAEC7:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAECE;
    }
LAEC9:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
LAECB:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
LAECE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAECF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LAED2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAED7;
    }
LAED4:
    cyc += 4;
    c->pc = 0x4045; return cyc;
LAED7:
    cyc += 7; hu_push_return(c, 0xAED9); c->pc = 0x40D2; return cyc;
LAEDA:
    cyc += 2; c->a = 0x6F; hu_set_nz(c, c->a);
LAEDC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAEDF; return cyc; } }
LAEDF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LAEE1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAEE4; return cyc; } }
LAEE4:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LAEE6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAEE9; return cyc; } }
LAEE9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAEEC; return cyc; } }
LAEEC:
    cyc += 2; c->a = 0x38; hu_set_nz(c, c->a);
LAEEE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAEF1; return cyc; } }
LAEF1:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
LAEF3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAEF6; return cyc; } }
LAEF6:
    cyc += 2; c->a = 0xE0; hu_set_nz(c, c->a);
LAEF8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAEFB; return cyc; } }
LAEFB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAEFC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LAEFF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LAF00:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LAF01:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAF0E)); hu_set_nz(c, c->a);
LAF04:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LAF06:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xAF0F)); hu_set_nz(c, c->a);
LAF09:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LAF0B:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LAF22:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LAF24:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
LAF27:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, 0); }
LAF2A:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LAF2C:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, c->a); }
LAF2F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAF30:
    cyc += 7; hu_push_return(c, 0xAF32); c->pc = 0xAF22; return cyc;
LAF33:
    cyc += 4; c->a = hu_rd(c, 0x20A1); hu_set_nz(c, c->a);
LAF35:
    cyc += 2; hu_cmp(c, c->a, 0xC0);
LAF37:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAF6A;
    }
LAF39:
    cyc += 3; hu_push(c, c->x);
LAF3A:
    cyc += 2; c->x = 0;
LAF3B:
    cyc += 2; c->a = 0x84; hu_set_nz(c, c->a);
LAF3D:
    cyc += 7; hu_push_return(c, 0xAF3F); c->pc = 0x400F; return cyc;
LAF6A:
    cyc += 7; hu_push_return(c, 0xAF6C); c->pc = 0x40D2; return cyc;
LAF6D:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LAF6F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAF72; return cyc; } }
LAF72:
    cyc += 7; { const uint16_t ea_ = 0x3E11; hu_rmw_inc(c, ea_, 1); }
LAF75:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAF76:
    cyc += 7; hu_push_return(c, 0xAF78); c->pc = 0xAF22; return cyc;
LAF79:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAF7C; return cyc; } }
LAF7C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAF86;
    }
LAF7E:
    cyc += 2; c->a = 0;
LAF7F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAF82; return cyc; } }
LAF82:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAF85; return cyc; } }
LAF85:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAF86:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
LAF88:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x3E0D), 0);
LAF8B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAFDD;
    }
LAF8D:
    cyc += 7; hu_push_return(c, 0xAF8F); c->pc = 0x40C0; return cyc;
LAF90:
    cyc += 2; c->a = 0x21; hu_set_nz(c, c->a);
LAF92:
    cyc += 4;
    c->pc = 0x409F; return cyc;
LAF95:
    cyc += 7; hu_push_return(c, 0xAF97); c->pc = 0xAF22; return cyc;
LAF98:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAF9B; return cyc; } }
LAF9B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAF9F;
    }
LAF9D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAF7F; return cyc; }
    goto LAF7F;
LAF9F:
    cyc += 2; c->a = 0x7F; hu_set_nz(c, c->a);
LAFA1:
    cyc += 8; hu_push_return(c, 0xAFA2); c->pc = 0xAF88; return cyc;
LAFA3:
    cyc += 5; c->a = hu_rd(c, 0x3E0D); hu_set_nz(c, c->a);
LAFA6:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LAFA8:
    cyc += 2; hu_cmp(c, c->a, 0x40);
LAFAA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAFDD;
    }
LAFAC:
    cyc += 7; hu_push_return(c, 0xAFAE); c->pc = 0x4051; return cyc;
LAFAF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LAFB1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAFDD;
    }
LAFB3:
    cyc += 7; hu_push_return(c, 0xAFB5); c->pc = 0x40C0; return cyc;
LAFB6:
    cyc += 2; c->a = 0x21; hu_set_nz(c, c->a);
LAFB8:
    cyc += 7; hu_push_return(c, 0xAFBA); c->pc = 0x409F; return cyc;
LAFBB:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LAFBD:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xAFC0; return cyc; } }
LAFC0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAFC1:
    cyc += 7; hu_push_return(c, 0xAFC3); c->pc = 0xAF22; return cyc;
LAFC4:
    cyc += 7; hu_push_return(c, 0xAFC6); c->pc = 0xB0F0; return cyc;
LAFC7:
    cyc += 5; { const uint16_t ea_ = 0x3E87; hu_wr(c, ea_, 0); }
LAFCA:
    cyc += 5; c->a = hu_rd(c, 0x3E11); hu_set_nz(c, c->a);
LAFCD:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LAFCE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAFD7;
    }
LAFD0:
    cyc += 5; c->a = hu_rd(c, 0x3E09); hu_set_nz(c, c->a);
LAFD3:
    cyc += 2; hu_cmp(c, c->a, 0x80);
LAFD5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAF7F; return cyc; }
    goto LAF7F;
    }
LAFD7:
    cyc += 7; { const uint16_t ea_ = 0x3E87; hu_rmw_inc(c, ea_, -1); }
LAFDA:
    cyc += 7; { const uint16_t ea_ = 0x3E87; hu_rmw_inc(c, ea_, -1); }
LAFDD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAFDE:
    cyc += 7; hu_push_return(c, 0xAFE0); c->pc = 0xB0F0; return cyc;
LAFE1:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
LAFE4:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2800), 0);
LAFE7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAFDD; return cyc; }
    goto LAFDD;
    }
LAFE9:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
LAFEC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAFDD; return cyc; }
    goto LAFDD;
    }
LAFEE:
    cyc += 5; c->a = hu_rd(c, 0x3BC3); hu_set_nz(c, c->a);
LAFF1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAFDD; return cyc; }
    goto LAFDD;
    }
LAFF3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3670)); hu_set_nz(c, c->a);
LAFF6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB048;
    }
LAFF8:
    cyc += 3; hu_push(c, c->x);
LAFF9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LAFFC:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LAFFD:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LAFFF:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB000:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2DD8)), 0);
LB003:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB006; return cyc; } }
LB006:
    cyc += 2; c->a = 0;
LB007:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2D80)), 0);
LB00A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB00D; return cyc; } }
LB00D:
    cyc += 2; c->a = 0;
LB00E:
    cyc += 2; c->p |= HU_FC;
LB00F:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2D80)), 0);
LB012:
    cyc += 5; { const uint16_t ea_ = 0x3E87; hu_wr(c, ea_, c->a); }
LB015:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB016:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LB018:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
LB01B:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB01D:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, c->a); }
LB020:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
LB023:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->y);
LB026:
    cyc += 5; c->a = hu_rd(c, 0x2A10); hu_set_nz(c, c->a);
LB029:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB02C; return cyc; } }
LB02C:
    cyc += 5; c->a = hu_rd(c, 0x2A68); hu_set_nz(c, c->a);
LB02F:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB032; return cyc; } }
LB032:
    cyc += 5; c->a = hu_rd(c, 0x2AC0); hu_set_nz(c, c->a);
LB035:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2AC0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB038; return cyc; } }
LB038:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, 0); }
LB03B:
    cyc += 5; c->y = hu_rd(c, 0x3E11); hu_set_nz(c, c->y);
LB03E:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LB040:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB041:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB042:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB047;
    }
LB044:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAF7F; return cyc; }
    goto LAF7F;
LB047:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB048:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB04B; return cyc; } }
LB04B:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->y);
LB04E:
    cyc += 7; hu_push_return(c, 0xB050); c->pc = 0x405D; return cyc;
LB051:
    cyc += 2; c->a = 0x31; hu_set_nz(c, c->a);
LB053:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB056; return cyc; } }
LB056:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LB058:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
LB05B:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB05D:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, c->a); }
LB060:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
LB063:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
LB065:
    cyc += 4;
    c->pc = 0xE02D; return cyc;
LB068:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LB06A:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
LB06D:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB06F:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, c->a); }
LB072:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
LB075:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, 0); }
LB078:
    cyc += 5; { const uint16_t ea_ = 0x3E09; hu_wr(c, ea_, 0); }
LB07B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB07D:
    cyc += 5; { const uint16_t ea_ = 0x3E11; hu_wr(c, ea_, c->a); }
LB080:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB083; return cyc; } }
LB083:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB096;
    }
LB085:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB088:
    cyc += 2; hu_cmp(c, c->a, 0x3F);
LB08A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB095;
    }
LB08C:
    cyc += 3; hu_push(c, c->x);
LB08D:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB08F:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB091:
    cyc += 7; hu_push_return(c, 0xB093); c->pc = 0x4033; return cyc;
LB094:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB095:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB096:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LB098:
    cyc += 4; { const uint16_t ea_ = 0x2038; hu_wr(c, ea_, c->a); }
LB09A:
    cyc += 2; c->a = 0x83; hu_set_nz(c, c->a);
LB09C:
    cyc += 4; { const uint16_t ea_ = 0x208C; hu_wr(c, ea_, c->a); }
LB09E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB09F:
    cyc += 7; hu_push_return(c, 0xB0A1); c->pc = 0xAF22; return cyc;
LB0A2:
    cyc += 7; hu_push_return(c, 0xB0A4); c->pc = 0xB0F0; return cyc;
LB0A5:
    cyc += 5; { const uint16_t ea_ = 0x3E87; hu_wr(c, ea_, 0); }
LB0A8:
    cyc += 5; c->a = hu_rd(c, 0x3E11); hu_set_nz(c, c->a);
LB0AB:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3E09), 0);
LB0AE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB0C6;
    }
LB0B0:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LB0B2:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
LB0B4:
    cyc += 7; { const uint16_t ea_ = 0x3510; hu_rmw_inc(c, ea_, -1); }
LB0B7:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB0B9:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, c->a); }
LB0BC:
    cyc += 7; { const uint16_t ea_ = 0x208E; hu_rmb(c, ea_, 0); }
LB0BE:
    cyc += 3; hu_push(c, c->x);
LB0BF:
    cyc += 7; hu_push_return(c, 0xB0C1); c->pc = 0x8F98; return cyc;
LB0C2:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB0C3:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xAF7F; return cyc; }
    goto LAF7F;
LB0C6:
    cyc += 7; { const uint16_t ea_ = 0x3E87; hu_rmw_inc(c, ea_, 1); }
LB0C9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB0CA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3670)); hu_set_nz(c, c->a);
LB0CD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB0E1;
    }
LB0CF:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
LB0D1:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LB0D3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB0E1;
    }
LB0D5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB0D8; return cyc; } }
LB0D8:
    cyc += 3; hu_push(c, c->x);
LB0D9:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB0DB:
    cyc += 2; c->a = 0x81; hu_set_nz(c, c->a);
LB0DD:
    cyc += 7; hu_push_return(c, 0xB0DF); c->pc = 0x400F; return cyc;
LB0E0:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB0E1:
    cyc += 7; hu_push_return(c, 0xB0E3); c->pc = 0xAF22; return cyc;
LB0E4:
    cyc += 4;
    goto LB0F0;
LB0E7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB0EA; return cyc; } }
LB0EA:
    cyc += 4;
    goto LB0F0;
LB0ED:
    cyc += 4;
    goto LB0F0;
LB0F0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LB0F3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB11A;
    }
LB0F5:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB0F6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB129)); hu_set_nz(c, c->a);
LB0F9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB0FC; return cyc; } }
LB0FC:
    cyc += 5; c->a = hu_rd(c, 0x3E21); hu_set_nz(c, c->a);
LB0FF:
    cyc += 2; c->p |= HU_FC;
LB100:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0xB129)), 0);
LB103:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
LB106:
    cyc += 5; c->a = hu_rd(c, 0x3E29); hu_set_nz(c, c->a);
LB109:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0xB133)), 0);
LB10C:
    cyc += 5; { const uint16_t ea_ = 0x3E29; hu_wr(c, ea_, c->a); }
LB10F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB112; return cyc; } }
LB112:
    cyc += 2; hu_cmp(c, c->y, 0x09);
LB114:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB119;
    }
LB116:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB119; return cyc; } }
LB119:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB11A:
    cyc += 5; c->a = hu_rd(c, 0x3E0D); hu_set_nz(c, c->a);
LB11D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB128;
    }
LB11F:
    cyc += 7; hu_push_return(c, 0xB121); c->pc = 0x4051; return cyc;
LB122:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB123:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB128;
    }
LB125:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB128; return cyc; } }
LB128:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB148:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB14B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB17D;
    }
LB14D:
    cyc += 7; hu_push_return(c, 0xB14F); c->pc = 0x40D2; return cyc;
LB150:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LB152:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB155; return cyc; } }
LB155:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->y);
LB158:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB17E)); hu_set_nz(c, c->a);
LB15B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB15E; return cyc; } }
LB15E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
LB161:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB17D;
    }
LB163:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LB165:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB168; return cyc; } }
LB168:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB16A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB16D; return cyc; } }
LB16D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB180)); hu_set_nz(c, c->a);
LB170:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB173; return cyc; } }
LB173:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
LB176:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
LB178:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x06, 0);
LB17A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB17D; return cyc; } }
LB17D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB182:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB185:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB1A0;
    }
LB187:
    cyc += 7; hu_push_return(c, 0xB189); c->pc = 0x40D2; return cyc;
LB18A:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
LB18D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB190; return cyc; } }
LB190:
    cyc += 5; c->a = hu_rd(c, 0x2CD0); hu_set_nz(c, c->a);
LB193:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB196; return cyc; } }
LB196:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
LB199:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
LB19B:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x01, 0);
LB19D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1A0; return cyc; } }
LB1A0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB1A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB1A4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB1B1;
    }
LB1A6:
    cyc += 7; hu_push_return(c, 0xB1A8); c->pc = 0x40D2; return cyc;
LB1A9:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LB1AB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1AE; return cyc; } }
LB1AE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1B1; return cyc; } }
LB1B1:
    cyc += 5; c->a = hu_rd(c, 0x3520); hu_set_nz(c, c->a);
LB1B4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB1B5:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
LB1B8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1BB; return cyc; } }
LB1BB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB1BC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB1BF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB1C7;
    }
LB1C1:
    cyc += 7; hu_push_return(c, 0xB1C3); c->pc = 0x40D2; return cyc;
LB1C4:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1C7; return cyc; } }
LB1C7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LB1CA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB1CB:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB1CC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB1CF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB1E8;
    }
LB1D1:
    cyc += 5; c->a = hu_rd(c, 0x27B8); hu_set_nz(c, c->a);
LB1D4:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LB1D6:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB1E3;
    }
LB1D8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1DB; return cyc; } }
LB1DB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1DE; return cyc; } }
LB1DE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB1E1; return cyc; } }
LB1E1:
    cyc += 4;
    goto LB1E8;
LB1E3:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LB1E4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB1E5:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x04, 0);
LB1E7:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB1E8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB1F5)); hu_set_nz(c, c->a);
LB1EB:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB1ED:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB1F6)); hu_set_nz(c, c->a);
LB1F0:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB1F2:
    cyc += 4;
    c->pc = 0x40A8; return cyc;
LB229:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB22C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB234;
    }
LB22E:
    cyc += 7; hu_push_return(c, 0xB230); c->pc = 0x40D2; return cyc;
LB231:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB234; return cyc; } }
LB234:
    cyc += 5; c->a = hu_rd(c, 0x3520); hu_set_nz(c, c->a);
LB237:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB238:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2CD0)), 0);
LB23B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB23E; return cyc; } }
LB23E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LB241:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB242:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB243:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB250)); hu_set_nz(c, c->a);
LB246:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB248:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB251)); hu_set_nz(c, c->a);
LB24B:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB24D:
    cyc += 4;
    c->pc = 0x40A8; return cyc;
LB266:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB269:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB272;
    }
LB26B:
    cyc += 7; hu_push_return(c, 0xB26D); c->pc = 0x40D2; return cyc;
LB26E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB271; return cyc; } }
LB271:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB272:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LB273:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2BD;
    }
LB275:
    cyc += 5; c->a = hu_rd(c, 0x27B8); hu_set_nz(c, c->a);
LB278:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LB27A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB28A;
    }
LB27C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB27F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2AC;
    }
LB281:
    cyc += 5; c->a = hu_rd(c, 0x3E09); hu_set_nz(c, c->a);
LB284:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LB286:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB29E;
    }
LB288:
    cyc += 4;
    goto LB293;
LB28A:
    cyc += 2; hu_cmp(c, c->a, 0x06);
LB28C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB2D3;
    }
LB28E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB291:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2AC;
    }
LB293:
    cyc += 2; c->a = 0xB2; hu_set_nz(c, c->a);
LB295:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB297:
    cyc += 2; c->a = 0xFA; hu_set_nz(c, c->a);
LB299:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB29B:
    cyc += 4;
    c->pc = 0x40A8; return cyc;
LB29E:
    cyc += 2; c->a = 0x72; hu_set_nz(c, c->a);
LB2A0:
    cyc += 7; hu_push_return(c, 0xB2A2); c->pc = 0x401B; return cyc;
LB2A3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2A6; return cyc; } }
LB2A6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2A9; return cyc; } }
LB2A9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2AC; return cyc; } }
LB2AC:
    cyc += 2; c->a = 0xB2; hu_set_nz(c, c->a);
LB2AE:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB2B0:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
LB2B2:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB2B4:
    cyc += 7; hu_push_return(c, 0xB2B6); c->pc = 0x40A8; return cyc;
LB2B7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2BC;
    }
LB2B9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2BC; return cyc; } }
LB2BC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB2BD:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LB2BE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2E1;
    }
LB2C0:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2C3; return cyc; } }
LB2C3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB2BC; return cyc; }
    goto LB2BC;
    }
LB2C5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2F38)); hu_set_nz(c, c->a);
LB2C8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
LB2CA:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x05, 0);
LB2CC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2CF; return cyc; } }
LB2CF:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2D2; return cyc; } }
LB2D2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB2D3:
    cyc += 2; c->a = 0x1C; hu_set_nz(c, c->a);
LB2D5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2D8; return cyc; } }
LB2D8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2DB; return cyc; } }
LB2DB:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
LB2DD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2E0; return cyc; } }
LB2E0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB2E1:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB2E4; return cyc; } }
LB2E4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LB2E7:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB2BC; return cyc; }
    goto LB2BC;
    }
LB2E9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LB2EC:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB2BC; return cyc; }
    goto LB2BC;
    }
LB2EE:
    cyc += 3; hu_push(c, c->x);
LB2EF:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB2F1:
    cyc += 2; c->a = 0x82; hu_set_nz(c, c->a);
LB2F3:
    cyc += 7; hu_push_return(c, 0xB2F5); c->pc = 0x400F; return cyc;
LB2F6:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB2F7:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LB308:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB30B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB31B;
    }
LB30D:
    cyc += 7; hu_push_return(c, 0xB30F); c->pc = 0x40D2; return cyc;
LB310:
    cyc += 2; c->a = 0xE8; hu_set_nz(c, c->a);
LB312:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB315; return cyc; } }
LB315:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
LB317:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB31A; return cyc; } }
LB31A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB31B:
    cyc += 5; c->a = hu_rd(c, 0x27B8); hu_set_nz(c, c->a);
LB31E:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LB320:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB36E;
    }
LB322:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LB325:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB36E;
    }
LB327:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB32A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB335;
    }
LB32C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB32F; return cyc; } }
LB32F:
    cyc += 2; c->a = 0x1D; hu_set_nz(c, c->a);
LB331:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB334; return cyc; } }
LB334:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB335:
    cyc += 7; hu_push_return(c, 0xB337); c->pc = 0x4045; return cyc;
LB338:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LB33B:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LB351;
    }
LB33D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LB340:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LB351;
    }
LB342:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB345; return cyc; } }
LB345:
    cyc += 7; hu_push_return(c, 0xB347); c->pc = 0x4051; return cyc;
LB348:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LB34A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB34B:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2BC8)), 0);
LB34E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB351; return cyc; } }
LB351:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LB354:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB36E;
    }
LB356:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
LB359:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB36E;
    }
LB35B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB35E; return cyc; } }
LB35E:
    cyc += 7; hu_push_return(c, 0xB360); c->pc = 0x4051; return cyc;
LB361:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LB363:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB365:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LB368:
    cyc += 2; c->p |= HU_FC;
LB369:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2000), 0);
LB36B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB36E; return cyc; } }
LB36E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB471:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB474; return cyc; } }
LB474:
    cyc += 7; hu_push_return(c, 0xB476); c->pc = 0xB487; return cyc;
LB477:
    cyc += 7; hu_push_return(c, 0xB479); c->pc = 0xB52E; return cyc;
LB47A:
    cyc += 7; hu_push_return(c, 0xB47C); c->pc = 0xB4B3; return cyc;
LB47D:
    cyc += 7; hu_push_return(c, 0xB47F); c->pc = 0xB4ED; return cyc;
LB480:
    cyc += 7; hu_push_return(c, 0xB482); c->pc = 0xB4FF; return cyc;
LB483:
    cyc += 7; hu_push_return(c, 0xB485); c->pc = 0xB545; return cyc;
LB486:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB487:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB48A:
    cyc += 2; hu_cmp(c, c->a, 0x0B);
LB48C:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB4B2;
    }
LB48E:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LB490:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB492:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LB494:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB496:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->a);
LB499:
    cyc += 7; hu_push_return(c, 0xB49B); c->pc = 0x4069; return cyc;
LB49C:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
LB49E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB4A1; return cyc; } }
LB4A1:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
LB4A3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB4A6; return cyc; } }
LB4A6:
    cyc += 7; hu_push_return(c, 0xB4A8); c->pc = 0x4063; return cyc;
LB4A9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3618)); hu_set_nz(c, c->a);
LB4AC:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB4AD:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x02, 0);
LB4AF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3618); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB4B2; return cyc; } }
LB4B2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB4B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3720)); hu_set_nz(c, c->a);
LB4B6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB4D8;
    }
LB4B8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LB4BB:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x1F, 0);
LB4BD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB4D8;
    }
LB4BF:
    cyc += 7; hu_push_return(c, 0xB4C1); c->pc = 0x4051; return cyc;
LB4C2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LB4C4:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LB4C6:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB4D8;
    }
LB4C8:
    cyc += 3; hu_push(c, c->x);
LB4C9:
    cyc += 7; hu_push_return(c, 0xB4CB); c->pc = 0x4051; return cyc;
LB4CC:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LB4CE:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB4CF:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB4E9)); hu_set_nz(c, c->a);
LB4D2:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB4D4:
    cyc += 7; hu_push_return(c, 0xB4D6); c->pc = 0x4015; return cyc;
LB4D7:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB4D8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB4ED:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3778)); hu_set_nz(c, c->a);
LB4F0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB4FE;
    }
LB4F2:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LB4F4:
    cyc += 4; { const uint16_t ea_ = 0x20C9; hu_wr(c, ea_, c->a); }
LB4F6:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
LB4F8:
    cyc += 4; { const uint16_t ea_ = 0x20CD; hu_wr(c, ea_, c->a); }
LB4FA:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
LB4FC:
    cyc += 4; { const uint16_t ea_ = 0x20CC; hu_wr(c, ea_, c->a); }
LB4FE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB4FF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x33B0)); hu_set_nz(c, c->a);
LB502:
    cyc += 2; hu_cmp(c, c->a, 0x05);
LB504:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB510;
    }
LB506:
    cyc += 2; c->a = 0x75; hu_set_nz(c, c->a);
LB508:
    cyc += 7; hu_push_return(c, 0xB50A); c->pc = 0x401B; return cyc;
LB510:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3828)); hu_set_nz(c, c->a);
LB513:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB52D;
    }
LB515:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3828); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB518; return cyc; } }
LB518:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LB51A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LB51C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB52D;
    }
LB51E:
    cyc += 7; hu_push_return(c, 0xB520); c->pc = 0x40C3; return cyc;
LB52D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB52E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LB531:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
LB533:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB544;
    }
LB535:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB538:
    cyc += 2; hu_cmp(c, c->a, 0x0B);
LB53A:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB544;
    }
LB53C:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
LB53E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB541; return cyc; } }
LB541:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB544; return cyc; } }
LB544:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB545:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LB548:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB549:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB54A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB557)); hu_set_nz(c, c->a);
LB54D:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB54F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB558)); hu_set_nz(c, c->a);
LB552:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB554:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LB56F:
    cyc += 7; hu_push_return(c, 0xB571); c->pc = 0x40D2; return cyc;
LB572:
    cyc += 2; c->y = 0x18; hu_set_nz(c, c->y);
LB574:
    cyc += 7; hu_push_return(c, 0xB576); c->pc = 0x405D; return cyc;
LB577:
    cyc += 2; c->a = 0x28; hu_set_nz(c, c->a);
LB579:
    cyc += 7; hu_push_return(c, 0xB57B); c->pc = 0x409F; return cyc;
LB57C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB57F; return cyc; } }
LB57F:
    cyc += 2; c->a = 0x3C; hu_set_nz(c, c->a);
LB581:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB584; return cyc; } }
LB584:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB587; return cyc; } }
LB587:
    cyc += 2; c->a = 0x30; hu_set_nz(c, c->a);
LB589:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB58C; return cyc; } }
LB58C:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB58E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB591; return cyc; } }
LB591:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LB593:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB596; return cyc; } }
LB596:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB598:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3720); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB59B; return cyc; } }
LB59B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB59C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LB59F:
    cyc += 2; c->p |= HU_FC;
LB5A0:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x01, 0);
LB5A2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5A5; return cyc; } }
LB5A5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB5A8:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
LB5AA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5AD; return cyc; } }
LB5AD:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3510)), 0);
LB5B0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB5CD;
    }
LB5B2:
    cyc += 3; hu_push(c, c->x);
LB5B3:
    cyc += 2; c->a = 0x84; hu_set_nz(c, c->a);
LB5B5:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB5B7:
    cyc += 7; hu_push_return(c, 0xB5B9); c->pc = 0x4015; return cyc;
LB5BA:
    cyc += 2; c->a = 0x86; hu_set_nz(c, c->a);
LB5BC:
    cyc += 2; c->x = 0x04; hu_set_nz(c, c->x);
LB5BE:
    cyc += 7; hu_push_return(c, 0xB5C0); c->pc = 0x4015; return cyc;
LB5C1:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB5C2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3720); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5C5; return cyc; } }
LB5C5:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
LB5C7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5CA; return cyc; } }
LB5CA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5CD; return cyc; } }
LB5CD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB5CE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5D1; return cyc; } }
LB5D1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB5E0;
    }
LB5D3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LB5D6:
    cyc += 2; hu_cmp(c, c->a, 0x35);
LB5D8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB5E8;
    }
LB5DA:
    cyc += 2; c->a = 0x77; hu_set_nz(c, c->a);
LB5DC:
    cyc += 7; hu_push_return(c, 0xB5DE); c->pc = 0x401B; return cyc;
LB5DF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB5E0:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB5E2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5E5; return cyc; } }
LB5E5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB5E8; return cyc; } }
LB5E8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB5E9:
    cyc += 2; c->a = 0x12; hu_set_nz(c, c->a);
LB5EB:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB5ED:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB5EF:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB5F1:
    cyc += 7; hu_push_return(c, 0xB5F3); c->pc = 0x40A8; return cyc;
LB5F4:
    cyc += 7; hu_push_return(c, 0xB5F6); c->pc = 0x4045; return cyc;
LB5F7:
    cyc += 7; hu_push_return(c, 0xB5F9); c->pc = 0xB617; return cyc;
LB5FA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LB5FD:
    cyc += 2; hu_cmp(c, c->a, 0xC8);
LB5FF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB611;
    }
LB601:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB611;
    }
LB603:
    cyc += 2; c->a = 0x74; hu_set_nz(c, c->a);
LB605:
    cyc += 7; hu_push_return(c, 0xB607); c->pc = 0x401B; return cyc;
LB608:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB60B; return cyc; } }
LB60B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB60E; return cyc; } }
LB60E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB611; return cyc; } }
LB611:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB617:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LB61A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB622;
    }
LB61C:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB61E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3720); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB621; return cyc; } }
LB621:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB622:
    cyc += 2; c->y = 0;
LB623:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LB626:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_aby(c, 0xB642)));
LB629:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB634;
    }
LB62B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB62C:
    cyc += 2; hu_cmp(c, c->y, 0x08);
LB62E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB623; return cyc; }
    goto LB623;
    }
LB630:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB633; return cyc; } }
LB633:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB634:
    cyc += 3; hu_push(c, c->x);
LB635:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB64A)); hu_set_nz(c, c->a);
LB638:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB63A:
    cyc += 7; hu_push_return(c, 0xB63C); c->pc = 0x4015; return cyc;
LB63D:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB63E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB641; return cyc; } }
LB641:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB652:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LB654:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB656:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB658:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LB65B:
    cyc += 7; hu_push_return(c, 0xB65D); c->pc = 0x4048; return cyc;
LB65E:
    cyc += 7; hu_push_return(c, 0xB660); c->pc = 0x4045; return cyc;
LB661:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LB664:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB665:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x04, 0);
LB667:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB66A; return cyc; } }
LB66A:
    cyc += 2; c->a = 0xA4; hu_set_nz(c, c->a);
LB66C:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB66E:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB670:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB672:
    cyc += 7; hu_push_return(c, 0xB674); c->pc = 0x40A8; return cyc;
LB675:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB6A3;
    }
LB677:
    cyc += 7; { const uint16_t ea_ = 0x27B8; hu_rmw_inc(c, ea_, 1); }
LB67A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB67C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3778); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB67F; return cyc; } }
LB67F:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB681:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB684; return cyc; } }
LB684:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB686:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
LB689:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB68B:
    cyc += 5; { const uint16_t ea_ = 0x3BF0; hu_wr(c, ea_, c->a); }
LB68E:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
LB691:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
LB693:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB696; return cyc; } }
LB696:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LB698:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB69B; return cyc; } }
LB69B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB69D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB6A0; return cyc; } }
LB6A0:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB6A3; return cyc; } }
LB6A3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB6B1:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB6B3:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB6B5:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB6B7:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB6B9:
    cyc += 7; hu_push_return(c, 0xB6BB); c->pc = 0x40A8; return cyc;
LB6BC:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB6BE:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
LB6C1:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
LB6C4:
    cyc += 7; hu_push_return(c, 0xB6C6); c->pc = 0xB6E7; return cyc;
LB6C7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB6CA; return cyc; } }
LB6CA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB6D9;
    }
LB6CC:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LB6CE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB6D1; return cyc; } }
LB6D1:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB6D3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB6D6; return cyc; } }
LB6D6:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB6D9; return cyc; } }
LB6D9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB6E7:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB6E9:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB6EB:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB6ED:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB6EF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LB6F2:
    cyc += 7; hu_push_return(c, 0xB6F4); c->pc = 0x4048; return cyc;
LB6F5:
    cyc += 7; hu_push_return(c, 0xB6F7); c->pc = 0x4045; return cyc;
LB6F8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LB6FB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB6FC:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x02, 0);
LB6FE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB701; return cyc; } }
LB701:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB717;
    }
LB703:
    cyc += 2; c->a = 0xD5; hu_set_nz(c, c->a);
LB705:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB708; return cyc; } }
LB708:
    cyc += 2; c->a = 0x4C; hu_set_nz(c, c->a);
LB70A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C20); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB70D; return cyc; } }
LB70D:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
LB70F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB712; return cyc; } }
LB712:
    cyc += 2; c->a = 0x83; hu_set_nz(c, c->a);
LB714:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D28); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB717; return cyc; } }
LB717:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB718:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB71A:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB71C:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB71E:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB720:
    cyc += 7; hu_push_return(c, 0xB722); c->pc = 0x40A8; return cyc;
LB723:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB725:
    cyc += 5; { const uint16_t ea_ = 0x3510; hu_wr(c, ea_, c->a); }
LB728:
    cyc += 5; { const uint16_t ea_ = 0x3568; hu_wr(c, ea_, 0); }
LB72B:
    cyc += 7; hu_push_return(c, 0xB72D); c->pc = 0xB6E7; return cyc;
LB72E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB731; return cyc; } }
LB731:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB73B;
    }
LB733:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB735:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x36C8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB738; return cyc; } }
LB738:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB73B; return cyc; } }
LB73B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB73C:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB73E:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB740:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB742:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB744:
    cyc += 7; hu_push_return(c, 0xB746); c->pc = 0x40A8; return cyc;
LB747:
    cyc += 7; hu_push_return(c, 0xB749); c->pc = 0xB6E7; return cyc;
LB74A:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB74C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB74F; return cyc; } }
LB74F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x36C8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB752; return cyc; } }
LB752:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB760;
    }
LB754:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB757; return cyc; } }
LB757:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB75A; return cyc; } }
LB75A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB75D; return cyc; } }
LB75D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB760; return cyc; } }
LB760:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB761:
    cyc += 2; c->a = 0x9A; hu_set_nz(c, c->a);
LB763:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB765:
    cyc += 2; c->a = 0xB7; hu_set_nz(c, c->a);
LB767:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB769:
    cyc += 7; hu_push_return(c, 0xB76B); c->pc = 0x40A8; return cyc;
LB76C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB787;
    }
LB76E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB786;
    }
LB770:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
LB773:
    cyc += 2; hu_cmp(c, c->a, 0x18);
LB775:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB786;
    }
LB777:
    cyc += 2; c->a = 0x42; hu_set_nz(c, c->a);
LB779:
    cyc += 7; hu_push_return(c, 0xB77B); c->pc = 0x401B; return cyc;
LB77C:
    cyc += 2; c->y = 0x50; hu_set_nz(c, c->y);
LB77E:
    cyc += 7; hu_push_return(c, 0xB780); c->pc = 0x405D; return cyc;
LB781:
    cyc += 2; c->a = 0x29; hu_set_nz(c, c->a);
LB783:
    cyc += 7; hu_push_return(c, 0xB785); c->pc = 0x409F; return cyc;
LB786:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB787:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB789:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB78C; return cyc; } }
LB78C:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB78E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB791; return cyc; } }
LB791:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LB793:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB796; return cyc; } }
LB796:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB799; return cyc; } }
LB799:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7C7:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB7C9:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB7CB:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB7CD:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB7CF:
    cyc += 7; hu_push_return(c, 0xB7D1); c->pc = 0x40A8; return cyc;
LB7D2:
    cyc += 7; hu_push_return(c, 0xB7D4); c->pc = 0xB6E7; return cyc;
LB7D5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LB7D8:
    cyc += 2; c->p |= HU_FC;
LB7D9:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x01, 0);
LB7DB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB7DE; return cyc; } }
LB7DE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LB7E1:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
LB7E3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB7E6; return cyc; } }
LB7E6:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3510)), 0);
LB7E9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB7F4;
    }
LB7EB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB7EE; return cyc; } }
LB7EE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB7F1; return cyc; } }
LB7F1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB7F4; return cyc; } }
LB7F4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB7F5:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB7F7:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB7F9:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB7FB:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB7FD:
    cyc += 7; hu_push_return(c, 0xB7FF); c->pc = 0x40A8; return cyc;
LB800:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, 0); }
LB802:
    cyc += 2; c->a = 0xE0; hu_set_nz(c, c->a);
LB804:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LB806:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, 0); }
LB808:
    cyc += 2; c->a = 0x30; hu_set_nz(c, c->a);
LB80A:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
LB80C:
    cyc += 7; hu_push_return(c, 0xB80E); c->pc = 0x409C; return cyc;
LB80F:
    cyc += 3; hu_push(c, c->a);
LB810:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LB812:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB814:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB816:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB817:
    cyc += 7; hu_push_return(c, 0xB819); c->pc = 0x4048; return cyc;
LB81A:
    cyc += 7; hu_push_return(c, 0xB81C); c->pc = 0x4045; return cyc;
LB81D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LB820:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
LB823:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB867;
    }
LB825:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LB828:
    cyc += 2; c->p |= HU_FC;
LB829:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0xE0, 0);
LB82B:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB82C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x04, 0);
LB82E:
    cyc += 2; hu_cmp(c, c->a, 0x08);
LB830:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB867;
    }
LB832:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LB835:
    cyc += 2; c->p |= HU_FC;
LB836:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x30, 0);
LB838:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB839:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x04, 0);
LB83B:
    cyc += 2; hu_cmp(c, c->a, 0x08);
LB83D:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB867;
    }
LB83F:
    cyc += 2; c->a = 0x73; hu_set_nz(c, c->a);
LB841:
    cyc += 7; hu_push_return(c, 0xB843); c->pc = 0x401B; return cyc;
LB844:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LB846:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB849; return cyc; } }
LB849:
    cyc += 2; c->a = 0xB0; hu_set_nz(c, c->a);
LB84B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB84E; return cyc; } }
LB84E:
    cyc += 3; hu_push(c, c->x);
LB84F:
    cyc += 2; c->a = 0x83; hu_set_nz(c, c->a);
LB851:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB853:
    cyc += 7; hu_push_return(c, 0xB855); c->pc = 0x400F; return cyc;
LB856:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB857:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB85A; return cyc; } }
LB85A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB85D; return cyc; } }
LB85D:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
LB85F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB862; return cyc; } }
LB862:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LB864:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB867; return cyc; } }
LB867:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB868:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2800)); hu_set_nz(c, c->a);
LB86B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB86C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB86D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB87A)); hu_set_nz(c, c->a);
LB870:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LB872:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB87B)); hu_set_nz(c, c->a);
LB875:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LB877:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LB931:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB933:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB935:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB937:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB939:
    cyc += 7; hu_push_return(c, 0xB93B); c->pc = 0x40A8; return cyc;
LB93C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB93F; return cyc; } }
LB93F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB95C;
    }
LB941:
    cyc += 3; hu_push(c, c->x);
LB942:
    cyc += 2; c->a = 0x85; hu_set_nz(c, c->a);
LB944:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB946:
    cyc += 7; hu_push_return(c, 0xB948); c->pc = 0x400F; return cyc;
LB949:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB94A:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LB94C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB94F; return cyc; } }
LB94F:
    cyc += 2; c->a = 0x7B; hu_set_nz(c, c->a);
LB951:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB954; return cyc; } }
LB954:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
LB956:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A67); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB959; return cyc; } }
LB959:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB95C; return cyc; } }
LB95C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB95D:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB95F:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB961:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB963:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB965:
    cyc += 7; hu_push_return(c, 0xB967); c->pc = 0x40A8; return cyc;
LB968:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB96B; return cyc; } }
LB96B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB979;
    }
LB96D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB970; return cyc; } }
LB970:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB973; return cyc; } }
LB973:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB976; return cyc; } }
LB976:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB979; return cyc; } }
LB979:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB97A:
    cyc += 2; c->a = 0x95; hu_set_nz(c, c->a);
LB97C:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB97E:
    cyc += 2; c->a = 0xB9; hu_set_nz(c, c->a);
LB980:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB982:
    cyc += 7; hu_push_return(c, 0xB984); c->pc = 0x40A8; return cyc;
LB985:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB994;
    }
LB987:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LB989:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB98C; return cyc; } }
LB98C:
    cyc += 2; c->a = 0x3A; hu_set_nz(c, c->a);
LB98E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB991; return cyc; } }
LB991:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB994; return cyc; } }
LB994:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB99C:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB99E:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB9A0:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB9A2:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB9A4:
    cyc += 7; hu_push_return(c, 0xB9A6); c->pc = 0x40A8; return cyc;
LB9A7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9AA; return cyc; } }
LB9AA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB9C3;
    }
LB9AC:
    cyc += 2; c->y = 0x50; hu_set_nz(c, c->y);
LB9AE:
    cyc += 7; hu_push_return(c, 0xB9B0); c->pc = 0x405D; return cyc;
LB9B1:
    cyc += 2; c->a = 0x2D; hu_set_nz(c, c->a);
LB9B3:
    cyc += 7; hu_push_return(c, 0xB9B5); c->pc = 0x409F; return cyc;
LB9B6:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LB9B8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9BB; return cyc; } }
LB9BB:
    cyc += 2; c->a = 0x83; hu_set_nz(c, c->a);
LB9BD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9C0; return cyc; } }
LB9C0:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9C3; return cyc; } }
LB9C3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB9C4:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LB9C6:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB9C8:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB9CA:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB9CC:
    cyc += 7; hu_push_return(c, 0xB9CE); c->pc = 0x40A8; return cyc;
LB9CF:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9D2; return cyc; } }
LB9D2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB9E0;
    }
LB9D4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9D7; return cyc; } }
LB9D7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9DA; return cyc; } }
LB9DA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9DD; return cyc; } }
LB9DD:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9E0; return cyc; } }
LB9E0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB9E1:
    cyc += 2; c->a = 0x0E; hu_set_nz(c, c->a);
LB9E3:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LB9E5:
    cyc += 2; c->a = 0xBA; hu_set_nz(c, c->a);
LB9E7:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LB9E9:
    cyc += 7; hu_push_return(c, 0xB9EB); c->pc = 0x40A8; return cyc;
LB9EC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBA0D;
    }
LB9EE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3720); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9F1; return cyc; } }
LB9F1:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
LB9F3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9F6; return cyc; } }
LB9F6:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB9F8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xB9FB; return cyc; } }
LB9FB:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LB9FD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA00; return cyc; } }
LBA00:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA03; return cyc; } }
LBA03:
    cyc += 2; c->y = 0x30; hu_set_nz(c, c->y);
LBA05:
    cyc += 7; hu_push_return(c, 0xBA07); c->pc = 0x405D; return cyc;
LBA08:
    cyc += 2; c->a = 0x2E; hu_set_nz(c, c->a);
LBA0A:
    cyc += 7; hu_push_return(c, 0xBA0C); c->pc = 0x409F; return cyc;
LBA0D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBA15:
    cyc += 2; c->a = 0xDA; hu_set_nz(c, c->a);
LBA17:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBA19:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LBA1B:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBA1D:
    cyc += 7; hu_push_return(c, 0xBA1F); c->pc = 0x40A8; return cyc;
LBA20:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3510)); hu_set_nz(c, c->a);
LBA23:
    cyc += 2; c->p |= HU_FC;
LBA24:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x01, 0);
LBA26:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA29; return cyc; } }
LBA29:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LBA2C:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
LBA2E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA31; return cyc; } }
LBA31:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3510)), 0);
LBA34:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBA5B;
    }
LBA36:
    cyc += 3; hu_push(c, c->x);
LBA37:
    cyc += 2; c->a = 0x86; hu_set_nz(c, c->a);
LBA39:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LBA3B:
    cyc += 7; hu_push_return(c, 0xBA3D); c->pc = 0x400F; return cyc;
LBA3E:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LBA3F:
    cyc += 2; c->a = 0x76; hu_set_nz(c, c->a);
LBA41:
    cyc += 7; hu_push_return(c, 0xBA43); c->pc = 0x401B; return cyc;
LBA44:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA47; return cyc; } }
LBA47:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA4A; return cyc; } }
LBA4A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA4D; return cyc; } }
LBA4D:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LBA4F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3880); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA52; return cyc; } }
LBA52:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x38D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA55; return cyc; } }
LBA55:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3670); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA58; return cyc; } }
LBA58:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA5B; return cyc; } }
LBA5B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBA5C:
    cyc += 2; c->a = 0x9A; hu_set_nz(c, c->a);
LBA5E:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBA60:
    cyc += 2; c->a = 0xBA; hu_set_nz(c, c->a);
LBA62:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBA64:
    cyc += 7; hu_push_return(c, 0xBA66); c->pc = 0x40A8; return cyc;
LBA67:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x38D8)); hu_set_nz(c, c->a);
LBA6A:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBA6C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3880)); hu_set_nz(c, c->a);
LBA6F:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBA71:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LBA74:
    cyc += 7; hu_push_return(c, 0xBA76); c->pc = 0x4048; return cyc;
LBA77:
    cyc += 7; hu_push_return(c, 0xBA79); c->pc = 0x4045; return cyc;
LBA7A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x38D8)); hu_set_nz(c, c->a);
LBA7D:
    cyc += 2; c->p |= HU_FC;
LBA7E:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x01, 0);
LBA80:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x38D8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA83; return cyc; } }
LBA83:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3880)); hu_set_nz(c, c->a);
LBA86:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
LBA88:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3880); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA8B; return cyc; } }
LBA8B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LBA8E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBA8F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x04, 0);
LBA91:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA94; return cyc; } }
LBA94:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LBA99;
    }
LBA96:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBA99; return cyc; } }
LBA99:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAA7:
    cyc += 7; hu_push_return(c, 0xBAA9); c->pc = 0x4060; return cyc;
LBAAA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
LBAAD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBABC;
    }
LBAAF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
LBAB2:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LBABC;
    }
LBAB4:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LBAB6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBAB9; return cyc; } }
LBAB9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBABC; return cyc; } }
LBABC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBABD:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBAC0; return cyc; } }
LBAC0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBAC8;
    }
LBAC2:
    cyc += 7; { const uint16_t ea_ = 0x27B8; hu_rmw_inc(c, ea_, 1); }
LBAC5:
    cyc += 7; hu_push_return(c, 0xBAC7); c->pc = 0x4054; return cyc;
LBAC8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBAC9:
    cyc += 7; hu_push_return(c, 0xBACB); c->pc = 0xBAEA; return cyc;
LBACC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LBACF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBAD0:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LBAD1:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBADE)); hu_set_nz(c, c->a);
LBAD4:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBAD6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBADF)); hu_set_nz(c, c->a);
LBAD9:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBADB:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LBAEA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LBAED:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB0F;
    }
LBAEF:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LBAF1:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LBB0F;
    }
LBAF3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3568)); hu_set_nz(c, c->a);
LBAF6:
    cyc += 2; hu_cmp(c, c->a, 0x01);
LBAF8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB05;
    }
LBAFA:
    cyc += 2; hu_cmp(c, c->a, 0x02);
LBAFC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB10;
    }
LBAFE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LBB01:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
LBB03:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB0F;
    }
LBB05:
    cyc += 2; c->a = 0x43; hu_set_nz(c, c->a);
LBB07:
    cyc += 7; hu_push_return(c, 0xBB09); c->pc = 0x401B; return cyc;
LBB0A:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LBB0C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB0F; return cyc; } }
LBB0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB10:
    cyc += 2; c->a = 0x43; hu_set_nz(c, c->a);
LBB12:
    cyc += 7; hu_push_return(c, 0xBB14); c->pc = 0x401B; return cyc;
LBB1B:
    cyc += 7; hu_push_return(c, 0xBB1D); c->pc = 0x40D2; return cyc;
LBB1E:
    cyc += 2; c->a = 0xE0; hu_set_nz(c, c->a);
LBB20:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB23; return cyc; } }
LBB23:
    cyc += 7; hu_push_return(c, 0xBB25); c->pc = 0x4060; return cyc;
LBB26:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, 0); }
LBB28:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, 0); }
LBB2A:
    cyc += 2; c->a = 0xF0; hu_set_nz(c, c->a);
LBB2C:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
LBB2E:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
LBB30:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
LBB32:
    cyc += 7; hu_push_return(c, 0xBB34); c->pc = 0x4099; return cyc;
LBB35:
    cyc += 3; hu_push(c, c->a);
LBB36:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
LBB38:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBB3A:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LBB3C:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBB3E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LBB3F:
    cyc += 7; hu_push_return(c, 0xBB41); c->pc = 0x4048; return cyc;
LBB42:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LBB44:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB47; return cyc; } }
LBB47:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB48:
    cyc += 2; c->a = 0x69; hu_set_nz(c, c->a);
LBB4A:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBB4C:
    cyc += 2; c->a = 0xBB; hu_set_nz(c, c->a);
LBB4E:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBB50:
    cyc += 7; hu_push_return(c, 0xBB52); c->pc = 0x40A8; return cyc;
LBB53:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LBB55:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB58; return cyc; } }
LBB58:
    cyc += 7; hu_push_return(c, 0xBB5A); c->pc = 0x4045; return cyc;
LBB5B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB5E; return cyc; } }
LBB5E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBB68;
    }
LBB60:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LBB62:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB65; return cyc; } }
LBB65:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB68; return cyc; } }
LBB68:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB76:
    cyc += 2; c->a = 0x69; hu_set_nz(c, c->a);
LBB78:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBB7A:
    cyc += 2; c->a = 0xBB; hu_set_nz(c, c->a);
LBB7C:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBB7E:
    cyc += 7; hu_push_return(c, 0xBB80); c->pc = 0x40A8; return cyc;
LBB81:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBB84; return cyc; } }
LBB84:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBB8E;
    }
LBB86:
    cyc += 2; c->a = 0x43; hu_set_nz(c, c->a);
LBB88:
    cyc += 7; hu_push_return(c, 0xBB8A); c->pc = 0x401B; return cyc;
LBB8E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBC0D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2800)); hu_set_nz(c, c->a);
LBC10:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBC11:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LBC12:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBC1F)); hu_set_nz(c, c->a);
LBC15:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBC17:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBC20)); hu_set_nz(c, c->a);
LBC1A:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBC1C:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LBC25:
    cyc += 7; hu_push_return(c, 0xBC27); c->pc = 0xBC48; return cyc;
LBC28:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LBC2A:
    cyc += 5; { const uint16_t ea_ = 0x37E9; hu_wr(c, ea_, c->a); }
LBC2D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC30; return cyc; } }
LBC30:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC33; return cyc; } }
LBC33:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC36; return cyc; } }
LBC36:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC39; return cyc; } }
LBC39:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC3C; return cyc; } }
LBC3C:
    cyc += 2; c->a = 0xFC; hu_set_nz(c, c->a);
LBC3E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC41; return cyc; } }
LBC41:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC44; return cyc; } }
LBC44:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC47; return cyc; } }
LBC47:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBC48:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LBC4A:
    cyc += 2; c->y = 0x20; hu_set_nz(c, c->y);
LBC4C:
    cyc += 7; hu_push_return(c, 0xBC4E); c->pc = 0x405D; return cyc;
LBC4F:
    cyc += 2; c->a = 0x2A; hu_set_nz(c, c->a);
LBC51:
    cyc += 7; hu_push_return(c, 0xBC53); c->pc = 0x409F; return cyc;
LBC54:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LBC56:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC59; return cyc; } }
LBC59:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, 1); }
LBC5B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LBC5C:
    cyc += 2; hu_cmp(c, c->y, 0x27);
LBC5E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBC4C; return cyc; }
    goto LBC4C;
    }
LBC60:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBC61:
    cyc += 2; c->a = 0x98; hu_set_nz(c, c->a);
LBC63:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBC65:
    cyc += 2; c->a = 0xBC; hu_set_nz(c, c->a);
LBC67:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBC69:
    cyc += 7; hu_push_return(c, 0xBC6B); c->pc = 0x40A8; return cyc;
LBC6C:
    cyc += 7; hu_push_return(c, 0xBC6E); c->pc = 0x40CF; return cyc;
LBC6F:
    cyc += 7; hu_push_return(c, 0xBC71); c->pc = 0x4063; return cyc;
LBC72:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LBC75:
    cyc += 2; hu_cmp(c, c->a, 0xB8);
LBC77:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LBC97;
    }
LBC79:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LBC7B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC7E; return cyc; } }
LBC7E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC81; return cyc; } }
LBC81:
    cyc += 2; c->a = 0xFC; hu_set_nz(c, c->a);
LBC83:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC86; return cyc; } }
LBC86:
    cyc += 2; c->a = 0xFE; hu_set_nz(c, c->a);
LBC88:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC8B; return cyc; } }
LBC8B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC8E; return cyc; } }
LBC8E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC91; return cyc; } }
LBC91:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC94; return cyc; } }
LBC94:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2800); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBC97; return cyc; } }
LBC97:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBCB9:
    cyc += 2; c->a = 0xCC; hu_set_nz(c, c->a);
LBCBB:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBCBD:
    cyc += 2; c->a = 0xBC; hu_set_nz(c, c->a);
LBCBF:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBCC1:
    cyc += 7; hu_push_return(c, 0xBCC3); c->pc = 0x40A8; return cyc;
LBCC4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBCC9;
    }
LBCC6:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LBCC9:
    cyc += 4;
    c->pc = 0x4045; return cyc;
LBD1C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LBD1F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBD20:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LBD21:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBD2E)); hu_set_nz(c, c->a);
LBD24:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBD26:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBD2F)); hu_set_nz(c, c->a);
LBD29:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBD2B:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LBD34:
    cyc += 7; hu_push_return(c, 0xBD36); c->pc = 0x40D2; return cyc;
LBD37:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LBD3A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBD3B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBD3C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LBD3D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBD67)); hu_set_nz(c, c->a);
LBD40:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD43; return cyc; } }
LBD43:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBD66)); hu_set_nz(c, c->a);
LBD46:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD49; return cyc; } }
LBD49:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBD69)); hu_set_nz(c, c->a);
LBD4C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD4F; return cyc; } }
LBD4F:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBD68)); hu_set_nz(c, c->a);
LBD52:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD55; return cyc; } }
LBD55:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->y);
LBD58:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBD86)); hu_set_nz(c, c->a);
LBD5B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD5E; return cyc; } }
LBD5E:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LBD5F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBD60:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x28, 0);
LBD62:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD65; return cyc; } }
LBD65:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBD8E:
    cyc += 7; hu_push_return(c, 0xBD90); c->pc = 0x40CF; return cyc;
LBD91:
    cyc += 7; hu_push_return(c, 0xBD93); c->pc = 0x4045; return cyc;
LBD94:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD97; return cyc; } }
LBD97:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBDB7;
    }
LBD99:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LBD9B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBD9E; return cyc; } }
LBD9E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBDA1; return cyc; } }
LBDA1:
    cyc += 2; c->a = 0xFC; hu_set_nz(c, c->a);
LBDA3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBDA6; return cyc; } }
LBDA6:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
LBDA8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBDAB; return cyc; } }
LBDAB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBDAE; return cyc; } }
LBDAE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBDB1; return cyc; } }
LBDB1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBDB4; return cyc; } }
LBDB4:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBDB7; return cyc; } }
LBDB7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBDB8:
    cyc += 2; c->a = 0xCB; hu_set_nz(c, c->a);
LBDBA:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBDBC:
    cyc += 2; c->a = 0xBD; hu_set_nz(c, c->a);
LBDBE:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBDC0:
    cyc += 7; hu_push_return(c, 0xBDC2); c->pc = 0x40A8; return cyc;
LBDC3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBDC8;
    }
LBDC5:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LBDC8:
    cyc += 4;
    c->pc = 0x4045; return cyc;
LBDF8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LBDFB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBE00;
    }
LBDFD:
    cyc += 4;
    c->pc = 0x40D2; return cyc;
LBE00:
    cyc += 2; c->y = 0x19; hu_set_nz(c, c->y);
LBE02:
    cyc += 7; hu_push_return(c, 0xBE04); c->pc = 0x40A5; return cyc;
LBE05:
    cyc += 5; c->a = hu_rd(c, 0x3689); hu_set_nz(c, c->a);
LBE08:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x34B8)));
LBE0B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBE13;
    }
LBE0D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBE10; return cyc; } }
LBE10:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBE13; return cyc; } }
LBE13:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBE16; return cyc; } }
LBE16:
    cyc += 5; c->y = hu_rd(c, 0x3689); hu_set_nz(c, c->y);
LBE19:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBE33)); hu_set_nz(c, c->a);
LBE1C:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LBE22;
    }
LBE1E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBE21; return cyc; } }
LBE21:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBE22:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LBE24:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE25:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LBE26:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBE3C)); hu_set_nz(c, c->a);
LBE29:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBE2B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBE3D)); hu_set_nz(c, c->a);
LBE2E:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBE30:
    cyc += 4;
    c->pc = 0x40A8; return cyc;
LBEB9:
    cyc += 7; hu_push_return(c, 0xBEBB); c->pc = 0xBED6; return cyc;
LBEBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LBEBF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBEC0:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LBEC1:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBECE)); hu_set_nz(c, c->a);
LBEC4:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBEC6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBECF)); hu_set_nz(c, c->a);
LBEC9:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBECB:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LBED6:
    cyc += 3; hu_push(c, c->x);
LBED7:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LBED9:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LBEDB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBEDC:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x8F, 0);
LBEDE:
    cyc += 2; c->x = 0x04; hu_set_nz(c, c->x);
LBEE0:
    cyc += 7; hu_push_return(c, 0xBEE2); c->pc = 0x4015; return cyc;
LBEE3:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LBEE4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBEE5:
    cyc += 7; hu_push_return(c, 0xBEE7); c->pc = 0x40D2; return cyc;
LBEE8:
    cyc += 2; c->a = 0x1C; hu_set_nz(c, c->a);
LBEEA:
    cyc += 7; hu_push_return(c, 0xBEEC); c->pc = 0x401B; return cyc;
LBEED:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBEEE:
    cyc += 2; c->y = 0x19; hu_set_nz(c, c->y);
LBEF0:
    cyc += 7; hu_push_return(c, 0xBEF2); c->pc = 0x40A5; return cyc;
LBEF3:
    cyc += 2; c->a = 0x16; hu_set_nz(c, c->a);
LBEF5:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBEF7:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
LBEF9:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBEFB:
    cyc += 7; hu_push_return(c, 0xBEFD); c->pc = 0x40A8; return cyc;
LBEFE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBF15;
    }
LBF00:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LBF02:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBF04:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LBF06:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBF08:
    cyc += 2; c->a = 0x68; hu_set_nz(c, c->a);
LBF0A:
    cyc += 7; hu_push_return(c, 0xBF0C); c->pc = 0x4048; return cyc;
LBF0D:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
LBF0F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF12; return cyc; } }
LBF12:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF15; return cyc; } }
LBF15:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBF57:
    cyc += 2; c->a = 0x8E; hu_set_nz(c, c->a);
LBF59:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBF5B:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
LBF5D:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBF5F:
    cyc += 7; hu_push_return(c, 0xBF61); c->pc = 0x40A8; return cyc;
LBF62:
    cyc += 7; hu_push_return(c, 0xBF64); c->pc = 0x4045; return cyc;
LBF65:
    cyc += 7; hu_push_return(c, 0xBF67); c->pc = 0xBF97; return cyc;
LBF68:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x31A0)); hu_set_nz(c, c->a);
LBF6B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
LBF6D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBF8D;
    }
LBF6F:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
LBF71:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF74; return cyc; } }
LBF74:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
LBF76:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF79; return cyc; } }
LBF79:
    cyc += 2; c->a = 0xFD; hu_set_nz(c, c->a);
LBF7B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF7E; return cyc; } }
LBF7E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF81; return cyc; } }
LBF81:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF84; return cyc; } }
LBF84:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF87; return cyc; } }
LBF87:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF8A; return cyc; } }
LBF8A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBF8D; return cyc; } }
LBF8D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBF97:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LBF99:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LBF9B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBFA7;
    }
LBF9D:
    cyc += 7; hu_push_return(c, 0xBF9F); c->pc = 0x40C3; return cyc;
LBFA0:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LBFA7;
    }
LBFA2:
    cyc += 2; c->a = 0x30; hu_set_nz(c, c->a);
LBFA4:
    cyc += 7; hu_push_return(c, 0xBFA6); c->pc = 0x409F; return cyc;
LBFA7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBFA8:
    cyc += 2; c->a = 0xDC; hu_set_nz(c, c->a);
LBFAA:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBFAC:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
LBFAE:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBFB0:
    cyc += 7; hu_push_return(c, 0xBFB2); c->pc = 0x40A8; return cyc;
LBFB3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2DD8)); hu_set_nz(c, c->a);
LBFB6:
    cyc += 2; c->p |= HU_FC;
LBFB7:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
LBFB9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBFBC; return cyc; } }
LBFBC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
LBFBF:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
LBFC1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBFC4; return cyc; } }
LBFC4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E88)); hu_set_nz(c, c->a);
LBFC7:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBFC8:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x20, 0);
LBFCA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBFCD; return cyc; } }
LBFCD:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
LBFD0:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
LBFD2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x70 && recomp_hits(R23, 43, ea_ & 0x1FFF)) { c->pc = 0xBFD5; return cyc; } }
LBFD5:
    cyc += 7; hu_push_return(c, 0xBFD7); c->pc = 0x4045; return cyc;
LBFD8:
    cyc += 7; hu_push_return(c, 0xBFDA); c->pc = 0xBFED; return cyc;
LBFDB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBFED:
    cyc += 4; c->a = hu_rd(c, 0x208B); hu_set_nz(c, c->a);
LBFEF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x3F, 0);
LBFF1:
    cyc += 2; c->y = 0;
LBFF2:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_aby(c, 0xC028)));
LBFF5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBFFD;
    }
LBFF7:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LBFF8:
    cyc += 2; hu_cmp(c, c->y, 0x08);
LBFFA:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBFF2; return cyc; }
    goto LBFF2;
    }
LBFFC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBFFD:
    cyc += 4; { const uint16_t ea_ = 0x20D9; hu_wr(c, ea_, c->x); }
    c->pc = 0xBFFF; return cyc;
}

