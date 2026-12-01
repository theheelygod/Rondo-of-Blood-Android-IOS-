/* Generated from the player's disc by RondoRecomp. Do not distribute. */
#include "cpu/huc6280_ops.h"
#include "recomp/recomp.h"
#include "regions.h"

int ck_F8_2000_6(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x22E7: goto L22E7;
    case 0x22EE: goto L22EE;
    default: return -1;
    }
L22E7:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xD3, (uint16_t)(hu_rd(c, 0x22E8) | hu_rd(c, 0x22E9) << 8), 0x0806, 0x0020);
    c->pc = 0x22EE; return cyc;
L22EE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6A_6000_7(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x6004: goto L6004;
    case 0x6007: goto L6007;
    case 0x6009: goto L6009;
    case 0x600C: goto L600C;
    case 0x600F: goto L600F;
    case 0x6011: goto L6011;
    case 0x6013: goto L6013;
    case 0x6015: goto L6015;
    case 0x6016: goto L6016;
    case 0x6019: goto L6019;
    case 0x601C: goto L601C;
    case 0x601E: goto L601E;
    case 0x6021: goto L6021;
    case 0x6024: goto L6024;
    case 0x6026: goto L6026;
    case 0x6027: goto L6027;
    case 0x602A: goto L602A;
    case 0x602D: goto L602D;
    case 0x602F: goto L602F;
    case 0x6032: goto L6032;
    case 0x6035: goto L6035;
    case 0x6038: goto L6038;
    case 0x603A: goto L603A;
    case 0x603C: goto L603C;
    case 0x603E: goto L603E;
    case 0x6041: goto L6041;
    case 0x6043: goto L6043;
    case 0x6045: goto L6045;
    case 0x6048: goto L6048;
    case 0x6049: goto L6049;
    case 0x604C: goto L604C;
    case 0x604F: goto L604F;
    case 0x6052: goto L6052;
    case 0x6054: goto L6054;
    case 0x6057: goto L6057;
    case 0x6059: goto L6059;
    case 0x605B: goto L605B;
    case 0x605C: goto L605C;
    case 0x605F: goto L605F;
    case 0x6062: goto L6062;
    case 0x6064: goto L6064;
    case 0x6067: goto L6067;
    case 0x606A: goto L606A;
    case 0x606C: goto L606C;
    case 0x606D: goto L606D;
    case 0x6070: goto L6070;
    case 0x6073: goto L6073;
    case 0x6075: goto L6075;
    case 0x6078: goto L6078;
    case 0x607B: goto L607B;
    case 0x607D: goto L607D;
    case 0x6080: goto L6080;
    case 0x6082: goto L6082;
    case 0x6085: goto L6085;
    case 0x6087: goto L6087;
    case 0x608A: goto L608A;
    case 0x608B: goto L608B;
    case 0x608C: goto L608C;
    case 0x608D: goto L608D;
    case 0x608F: goto L608F;
    case 0x6091: goto L6091;
    case 0x6094: goto L6094;
    case 0x6095: goto L6095;
    case 0x6097: goto L6097;
    case 0x6099: goto L6099;
    case 0x609B: goto L609B;
    case 0x609E: goto L609E;
    case 0x60C4: goto L60C4;
    case 0x60C5: goto L60C5;
    case 0x60C7: goto L60C7;
    case 0x60CA: goto L60CA;
    case 0x60CC: goto L60CC;
    case 0x60CF: goto L60CF;
    case 0x60D2: goto L60D2;
    case 0x60D4: goto L60D4;
    case 0x60D6: goto L60D6;
    case 0x60D9: goto L60D9;
    case 0x60DA: goto L60DA;
    case 0x60E6: goto L60E6;
    case 0x60E9: goto L60E9;
    case 0x60EB: goto L60EB;
    case 0x60EE: goto L60EE;
    case 0x60F0: goto L60F0;
    case 0x60F3: goto L60F3;
    case 0x60F4: goto L60F4;
    case 0x60F5: goto L60F5;
    case 0x60F6: goto L60F6;
    case 0x60F8: goto L60F8;
    case 0x60FA: goto L60FA;
    case 0x60FB: goto L60FB;
    case 0x60FD: goto L60FD;
    case 0x60FF: goto L60FF;
    case 0x6100: goto L6100;
    case 0x6102: goto L6102;
    case 0x6105: goto L6105;
    case 0x6106: goto L6106;
    case 0x6108: goto L6108;
    case 0x610B: goto L610B;
    case 0x610C: goto L610C;
    case 0x610E: goto L610E;
    case 0x6111: goto L6111;
    case 0x6112: goto L6112;
    case 0x6114: goto L6114;
    case 0x6116: goto L6116;
    case 0x6119: goto L6119;
    case 0x611B: goto L611B;
    case 0x611C: goto L611C;
    case 0x611D: goto L611D;
    case 0x611E: goto L611E;
    case 0x611F: goto L611F;
    case 0x6122: goto L6122;
    case 0x6123: goto L6123;
    case 0x6125: goto L6125;
    case 0x6128: goto L6128;
    case 0x6129: goto L6129;
    case 0x612B: goto L612B;
    case 0x612E: goto L612E;
    case 0x612F: goto L612F;
    case 0x6131: goto L6131;
    case 0x6134: goto L6134;
    case 0x6135: goto L6135;
    case 0x6137: goto L6137;
    case 0x613A: goto L613A;
    case 0x613B: goto L613B;
    case 0x613D: goto L613D;
    case 0x6140: goto L6140;
    case 0x6141: goto L6141;
    case 0x6143: goto L6143;
    case 0x6146: goto L6146;
    case 0x6147: goto L6147;
    case 0x6149: goto L6149;
    case 0x614C: goto L614C;
    case 0x614D: goto L614D;
    case 0x614F: goto L614F;
    case 0x6152: goto L6152;
    case 0x6155: goto L6155;
    case 0x6158: goto L6158;
    case 0x615B: goto L615B;
    case 0x615C: goto L615C;
    case 0x615F: goto L615F;
    case 0x6162: goto L6162;
    case 0x6165: goto L6165;
    case 0x6168: goto L6168;
    case 0x616B: goto L616B;
    case 0x616E: goto L616E;
    case 0x6171: goto L6171;
    case 0x6174: goto L6174;
    case 0x6177: goto L6177;
    case 0x617A: goto L617A;
    case 0x617D: goto L617D;
    case 0x6180: goto L6180;
    case 0x6183: goto L6183;
    case 0x6184: goto L6184;
    case 0x6185: goto L6185;
    case 0x6188: goto L6188;
    case 0x6189: goto L6189;
    case 0x618A: goto L618A;
    case 0x618D: goto L618D;
    case 0x618F: goto L618F;
    case 0x6192: goto L6192;
    case 0x6193: goto L6193;
    case 0x6194: goto L6194;
    case 0x6196: goto L6196;
    case 0x6198: goto L6198;
    case 0x619B: goto L619B;
    case 0x619E: goto L619E;
    case 0x619F: goto L619F;
    case 0x61A1: goto L61A1;
    case 0x61A2: goto L61A2;
    case 0x61A5: goto L61A5;
    case 0x61A6: goto L61A6;
    case 0x61A8: goto L61A8;
    case 0x61AB: goto L61AB;
    case 0x61AE: goto L61AE;
    case 0x61B1: goto L61B1;
    case 0x61B2: goto L61B2;
    case 0x61B4: goto L61B4;
    case 0x61B5: goto L61B5;
    case 0x61B8: goto L61B8;
    case 0x61B9: goto L61B9;
    case 0x61BB: goto L61BB;
    case 0x61BC: goto L61BC;
    case 0x61BE: goto L61BE;
    case 0x61C0: goto L61C0;
    case 0x61C2: goto L61C2;
    case 0x61C4: goto L61C4;
    case 0x61C6: goto L61C6;
    case 0x61C9: goto L61C9;
    case 0x61CC: goto L61CC;
    case 0x61CF: goto L61CF;
    case 0x61D2: goto L61D2;
    case 0x61D4: goto L61D4;
    case 0x61D6: goto L61D6;
    case 0x61D9: goto L61D9;
    case 0x61DC: goto L61DC;
    case 0x61DF: goto L61DF;
    case 0x61E1: goto L61E1;
    case 0x61E4: goto L61E4;
    case 0x61E6: goto L61E6;
    case 0x61E8: goto L61E8;
    case 0x61EA: goto L61EA;
    case 0x61EC: goto L61EC;
    case 0x61ED: goto L61ED;
    case 0x61F0: goto L61F0;
    case 0x61F2: goto L61F2;
    case 0x61F4: goto L61F4;
    case 0x61F5: goto L61F5;
    case 0x61F7: goto L61F7;
    case 0x61F9: goto L61F9;
    case 0x61FB: goto L61FB;
    case 0x61FD: goto L61FD;
    case 0x61FF: goto L61FF;
    case 0x6201: goto L6201;
    case 0x6203: goto L6203;
    case 0x6205: goto L6205;
    case 0x6207: goto L6207;
    case 0x620A: goto L620A;
    case 0x620B: goto L620B;
    case 0x620C: goto L620C;
    case 0x620E: goto L620E;
    case 0x6210: goto L6210;
    case 0x6211: goto L6211;
    case 0x6213: goto L6213;
    case 0x6216: goto L6216;
    case 0x6217: goto L6217;
    case 0x621A: goto L621A;
    case 0x621D: goto L621D;
    case 0x6220: goto L6220;
    case 0x6222: goto L6222;
    case 0x6225: goto L6225;
    case 0x6227: goto L6227;
    case 0x6229: goto L6229;
    case 0x622B: goto L622B;
    case 0x622D: goto L622D;
    case 0x622E: goto L622E;
    case 0x6231: goto L6231;
    case 0x6232: goto L6232;
    case 0x6235: goto L6235;
    case 0x6237: goto L6237;
    case 0x6239: goto L6239;
    case 0x623C: goto L623C;
    case 0x623E: goto L623E;
    case 0x6240: goto L6240;
    case 0x6241: goto L6241;
    case 0x6244: goto L6244;
    case 0x6246: goto L6246;
    case 0x6248: goto L6248;
    case 0x624A: goto L624A;
    case 0x624C: goto L624C;
    case 0x624E: goto L624E;
    case 0x6250: goto L6250;
    case 0x6252: goto L6252;
    case 0x6254: goto L6254;
    case 0x6256: goto L6256;
    case 0x6258: goto L6258;
    case 0x625B: goto L625B;
    case 0x625C: goto L625C;
    case 0x625F: goto L625F;
    case 0x6260: goto L6260;
    case 0x6263: goto L6263;
    case 0x6266: goto L6266;
    case 0x6268: goto L6268;
    case 0x626B: goto L626B;
    case 0x626D: goto L626D;
    case 0x6270: goto L6270;
    case 0x6271: goto L6271;
    case 0x6274: goto L6274;
    case 0x6277: goto L6277;
    case 0x627A: goto L627A;
    case 0x627C: goto L627C;
    case 0x627F: goto L627F;
    case 0x6281: goto L6281;
    case 0x6282: goto L6282;
    case 0x6284: goto L6284;
    case 0x6286: goto L6286;
    case 0x6288: goto L6288;
    case 0x628A: goto L628A;
    case 0x628D: goto L628D;
    case 0x628F: goto L628F;
    case 0x6292: goto L6292;
    case 0x62BD: goto L62BD;
    case 0x62C0: goto L62C0;
    case 0x62CB: goto L62CB;
    case 0x62CE: goto L62CE;
    case 0x62D1: goto L62D1;
    case 0x62D3: goto L62D3;
    case 0x62D6: goto L62D6;
    case 0x62D7: goto L62D7;
    case 0x62DA: goto L62DA;
    case 0x62DC: goto L62DC;
    case 0x62DE: goto L62DE;
    case 0x62DF: goto L62DF;
    case 0x62E0: goto L62E0;
    case 0x62E2: goto L62E2;
    case 0x632D: goto L632D;
    case 0x632F: goto L632F;
    case 0x6332: goto L6332;
    case 0x6335: goto L6335;
    case 0x6338: goto L6338;
    case 0x633B: goto L633B;
    case 0x633E: goto L633E;
    case 0x6340: goto L6340;
    case 0x6342: goto L6342;
    case 0x6345: goto L6345;
    case 0x6347: goto L6347;
    case 0x6349: goto L6349;
    case 0x634C: goto L634C;
    case 0x634F: goto L634F;
    case 0x6352: goto L6352;
    case 0x6354: goto L6354;
    case 0x6357: goto L6357;
    case 0x6359: goto L6359;
    case 0x635B: goto L635B;
    case 0x635E: goto L635E;
    case 0x6360: goto L6360;
    case 0x6361: goto L6361;
    case 0x6362: goto L6362;
    case 0x6365: goto L6365;
    case 0x6366: goto L6366;
    case 0x6367: goto L6367;
    case 0x6369: goto L6369;
    case 0x636C: goto L636C;
    case 0x636F: goto L636F;
    case 0x6372: goto L6372;
    case 0x6375: goto L6375;
    case 0x6378: goto L6378;
    case 0x637A: goto L637A;
    case 0x637C: goto L637C;
    case 0x637F: goto L637F;
    case 0x6382: goto L6382;
    case 0x6384: goto L6384;
    case 0x6387: goto L6387;
    case 0x6389: goto L6389;
    case 0x638C: goto L638C;
    case 0x638F: goto L638F;
    case 0x6391: goto L6391;
    case 0x6393: goto L6393;
    case 0x6396: goto L6396;
    case 0x6399: goto L6399;
    case 0x639C: goto L639C;
    case 0x639F: goto L639F;
    case 0x63A2: goto L63A2;
    case 0x63A4: goto L63A4;
    case 0x63A5: goto L63A5;
    case 0x63A6: goto L63A6;
    case 0x63A9: goto L63A9;
    case 0x63AA: goto L63AA;
    case 0x63C8: goto L63C8;
    case 0x63CA: goto L63CA;
    case 0x63CD: goto L63CD;
    case 0x63CF: goto L63CF;
    case 0x63D0: goto L63D0;
    case 0x63D2: goto L63D2;
    case 0x63D4: goto L63D4;
    case 0x63D5: goto L63D5;
    case 0x63D6: goto L63D6;
    case 0x63D9: goto L63D9;
    case 0x63DA: goto L63DA;
    case 0x63DB: goto L63DB;
    case 0x63DD: goto L63DD;
    case 0x63DF: goto L63DF;
    case 0x63E1: goto L63E1;
    case 0x63E4: goto L63E4;
    case 0x63E6: goto L63E6;
    case 0x63E7: goto L63E7;
    case 0x63E9: goto L63E9;
    case 0x63EB: goto L63EB;
    case 0x63EC: goto L63EC;
    case 0x63ED: goto L63ED;
    case 0x63F0: goto L63F0;
    case 0x63F2: goto L63F2;
    case 0x63F4: goto L63F4;
    case 0x63F6: goto L63F6;
    case 0x63F9: goto L63F9;
    case 0x63FA: goto L63FA;
    case 0x63FC: goto L63FC;
    case 0x63FF: goto L63FF;
    case 0x6401: goto L6401;
    case 0x6404: goto L6404;
    case 0x6589: goto L6589;
    case 0x658A: goto L658A;
    case 0x658D: goto L658D;
    case 0x6590: goto L6590;
    case 0x6592: goto L6592;
    case 0x6593: goto L6593;
    case 0x6596: goto L6596;
    case 0x6597: goto L6597;
    case 0x6598: goto L6598;
    case 0x659B: goto L659B;
    case 0x659E: goto L659E;
    case 0x65B3: goto L65B3;
    case 0x65B6: goto L65B6;
    case 0x65B7: goto L65B7;
    case 0x65BA: goto L65BA;
    case 0x65BD: goto L65BD;
    case 0x65C0: goto L65C0;
    case 0x65C3: goto L65C3;
    case 0x65C6: goto L65C6;
    case 0x65C9: goto L65C9;
    case 0x65CB: goto L65CB;
    case 0x65CC: goto L65CC;
    case 0x65CE: goto L65CE;
    case 0x65D0: goto L65D0;
    case 0x65D3: goto L65D3;
    case 0x65D6: goto L65D6;
    case 0x65D8: goto L65D8;
    case 0x65DB: goto L65DB;
    case 0x65DD: goto L65DD;
    case 0x65E0: goto L65E0;
    case 0x65E3: goto L65E3;
    case 0x65E6: goto L65E6;
    case 0x65F4: goto L65F4;
    case 0x65F7: goto L65F7;
    case 0x65FA: goto L65FA;
    case 0x65FC: goto L65FC;
    case 0x65FF: goto L65FF;
    case 0x6602: goto L6602;
    case 0x6604: goto L6604;
    case 0x6607: goto L6607;
    case 0x6608: goto L6608;
    case 0x660B: goto L660B;
    case 0x660C: goto L660C;
    case 0x660F: goto L660F;
    case 0x6610: goto L6610;
    case 0x6613: goto L6613;
    case 0x6614: goto L6614;
    case 0x6617: goto L6617;
    case 0x6618: goto L6618;
    case 0x661B: goto L661B;
    case 0x661E: goto L661E;
    case 0x661F: goto L661F;
    case 0x6621: goto L6621;
    case 0x6624: goto L6624;
    case 0x6627: goto L6627;
    case 0x6629: goto L6629;
    case 0x662C: goto L662C;
    case 0x662F: goto L662F;
    case 0x6632: goto L6632;
    case 0x6633: goto L6633;
    case 0x6635: goto L6635;
    case 0x6638: goto L6638;
    case 0x663B: goto L663B;
    case 0x663D: goto L663D;
    case 0x6640: goto L6640;
    case 0x6643: goto L6643;
    case 0x6646: goto L6646;
    case 0x6649: goto L6649;
    case 0x664C: goto L664C;
    case 0x664F: goto L664F;
    case 0x6652: goto L6652;
    case 0x6654: goto L6654;
    case 0x6657: goto L6657;
    case 0x6659: goto L6659;
    case 0x665A: goto L665A;
    case 0x665B: goto L665B;
    case 0x665E: goto L665E;
    case 0x6661: goto L6661;
    case 0x6663: goto L6663;
    case 0x6665: goto L6665;
    case 0x6666: goto L6666;
    case 0x6669: goto L6669;
    case 0x666A: goto L666A;
    case 0x666D: goto L666D;
    case 0x666E: goto L666E;
    case 0x6671: goto L6671;
    case 0x6672: goto L6672;
    case 0x6675: goto L6675;
    case 0x6678: goto L6678;
    case 0x6679: goto L6679;
    case 0x667B: goto L667B;
    case 0x667C: goto L667C;
    case 0x667E: goto L667E;
    case 0x6680: goto L6680;
    case 0x6681: goto L6681;
    case 0x6684: goto L6684;
    case 0x6685: goto L6685;
    case 0x6686: goto L6686;
    case 0x66EF: goto L66EF;
    case 0x66F2: goto L66F2;
    case 0x66F3: goto L66F3;
    case 0x66F6: goto L66F6;
    case 0x66F8: goto L66F8;
    case 0x66FB: goto L66FB;
    case 0x66FE: goto L66FE;
    case 0x6700: goto L6700;
    case 0x678E: goto L678E;
    case 0x6791: goto L6791;
    case 0x6794: goto L6794;
    case 0x6797: goto L6797;
    case 0x679A: goto L679A;
    case 0x679D: goto L679D;
    case 0x679F: goto L679F;
    case 0x67A2: goto L67A2;
    case 0x67A4: goto L67A4;
    case 0x67A7: goto L67A7;
    case 0x67AA: goto L67AA;
    case 0x67AC: goto L67AC;
    case 0x67AF: goto L67AF;
    case 0x67B0: goto L67B0;
    case 0x67B3: goto L67B3;
    case 0x67B5: goto L67B5;
    case 0x67B8: goto L67B8;
    case 0x67BB: goto L67BB;
    case 0x67BC: goto L67BC;
    case 0x67BF: goto L67BF;
    case 0x67C1: goto L67C1;
    case 0x67C4: goto L67C4;
    case 0x67C6: goto L67C6;
    case 0x67C8: goto L67C8;
    case 0x67CB: goto L67CB;
    case 0x67CD: goto L67CD;
    case 0x67D2: goto L67D2;
    case 0x67D4: goto L67D4;
    case 0x67D6: goto L67D6;
    case 0x67D7: goto L67D7;
    case 0x67D8: goto L67D8;
    case 0x67DB: goto L67DB;
    case 0x67DD: goto L67DD;
    case 0x67DF: goto L67DF;
    case 0x67E2: goto L67E2;
    case 0x67E3: goto L67E3;
    case 0x67E6: goto L67E6;
    case 0x67E9: goto L67E9;
    case 0x67EC: goto L67EC;
    case 0x67EE: goto L67EE;
    case 0x67F0: goto L67F0;
    case 0x67F3: goto L67F3;
    case 0x67F4: goto L67F4;
    case 0x67F6: goto L67F6;
    case 0x67F8: goto L67F8;
    case 0x67FB: goto L67FB;
    case 0x67FD: goto L67FD;
    case 0x6800: goto L6800;
    case 0x6802: goto L6802;
    case 0x6803: goto L6803;
    case 0x6806: goto L6806;
    case 0x6808: goto L6808;
    case 0x6809: goto L6809;
    case 0x680C: goto L680C;
    case 0x680E: goto L680E;
    case 0x6811: goto L6811;
    case 0x6813: goto L6813;
    case 0x6816: goto L6816;
    case 0x6817: goto L6817;
    case 0x681A: goto L681A;
    case 0x681D: goto L681D;
    case 0x6820: goto L6820;
    case 0x6822: goto L6822;
    case 0x6824: goto L6824;
    case 0x6827: goto L6827;
    case 0x682A: goto L682A;
    case 0x682C: goto L682C;
    case 0x682F: goto L682F;
    case 0x6831: goto L6831;
    case 0x6834: goto L6834;
    case 0x6837: goto L6837;
    case 0x6839: goto L6839;
    case 0x68AF: goto L68AF;
    case 0x68B1: goto L68B1;
    case 0x68B4: goto L68B4;
    case 0x68B7: goto L68B7;
    case 0x68B8: goto L68B8;
    case 0x68BA: goto L68BA;
    case 0x68BC: goto L68BC;
    case 0x68BE: goto L68BE;
    case 0x68BF: goto L68BF;
    case 0x68C1: goto L68C1;
    case 0x68C9: goto L68C9;
    case 0x68CC: goto L68CC;
    case 0x68CE: goto L68CE;
    case 0x68D0: goto L68D0;
    case 0x68D1: goto L68D1;
    case 0x68D3: goto L68D3;
    case 0x68D4: goto L68D4;
    case 0x68D7: goto L68D7;
    case 0x68D9: goto L68D9;
    case 0x68DA: goto L68DA;
    case 0x68DB: goto L68DB;
    case 0x68DC: goto L68DC;
    case 0x68DE: goto L68DE;
    case 0x68DF: goto L68DF;
    case 0x68E1: goto L68E1;
    case 0x68E3: goto L68E3;
    case 0x68E5: goto L68E5;
    case 0x68E7: goto L68E7;
    case 0x68E9: goto L68E9;
    case 0x68EA: goto L68EA;
    case 0x68ED: goto L68ED;
    case 0x68EF: goto L68EF;
    case 0x68F1: goto L68F1;
    case 0x68F4: goto L68F4;
    case 0x68F5: goto L68F5;
    case 0x68F7: goto L68F7;
    case 0x68FA: goto L68FA;
    case 0x68FC: goto L68FC;
    case 0x68FF: goto L68FF;
    case 0x6901: goto L6901;
    case 0x6903: goto L6903;
    case 0x6906: goto L6906;
    case 0x6908: goto L6908;
    case 0x690D: goto L690D;
    case 0x690F: goto L690F;
    case 0x6912: goto L6912;
    case 0x6913: goto L6913;
    case 0x6916: goto L6916;
    case 0x6918: goto L6918;
    case 0x691A: goto L691A;
    case 0x691D: goto L691D;
    case 0x691E: goto L691E;
    case 0x6921: goto L6921;
    case 0x6924: goto L6924;
    case 0x6927: goto L6927;
    case 0x6929: goto L6929;
    case 0x692B: goto L692B;
    case 0x692E: goto L692E;
    case 0x692F: goto L692F;
    case 0x6931: goto L6931;
    case 0x6933: goto L6933;
    case 0x6936: goto L6936;
    case 0x6938: goto L6938;
    case 0x693B: goto L693B;
    case 0x693D: goto L693D;
    case 0x6946: goto L6946;
    case 0x6949: goto L6949;
    case 0x694B: goto L694B;
    case 0x694C: goto L694C;
    case 0x694F: goto L694F;
    case 0x6951: goto L6951;
    case 0x6954: goto L6954;
    case 0x6956: goto L6956;
    case 0x6959: goto L6959;
    case 0x695A: goto L695A;
    case 0x695D: goto L695D;
    case 0x695F: goto L695F;
    case 0x6961: goto L6961;
    case 0x6964: goto L6964;
    case 0x6966: goto L6966;
    case 0x6969: goto L6969;
    case 0x696C: goto L696C;
    case 0x696E: goto L696E;
    case 0x6971: goto L6971;
    case 0x6974: goto L6974;
    case 0x6977: goto L6977;
    case 0x6979: goto L6979;
    case 0x697C: goto L697C;
    case 0x697F: goto L697F;
    case 0x6981: goto L6981;
    case 0x6983: goto L6983;
    case 0x698A: goto L698A;
    case 0x6A06: goto L6A06;
    case 0x6A08: goto L6A08;
    case 0x6A0B: goto L6A0B;
    case 0x6A0E: goto L6A0E;
    case 0x6C24: goto L6C24;
    case 0x6C26: goto L6C26;
    case 0x6C28: goto L6C28;
    case 0x6C2A: goto L6C2A;
    case 0x6C2C: goto L6C2C;
    case 0x6C2E: goto L6C2E;
    case 0x6C30: goto L6C30;
    case 0x6C32: goto L6C32;
    case 0x6C34: goto L6C34;
    case 0x6C36: goto L6C36;
    case 0x6C38: goto L6C38;
    case 0x6C3A: goto L6C3A;
    case 0x6C3C: goto L6C3C;
    case 0x6C3E: goto L6C3E;
    case 0x6C40: goto L6C40;
    case 0x6C43: goto L6C43;
    case 0x6C45: goto L6C45;
    case 0x6C47: goto L6C47;
    case 0x6C49: goto L6C49;
    case 0x6C4B: goto L6C4B;
    case 0x6C4E: goto L6C4E;
    case 0x6C51: goto L6C51;
    case 0x6C53: goto L6C53;
    case 0x6C55: goto L6C55;
    case 0x6C57: goto L6C57;
    case 0x6C59: goto L6C59;
    case 0x6C5B: goto L6C5B;
    case 0x6C5D: goto L6C5D;
    case 0x6C5F: goto L6C5F;
    case 0x6C61: goto L6C61;
    case 0x6C63: goto L6C63;
    case 0x6C65: goto L6C65;
    case 0x6C67: goto L6C67;
    case 0x6C69: goto L6C69;
    case 0x6C6B: goto L6C6B;
    case 0x6C6D: goto L6C6D;
    case 0x6C6F: goto L6C6F;
    case 0x6C71: goto L6C71;
    case 0x6C73: goto L6C73;
    case 0x6C75: goto L6C75;
    case 0x6C77: goto L6C77;
    case 0x6C89: goto L6C89;
    case 0x6C8B: goto L6C8B;
    case 0x6CA6: goto L6CA6;
    case 0x6CA8: goto L6CA8;
    case 0x6CAA: goto L6CAA;
    case 0x6CAC: goto L6CAC;
    case 0x6CAE: goto L6CAE;
    case 0x6CB0: goto L6CB0;
    case 0x6CB2: goto L6CB2;
    case 0x6CB4: goto L6CB4;
    case 0x6CB6: goto L6CB6;
    case 0x6CB8: goto L6CB8;
    case 0x6CBA: goto L6CBA;
    case 0x6CBC: goto L6CBC;
    case 0x6CBE: goto L6CBE;
    case 0x6CC0: goto L6CC0;
    case 0x6CC2: goto L6CC2;
    case 0x6CC5: goto L6CC5;
    case 0x6CC8: goto L6CC8;
    case 0x6CCA: goto L6CCA;
    case 0x6CCC: goto L6CCC;
    case 0x6CCE: goto L6CCE;
    case 0x6CD0: goto L6CD0;
    case 0x6CD2: goto L6CD2;
    case 0x6CD4: goto L6CD4;
    case 0x6CD6: goto L6CD6;
    case 0x6CD8: goto L6CD8;
    case 0x6CDA: goto L6CDA;
    case 0x6CDC: goto L6CDC;
    case 0x6CDE: goto L6CDE;
    case 0x6CE0: goto L6CE0;
    case 0x6CE2: goto L6CE2;
    case 0x6CE4: goto L6CE4;
    case 0x6CE6: goto L6CE6;
    case 0x6CE8: goto L6CE8;
    case 0x6CEA: goto L6CEA;
    case 0x6CEC: goto L6CEC;
    case 0x6CEE: goto L6CEE;
    case 0x6CF0: goto L6CF0;
    case 0x6CF2: goto L6CF2;
    case 0x6CF4: goto L6CF4;
    case 0x6CF5: goto L6CF5;
    case 0x6CF6: goto L6CF6;
    case 0x6CF8: goto L6CF8;
    case 0x6CFA: goto L6CFA;
    case 0x6CFC: goto L6CFC;
    case 0x6CFE: goto L6CFE;
    case 0x6D00: goto L6D00;
    case 0x6D02: goto L6D02;
    case 0x6D04: goto L6D04;
    case 0x6D06: goto L6D06;
    case 0x6D08: goto L6D08;
    case 0x6D0A: goto L6D0A;
    case 0x6D0C: goto L6D0C;
    case 0x6D0E: goto L6D0E;
    case 0x6D10: goto L6D10;
    case 0x6D12: goto L6D12;
    case 0x6D14: goto L6D14;
    case 0x6D16: goto L6D16;
    case 0x6D18: goto L6D18;
    case 0x6D1A: goto L6D1A;
    case 0x6D1C: goto L6D1C;
    case 0x6D1E: goto L6D1E;
    case 0x6D20: goto L6D20;
    case 0x6D22: goto L6D22;
    case 0x6D24: goto L6D24;
    case 0x6D26: goto L6D26;
    case 0x6D28: goto L6D28;
    case 0x6D2A: goto L6D2A;
    case 0x6D2C: goto L6D2C;
    case 0x6D2E: goto L6D2E;
    case 0x6D3C: goto L6D3C;
    case 0x6D3E: goto L6D3E;
    case 0x6D40: goto L6D40;
    case 0x6D42: goto L6D42;
    case 0x6D44: goto L6D44;
    case 0x6D46: goto L6D46;
    case 0x6D48: goto L6D48;
    case 0x6D4A: goto L6D4A;
    case 0x6D4D: goto L6D4D;
    case 0x6D50: goto L6D50;
    case 0x6D52: goto L6D52;
    case 0x6D54: goto L6D54;
    case 0x6D56: goto L6D56;
    case 0x6D58: goto L6D58;
    case 0x6D5A: goto L6D5A;
    case 0x6D5C: goto L6D5C;
    case 0x6D5E: goto L6D5E;
    case 0x6D60: goto L6D60;
    case 0x6D62: goto L6D62;
    case 0x6D64: goto L6D64;
    case 0x6D66: goto L6D66;
    case 0x6D68: goto L6D68;
    case 0x6D6A: goto L6D6A;
    case 0x6D6C: goto L6D6C;
    case 0x6D6E: goto L6D6E;
    case 0x6D70: goto L6D70;
    case 0x6D72: goto L6D72;
    case 0x6D74: goto L6D74;
    case 0x6D76: goto L6D76;
    case 0x6D78: goto L6D78;
    case 0x6D7A: goto L6D7A;
    case 0x6D7C: goto L6D7C;
    case 0x6D7E: goto L6D7E;
    case 0x6D80: goto L6D80;
    case 0x6D82: goto L6D82;
    case 0x6D84: goto L6D84;
    case 0x6D86: goto L6D86;
    case 0x6D88: goto L6D88;
    case 0x6D8A: goto L6D8A;
    case 0x6D8C: goto L6D8C;
    case 0x6D8E: goto L6D8E;
    case 0x6D90: goto L6D90;
    case 0x6D92: goto L6D92;
    case 0x6D94: goto L6D94;
    case 0x6D96: goto L6D96;
    case 0x6D98: goto L6D98;
    case 0x6D9A: goto L6D9A;
    case 0x6D9C: goto L6D9C;
    case 0x6D9E: goto L6D9E;
    case 0x6DA0: goto L6DA0;
    case 0x6DA2: goto L6DA2;
    case 0x6DA3: goto L6DA3;
    case 0x6DA5: goto L6DA5;
    case 0x6DA7: goto L6DA7;
    case 0x6DA8: goto L6DA8;
    case 0x6DAA: goto L6DAA;
    case 0x6DAC: goto L6DAC;
    case 0x6DAE: goto L6DAE;
    case 0x6DB0: goto L6DB0;
    case 0x6DB2: goto L6DB2;
    case 0x6DB4: goto L6DB4;
    case 0x6DB7: goto L6DB7;
    case 0x6DB9: goto L6DB9;
    case 0x6DBA: goto L6DBA;
    case 0x6DBC: goto L6DBC;
    case 0x6DBF: goto L6DBF;
    case 0x6DC1: goto L6DC1;
    case 0x6DC2: goto L6DC2;
    case 0x6DC3: goto L6DC3;
    case 0x6DC6: goto L6DC6;
    case 0x6DC8: goto L6DC8;
    case 0x6DCA: goto L6DCA;
    case 0x6DE6: goto L6DE6;
    case 0x6DE8: goto L6DE8;
    case 0x6DEA: goto L6DEA;
    case 0x6DEC: goto L6DEC;
    case 0x6DEE: goto L6DEE;
    case 0x6DF1: goto L6DF1;
    case 0x6DF3: goto L6DF3;
    case 0x6DF5: goto L6DF5;
    case 0x6DF6: goto L6DF6;
    case 0x6DF9: goto L6DF9;
    case 0x6DFA: goto L6DFA;
    case 0x6DFC: goto L6DFC;
    case 0x6DFF: goto L6DFF;
    case 0x6E01: goto L6E01;
    case 0x6E03: goto L6E03;
    case 0x6E04: goto L6E04;
    case 0x6E07: goto L6E07;
    case 0x6E0A: goto L6E0A;
    case 0x6E0C: goto L6E0C;
    case 0x6E0D: goto L6E0D;
    case 0x6E0F: goto L6E0F;
    case 0x6E11: goto L6E11;
    case 0x6E42: goto L6E42;
    case 0x6E43: goto L6E43;
    case 0x6E45: goto L6E45;
    case 0x6E47: goto L6E47;
    case 0x6E49: goto L6E49;
    case 0x6E4A: goto L6E4A;
    case 0x6E4D: goto L6E4D;
    case 0x6E50: goto L6E50;
    case 0x6E51: goto L6E51;
    case 0x6E53: goto L6E53;
    case 0x6E54: goto L6E54;
    case 0x6E55: goto L6E55;
    case 0x6E56: goto L6E56;
    case 0x6E57: goto L6E57;
    case 0x6E59: goto L6E59;
    case 0x6E5B: goto L6E5B;
    case 0x6E5C: goto L6E5C;
    case 0x6E5E: goto L6E5E;
    case 0x6E60: goto L6E60;
    case 0x6E61: goto L6E61;
    case 0x6E64: goto L6E64;
    case 0x6E66: goto L6E66;
    case 0x6E68: goto L6E68;
    case 0x6E71: goto L6E71;
    case 0x6E72: goto L6E72;
    case 0x6E74: goto L6E74;
    case 0x6E75: goto L6E75;
    case 0x6E77: goto L6E77;
    case 0x6E79: goto L6E79;
    case 0x6E7A: goto L6E7A;
    case 0x6E7C: goto L6E7C;
    case 0x6E7E: goto L6E7E;
    case 0x6E80: goto L6E80;
    case 0x6E81: goto L6E81;
    case 0x6E83: goto L6E83;
    case 0x6E85: goto L6E85;
    case 0x6E87: goto L6E87;
    case 0x6E88: goto L6E88;
    case 0x6E8A: goto L6E8A;
    case 0x6E8C: goto L6E8C;
    case 0x6E8E: goto L6E8E;
    case 0x6E90: goto L6E90;
    case 0x6E92: goto L6E92;
    case 0x6E95: goto L6E95;
    case 0x6E97: goto L6E97;
    case 0x6E99: goto L6E99;
    case 0x6E9C: goto L6E9C;
    case 0x6E9D: goto L6E9D;
    case 0x6E9E: goto L6E9E;
    case 0x6EA1: goto L6EA1;
    case 0x6EA3: goto L6EA3;
    case 0x6EA5: goto L6EA5;
    case 0x6EAE: goto L6EAE;
    case 0x6EAF: goto L6EAF;
    case 0x6EB1: goto L6EB1;
    case 0x6EB2: goto L6EB2;
    case 0x6EB4: goto L6EB4;
    case 0x6EB6: goto L6EB6;
    case 0x6EB7: goto L6EB7;
    case 0x6EB9: goto L6EB9;
    case 0x6EBB: goto L6EBB;
    case 0x6EBD: goto L6EBD;
    case 0x6EBE: goto L6EBE;
    case 0x6EC0: goto L6EC0;
    case 0x6EC2: goto L6EC2;
    case 0x6EC4: goto L6EC4;
    case 0x6EC6: goto L6EC6;
    case 0x6EC7: goto L6EC7;
    case 0x6EC9: goto L6EC9;
    case 0x6ECB: goto L6ECB;
    case 0x6ECC: goto L6ECC;
    case 0x6ECE: goto L6ECE;
    case 0x6ED0: goto L6ED0;
    case 0x6ED1: goto L6ED1;
    case 0x6ED3: goto L6ED3;
    case 0x6ED5: goto L6ED5;
    case 0x6ED6: goto L6ED6;
    case 0x6ED8: goto L6ED8;
    case 0x6EDA: goto L6EDA;
    case 0x6EDC: goto L6EDC;
    case 0x6EDE: goto L6EDE;
    case 0x6EE0: goto L6EE0;
    case 0x6EE3: goto L6EE3;
    case 0x6EE5: goto L6EE5;
    case 0x6EE7: goto L6EE7;
    case 0x6EEA: goto L6EEA;
    case 0x6F43: goto L6F43;
    case 0x6F44: goto L6F44;
    case 0x6F45: goto L6F45;
    case 0x6F47: goto L6F47;
    case 0x6F49: goto L6F49;
    case 0x6F4B: goto L6F4B;
    case 0x6F4D: goto L6F4D;
    case 0x6F4E: goto L6F4E;
    case 0x6F4F: goto L6F4F;
    case 0x6F51: goto L6F51;
    case 0x6F53: goto L6F53;
    case 0x6F55: goto L6F55;
    case 0x6F57: goto L6F57;
    case 0x6F59: goto L6F59;
    case 0x6F5B: goto L6F5B;
    case 0x6F5E: goto L6F5E;
    case 0x6F60: goto L6F60;
    case 0x6F61: goto L6F61;
    case 0x6F63: goto L6F63;
    case 0x6F65: goto L6F65;
    case 0x6F67: goto L6F67;
    case 0x6F69: goto L6F69;
    case 0x6F6B: goto L6F6B;
    case 0x6F6D: goto L6F6D;
    case 0x6F6F: goto L6F6F;
    case 0x6F71: goto L6F71;
    case 0x6F73: goto L6F73;
    case 0x6F75: goto L6F75;
    case 0x6F77: goto L6F77;
    case 0x6F79: goto L6F79;
    case 0x6F7A: goto L6F7A;
    case 0x6F7C: goto L6F7C;
    case 0x6F7E: goto L6F7E;
    case 0x6F80: goto L6F80;
    case 0x6F82: goto L6F82;
    case 0x6F83: goto L6F83;
    case 0x6F85: goto L6F85;
    case 0x6F87: goto L6F87;
    case 0x6F88: goto L6F88;
    case 0x6F8A: goto L6F8A;
    case 0x6F8C: goto L6F8C;
    case 0x6F8D: goto L6F8D;
    case 0x6F8F: goto L6F8F;
    case 0x6F91: goto L6F91;
    case 0x6F94: goto L6F94;
    case 0x6F95: goto L6F95;
    case 0x6F97: goto L6F97;
    case 0x6F98: goto L6F98;
    case 0x6F9B: goto L6F9B;
    case 0x6F9C: goto L6F9C;
    case 0x6F9D: goto L6F9D;
    case 0x6F9E: goto L6F9E;
    case 0x6FA0: goto L6FA0;
    case 0x6FA2: goto L6FA2;
    case 0x6FA3: goto L6FA3;
    case 0x6FA4: goto L6FA4;
    case 0x6FA6: goto L6FA6;
    case 0x6FA8: goto L6FA8;
    case 0x6FAA: goto L6FAA;
    case 0x6FAC: goto L6FAC;
    case 0x6FAF: goto L6FAF;
    case 0x6FB1: goto L6FB1;
    case 0x6FB2: goto L6FB2;
    case 0x6FB4: goto L6FB4;
    case 0x6FB6: goto L6FB6;
    case 0x6FB8: goto L6FB8;
    case 0x6FBA: goto L6FBA;
    case 0x6FBC: goto L6FBC;
    case 0x6FBE: goto L6FBE;
    case 0x6FC0: goto L6FC0;
    case 0x6FC2: goto L6FC2;
    case 0x6FC4: goto L6FC4;
    case 0x6FC6: goto L6FC6;
    case 0x6FC8: goto L6FC8;
    case 0x6FCA: goto L6FCA;
    case 0x6FCB: goto L6FCB;
    case 0x6FCD: goto L6FCD;
    case 0x6FCF: goto L6FCF;
    case 0x6FD2: goto L6FD2;
    case 0x6FD3: goto L6FD3;
    case 0x6FD5: goto L6FD5;
    case 0x6FD6: goto L6FD6;
    case 0x6FD7: goto L6FD7;
    case 0x6FD8: goto L6FD8;
    case 0x6FDA: goto L6FDA;
    case 0x6FDC: goto L6FDC;
    case 0x6FDE: goto L6FDE;
    case 0x6FE0: goto L6FE0;
    case 0x6FE3: goto L6FE3;
    case 0x6FE5: goto L6FE5;
    case 0x6FE6: goto L6FE6;
    case 0x6FE8: goto L6FE8;
    case 0x6FEA: goto L6FEA;
    case 0x6FEC: goto L6FEC;
    case 0x6FEE: goto L6FEE;
    case 0x6FF0: goto L6FF0;
    case 0x6FF2: goto L6FF2;
    case 0x6FF4: goto L6FF4;
    case 0x6FF6: goto L6FF6;
    case 0x6FF7: goto L6FF7;
    case 0x6FF9: goto L6FF9;
    case 0x6FFB: goto L6FFB;
    case 0x6FFD: goto L6FFD;
    case 0x6FFF: goto L6FFF;
    case 0x7001: goto L7001;
    case 0x7004: goto L7004;
    case 0x7006: goto L7006;
    case 0x7008: goto L7008;
    case 0x7009: goto L7009;
    case 0x700B: goto L700B;
    case 0x700D: goto L700D;
    case 0x700E: goto L700E;
    case 0x7010: goto L7010;
    case 0x7011: goto L7011;
    case 0x7013: goto L7013;
    case 0x7015: goto L7015;
    case 0x7016: goto L7016;
    case 0x7018: goto L7018;
    case 0x7019: goto L7019;
    case 0x701B: goto L701B;
    case 0x701D: goto L701D;
    case 0x701F: goto L701F;
    case 0x7020: goto L7020;
    case 0x7022: goto L7022;
    case 0x7024: goto L7024;
    case 0x7025: goto L7025;
    case 0x7027: goto L7027;
    case 0x7029: goto L7029;
    case 0x702B: goto L702B;
    case 0x702D: goto L702D;
    case 0x702F: goto L702F;
    case 0x7031: goto L7031;
    case 0x7033: goto L7033;
    case 0x7035: goto L7035;
    case 0x7037: goto L7037;
    case 0x7039: goto L7039;
    case 0x703B: goto L703B;
    case 0x703D: goto L703D;
    case 0x703F: goto L703F;
    case 0x7040: goto L7040;
    case 0x7042: goto L7042;
    case 0x7044: goto L7044;
    case 0x7045: goto L7045;
    case 0x7046: goto L7046;
    case 0x7048: goto L7048;
    case 0x704A: goto L704A;
    case 0x704C: goto L704C;
    case 0x704E: goto L704E;
    case 0x7050: goto L7050;
    case 0x7051: goto L7051;
    case 0x7053: goto L7053;
    case 0x7055: goto L7055;
    case 0x705C: goto L705C;
    case 0x705E: goto L705E;
    case 0x7060: goto L7060;
    case 0x7061: goto L7061;
    case 0x7064: goto L7064;
    case 0x7066: goto L7066;
    case 0x7069: goto L7069;
    case 0x706B: goto L706B;
    case 0x706D: goto L706D;
    case 0x706F: goto L706F;
    case 0x7071: goto L7071;
    case 0x7073: goto L7073;
    case 0x7075: goto L7075;
    case 0x7077: goto L7077;
    case 0x7079: goto L7079;
    case 0x707B: goto L707B;
    case 0x707D: goto L707D;
    case 0x707F: goto L707F;
    case 0x7081: goto L7081;
    case 0x7083: goto L7083;
    case 0x7085: goto L7085;
    case 0x7087: goto L7087;
    case 0x7089: goto L7089;
    case 0x708B: goto L708B;
    case 0x708D: goto L708D;
    case 0x708F: goto L708F;
    case 0x7091: goto L7091;
    case 0x7093: goto L7093;
    case 0x7095: goto L7095;
    case 0x7097: goto L7097;
    case 0x7099: goto L7099;
    case 0x709B: goto L709B;
    case 0x709D: goto L709D;
    case 0x709F: goto L709F;
    case 0x70A1: goto L70A1;
    case 0x70A3: goto L70A3;
    case 0x70A5: goto L70A5;
    case 0x70A7: goto L70A7;
    case 0x70A9: goto L70A9;
    case 0x70AC: goto L70AC;
    case 0x70AE: goto L70AE;
    case 0x70B1: goto L70B1;
    case 0x70B2: goto L70B2;
    case 0x70B3: goto L70B3;
    case 0x70B6: goto L70B6;
    case 0x70B8: goto L70B8;
    case 0x70BB: goto L70BB;
    case 0x70BD: goto L70BD;
    case 0x70BE: goto L70BE;
    case 0x70C0: goto L70C0;
    case 0x70C1: goto L70C1;
    case 0x70C3: goto L70C3;
    case 0x70C5: goto L70C5;
    case 0x70C6: goto L70C6;
    case 0x70C8: goto L70C8;
    case 0x70CA: goto L70CA;
    case 0x70CC: goto L70CC;
    case 0x70CD: goto L70CD;
    case 0x70CF: goto L70CF;
    case 0x70D1: goto L70D1;
    case 0x70D3: goto L70D3;
    case 0x70D5: goto L70D5;
    case 0x70D7: goto L70D7;
    case 0x70D9: goto L70D9;
    case 0x70DB: goto L70DB;
    case 0x70DC: goto L70DC;
    case 0x70DE: goto L70DE;
    case 0x70E0: goto L70E0;
    case 0x70E1: goto L70E1;
    case 0x70E3: goto L70E3;
    case 0x70E5: goto L70E5;
    case 0x70E6: goto L70E6;
    case 0x70E8: goto L70E8;
    case 0x70EA: goto L70EA;
    case 0x70EB: goto L70EB;
    case 0x70ED: goto L70ED;
    case 0x70EF: goto L70EF;
    case 0x70F2: goto L70F2;
    case 0x70F3: goto L70F3;
    case 0x70F5: goto L70F5;
    case 0x70F7: goto L70F7;
    case 0x7100: goto L7100;
    case 0x7102: goto L7102;
    case 0x7103: goto L7103;
    case 0x7105: goto L7105;
    case 0x7107: goto L7107;
    case 0x710A: goto L710A;
    case 0x710C: goto L710C;
    case 0x710F: goto L710F;
    case 0x7111: goto L7111;
    case 0x7112: goto L7112;
    default: return -1;
    }
L6004:
    cyc += 7; hu_push_return(c, 0x6006); c->pc = 0x4054; return cyc;
L6007:
    cyc += 4; c->a = hu_rd(c, 0x200C); hu_set_nz(c, c->a);
L6009:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x600C; return cyc; } }
L600C:
    cyc += 5; c->a = hu_rd(c, 0x26D2); hu_set_nz(c, c->a);
L600F:
    cyc += 2; hu_cmp(c, c->a, 0x01);
L6011:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6059;
    }
L6013:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L6015:
    cyc += 2; c->p |= HU_FC;
L6016:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E08), 0);
L6019:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x601C; return cyc; } }
L601C:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L601E:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E96), 0);
L6021:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6024; return cyc; } }
L6024:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L6026:
    cyc += 2; c->p |= HU_FC;
L6027:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3EBB), 0);
L602A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x602D; return cyc; } }
L602D:
    cyc += 4; c->a = hu_rd(c, 0x200A); hu_set_nz(c, c->a);
L602F:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E8E), 0);
L6032:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6035; return cyc; } }
L6035:
    cyc += 5; c->a = hu_rd(c, 0x26D2); hu_set_nz(c, c->a);
L6038:
    cyc += 2; hu_cmp(c, c->a, 0x02);
L603A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L607B;
    }
L603C:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, 0); }
L603E:
    cyc += 5; c->a = hu_rd(c, 0x3E20); hu_set_nz(c, c->a);
L6041:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L6045;
    }
L6043:
    cyc += 6; { const uint16_t ea_ = 0x2009; hu_rmw_inc(c, ea_, -1); }
L6045:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L6048:
    cyc += 2; c->p |= HU_FC;
L6049:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E20), 0);
L604C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x604F; return cyc; } }
L604F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L6052:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2009), 0);
L6054:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6057; return cyc; } }
L6057:
    cyc += 4;
    goto L607B;
L6059:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L605B:
    cyc += 2; c->p |= HU_FC;
L605C:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E20), 0);
L605F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6062; return cyc; } }
L6062:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L6064:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E8E), 0);
L6067:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x606A; return cyc; } }
L606A:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L606C:
    cyc += 2; c->p |= HU_FC;
L606D:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E08), 0);
L6070:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6073; return cyc; } }
L6073:
    cyc += 4; c->a = hu_rd(c, 0x200A); hu_set_nz(c, c->a);
L6075:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x3E96), 0);
L6078:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x607B; return cyc; } }
L607B:
    cyc += 4; c->a = hu_rd(c, 0x200D); hu_set_nz(c, c->a);
L607D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6080; return cyc; } }
L6080:
    cyc += 4; c->a = hu_rd(c, 0x200E); hu_set_nz(c, c->a);
L6082:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2F38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6085; return cyc; } }
L6085:
    cyc += 4; c->a = hu_rd(c, 0x200F); hu_set_nz(c, c->a);
L6087:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3098); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x608A; return cyc; } }
L608A:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L608B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L608C:
    cyc += 3; hu_push(c, c->x);
L608D:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L608F:
    cyc += 4; c->x = hu_rd(c, 0x200A); hu_set_nz(c, c->x);
L6091:
    cyc += 7; hu_push_return(c, 0x6093); c->pc = 0x4015; return cyc;
L6094:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L6095:
    cyc += 4; c->a = hu_rd(c, 0x200E); hu_set_nz(c, c->a);
L6097:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L609E;
    }
L6099:
    cyc += 4; c->a = hu_rd(c, 0x200F); hu_set_nz(c, c->a);
L609B:
    cyc += 7; hu_push_return(c, 0x609D); c->pc = 0x4072; return cyc;
L609E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L60C4:
    cyc += 3; hu_push(c, c->x);
L60C5:
    cyc += 4; c->x = hu_rd(c, 0x200B); hu_set_nz(c, c->x);
L60C7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
L60CA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L60CF;
    }
L60CC:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x6004; return cyc; }
    goto L6004;
L60CF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3098)); hu_set_nz(c, c->a);
L60D2:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x200F));
L60D4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L60D9;
    }
L60D6:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x6004; return cyc; }
    goto L6004;
L60D9:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L60DA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L60E6:
    cyc += 5; c->a = hu_rd(c, 0x8012); hu_set_nz(c, c->a);
L60E9:
    cyc += 4; { const uint16_t ea_ = 0x2016; hu_wr(c, ea_, c->a); }
L60EB:
    cyc += 5; c->a = hu_rd(c, 0x8013); hu_set_nz(c, c->a);
L60EE:
    cyc += 4; { const uint16_t ea_ = 0x2017; hu_wr(c, ea_, c->a); }
L60F0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
L60F3:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L60F4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L60F5:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L60F6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x16)); hu_set_nz(c, c->a);
L60F8:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L60FA:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L60FB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x16)); hu_set_nz(c, c->a);
L60FD:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L60FF:
    cyc += 2; c->y = 0;
L6100:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6102:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3358); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6105; return cyc; } }
L6105:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6106:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6108:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3300); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x610B; return cyc; } }
L610B:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L610C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L610E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x32A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6111; return cyc; } }
L6111:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6112:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6114:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L6116:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3250); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6119; return cyc; } }
L6119:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L611B:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L611C:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L611D:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L611E:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L611F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2EE0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6122; return cyc; } }
L6122:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6123:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6125:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3988); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6128; return cyc; } }
L6128:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6129:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L612B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3A38); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x612E; return cyc; } }
L612E:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L612F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6131:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6134; return cyc; } }
L6134:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6135:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6137:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x613A; return cyc; } }
L613A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L613B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L613D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x30F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6140; return cyc; } }
L6140:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6141:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6143:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3148); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6146; return cyc; } }
L6146:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6147:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6149:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x614C; return cyc; } }
L614C:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L614D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L614F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x31F8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6152; return cyc; } }
L6152:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3930); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6155; return cyc; } }
L6155:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x39E0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6158; return cyc; } }
L6158:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x615B; return cyc; } }
L615B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L615C:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x615F; return cyc; } }
L615F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L6162:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6165; return cyc; } }
L6165:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L6168:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x616B; return cyc; } }
L616B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C20)); hu_set_nz(c, c->a);
L616E:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2C20); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6171; return cyc; } }
L6171:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L6174:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6177; return cyc; } }
L6177:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L617A:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x617D; return cyc; } }
L617D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D28)); hu_set_nz(c, c->a);
L6180:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x2D28); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6183; return cyc; } }
L6183:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6184:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
L6185:
    cyc += 7; hu_push_return(c, 0x6187); c->pc = 0x615F; return cyc;
L6188:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
L6189:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L618A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3460)); hu_set_nz(c, c->a);
L618D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L61B5;
    }
L618F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3408)); hu_set_nz(c, c->a);
L6192:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L6193:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L6194:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L6196:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L61A2;
    }
L6198:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x619B; return cyc; } }
L619B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x619E; return cyc; } }
L619E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L619F:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L61A1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L61A2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61A5; return cyc; } }
L61A5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L61A6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
L61A8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61AB; return cyc; } }
L61AB:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61AE; return cyc; } }
L61AE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61B1; return cyc; } }
L61B1:
    cyc += 2; c->p |= HU_FC;
L61B2:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L61B4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L61B5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61B8; return cyc; } }
L61B8:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L61B9:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L61BB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L61BC:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, 0); }
L61BE:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L61C0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L61C2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6225;
    }
L61C4:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L61C6:
    cyc += 7; hu_push_return(c, 0x61C8); c->pc = 0x62BD; return cyc;
L61C9:
    cyc += 5; c->a = hu_rd(c, 0x26F3); hu_set_nz(c, c->a);
L61CC:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x26F4), 0);
L61CF:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x26F5), 0);
L61D2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x10, 0);
L61D4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L61EC;
    }
L61D6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61D9; return cyc; } }
L61D9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61DC; return cyc; } }
L61DC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61DF; return cyc; } }
L61DF:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L61E1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x61E4; return cyc; } }
L61E4:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L61E6:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x10, 0);
L61E8:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L61EA:
    cyc += 4;
    goto L6225;
L61EC:
    cyc += 2; c->y = 0;
L61ED:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x26F3)); hu_set_nz(c, c->a);
L61F0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x21, 0);
L61F2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L61FB;
    }
L61F4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L61F5:
    cyc += 2; hu_cmp(c, c->y, 0x03);
L61F7:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x61ED; return cyc; }
    goto L61ED;
    }
L61F9:
    cyc += 4;
    goto L6225;
L61FB:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L61FD:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x01, 0);
L61FF:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L6201:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L6203:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
L6205:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6225;
    }
L6207:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x26FB)); hu_set_nz(c, c->a);
L620A:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L620B:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L620C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L620E:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L6210:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L6211:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L6213:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L6216:
    cyc += 2; c->p |= HU_FC;
L6217:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0x26FB)), 0);
L621A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x621D; return cyc; } }
L621D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L6220:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2000), 0);
L6222:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6225; return cyc; } }
L6225:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L6227:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
L6229:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L627F;
    }
L622B:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L622D:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L622E:
    cyc += 7; hu_push_return(c, 0x6230); c->pc = 0x62BD; return cyc;
L6231:
    cyc += 2; c->y = 0;
L6232:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D80)); hu_set_nz(c, c->a);
L6235:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L6239;
    }
L6237:
    cyc += 2; c->y = 0x02; hu_set_nz(c, c->y);
L6239:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x26F3)); hu_set_nz(c, c->a);
L623C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
L623E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6248;
    }
L6240:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6241:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x26F3)); hu_set_nz(c, c->a);
L6244:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
L6246:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L627F;
    }
L6248:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L624A:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x02, 0);
L624C:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, c->a); }
L624E:
    cyc += 4; c->a = hu_rd(c, 0x2012); hu_set_nz(c, c->a);
L6250:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x20, 0);
L6252:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L627F;
    }
L6254:
    cyc += 2; hu_cmp(c, c->y, 0x02);
L6256:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L626D;
    }
L6258:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x26F7)); hu_set_nz(c, c->a);
L625B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L625C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L625F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6260:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_aby(c, 0x62C3)), 0);
L6263:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6266; return cyc; } }
L6266:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L627F;
    }
L6268:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x626B; return cyc; } }
L626B:
    cyc += 4;
    goto L627F;
L626D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L6270:
    cyc += 2; c->p |= HU_FC;
L6271:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0x26F7)), 0);
L6274:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6277; return cyc; } }
L6277:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L627A:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L627C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x627F; return cyc; } }
L627F:
    cyc += 4; c->a = hu_rd(c, 0x2013); hu_set_nz(c, c->a);
L6281:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6282:
    cyc += 4; { const uint16_t ea_ = 0x2013; hu_wr(c, ea_, 0); }
L6284:
    cyc += 4; { const uint16_t ea_ = 0x2012; hu_wr(c, ea_, c->a); }
L6286:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L6288:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L628D;
    }
L628A:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x6225; return cyc; }
    goto L6225;
L628D:
    cyc += 4; c->a = hu_rd(c, 0x2014); hu_set_nz(c, c->a);
L628F:
    cyc += 7; hu_push_return(c, 0x6291); c->pc = 0x62C0; return cyc;
L6292:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x61C9; return cyc; }
    goto L61C9;
L62BD:
    cyc += 4;
    c->pc = 0x800C; return cyc;
L62C0:
    cyc += 4;
    c->pc = 0x800F; return cyc;
L62CB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L62CE:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2B70), 0);
L62D1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L62E0;
    }
L62D3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L62D6:
    cyc += 2; c->p |= HU_FC;
L62D7:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2BC8), 0);
L62DA:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L62DF;
    }
L62DC:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L62DE:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L62DF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L62E0:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L62E2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L632D:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L632F:
    cyc += 7; hu_push_return(c, 0x6331); c->pc = 0x4045; return cyc;
L6332:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, 0); }
L6335:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, 0); }
L6338:
    cyc += 7; hu_push_return(c, 0x633A); c->pc = 0x63ED; return cyc;
L633B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
L633E:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L6352;
    }
L6340:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L6342:
    cyc += 7; hu_push_return(c, 0x6344); c->pc = 0x61BC; return cyc;
L6345:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L6347:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6352;
    }
L6349:
    cyc += 7; { const uint16_t ea_ = 0x2700; hu_rmw_inc(c, ea_, 1); }
L634C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x634F; return cyc; } }
L634F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6352; return cyc; } }
L6352:
    cyc += 2; c->a = 0x22; hu_set_nz(c, c->a);
L6354:
    cyc += 7; hu_push_return(c, 0x6356); c->pc = 0x61BC; return cyc;
L6357:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
L6359:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6362;
    }
L635B:
    cyc += 5; c->a = hu_rd(c, 0x2700); hu_set_nz(c, c->a);
L635E:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x02, 0);
L6360:
    cyc += 2; c->p |= HU_FC;
L6361:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6362:
    cyc += 5; c->a = hu_rd(c, 0x2700); hu_set_nz(c, c->a);
L6365:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6366:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6367:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L6369:
    cyc += 7; hu_push_return(c, 0x636B); c->pc = 0x4045; return cyc;
L636C:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, 0); }
L636F:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, 0); }
L6372:
    cyc += 7; hu_push_return(c, 0x6374); c->pc = 0x63ED; return cyc;
L6375:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
L6378:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L6382;
    }
L637A:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L637C:
    cyc += 7; hu_push_return(c, 0x637E); c->pc = 0x6282; return cyc;
L637F:
    cyc += 5; { const uint16_t ea_ = 0x26FF; hu_wr(c, ea_, c->a); }
L6382:
    cyc += 2; c->a = 0x22; hu_set_nz(c, c->a);
L6384:
    cyc += 7; hu_push_return(c, 0x6386); c->pc = 0x61BC; return cyc;
L6387:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x02, 0);
L6389:
    cyc += 5; { const uint16_t ea_ = 0x2700; hu_wr(c, ea_, c->a); }
L638C:
    cyc += 5; c->a = hu_rd(c, 0x26FF); hu_set_nz(c, c->a);
L638F:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L6391:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L63A6;
    }
L6393:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6396; return cyc; } }
L6396:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6399; return cyc; } }
L6399:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x639C; return cyc; } }
L639C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x639F; return cyc; } }
L639F:
    cyc += 5; c->a = hu_rd(c, 0x2700); hu_set_nz(c, c->a);
L63A2:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x01, 0);
L63A4:
    cyc += 2; c->p |= HU_FC;
L63A5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L63A6:
    cyc += 5; c->a = hu_rd(c, 0x2700); hu_set_nz(c, c->a);
L63A9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L63AA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L63C8:
    cyc += 2; c->y = 0x30; hu_set_nz(c, c->y);
L63CA:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x2750)); hu_set_nz(c, c->a);
L63CD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L63D6;
    }
L63CF:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L63D0:
    cyc += 2; hu_cmp(c, c->y, 0x40);
L63D2:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x63CA; return cyc; }
    goto L63CA;
    }
L63D4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L63D5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L63D6:
    cyc += 7; hu_push_return(c, 0x63D8); c->pc = 0x405D; return cyc;
L63D9:
    cyc += 2; c->p |= HU_FC;
L63DA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L63DB:
    cyc += 2; c->y = 0x20; hu_set_nz(c, c->y);
L63DD:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x63CA; return cyc; }
    goto L63CA;
L63DF:
    cyc += 2; c->y = 0x50; hu_set_nz(c, c->y);
L63E1:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x2750)); hu_set_nz(c, c->a);
L63E4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x63D6; return cyc; }
    goto L63D6;
    }
L63E6:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L63E7:
    cyc += 2; hu_cmp(c, c->y, 0x54);
L63E9:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x63E1; return cyc; }
    goto L63E1;
    }
L63EB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L63EC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L63ED:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E30)); hu_set_nz(c, c->a);
L63F0:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L63F6;
    }
L63F2:
    cyc += 2; hu_cmp(c, c->a, 0x07);
L63F4:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L6404;
    }
L63F6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E88)); hu_set_nz(c, c->a);
L63F9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L63FA:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x38, 0);
L63FC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x63FF; return cyc; } }
L63FF:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L6404;
    }
L6401:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x6404; return cyc; } }
L6404:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6589:
    cyc += 3; hu_push(c, c->a);
L658A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L658D:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x2C78)), 0);
L6590:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6596;
    }
L6592:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L6593:
    cyc += 4;
    c->pc = 0x401B; return cyc;
L6596:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L6597:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6598:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, 0); }
L659B:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, 0); }
L659E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L65B3:
    cyc += 5; c->a = hu_rd(c, 0x2E88); hu_set_nz(c, c->a);
L65B6:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L65B7:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2D28), 0);
L65BA:
    cyc += 5; { const uint16_t ea_ = 0x2D28; hu_wr(c, ea_, c->a); }
L65BD:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
L65C0:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2CD0), 0);
L65C3:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
L65C6:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
L65C9:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L65CE;
    }
L65CB:
    cyc += 2; c->a = 0;
L65CC:
    cyc += 4;
    goto L65D0;
L65CE:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L65D0:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2C78), 0);
L65D3:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, c->a); }
L65D6:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L65E6;
    }
L65D8:
    cyc += 5; c->a = hu_rd(c, 0x3BD3); hu_set_nz(c, c->a);
L65DB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L65E6;
    }
L65DD:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, 0); }
L65E0:
    cyc += 5; { const uint16_t ea_ = 0x2C78; hu_wr(c, ea_, 0); }
L65E3:
    cyc += 5; { const uint16_t ea_ = 0x2D28; hu_wr(c, ea_, 0); }
L65E6:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L65F4:
    cyc += 5; c->a = hu_rd(c, 0x2E88); hu_set_nz(c, c->a);
L65F7:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2E30), 0);
L65FA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6607;
    }
L65FC:
    cyc += 7; hu_push_return(c, 0x65FE); c->pc = 0x65B3; return cyc;
L65FF:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
L6602:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L6607;
    }
L6604:
    cyc += 4;
    c->pc = 0xA024; return cyc;
L6607:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6608:
    cyc += 5; c->a = hu_rd(c, 0x2DD8); hu_set_nz(c, c->a);
L660B:
    cyc += 3; hu_push(c, c->a);
L660C:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
L660F:
    cyc += 3; hu_push(c, c->a);
L6610:
    cyc += 5; c->a = hu_rd(c, 0x2E88); hu_set_nz(c, c->a);
L6613:
    cyc += 3; hu_push(c, c->a);
L6614:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
L6617:
    cyc += 3; hu_push(c, c->a);
L6618:
    cyc += 6;
    if (!(hu_rd(c, 0x20C9) & 0x10)) {
        cyc += 2;
    goto L662C;
    }
L661B:
    cyc += 5; c->a = hu_rd(c, 0x2DD8); hu_set_nz(c, c->a);
L661E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L661F:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20CC), 0);
L6621:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
L6624:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
L6627:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20CD), 0);
L6629:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
L662C:
    cyc += 6;
    if (!(hu_rd(c, 0x20C9) & 0x20)) {
        cyc += 2;
    goto L664C;
    }
L662F:
    cyc += 5; c->a = hu_rd(c, 0x2E88); hu_set_nz(c, c->a);
L6632:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6633:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20CE), 0);
L6635:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
L6638:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
L663B:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20CF), 0);
L663D:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
L6640:
    cyc += 5; c->x = hu_rd(c, 0x3BF6); hu_set_nz(c, c->x);
L6643:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D28)); hu_set_nz(c, c->a);
L6646:
    cyc += 5; { const uint16_t ea_ = 0x3E18; hu_wr(c, ea_, c->a); }
L6649:
    cyc += 5; { const uint16_t ea_ = 0x2D28; hu_wr(c, ea_, c->a); }
L664C:
    cyc += 6;
    if (!(hu_rd(c, 0x20C9) & 0x08)) {
        cyc += 2;
    goto L6663;
    }
L664F:
    cyc += 5; { const uint16_t ea_ = 0x3E6E; hu_wr(c, ea_, 0); }
L6652:
    cyc += 4; c->a = hu_rd(c, 0x20CF); hu_set_nz(c, c->a);
L6654:
    cyc += 5; { const uint16_t ea_ = 0x3E76; hu_wr(c, ea_, c->a); }
L6657:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L6659:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L665A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L665B:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2CD0), 0);
L665E:
    cyc += 5; { const uint16_t ea_ = 0x2CD0; hu_wr(c, ea_, c->a); }
L6661:
    cyc += 4;
    goto L6665;
L6663:
    cyc += 8; hu_push_return(c, 0x6664); c->pc = 0x6681; return cyc;
L6665:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L6666:
    cyc += 5; { const uint16_t ea_ = 0x2E30; hu_wr(c, ea_, c->a); }
L6669:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L666A:
    cyc += 5; { const uint16_t ea_ = 0x2E88; hu_wr(c, ea_, c->a); }
L666D:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L666E:
    cyc += 5; { const uint16_t ea_ = 0x2D80; hu_wr(c, ea_, c->a); }
L6671:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L6672:
    cyc += 5; { const uint16_t ea_ = 0x2DD8; hu_wr(c, ea_, c->a); }
L6675:
    cyc += 7; hu_push_return(c, 0x6677); c->pc = 0xA006; return cyc;
L6678:
    cyc += 2; c->x = 0;
L6679:
    cyc += 4; { const uint16_t ea_ = hu_ea_zpx(c, 0xC9); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 3 && c->mpr[3] == 0x6A && recomp_hits(R7, 29, ea_ & 0x1FFF)) { c->pc = 0x667B; return cyc; } }
L667B:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L667C:
    cyc += 2; hu_cmp(c, c->x, 0x07);
L667E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6679; return cyc; }
    goto L6679;
    }
L6680:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6681:
    cyc += 5; c->a = hu_rd(c, 0x3EB6); hu_set_nz(c, c->a);
L6684:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L6685:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L6686:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x6689)); return cyc;
L66EF:
    cyc += 5; c->a = hu_rd(c, 0x2DD8); hu_set_nz(c, c->a);
L66F2:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L66F3:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2C20), 0);
L66F6:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L66F8:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
L66FB:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2BC8), 0);
L66FE:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L6700:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L678E:
    cyc += 7; hu_push_return(c, 0x6790); c->pc = 0x65F4; return cyc;
L6791:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, 0); }
L6794:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, 0); }
L6797:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
L679A:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2DD8), 0);
L679D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L67B0;
    }
L679F:
    cyc += 7; hu_tst(c, 0x04, hu_rd(c, 0x20C9));
L67A2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L67A7;
    }
L67A4:
    cyc += 4;
    goto L6946;
L67A7:
    cyc += 7; hu_tst(c, 0x02, hu_rd(c, 0x20C9));
L67AA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L67AF;
    }
L67AC:
    cyc += 4;
    goto L6803;
L67AF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L67B0:
    cyc += 5; c->a = hu_rd(c, 0x2D80); hu_set_nz(c, c->a);
L67B3:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L67B8;
    }
L67B5:
    cyc += 4;
    goto L6946;
L67B8:
    cyc += 4;
    goto L6803;
L67BB:
    cyc += 2; c->y = 0;
L67BC:
    cyc += 7; hu_push_return(c, 0x67BE); c->pc = 0xA021; return cyc;
L67BF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6802;
    }
L67C1:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
L67C4:
    cyc += 2; hu_cmp(c, c->a, 0x03);
L67C6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L67D2;
    }
L67C8:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
L67CB:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L6800;
    }
L67CD:
    cyc += 7; hu_push_return(c, 0x67CF); c->pc = 0x6598; return cyc;
L67D2:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L67D4:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L67D6:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L67D7:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L67D8:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2BC8), 0);
L67DB:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L67DD:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L67FD;
    }
L67DF:
    cyc += 5; c->x = hu_rd(c, 0x2BC8); hu_set_nz(c, c->x);
L67E2:
    cyc += 3; hu_push(c, c->x);
L67E3:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L67E6:
    cyc += 5; { const uint16_t ea_ = 0x2C20; hu_wr(c, ea_, 0); }
L67E9:
    cyc += 7; hu_push_return(c, 0x67EB); c->pc = 0x6598; return cyc;
L67EC:
    cyc += 4; { const uint16_t ea_ = 0x20C9; hu_wr(c, ea_, 0); }
L67EE:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L67F0:
    cyc += 7; hu_push_return(c, 0x67F2); c->pc = 0xA021; return cyc;
L67F3:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L67F4:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFF, 0);
L67F6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6800;
    }
L67F8:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->x); }
L67FB:
    cyc += 4;
    goto L6800;
L67FD:
    cyc += 7; hu_push_return(c, 0x67FF); c->pc = 0x6A06; return cyc;
L6800:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L6802:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6803:
    cyc += 7; hu_push_return(c, 0x6805); c->pc = 0x67BB; return cyc;
L6806:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6809;
    }
L6808:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6809:
    cyc += 4;
    goto L6817;
L680C:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L680E:
    cyc += 5; { const uint16_t ea_ = 0x2C20; hu_wr(c, ea_, c->a); }
L6811:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L6813:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L6816:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6817:
    cyc += 5; { const uint16_t ea_ = 0x3E7E; hu_wr(c, ea_, 0); }
L681A:
    cyc += 5; { const uint16_t ea_ = 0x3E86; hu_wr(c, ea_, 0); }
L681D:
    cyc += 7; hu_push_return(c, 0x681F); c->pc = 0x66EF; return cyc;
L6820:
    cyc += 2; hu_cmp(c, c->a, 0xF0);
L6822:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L6827;
    }
L6824:
    cyc += 4;
    goto L68AF;
L6827:
    cyc += 7; hu_push_return(c, 0x6829); c->pc = 0x68B8; return cyc;
L682A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x680C; return cyc; }
    goto L680C;
    }
L682C:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L682F:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L6831:
    cyc += 5; c->a = hu_rd(c, 0x3E96); hu_set_nz(c, c->a);
L6834:
    cyc += 7; hu_push_return(c, 0x6836); c->pc = 0x68EA; return cyc;
L6837:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x680C; return cyc; }
    goto L680C;
    }
L6839:
    cyc += 7; hu_push_return(c, 0x683B); c->pc = 0x68DC; return cyc;
L68AF:
    cyc += 2; c->a = 0xF0; hu_set_nz(c, c->a);
L68B1:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L68B4:
    cyc += 5; { const uint16_t ea_ = 0x2C20; hu_wr(c, ea_, 0); }
L68B7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68B8:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L68BA:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L68BC:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L68BF;
    }
L68BE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68BF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L68D4;
    }
L68C1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68C9:
    cyc += 5; c->a = hu_rd(c, 0x2BC8); hu_set_nz(c, c->a);
L68CC:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L68CE:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L68D1;
    }
L68D0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68D1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L68D4;
    }
L68D3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68D4:
    cyc += 5; c->a = hu_rd(c, 0x2C20); hu_set_nz(c, c->a);
L68D7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L68DA;
    }
L68D9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68DA:
    cyc += 2; c->p |= HU_FC;
L68DB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68DC:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L68DE:
    cyc += 2; c->p |= HU_FC;
L68DF:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L68E1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L68E3:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L68E5:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x80, 0);
L68E7:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L68E9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68EA:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x3EC6));
L68ED:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L68F4;
    }
L68EF:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L68F1:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x3EC7));
L68F4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L68F5:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L68F7:
    cyc += 7; hu_push_return(c, 0x68F9); c->pc = 0xA021; return cyc;
L68FA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L693D;
    }
L68FC:
    cyc += 5; c->a = hu_rd(c, 0x27A8); hu_set_nz(c, c->a);
L68FF:
    cyc += 2; hu_cmp(c, c->a, 0x03);
L6901:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L690D;
    }
L6903:
    cyc += 5; c->a = hu_rd(c, 0x2E30); hu_set_nz(c, c->a);
L6906:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L693B;
    }
L6908:
    cyc += 7; hu_push_return(c, 0x690A); c->pc = 0x6598; return cyc;
L690D:
    cyc += 4; c->x = hu_rd(c, 0x2000); hu_set_nz(c, c->x);
L690F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x693E)); hu_set_nz(c, c->a);
L6912:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6913:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2BC8), 0);
L6916:
    cyc += 2; hu_cmp(c, c->a, 0xF0);
L6918:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L6938;
    }
L691A:
    cyc += 5; c->x = hu_rd(c, 0x2BC8); hu_set_nz(c, c->x);
L691D:
    cyc += 3; hu_push(c, c->x);
L691E:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L6921:
    cyc += 5; { const uint16_t ea_ = 0x2C20; hu_wr(c, ea_, 0); }
L6924:
    cyc += 7; hu_push_return(c, 0x6926); c->pc = 0x6598; return cyc;
L6927:
    cyc += 4; { const uint16_t ea_ = 0x20C9; hu_wr(c, ea_, 0); }
L6929:
    cyc += 2; c->y = 0x00; hu_set_nz(c, c->y);
L692B:
    cyc += 7; hu_push_return(c, 0x692D); c->pc = 0xA021; return cyc;
L692E:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L692F:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFF, 0);
L6931:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L693B;
    }
L6933:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->x); }
L6936:
    cyc += 4;
    goto L693B;
L6938:
    cyc += 7; hu_push_return(c, 0x693A); c->pc = 0x68AF; return cyc;
L693B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L693D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6946:
    cyc += 7; hu_push_return(c, 0x6948); c->pc = 0x68F5; return cyc;
L6949:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L694C;
    }
L694B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L694C:
    cyc += 4;
    goto L695A;
L694F:
    cyc += 4; c->a = hu_rd(c, 0x2004); hu_set_nz(c, c->a);
L6951:
    cyc += 5; { const uint16_t ea_ = 0x2C20; hu_wr(c, ea_, c->a); }
L6954:
    cyc += 4; c->a = hu_rd(c, 0x2005); hu_set_nz(c, c->a);
L6956:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L6959:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L695A:
    cyc += 7; hu_push_return(c, 0x695C); c->pc = 0x66EF; return cyc;
L695D:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L695F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L6964;
    }
L6961:
    cyc += 4;
    goto L6A06;
L6964:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6969;
    }
L6966:
    cyc += 4;
    goto L6A06;
L6969:
    cyc += 7; hu_push_return(c, 0x696B); c->pc = 0x68B8; return cyc;
L696C:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x694F; return cyc; }
    goto L694F;
    }
L696E:
    cyc += 7; hu_push_return(c, 0x6970); c->pc = 0x68DC; return cyc;
L6971:
    cyc += 5; c->a = hu_rd(c, 0x3E96); hu_set_nz(c, c->a);
L6974:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x3EBE));
L6977:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6983;
    }
L6979:
    cyc += 5; c->a = hu_rd(c, 0x3E00); hu_set_nz(c, c->a);
L697C:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3E08), 0);
L697F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L698A;
    }
L6981:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x694F; return cyc; }
    goto L694F;
L6983:
    cyc += 7; hu_push_return(c, 0x6985); c->pc = 0x68C9; return cyc;
L698A:
    cyc += 7; hu_push_return(c, 0x698C); c->pc = 0x68C9; return cyc;
L6A06:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L6A08:
    cyc += 5; { const uint16_t ea_ = 0x2BC8; hu_wr(c, ea_, c->a); }
L6A0B:
    cyc += 5; { const uint16_t ea_ = 0x2C20; hu_wr(c, ea_, 0); }
L6A0E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6C24:
    cyc += 2; c->a = 0x9A; hu_set_nz(c, c->a);
L6C26:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6C28:
    cyc += 2; c->a = 0x6C; hu_set_nz(c, c->a);
L6C2A:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L6C2C:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L6C2E:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L6C30:
    cyc += 2; c->a = 0x7D; hu_set_nz(c, c->a);
L6C32:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
L6C34:
    cyc += 2; c->a = 0x90; hu_set_nz(c, c->a);
L6C36:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L6C38:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L6C3A:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L6C3C:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, 0); }
L6C3E:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, 0); }
L6C40:
    cyc += 4;
    c->pc = 0xE04E; return cyc;
L6C43:
    cyc += 2; c->a = 0x9A; hu_set_nz(c, c->a);
L6C45:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6C47:
    cyc += 2; c->a = 0x6C; hu_set_nz(c, c->a);
L6C49:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L6C4B:
    cyc += 7; hu_push_return(c, 0x6C4D); c->pc = 0xE054; return cyc;
L6C4E:
    cyc += 7; hu_push_return(c, 0x6C50); c->pc = 0xE04B; return cyc;
L6C51:
    cyc += 4; c->a = hu_rd(c, 0x20FC); hu_set_nz(c, c->a);
L6C53:
    cyc += 2; hu_cmp(c, c->a, 0x92);
L6C55:
    cyc += 4; c->a = hu_rd(c, 0x20FD); hu_set_nz(c, c->a);
L6C57:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L6C59:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L6C89;
    }
L6C5B:
    cyc += 2; c->a = 0x9A; hu_set_nz(c, c->a);
L6C5D:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6C5F:
    cyc += 2; c->a = 0x6C; hu_set_nz(c, c->a);
L6C61:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L6C63:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L6C65:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L6C67:
    cyc += 2; c->a = 0x7D; hu_set_nz(c, c->a);
L6C69:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
L6C6B:
    cyc += 2; c->a = 0x90; hu_set_nz(c, c->a);
L6C6D:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L6C6F:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L6C71:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L6C73:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, 0); }
L6C75:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, 0); }
L6C77:
    cyc += 4;
    c->pc = 0xE051; return cyc;
L6C89:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L6C8B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6CA6:
    cyc += 4; { const uint16_t ea_ = 0x2080; hu_wr(c, ea_, 0); }
L6CA8:
    cyc += 4; { const uint16_t ea_ = 0x2089; hu_wr(c, ea_, 0); }
L6CAA:
    cyc += 4; { const uint16_t ea_ = 0x2085; hu_wr(c, ea_, 0); }
L6CAC:
    cyc += 4; { const uint16_t ea_ = 0x2082; hu_wr(c, ea_, 0); }
L6CAE:
    cyc += 4; { const uint16_t ea_ = 0x208F; hu_wr(c, ea_, 0); }
L6CB0:
    cyc += 4; { const uint16_t ea_ = 0x2090; hu_wr(c, ea_, 0); }
L6CB2:
    cyc += 4; { const uint16_t ea_ = 0x2091; hu_wr(c, ea_, 0); }
L6CB4:
    cyc += 4; { const uint16_t ea_ = 0x2092; hu_wr(c, ea_, 0); }
L6CB6:
    cyc += 4; { const uint16_t ea_ = 0x2099; hu_wr(c, ea_, 0); }
L6CB8:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L6CBA:
    cyc += 4; { const uint16_t ea_ = 0x2095; hu_wr(c, ea_, c->a); }
L6CBC:
    cyc += 4; c->a = hu_rd(c, 0x208C); hu_set_nz(c, c->a);
L6CBE:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L6CC0:
    cyc += 4; { const uint16_t ea_ = 0x208C; hu_wr(c, ea_, c->a); }
L6CC2:
    cyc += 7; hu_push_return(c, 0x6CC4); c->pc = 0x4006; return cyc;
L6CC5:
    cyc += 7; hu_push_return(c, 0x6CC7); c->pc = 0x401E; return cyc;
L6CC8:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6CCA:
    cyc += 4; { const uint16_t ea_ = 0x20A1; hu_wr(c, ea_, c->a); }
L6CCC:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x40, 0);
L6CCE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6CDA;
    }
L6CD0:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6CD2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xBF, 0);
L6CD4:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L6CD6:
    cyc += 4; { const uint16_t ea_ = 0x208A; hu_wr(c, ea_, 0); }
L6CD8:
    cyc += 4;
    goto L6CFE;
L6CDA:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6CDC:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L6CF2;
    }
L6CDE:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
L6CE0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFE, 0);
L6CE2:
    cyc += 4; c->x = hu_rd(c, 0x208C); hu_set_nz(c, c->x);
L6CE4:
    cyc += 2; hu_cmp(c, c->x, 0x05);
L6CE6:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L6CEA;
    }
L6CE8:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x01, 0);
L6CEA:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L6CEC:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L6CEE:
    cyc += 4; { const uint16_t ea_ = 0x208A; hu_wr(c, ea_, c->a); }
L6CF0:
    cyc += 4;
    goto L6CFC;
L6CF2:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L6CF4:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L6CF5:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L6CF6:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L6CF8:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L6CFA:
    cyc += 4; { const uint16_t ea_ = 0x208A; hu_wr(c, ea_, c->a); }
L6CFC:
    cyc += 4; { const uint16_t ea_ = 0x208C; hu_wr(c, ea_, 0); }
L6CFE:
    cyc += 4; c->a = hu_rd(c, 0x20A1); hu_set_nz(c, c->a);
L6D00:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x40, 0);
L6D02:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6D1E;
    }
L6D04:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6D06:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L6D08:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6D20;
    }
L6D0A:
    cyc += 2; hu_cmp(c, c->a, 0x02);
L6D0C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6D28;
    }
L6D0E:
    cyc += 2; hu_cmp(c, c->a, 0x85);
L6D10:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6D3C;
    }
L6D12:
    cyc += 2; hu_cmp(c, c->a, 0x0B);
L6D14:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6D4A;
    }
L6D16:
    cyc += 2; hu_cmp(c, c->a, 0x8B);
L6D18:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6D60;
    }
L6D1A:
    cyc += 2; hu_cmp(c, c->a, 0x8C);
L6D1C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6D6C;
    }
L6D1E:
    cyc += 4;
    goto L6D7A;
L6D20:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L6D22:
    cyc += 4; { const uint16_t ea_ = 0x208A; hu_wr(c, ea_, c->a); }
L6D24:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L6D26:
    cyc += 4;
    goto L6D78;
L6D28:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L6D2A:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L6D2C:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L6D2E:
    cyc += 7; hu_push_return(c, 0x6D30); c->pc = 0x6FD8; return cyc;
L6D3C:
    cyc += 4; c->y = hu_rd(c, 0x2083); hu_set_nz(c, c->y);
L6D3E:
    cyc += 2; hu_cmp(c, c->y, 0x0A);
L6D40:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6D78;
    }
L6D42:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L6D44:
    cyc += 4; { const uint16_t ea_ = 0x208A; hu_wr(c, ea_, c->a); }
L6D46:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L6D48:
    cyc += 4;
    goto L6D78;
L6D4A:
    cyc += 5; c->a = hu_rd(c, 0x3F51); hu_set_nz(c, c->a);
L6D4D:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3F56), 0);
L6D50:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L6D52:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6D5C;
    }
L6D54:
    cyc += 2; c->a = 0x4A; hu_set_nz(c, c->a);
L6D56:
    cyc += 4; { const uint16_t ea_ = 0x20A1; hu_wr(c, ea_, c->a); }
L6D58:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L6D5A:
    cyc += 4;
    goto L6D78;
L6D5C:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
L6D5E:
    cyc += 4;
    goto L6D78;
L6D60:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L6D62:
    cyc += 4; { const uint16_t ea_ = 0x208A; hu_wr(c, ea_, c->a); }
L6D64:
    cyc += 2; c->a = 0x4C; hu_set_nz(c, c->a);
L6D66:
    cyc += 4; { const uint16_t ea_ = 0x20A1; hu_wr(c, ea_, c->a); }
L6D68:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L6D6A:
    cyc += 4;
    goto L6D78;
L6D6C:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L6D6E:
    cyc += 4; { const uint16_t ea_ = 0x208A; hu_wr(c, ea_, c->a); }
L6D70:
    cyc += 2; c->a = 0x4E; hu_set_nz(c, c->a);
L6D72:
    cyc += 4; { const uint16_t ea_ = 0x20A1; hu_wr(c, ea_, c->a); }
L6D74:
    cyc += 2; c->a = 0x0E; hu_set_nz(c, c->a);
L6D76:
    cyc += 4;
    goto L6D78;
L6D78:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, c->a); }
L6D7A:
    cyc += 4; { const uint16_t ea_ = 0x2083; hu_wr(c, ea_, 0); }
L6D7C:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6D7E:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L6D8E;
    }
L6D80:
    cyc += 2; c->a = 0xC2; hu_set_nz(c, c->a);
L6D82:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
L6D84:
    cyc += 2; c->a = 0x74; hu_set_nz(c, c->a);
L6D86:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
L6D88:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L6D8A:
    cyc += 4; { const uint16_t ea_ = 0x208E; hu_wr(c, ea_, c->a); }
L6D8C:
    cyc += 4;
    goto L6D9E;
L6D8E:
    cyc += 2; c->a = 0xB1; hu_set_nz(c, c->a);
L6D90:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
L6D92:
    cyc += 2; c->a = 0x74; hu_set_nz(c, c->a);
L6D94:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
L6D96:
    cyc += 4; { const uint16_t ea_ = 0x208E; hu_wr(c, ea_, 0); }
L6D98:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6D9A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6D9E;
    }
L6D9C:
    cyc += 6; { const uint16_t ea_ = 0x208E; hu_rmw_inc(c, ea_, 1); }
L6D9E:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6DA0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L6DA2:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6DA3:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x200A), 0);
L6DA5:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
L6DA7:
    cyc += 2; c->a = 0;
L6DA8:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x200B), 0);
L6DAA:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
L6DAC:
    cyc += 4; c->a = hu_rd(c, 0x209F); hu_set_nz(c, c->a);
L6DAE:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x20A0));
L6DB0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6DB7;
    }
L6DB2:
    cyc += 4; { const uint16_t ea_ = 0x20A0; hu_wr(c, ea_, c->a); }
L6DB4:
    cyc += 7; hu_push_return(c, 0x6DB6); c->pc = 0x6FD8; return cyc;
L6DB7:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x0A)); hu_set_nz(c, c->a);
L6DB9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6DBA:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x209F), 0);
L6DBC:
    cyc += 7; hu_push_return(c, 0x6DBE); c->pc = 0x6FD8; return cyc;
L6DBF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x0A)); hu_set_nz(c, c->a);
L6DC1:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L6DC2:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L6DC3:
    cyc += 7; hu_push_return(c, 0x6DC5); c->pc = 0x6FD8; return cyc;
L6DC6:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6DC8:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L6DE6;
    }
L6DCA:
    cyc += 7; hu_push_return(c, 0x6DCC); c->pc = 0x6E0A; return cyc;
L6DE6:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L6DE8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6DEE;
    }
L6DEA:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L6DEC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L6DF1;
    }
L6DEE:
    cyc += 7; hu_push_return(c, 0x6DF0); c->pc = 0x6E0A; return cyc;
L6DF1:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6DF3:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L6DF5:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L6DF6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7230)); hu_set_nz(c, c->a);
L6DF9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6DFA:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x209F), 0);
L6DFC:
    cyc += 7; hu_push_return(c, 0x6DFE); c->pc = 0x6E43; return cyc;
L6DFF:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
L6E01:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L6E03:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L6E04:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7115)); hu_set_nz(c, c->a);
L6E07:
    cyc += 4;
    goto L6F9E;
L6E0A:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L6E0C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6E0D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L6E0F:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x6E11; return cyc;
L6E11:
    cyc += 7; hu_push_return(c, 0x6E13); c->pc = 0x4024; return cyc;
L6E42:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6E43:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x20A2));
L6E45:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6E42; return cyc; }
    goto L6E42;
    }
L6E47:
    cyc += 4; { const uint16_t ea_ = 0x20A2; hu_wr(c, ea_, c->a); }
L6E49:
    cyc += 3; hu_push(c, c->a);
L6E4A:
    cyc += 7; hu_push_return(c, 0x6E4C); c->pc = 0xE042; return cyc;
L6E4D:
    cyc += 7; hu_push_return(c, 0x6E4F); c->pc = 0xE045; return cyc;
L6E50:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L6E51:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6E4D; return cyc; }
    goto L6E4D;
    }
L6E53:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L6E54:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L6E55:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L6E56:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6E57:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x35, 0);
L6E59:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L6E5B:
    cyc += 2; c->a = 0;
L6E5C:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x71, 0);
L6E5E:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L6E60:
    cyc += 2; c->a = 0;
L6E61:
    cyc += 7; hu_push_return(c, 0x6E63); c->pc = 0xE01B; return cyc;
L6E64:
    cyc += 2; hu_cmp(c, c->a, 0x00);
L6E66:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6E71;
    }
L6E68:
    cyc += 7; hu_push_return(c, 0x6E6A); c->pc = 0xE018; return cyc;
L6E71:
    cyc += 2; c->y = 0;
L6E72:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6E74:
    cyc += 2; c->p |= HU_FC;
L6E75:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x32, 0);
L6E77:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, c->a); }
L6E79:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6E7A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6E7C:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0F, 0);
L6E7E:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L6E80:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6E81:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6E83:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L6E85:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L6E87:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6E88:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6E8A:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6E8C:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, 0); }
L6E8E:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, 0); }
L6E90:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, 0); }
L6E92:
    cyc += 7; hu_push_return(c, 0x6E94); c->pc = 0xE033; return cyc;
L6E95:
    cyc += 2; hu_cmp(c, c->a, 0x00);
L6E97:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6E60; return cyc; }
    goto L6E60;
    }
L6E99:
    cyc += 5; { const uint16_t ea_ = 0x25FB; hu_wr(c, ea_, 0); }
L6E9C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6E9D:
    cyc += 2; c->a = 0;
L6E9E:
    cyc += 7; hu_push_return(c, 0x6EA0); c->pc = 0xE01B; return cyc;
L6EA1:
    cyc += 2; hu_cmp(c, c->a, 0x00);
L6EA3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L6EAE;
    }
L6EA5:
    cyc += 7; hu_push_return(c, 0x6EA7); c->pc = 0xE018; return cyc;
L6EAE:
    cyc += 2; c->y = 0;
L6EAF:
    cyc += 2; c->a = 0xAB; hu_set_nz(c, c->a);
L6EB1:
    cyc += 2; c->p |= HU_FC;
L6EB2:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x32, 0);
L6EB4:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, c->a); }
L6EB6:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6EB7:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L6EB9:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0F, 0);
L6EBB:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L6EBD:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6EBE:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L6EC0:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L6EC2:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L6EC4:
    cyc += 4; c->a = hu_rd(c, 0x20FE); hu_set_nz(c, c->a);
L6EC6:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6EC7:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x20, 0);
L6EC9:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, c->a); }
L6ECB:
    cyc += 2; c->a = 0;
L6ECC:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FD), 0);
L6ECE:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L6ED0:
    cyc += 2; c->a = 0;
L6ED1:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FC), 0);
L6ED3:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L6ED5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6ED6:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L6ED8:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6EDA:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, 0); }
L6EDC:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, 0); }
L6EDE:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, 0); }
L6EE0:
    cyc += 7; hu_push_return(c, 0x6EE2); c->pc = 0xE033; return cyc;
L6EE3:
    cyc += 2; hu_cmp(c, c->a, 0x00);
L6EE5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6E9D; return cyc; }
    goto L6E9D;
    }
L6EE7:
    cyc += 5; { const uint16_t ea_ = 0x25FB; hu_wr(c, ea_, 0); }
L6EEA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6F43:
    cyc += 3; hu_push(c, c->x);
L6F44:
    cyc += 3; hu_push(c, c->y);
L6F45:
    cyc += 2; c->x = 0x42; hu_set_nz(c, c->x);
L6F47:
    cyc += 4; { const uint16_t ea_ = 0x2018; hu_wr(c, ea_, c->x); }
L6F49:
    cyc += 4;
    goto L6F53;
L6F4B:
    cyc += 4; c->a = hu_rd(c, 0x209C); hu_set_nz(c, c->a);
L6F4D:
    cyc += 3; hu_push(c, c->x);
L6F4E:
    cyc += 3; hu_push(c, c->y);
L6F4F:
    cyc += 2; c->x = 0x41; hu_set_nz(c, c->x);
L6F51:
    cyc += 4; { const uint16_t ea_ = 0x2018; hu_wr(c, ea_, c->x); }
L6F53:
    cyc += 4; { const uint16_t ea_ = 0x209C; hu_wr(c, ea_, c->a); }
L6F55:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6F57:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L6F59:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L6F5B:
    cyc += 7; hu_push_return(c, 0x6F5D); c->pc = 0xE0BD; return cyc;
L6F5E:
    cyc += 2; c->a = 0x50; hu_set_nz(c, c->a);
L6F60:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6F61:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FC), 0);
L6F63:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L6F65:
    cyc += 2; c->a = 0x72; hu_set_nz(c, c->a);
L6F67:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FD), 0);
L6F69:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L6F6B:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L6F6D:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
L6F6F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x00)); hu_set_nz(c, c->a);
L6F71:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6F73:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L6F75:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6F77:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L6F79:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6F7A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6F7C:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L6F7E:
    cyc += 4; c->a = hu_rd(c, 0x2018); hu_set_nz(c, c->a);
L6F80:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, c->a); }
L6F82:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6F83:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6F85:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L6F87:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6F88:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6F8A:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L6F8C:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6F8D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6F8F:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, c->a); }
L6F91:
    cyc += 7; hu_push_return(c, 0x6F93); c->pc = 0xE012; return cyc;
L6F94:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L6F95:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6F6B; return cyc; }
    goto L6F6B;
    }
L6F97:
    cyc += 2; c->a = 0;
L6F98:
    cyc += 7; hu_push_return(c, 0x6F9A); c->pc = 0xE02D; return cyc;
L6F9B:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L6F9C:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L6F9D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6F9E:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L6FA0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6F9D; return cyc; }
    goto L6F9D;
    }
L6FA2:
    cyc += 3; hu_push(c, c->x);
L6FA3:
    cyc += 3; hu_push(c, c->y);
L6FA4:
    cyc += 4; { const uint16_t ea_ = 0x209C; hu_wr(c, ea_, c->a); }
L6FA6:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6FA8:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L6FAA:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L6FAC:
    cyc += 7; hu_push_return(c, 0x6FAE); c->pc = 0xE0BD; return cyc;
L6FAF:
    cyc += 2; c->a = 0x50; hu_set_nz(c, c->a);
L6FB1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6FB2:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FC), 0);
L6FB4:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L6FB6:
    cyc += 2; c->a = 0x72; hu_set_nz(c, c->a);
L6FB8:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FD), 0);
L6FBA:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L6FBC:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L6FBE:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
L6FC0:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x00)); hu_set_nz(c, c->a);
L6FC2:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6FC4:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L6FC6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6FC8:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L6FCA:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6FCB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6FCD:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L6FCF:
    cyc += 7; hu_push_return(c, 0x6FD1); c->pc = 0xE015; return cyc;
L6FD2:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L6FD3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x6FBC; return cyc; }
    goto L6FBC;
    }
L6FD5:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L6FD6:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L6FD7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L6FD8:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L6FDA:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L6FDC:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L6FDE:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L6FE0:
    cyc += 7; hu_push_return(c, 0x6FE2); c->pc = 0xE0BD; return cyc;
L6FE3:
    cyc += 2; c->a = 0xD1; hu_set_nz(c, c->a);
L6FE5:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L6FE6:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FC), 0);
L6FE8:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L6FEA:
    cyc += 2; c->a = 0x74; hu_set_nz(c, c->a);
L6FEC:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FD), 0);
L6FEE:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L6FF0:
    cyc += 2; c->y = 0x03; hu_set_nz(c, c->y);
L6FF2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6FF4:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L6FF6:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L6FF7:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L6FF9:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L6FFB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x08)); hu_set_nz(c, c->a);
L6FFD:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L702B;
    }
L6FFF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7004;
    }
L7001:
    cyc += 4;
    goto L70B1;
L7004:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L7006:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
L7008:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L7009:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L700B:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x700D; return cyc;
L700D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L700E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
L7010:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L7011:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L7013:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x7015; return cyc;
L7015:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L7016:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
L7018:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L7019:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L701B:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x701D; return cyc;
L701D:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L701F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L7020:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
L7022:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L7024:
    cyc += 2; c->a = 0;
L7025:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2009), 0);
L7027:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L7029:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x6FFB; return cyc; }
    goto L6FFB;
L702B:
    cyc += 2; hu_cmp(c, c->a, 0xC0);
L702D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7040;
    }
L702F:
    cyc += 2; hu_cmp(c, c->a, 0x83);
L7031:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L70A3;
    }
L7033:
    cyc += 2; hu_cmp(c, c->a, 0x82);
L7035:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L706D;
    }
L7037:
    cyc += 2; hu_cmp(c, c->a, 0x81);
L7039:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L704E;
    }
L703B:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L703D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7060;
    }
L703F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L7040:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L7042:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
L7044:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L7045:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L7046:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
L7048:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->x); }
L704A:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L704C:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x6FFB; return cyc; }
    goto L6FFB;
L704E:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L7050:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L7051:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L7053:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x7055; return cyc;
L7055:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0x73, 0xC000, 0xA000, 0x1400);
    c->pc = 0x705C; return cyc;
L705C:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L705E:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x701F; return cyc; }
    goto L701F;
L7060:
    cyc += 2; c->x = 0;
L7061:
    cyc += 7; hu_push_return(c, 0x7063); c->pc = 0x7100; return cyc;
L7064:
    cyc += 2; c->x = 0x04; hu_set_nz(c, c->x);
L7066:
    cyc += 7; hu_push_return(c, 0x7068); c->pc = 0x7100; return cyc;
L7069:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L706B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x701F; return cyc; }
    goto L701F;
L706D:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L706F:
    cyc += 2; hu_cmp(c, c->a, 0x02);
L7071:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7093;
    }
L7073:
    cyc += 2; hu_cmp(c, c->a, 0x58);
L7075:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7093;
    }
L7077:
    cyc += 2; hu_cmp(c, c->a, 0x5A);
L7079:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7093;
    }
L707B:
    cyc += 2; hu_cmp(c, c->a, 0x5C);
L707D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7093;
    }
L707F:
    cyc += 2; hu_cmp(c, c->a, 0x0E);
L7081:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L7097;
    }
L7083:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
L7085:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L709B;
    }
L7087:
    cyc += 2; hu_cmp(c, c->a, 0x0A);
L7089:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L709F;
    }
L708B:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L708D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L70A7;
    }
L708F:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
L7091:
    cyc += 4;
    goto L70A9;
L7093:
    cyc += 2; c->x = 0x0C; hu_set_nz(c, c->x);
L7095:
    cyc += 4;
    goto L70A9;
L7097:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
L7099:
    cyc += 4;
    goto L70A9;
L709B:
    cyc += 2; c->x = 0x0A; hu_set_nz(c, c->x);
L709D:
    cyc += 4;
    goto L70A9;
L709F:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
L70A1:
    cyc += 4;
    goto L70A9;
L70A3:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L70A5:
    cyc += 4;
    goto L70A9;
L70A7:
    cyc += 2; c->x = 0x0E; hu_set_nz(c, c->x);
L70A9:
    cyc += 7; hu_push_return(c, 0x70AB); c->pc = 0x7100; return cyc;
L70AC:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L70AE:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x701F; return cyc; }
    goto L701F;
L70B1:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L70B2:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L70B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x70F8)); hu_set_nz(c, c->a);
L70B6:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
L70B8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x70F9)); hu_set_nz(c, c->a);
L70BB:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
L70BD:
    cyc += 2; c->y = 0;
L70BE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L70C0:
    cyc += 2; c->p |= HU_FC;
L70C1:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x32, 0);
L70C3:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, c->a); }
L70C5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L70C6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L70C8:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0F, 0);
L70CA:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L70CC:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L70CD:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L70CF:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L70D1:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L70D3:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L70D5:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, c->a); }
L70D7:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L70D9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
L70DB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L70DC:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FE), 0);
L70DE:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, c->a); }
L70E0:
    cyc += 2; c->a = 0;
L70E1:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FD), 0);
L70E3:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L70E5:
    cyc += 2; c->a = 0;
L70E6:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FC), 0);
L70E8:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, c->a); }
L70EA:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L70EB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x08)); hu_set_nz(c, c->a);
L70ED:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L70EF:
    cyc += 7; hu_push_return(c, 0x70F1); c->pc = 0xE009; return cyc;
L70F2:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L70F3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x70B1; return cyc; }
    goto L70B1;
    }
L70F5:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L70F7:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x701F; return cyc; }
    goto L701F;
L7100:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L7102:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L7103:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L7105:
    cyc += 5; hu_tam(c, 0x10);
    c->pc = 0x7107; return cyc;
L7107:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x72C8)); hu_set_nz(c, c->a);
L710A:
    cyc += 4; { const uint16_t ea_ = 0x2014; hu_wr(c, ea_, c->a); }
L710C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x72C9)); hu_set_nz(c, c->a);
L710F:
    cyc += 4; { const uint16_t ea_ = 0x2015; hu_wr(c, ea_, c->a); }
L7111:
    cyc += 2; c->y = 0;
L7112:
    cyc += 4;
    c->pc = 0x8006; return cyc;
}

int ck_6F_A000_8(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xA000: goto LA000;
    case 0xA003: goto LA003;
    case 0xA004: goto LA004;
    case 0xA005: goto LA005;
    case 0xA008: goto LA008;
    case 0xA00A: goto LA00A;
    case 0xA00D: goto LA00D;
    case 0xA00F: goto LA00F;
    case 0xA01C: goto LA01C;
    case 0xA01F: goto LA01F;
    case 0xA020: goto LA020;
    case 0xA021: goto LA021;
    case 0xA024: goto LA024;
    case 0xA027: goto LA027;
    case 0xA02A: goto LA02A;
    case 0xA02D: goto LA02D;
    case 0xA030: goto LA030;
    case 0xA033: goto LA033;
    case 0xA034: goto LA034;
    case 0xA036: goto LA036;
    case 0xA038: goto LA038;
    case 0xA039: goto LA039;
    case 0xA03B: goto LA03B;
    case 0xA03D: goto LA03D;
    case 0xA03E: goto LA03E;
    case 0xA040: goto LA040;
    case 0xA042: goto LA042;
    case 0xA044: goto LA044;
    case 0xA045: goto LA045;
    case 0xA048: goto LA048;
    case 0xA049: goto LA049;
    case 0xA04C: goto LA04C;
    case 0xA04D: goto LA04D;
    case 0xA04E: goto LA04E;
    case 0xA051: goto LA051;
    case 0xA053: goto LA053;
    case 0xA056: goto LA056;
    case 0xA058: goto LA058;
    case 0xA05B: goto LA05B;
    case 0xA05C: goto LA05C;
    case 0xA05D: goto LA05D;
    case 0xA05E: goto LA05E;
    case 0xA060: goto LA060;
    case 0xA062: goto LA062;
    case 0xA063: goto LA063;
    case 0xA065: goto LA065;
    case 0xA067: goto LA067;
    case 0xA069: goto LA069;
    case 0xA06B: goto LA06B;
    case 0xA06D: goto LA06D;
    case 0xA06F: goto LA06F;
    case 0xA071: goto LA071;
    case 0xA073: goto LA073;
    case 0xA074: goto LA074;
    case 0xA077: goto LA077;
    case 0xA078: goto LA078;
    case 0xA07B: goto LA07B;
    case 0xA07E: goto LA07E;
    case 0xA081: goto LA081;
    case 0xA084: goto LA084;
    case 0xA087: goto LA087;
    case 0xA08A: goto LA08A;
    case 0xA08D: goto LA08D;
    case 0xA090: goto LA090;
    case 0xA093: goto LA093;
    case 0xA094: goto LA094;
    case 0xA096: goto LA096;
    case 0xA099: goto LA099;
    case 0xA09C: goto LA09C;
    case 0xA09F: goto LA09F;
    case 0xA0A2: goto LA0A2;
    case 0xA0A5: goto LA0A5;
    case 0xA0A8: goto LA0A8;
    case 0xA0AB: goto LA0AB;
    case 0xA0AC: goto LA0AC;
    case 0xA0AD: goto LA0AD;
    case 0xA0AE: goto LA0AE;
    case 0xA0B0: goto LA0B0;
    case 0xA0B2: goto LA0B2;
    case 0xA0B4: goto LA0B4;
    case 0xA0B7: goto LA0B7;
    case 0xA0BA: goto LA0BA;
    case 0xA0BD: goto LA0BD;
    case 0xA0C0: goto LA0C0;
    case 0xA0C3: goto LA0C3;
    case 0xA0C6: goto LA0C6;
    case 0xA0C8: goto LA0C8;
    case 0xA0CB: goto LA0CB;
    case 0xA0CD: goto LA0CD;
    case 0xA0CF: goto LA0CF;
    case 0xA0D0: goto LA0D0;
    case 0xA0D2: goto LA0D2;
    case 0xA0D4: goto LA0D4;
    case 0xA0D7: goto LA0D7;
    case 0xA0D8: goto LA0D8;
    case 0xA0DB: goto LA0DB;
    case 0xA0DC: goto LA0DC;
    case 0xA0DF: goto LA0DF;
    case 0xA0E1: goto LA0E1;
    case 0xA0E2: goto LA0E2;
    case 0xA0E3: goto LA0E3;
    case 0xA0E6: goto LA0E6;
    case 0xA0E8: goto LA0E8;
    case 0xA0EB: goto LA0EB;
    case 0xA0ED: goto LA0ED;
    case 0xA0EF: goto LA0EF;
    case 0xA0FA: goto LA0FA;
    case 0xA0FC: goto LA0FC;
    case 0xA0FF: goto LA0FF;
    case 0xA101: goto LA101;
    case 0xA104: goto LA104;
    case 0xA107: goto LA107;
    case 0xA10A: goto LA10A;
    case 0xA10D: goto LA10D;
    case 0xA110: goto LA110;
    case 0xA113: goto LA113;
    case 0xA116: goto LA116;
    case 0xA117: goto LA117;
    case 0xA11A: goto LA11A;
    case 0xA11B: goto LA11B;
    case 0xA11C: goto LA11C;
    case 0xA11F: goto LA11F;
    case 0xA122: goto LA122;
    case 0xA125: goto LA125;
    case 0xA128: goto LA128;
    case 0xA12B: goto LA12B;
    case 0xA12C: goto LA12C;
    case 0xA12D: goto LA12D;
    case 0xA12F: goto LA12F;
    case 0xA131: goto LA131;
    case 0xA132: goto LA132;
    case 0xA133: goto LA133;
    case 0xA134: goto LA134;
    case 0xA135: goto LA135;
    case 0xA138: goto LA138;
    case 0xA13B: goto LA13B;
    case 0xA13E: goto LA13E;
    case 0xA141: goto LA141;
    case 0xA144: goto LA144;
    case 0xA145: goto LA145;
    case 0xA146: goto LA146;
    case 0xA148: goto LA148;
    case 0xA14A: goto LA14A;
    case 0xA14B: goto LA14B;
    case 0xA14C: goto LA14C;
    case 0xA14E: goto LA14E;
    case 0xA151: goto LA151;
    case 0xA153: goto LA153;
    case 0xA156: goto LA156;
    case 0xA159: goto LA159;
    case 0xA15C: goto LA15C;
    case 0xA15F: goto LA15F;
    case 0xA160: goto LA160;
    case 0xA161: goto LA161;
    case 0xA164: goto LA164;
    case 0xA167: goto LA167;
    case 0xA16A: goto LA16A;
    case 0xA16D: goto LA16D;
    case 0xA170: goto LA170;
    case 0xA173: goto LA173;
    case 0xA174: goto LA174;
    case 0xA175: goto LA175;
    case 0xA177: goto LA177;
    case 0xA179: goto LA179;
    case 0xA17A: goto LA17A;
    case 0xA17B: goto LA17B;
    case 0xA17C: goto LA17C;
    case 0xA17D: goto LA17D;
    case 0xA180: goto LA180;
    case 0xA183: goto LA183;
    case 0xA184: goto LA184;
    case 0xA185: goto LA185;
    case 0xA187: goto LA187;
    case 0xA189: goto LA189;
    case 0xA18A: goto LA18A;
    case 0xA18C: goto LA18C;
    case 0xA18E: goto LA18E;
    case 0xA1A3: goto LA1A3;
    case 0xA1A5: goto LA1A5;
    case 0xA1A6: goto LA1A6;
    case 0xA1A8: goto LA1A8;
    case 0xA1A9: goto LA1A9;
    case 0xA1AB: goto LA1AB;
    case 0xA1AD: goto LA1AD;
    case 0xA1AF: goto LA1AF;
    case 0xA1B1: goto LA1B1;
    case 0xA1B3: goto LA1B3;
    case 0xA1B6: goto LA1B6;
    case 0xA1B7: goto LA1B7;
    case 0xA1B8: goto LA1B8;
    case 0xA1BB: goto LA1BB;
    case 0xA1BE: goto LA1BE;
    case 0xA1BF: goto LA1BF;
    case 0xA1C1: goto LA1C1;
    case 0xA1C2: goto LA1C2;
    case 0xA1C4: goto LA1C4;
    case 0xA1C6: goto LA1C6;
    case 0xA1C9: goto LA1C9;
    case 0xA1CC: goto LA1CC;
    case 0xA1CE: goto LA1CE;
    case 0xA1D0: goto LA1D0;
    case 0xA1D3: goto LA1D3;
    case 0xA1D6: goto LA1D6;
    case 0xA1D8: goto LA1D8;
    case 0xA1DB: goto LA1DB;
    case 0xA1DD: goto LA1DD;
    case 0xA1E0: goto LA1E0;
    case 0xA1E3: goto LA1E3;
    case 0xA1E6: goto LA1E6;
    case 0xA1E7: goto LA1E7;
    case 0xA1E9: goto LA1E9;
    case 0xA1EC: goto LA1EC;
    case 0xA1EF: goto LA1EF;
    case 0xA1F1: goto LA1F1;
    case 0xA1F4: goto LA1F4;
    case 0xA1F5: goto LA1F5;
    case 0xA1F8: goto LA1F8;
    case 0xA1FA: goto LA1FA;
    case 0xA1FD: goto LA1FD;
    case 0xA1FF: goto LA1FF;
    case 0xA201: goto LA201;
    case 0xA203: goto LA203;
    case 0xA204: goto LA204;
    case 0xA206: goto LA206;
    case 0xA208: goto LA208;
    case 0xA20B: goto LA20B;
    case 0xA20C: goto LA20C;
    case 0xA20E: goto LA20E;
    case 0xA211: goto LA211;
    case 0xA214: goto LA214;
    case 0xA215: goto LA215;
    case 0xA218: goto LA218;
    case 0xA219: goto LA219;
    case 0xA21B: goto LA21B;
    case 0xA21E: goto LA21E;
    case 0xA221: goto LA221;
    case 0xA223: goto LA223;
    case 0xA50A: goto LA50A;
    case 0xA50B: goto LA50B;
    case 0xA50C: goto LA50C;
    case 0xA50F: goto LA50F;
    case 0xA511: goto LA511;
    case 0xA514: goto LA514;
    case 0xA516: goto LA516;
    case 0xA518: goto LA518;
    case 0xA519: goto LA519;
    case 0xA51B: goto LA51B;
    case 0xA51D: goto LA51D;
    case 0xA51F: goto LA51F;
    case 0xA521: goto LA521;
    case 0xA522: goto LA522;
    case 0xA524: goto LA524;
    case 0xA526: goto LA526;
    case 0xA528: goto LA528;
    case 0xA52A: goto LA52A;
    case 0xA52D: goto LA52D;
    case 0xA52F: goto LA52F;
    case 0xA531: goto LA531;
    case 0xA534: goto LA534;
    case 0xA536: goto LA536;
    case 0xA539: goto LA539;
    case 0xA53B: goto LA53B;
    case 0xA53D: goto LA53D;
    case 0xA540: goto LA540;
    case 0xA541: goto LA541;
    case 0xA543: goto LA543;
    case 0xA546: goto LA546;
    case 0xA548: goto LA548;
    case 0xA54B: goto LA54B;
    case 0xA54D: goto LA54D;
    case 0xA54E: goto LA54E;
    case 0xA550: goto LA550;
    case 0xA552: goto LA552;
    case 0xA554: goto LA554;
    case 0xA556: goto LA556;
    case 0xA557: goto LA557;
    case 0xA559: goto LA559;
    case 0xA699: goto LA699;
    case 0xA69B: goto LA69B;
    case 0xA69E: goto LA69E;
    case 0xA6A1: goto LA6A1;
    case 0xA6A4: goto LA6A4;
    case 0xA6A7: goto LA6A7;
    case 0xA6AA: goto LA6AA;
    case 0xA6AD: goto LA6AD;
    case 0xA6B0: goto LA6B0;
    case 0xA6B1: goto LA6B1;
    case 0xA6B4: goto LA6B4;
    case 0xA6B7: goto LA6B7;
    case 0xA6BA: goto LA6BA;
    case 0xA6BD: goto LA6BD;
    case 0xA6C0: goto LA6C0;
    case 0xA6C3: goto LA6C3;
    case 0xA6C6: goto LA6C6;
    case 0xA6C9: goto LA6C9;
    case 0xA6CA: goto LA6CA;
    case 0xA6CB: goto LA6CB;
    case 0xA6CD: goto LA6CD;
    case 0xA6CF: goto LA6CF;
    case 0xA6D0: goto LA6D0;
    case 0xA6D2: goto LA6D2;
    case 0xA6D3: goto LA6D3;
    case 0xA6D6: goto LA6D6;
    case 0xA6D9: goto LA6D9;
    case 0xA6DB: goto LA6DB;
    case 0xA6DC: goto LA6DC;
    case 0xA6DD: goto LA6DD;
    case 0xA6DF: goto LA6DF;
    case 0xA6E0: goto LA6E0;
    case 0xA6E1: goto LA6E1;
    case 0xA6E4: goto LA6E4;
    case 0xA6E5: goto LA6E5;
    case 0xA6E8: goto LA6E8;
    case 0xA6EA: goto LA6EA;
    case 0xA6EB: goto LA6EB;
    case 0xA6EC: goto LA6EC;
    case 0xA6EF: goto LA6EF;
    case 0xA6F0: goto LA6F0;
    case 0xA6F3: goto LA6F3;
    case 0xA6F5: goto LA6F5;
    case 0xA6F6: goto LA6F6;
    case 0xA6F9: goto LA6F9;
    case 0xA6FA: goto LA6FA;
    case 0xA6FB: goto LA6FB;
    case 0xA6FE: goto LA6FE;
    case 0xA6FF: goto LA6FF;
    case 0xA701: goto LA701;
    case 0xA703: goto LA703;
    case 0xA705: goto LA705;
    case 0xA707: goto LA707;
    case 0xA709: goto LA709;
    case 0xA70B: goto LA70B;
    case 0xA70E: goto LA70E;
    case 0xA710: goto LA710;
    case 0xA713: goto LA713;
    case 0xA715: goto LA715;
    case 0xA717: goto LA717;
    case 0xA71A: goto LA71A;
    case 0xA71C: goto LA71C;
    case 0xA71F: goto LA71F;
    case 0xA721: goto LA721;
    case 0xA723: goto LA723;
    case 0xA725: goto LA725;
    case 0xA727: goto LA727;
    case 0xA729: goto LA729;
    case 0xA72C: goto LA72C;
    case 0xA72E: goto LA72E;
    case 0xA731: goto LA731;
    case 0xA733: goto LA733;
    case 0xA735: goto LA735;
    case 0xA738: goto LA738;
    case 0xA73A: goto LA73A;
    case 0xA73D: goto LA73D;
    case 0xA73E: goto LA73E;
    case 0xA740: goto LA740;
    case 0xA74A: goto LA74A;
    case 0xA74C: goto LA74C;
    case 0xA74D: goto LA74D;
    case 0xA74F: goto LA74F;
    case 0xA752: goto LA752;
    case 0xA754: goto LA754;
    case 0xA757: goto LA757;
    case 0xA758: goto LA758;
    case 0xA75A: goto LA75A;
    case 0xA75D: goto LA75D;
    case 0xA75F: goto LA75F;
    case 0xA762: goto LA762;
    case 0xA763: goto LA763;
    case 0xA765: goto LA765;
    case 0xA768: goto LA768;
    case 0xA76A: goto LA76A;
    case 0xA76D: goto LA76D;
    case 0xA76F: goto LA76F;
    case 0xA772: goto LA772;
    case 0xA774: goto LA774;
    case 0xA776: goto LA776;
    case 0xA778: goto LA778;
    case 0xA77A: goto LA77A;
    case 0xA77C: goto LA77C;
    case 0xA77E: goto LA77E;
    case 0xA781: goto LA781;
    case 0xA783: goto LA783;
    case 0xA785: goto LA785;
    case 0xA786: goto LA786;
    case 0xA788: goto LA788;
    case 0xA78B: goto LA78B;
    case 0xA78C: goto LA78C;
    case 0xA78E: goto LA78E;
    case 0xA790: goto LA790;
    case 0xA792: goto LA792;
    case 0xA793: goto LA793;
    case 0xA795: goto LA795;
    case 0xA796: goto LA796;
    case 0xA798: goto LA798;
    case 0xA79B: goto LA79B;
    case 0xA79D: goto LA79D;
    case 0xA79F: goto LA79F;
    case 0xA7D2: goto LA7D2;
    case 0xA7D3: goto LA7D3;
    case 0xA7D4: goto LA7D4;
    case 0xA7D5: goto LA7D5;
    case 0xA7D6: goto LA7D6;
    case 0xA7D7: goto LA7D7;
    case 0xA7D9: goto LA7D9;
    case 0xA7DB: goto LA7DB;
    case 0xA7DD: goto LA7DD;
    case 0xA7DF: goto LA7DF;
    case 0xA7E0: goto LA7E0;
    case 0xA7E3: goto LA7E3;
    case 0xA7E6: goto LA7E6;
    case 0xA7E9: goto LA7E9;
    case 0xA7EC: goto LA7EC;
    case 0xA7EF: goto LA7EF;
    case 0xA7F2: goto LA7F2;
    case 0xA7F5: goto LA7F5;
    case 0xA7F6: goto LA7F6;
    case 0xA7F9: goto LA7F9;
    case 0xA7FC: goto LA7FC;
    case 0xA7FE: goto LA7FE;
    case 0xA7FF: goto LA7FF;
    case 0xA800: goto LA800;
    case 0xA802: goto LA802;
    case 0xA804: goto LA804;
    case 0xA805: goto LA805;
    case 0xA806: goto LA806;
    case 0xA807: goto LA807;
    case 0xA808: goto LA808;
    case 0xA809: goto LA809;
    case 0xA80A: goto LA80A;
    case 0xA80B: goto LA80B;
    case 0xA80D: goto LA80D;
    case 0xA80F: goto LA80F;
    case 0xA811: goto LA811;
    case 0xA813: goto LA813;
    case 0xA814: goto LA814;
    case 0xA817: goto LA817;
    case 0xA81A: goto LA81A;
    case 0xA81D: goto LA81D;
    case 0xA820: goto LA820;
    case 0xA823: goto LA823;
    case 0xA826: goto LA826;
    case 0xA827: goto LA827;
    case 0xA828: goto LA828;
    case 0xA829: goto LA829;
    case 0xA82C: goto LA82C;
    case 0xA82D: goto LA82D;
    case 0xA82E: goto LA82E;
    case 0xA830: goto LA830;
    case 0xA832: goto LA832;
    case 0xA834: goto LA834;
    case 0xA83A: goto LA83A;
    case 0xA83C: goto LA83C;
    case 0xA83E: goto LA83E;
    case 0xA840: goto LA840;
    case 0xA843: goto LA843;
    case 0xA844: goto LA844;
    case 0xA85D: goto LA85D;
    case 0xA85E: goto LA85E;
    case 0xA85F: goto LA85F;
    case 0xA860: goto LA860;
    case 0xA863: goto LA863;
    case 0xA866: goto LA866;
    case 0xA869: goto LA869;
    case 0xA86C: goto LA86C;
    case 0xA86F: goto LA86F;
    case 0xA872: goto LA872;
    case 0xA875: goto LA875;
    case 0xA878: goto LA878;
    case 0xA87B: goto LA87B;
    case 0xA87E: goto LA87E;
    case 0xA881: goto LA881;
    case 0xA882: goto LA882;
    case 0xA885: goto LA885;
    case 0xA887: goto LA887;
    case 0xA88A: goto LA88A;
    case 0xA88D: goto LA88D;
    case 0xA88E: goto LA88E;
    case 0xA890: goto LA890;
    case 0xA892: goto LA892;
    case 0xA893: goto LA893;
    case 0xA8B2: goto LA8B2;
    case 0xA8B3: goto LA8B3;
    case 0xA8B6: goto LA8B6;
    case 0xA8B8: goto LA8B8;
    case 0xA8B9: goto LA8B9;
    case 0xA8BA: goto LA8BA;
    case 0xA8BB: goto LA8BB;
    case 0xA8BE: goto LA8BE;
    case 0xA8C1: goto LA8C1;
    case 0xA8C4: goto LA8C4;
    case 0xA8C7: goto LA8C7;
    case 0xA8CA: goto LA8CA;
    case 0xA8CD: goto LA8CD;
    case 0xA8D0: goto LA8D0;
    case 0xA8D3: goto LA8D3;
    case 0xA8D6: goto LA8D6;
    case 0xA8D9: goto LA8D9;
    case 0xA8DC: goto LA8DC;
    case 0xA8DE: goto LA8DE;
    case 0xA8E0: goto LA8E0;
    case 0xA8E3: goto LA8E3;
    case 0xA8E6: goto LA8E6;
    case 0xA8E9: goto LA8E9;
    case 0xA8EC: goto LA8EC;
    case 0xA8EE: goto LA8EE;
    case 0xA8F0: goto LA8F0;
    case 0xA8F2: goto LA8F2;
    case 0xA8F4: goto LA8F4;
    case 0xA8F6: goto LA8F6;
    case 0xA8F8: goto LA8F8;
    case 0xA8FB: goto LA8FB;
    case 0xA8FE: goto LA8FE;
    case 0xA900: goto LA900;
    case 0xA953: goto LA953;
    case 0xA955: goto LA955;
    case 0xA958: goto LA958;
    case 0xA95A: goto LA95A;
    case 0xA95C: goto LA95C;
    case 0xA95F: goto LA95F;
    case 0xA961: goto LA961;
    case 0xA964: goto LA964;
    case 0xA967: goto LA967;
    case 0xA969: goto LA969;
    case 0xA96C: goto LA96C;
    case 0xA96E: goto LA96E;
    case 0xA971: goto LA971;
    case 0xA972: goto LA972;
    case 0xA973: goto LA973;
    case 0xA974: goto LA974;
    case 0xA975: goto LA975;
    case 0xA976: goto LA976;
    case 0xA978: goto LA978;
    case 0xA979: goto LA979;
    case 0xA97B: goto LA97B;
    case 0xA97D: goto LA97D;
    case 0xA980: goto LA980;
    case 0xA982: goto LA982;
    case 0xA983: goto LA983;
    case 0xA986: goto LA986;
    case 0xA988: goto LA988;
    case 0xA98A: goto LA98A;
    case 0xA98D: goto LA98D;
    case 0xA98F: goto LA98F;
    case 0xA992: goto LA992;
    case 0xA995: goto LA995;
    case 0xA997: goto LA997;
    case 0xA99A: goto LA99A;
    case 0xA99C: goto LA99C;
    case 0xA99F: goto LA99F;
    case 0xA9A1: goto LA9A1;
    case 0xA9A3: goto LA9A3;
    case 0xA9A6: goto LA9A6;
    case 0xA9A8: goto LA9A8;
    case 0xA9AB: goto LA9AB;
    case 0xA9AC: goto LA9AC;
    case 0xA9AD: goto LA9AD;
    case 0xA9B0: goto LA9B0;
    case 0xA9B3: goto LA9B3;
    case 0xA9B5: goto LA9B5;
    case 0xA9B8: goto LA9B8;
    case 0xA9BB: goto LA9BB;
    case 0xA9BD: goto LA9BD;
    case 0xA9D8: goto LA9D8;
    case 0xA9DA: goto LA9DA;
    case 0xA9DD: goto LA9DD;
    case 0xA9DE: goto LA9DE;
    case 0xA9E0: goto LA9E0;
    case 0xA9E1: goto LA9E1;
    case 0xA9E3: goto LA9E3;
    case 0xA9E5: goto LA9E5;
    case 0xA9E6: goto LA9E6;
    case 0xA9E9: goto LA9E9;
    case 0xA9EC: goto LA9EC;
    case 0xA9ED: goto LA9ED;
    case 0xA9EE: goto LA9EE;
    case 0xA9F0: goto LA9F0;
    case 0xA9F1: goto LA9F1;
    case 0xA9F4: goto LA9F4;
    case 0xA9F7: goto LA9F7;
    case 0xA9F8: goto LA9F8;
    case 0xA9F9: goto LA9F9;
    case 0xA9FB: goto LA9FB;
    case 0xA9FC: goto LA9FC;
    case 0xA9FF: goto LA9FF;
    case 0xAA00: goto LAA00;
    case 0xAA01: goto LAA01;
    case 0xAA02: goto LAA02;
    case 0xAA03: goto LAA03;
    case 0xAA04: goto LAA04;
    case 0xAA05: goto LAA05;
    case 0xAA06: goto LAA06;
    case 0xAA07: goto LAA07;
    case 0xAA09: goto LAA09;
    case 0xAA0B: goto LAA0B;
    case 0xAA0D: goto LAA0D;
    case 0xAA0F: goto LAA0F;
    case 0xAA10: goto LAA10;
    case 0xAA12: goto LAA12;
    case 0xAA14: goto LAA14;
    case 0xAA15: goto LAA15;
    case 0xAA16: goto LAA16;
    case 0xAA17: goto LAA17;
    case 0xAA1A: goto LAA1A;
    case 0xAA1D: goto LAA1D;
    case 0xAA20: goto LAA20;
    case 0xAA22: goto LAA22;
    case 0xAA23: goto LAA23;
    case 0xAA25: goto LAA25;
    case 0xAA27: goto LAA27;
    case 0xAA29: goto LAA29;
    case 0xAA2B: goto LAA2B;
    case 0xAA2D: goto LAA2D;
    case 0xAA30: goto LAA30;
    case 0xAA33: goto LAA33;
    case 0xAA36: goto LAA36;
    case 0xAA38: goto LAA38;
    case 0xAA39: goto LAA39;
    case 0xAA3B: goto LAA3B;
    case 0xAA3D: goto LAA3D;
    case 0xAA3E: goto LAA3E;
    case 0xAA40: goto LAA40;
    case 0xAA42: goto LAA42;
    case 0xAA44: goto LAA44;
    case 0xAA45: goto LAA45;
    case 0xAA47: goto LAA47;
    case 0xAA49: goto LAA49;
    case 0xAA4A: goto LAA4A;
    case 0xAA4C: goto LAA4C;
    case 0xAA4E: goto LAA4E;
    case 0xAA50: goto LAA50;
    case 0xAA51: goto LAA51;
    case 0xAA53: goto LAA53;
    case 0xAA55: goto LAA55;
    case 0xAA56: goto LAA56;
    case 0xAA58: goto LAA58;
    case 0xAA5A: goto LAA5A;
    case 0xAA5C: goto LAA5C;
    case 0xAA5D: goto LAA5D;
    case 0xAA5F: goto LAA5F;
    case 0xAA61: goto LAA61;
    case 0xAA62: goto LAA62;
    case 0xAA64: goto LAA64;
    case 0xAA66: goto LAA66;
    case 0xAA67: goto LAA67;
    case 0xAA69: goto LAA69;
    case 0xAA6B: goto LAA6B;
    case 0xAA6C: goto LAA6C;
    case 0xAA6D: goto LAA6D;
    case 0xAA6E: goto LAA6E;
    case 0xAA6F: goto LAA6F;
    case 0xAA71: goto LAA71;
    case 0xAA72: goto LAA72;
    case 0xAA74: goto LAA74;
    case 0xAA75: goto LAA75;
    case 0xAA76: goto LAA76;
    case 0xAA78: goto LAA78;
    case 0xAA79: goto LAA79;
    case 0xAA7A: goto LAA7A;
    case 0xAFA3: goto LAFA3;
    case 0xAFA5: goto LAFA5;
    case 0xAFA7: goto LAFA7;
    case 0xAFAA: goto LAFAA;
    case 0xAFAC: goto LAFAC;
    case 0xAFAD: goto LAFAD;
    case 0xAFAF: goto LAFAF;
    case 0xAFB0: goto LAFB0;
    case 0xAFB1: goto LAFB1;
    case 0xAFB2: goto LAFB2;
    case 0xAFB5: goto LAFB5;
    case 0xAFB7: goto LAFB7;
    case 0xAFBA: goto LAFBA;
    case 0xAFBB: goto LAFBB;
    case 0xAFBE: goto LAFBE;
    case 0xAFBF: goto LAFBF;
    case 0xAFC2: goto LAFC2;
    case 0xAFC5: goto LAFC5;
    case 0xAFC8: goto LAFC8;
    case 0xAFCA: goto LAFCA;
    case 0xAFCD: goto LAFCD;
    case 0xAFCE: goto LAFCE;
    case 0xAFD0: goto LAFD0;
    case 0xAFD2: goto LAFD2;
    case 0xAFD5: goto LAFD5;
    case 0xBB1D: goto LBB1D;
    case 0xBB20: goto LBB20;
    case 0xBB22: goto LBB22;
    case 0xBB24: goto LBB24;
    case 0xBB2B: goto LBB2B;
    case 0xBB32: goto LBB32;
    case 0xBB33: goto LBB33;
    case 0xBB36: goto LBB36;
    case 0xBB38: goto LBB38;
    case 0xBB3B: goto LBB3B;
    case 0xBB3D: goto LBB3D;
    case 0xBB40: goto LBB40;
    case 0xBB42: goto LBB42;
    case 0xBB45: goto LBB45;
    case 0xBB47: goto LBB47;
    case 0xBB48: goto LBB48;
    case 0xBB4B: goto LBB4B;
    case 0xBB4D: goto LBB4D;
    case 0xBB4F: goto LBB4F;
    case 0xBB52: goto LBB52;
    case 0xBB54: goto LBB54;
    case 0xBB55: goto LBB55;
    case 0xBB57: goto LBB57;
    case 0xBB59: goto LBB59;
    case 0xBB5B: goto LBB5B;
    case 0xBB5D: goto LBB5D;
    case 0xBB5F: goto LBB5F;
    case 0xBB60: goto LBB60;
    case 0xBB62: goto LBB62;
    case 0xBB64: goto LBB64;
    case 0xBB66: goto LBB66;
    case 0xBB67: goto LBB67;
    case 0xBB69: goto LBB69;
    case 0xBB6B: goto LBB6B;
    case 0xBB6D: goto LBB6D;
    case 0xBB6F: goto LBB6F;
    case 0xBB70: goto LBB70;
    case 0xBB72: goto LBB72;
    case 0xBB74: goto LBB74;
    case 0xBB76: goto LBB76;
    case 0xBB78: goto LBB78;
    case 0xBB7A: goto LBB7A;
    case 0xBB7B: goto LBB7B;
    case 0xBB7D: goto LBB7D;
    case 0xBB7E: goto LBB7E;
    case 0xBB80: goto LBB80;
    case 0xBB82: goto LBB82;
    case 0xBB84: goto LBB84;
    case 0xBB86: goto LBB86;
    case 0xBB87: goto LBB87;
    case 0xBB89: goto LBB89;
    case 0xBB8B: goto LBB8B;
    case 0xBB8C: goto LBB8C;
    case 0xBB8E: goto LBB8E;
    case 0xBB90: goto LBB90;
    case 0xBB91: goto LBB91;
    case 0xBB93: goto LBB93;
    case 0xBB94: goto LBB94;
    case 0xBB96: goto LBB96;
    case 0xBB98: goto LBB98;
    case 0xBB99: goto LBB99;
    case 0xBB9B: goto LBB9B;
    case 0xBB9D: goto LBB9D;
    case 0xBB9F: goto LBB9F;
    case 0xBBA0: goto LBBA0;
    case 0xBBA2: goto LBBA2;
    case 0xBBA4: goto LBBA4;
    case 0xBBA6: goto LBBA6;
    case 0xBBA8: goto LBBA8;
    case 0xBBAA: goto LBBAA;
    case 0xBBAC: goto LBBAC;
    case 0xBBAE: goto LBBAE;
    case 0xBBAF: goto LBBAF;
    case 0xBBB2: goto LBBB2;
    case 0xBBB4: goto LBBB4;
    case 0xBBB7: goto LBBB7;
    case 0xBBBA: goto LBBBA;
    case 0xBBBC: goto LBBBC;
    case 0xBBBF: goto LBBBF;
    case 0xBBC1: goto LBBC1;
    case 0xBBC3: goto LBBC3;
    case 0xBBC6: goto LBBC6;
    case 0xBBC8: goto LBBC8;
    case 0xBBCA: goto LBBCA;
    case 0xBBCC: goto LBBCC;
    case 0xBBCD: goto LBBCD;
    case 0xBBCF: goto LBBCF;
    case 0xBBD2: goto LBBD2;
    case 0xBBD5: goto LBBD5;
    case 0xBBD7: goto LBBD7;
    case 0xBBD9: goto LBBD9;
    case 0xBBDC: goto LBBDC;
    case 0xBBDE: goto LBBDE;
    case 0xBBDF: goto LBBDF;
    case 0xBBE1: goto LBBE1;
    case 0xBBE3: goto LBBE3;
    case 0xBBE5: goto LBBE5;
    case 0xBBE7: goto LBBE7;
    case 0xBBE9: goto LBBE9;
    case 0xBBEC: goto LBBEC;
    case 0xBBED: goto LBBED;
    case 0xBBF0: goto LBBF0;
    case 0xBBF1: goto LBBF1;
    case 0xBBF4: goto LBBF4;
    case 0xBBF7: goto LBBF7;
    case 0xBBFA: goto LBBFA;
    case 0xBBFD: goto LBBFD;
    case 0xBC00: goto LBC00;
    case 0xBC03: goto LBC03;
    case 0xBC06: goto LBC06;
    case 0xBC09: goto LBC09;
    case 0xBC0A: goto LBC0A;
    case 0xBC0B: goto LBC0B;
    case 0xBC0D: goto LBC0D;
    case 0xBC10: goto LBC10;
    case 0xBC12: goto LBC12;
    case 0xBC41: goto LBC41;
    case 0xBC42: goto LBC42;
    case 0xBC43: goto LBC43;
    case 0xBC46: goto LBC46;
    case 0xBC49: goto LBC49;
    case 0xBC4B: goto LBC4B;
    case 0xBC4E: goto LBC4E;
    case 0xBC51: goto LBC51;
    case 0xBC52: goto LBC52;
    case 0xBC53: goto LBC53;
    case 0xBC56: goto LBC56;
    case 0xBC59: goto LBC59;
    case 0xBC5A: goto LBC5A;
    case 0xBC5B: goto LBC5B;
    case 0xBC5E: goto LBC5E;
    case 0xBC60: goto LBC60;
    case 0xBC63: goto LBC63;
    case 0xBC65: goto LBC65;
    case 0xBE00: goto LBE00;
    case 0xBE03: goto LBE03;
    case 0xBE05: goto LBE05;
    case 0xBE07: goto LBE07;
    case 0xBE09: goto LBE09;
    case 0xBE0B: goto LBE0B;
    case 0xBE0D: goto LBE0D;
    case 0xBE0F: goto LBE0F;
    case 0xBE12: goto LBE12;
    case 0xBE14: goto LBE14;
    case 0xBE15: goto LBE15;
    case 0xBE16: goto LBE16;
    case 0xBE17: goto LBE17;
    case 0xBE19: goto LBE19;
    case 0xBE1B: goto LBE1B;
    case 0xBE1C: goto LBE1C;
    case 0xBE1D: goto LBE1D;
    case 0xBE20: goto LBE20;
    case 0xBE23: goto LBE23;
    case 0xBE24: goto LBE24;
    case 0xBE25: goto LBE25;
    case 0xBE26: goto LBE26;
    case 0xBE28: goto LBE28;
    case 0xBE2A: goto LBE2A;
    case 0xBE2C: goto LBE2C;
    case 0xBE2E: goto LBE2E;
    case 0xBE30: goto LBE30;
    case 0xBE32: goto LBE32;
    case 0xBE34: goto LBE34;
    case 0xBE36: goto LBE36;
    case 0xBE38: goto LBE38;
    case 0xBE3A: goto LBE3A;
    case 0xBE3D: goto LBE3D;
    case 0xBE40: goto LBE40;
    case 0xBE43: goto LBE43;
    case 0xBE46: goto LBE46;
    case 0xBE49: goto LBE49;
    case 0xBE4A: goto LBE4A;
    case 0xBE4B: goto LBE4B;
    case 0xBE4E: goto LBE4E;
    case 0xBE4F: goto LBE4F;
    case 0xBE50: goto LBE50;
    case 0xBE51: goto LBE51;
    case 0xBE52: goto LBE52;
    case 0xBE53: goto LBE53;
    case 0xBE54: goto LBE54;
    case 0xBE55: goto LBE55;
    case 0xBE58: goto LBE58;
    case 0xBE5B: goto LBE5B;
    case 0xBE5C: goto LBE5C;
    case 0xBE5D: goto LBE5D;
    case 0xBE5E: goto LBE5E;
    case 0xBE5F: goto LBE5F;
    case 0xBE62: goto LBE62;
    case 0xBE63: goto LBE63;
    case 0xBE64: goto LBE64;
    case 0xBE66: goto LBE66;
    case 0xBE68: goto LBE68;
    case 0xBE69: goto LBE69;
    case 0xBE6A: goto LBE6A;
    case 0xBE6B: goto LBE6B;
    case 0xBE6D: goto LBE6D;
    case 0xBE77: goto LBE77;
    case 0xBE78: goto LBE78;
    case 0xBE7A: goto LBE7A;
    case 0xBE7D: goto LBE7D;
    case 0xBE80: goto LBE80;
    case 0xBE83: goto LBE83;
    case 0xBE86: goto LBE86;
    case 0xBE87: goto LBE87;
    case 0xBE8A: goto LBE8A;
    case 0xBE8B: goto LBE8B;
    case 0xBE8E: goto LBE8E;
    case 0xBE91: goto LBE91;
    case 0xBE94: goto LBE94;
    case 0xBE95: goto LBE95;
    case 0xBE98: goto LBE98;
    case 0xBE99: goto LBE99;
    case 0xBE9C: goto LBE9C;
    case 0xBE9D: goto LBE9D;
    case 0xBEA0: goto LBEA0;
    case 0xBEA1: goto LBEA1;
    case 0xBEA4: goto LBEA4;
    case 0xBEA7: goto LBEA7;
    case 0xBEAA: goto LBEAA;
    case 0xBEAD: goto LBEAD;
    case 0xBEB0: goto LBEB0;
    case 0xBEB3: goto LBEB3;
    case 0xBEB5: goto LBEB5;
    case 0xBEB8: goto LBEB8;
    case 0xBEBB: goto LBEBB;
    case 0xBEBD: goto LBEBD;
    case 0xBEC0: goto LBEC0;
    default: return -1;
    }
LA000:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
LA003:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA004:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA005:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA012)); hu_set_nz(c, c->a);
LA008:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA00A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA013)); hu_set_nz(c, c->a);
LA00D:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA00F:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LA01C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LA01F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA020:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA021:
    cyc += 7; hu_push_return(c, 0xA023); c->pc = 0x4021; return cyc;
LA024:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA500)); hu_set_nz(c, c->a);
LA027:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA02A:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA501)); hu_set_nz(c, c->a);
LA02D:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA030:
    cyc += 7; hu_push_return(c, 0xA032); c->pc = 0x4027; return cyc;
LA033:
    cyc += 3; hu_push(c, c->x);
LA034:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA036:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA038:
    cyc += 2; c->x = 0;
LA039:
    cyc += 4; hu_st(c, 1, 0x00);
LA03B:
    cyc += 4; hu_st(c, 2, 0x00);
LA03D:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LA03E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA039; return cyc; }
    goto LA039;
    }
LA040:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
LA042:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA039; return cyc; }
    goto LA039;
    }
LA044:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA045:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA048; return cyc; } }
LA048:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA049:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
LA04C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA04D:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA04E:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA230)); hu_set_nz(c, c->a);
LA051:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LA053:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA231)); hu_set_nz(c, c->a);
LA056:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LA058:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LA05B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA05C:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LA05D:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA05E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
LA060:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
LA062:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA063:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
LA065:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
LA067:
    cyc += 2; c->a = 0x44; hu_set_nz(c, c->a);
LA069:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
LA06B:
    cyc += 2; c->a = 0x3B; hu_set_nz(c, c->a);
LA06D:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
LA06F:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA071:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, c->a); }
LA073:
    cyc += 3; hu_push(c, c->x);
LA074:
    cyc += 7; hu_push_return(c, 0xA076); c->pc = 0xBE03; return cyc;
LA077:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA078:
    cyc += 5; { const uint16_t ea_ = 0x3B40; hu_wr(c, ea_, 0); }
LA07B:
    cyc += 5; { const uint16_t ea_ = 0x3B41; hu_wr(c, ea_, 0); }
LA07E:
    cyc += 5; { const uint16_t ea_ = 0x3B42; hu_wr(c, ea_, 0); }
LA081:
    cyc += 5; { const uint16_t ea_ = 0x3B43; hu_wr(c, ea_, 0); }
LA084:
    cyc += 5; { const uint16_t ea_ = 0x3B5C; hu_wr(c, ea_, 0); }
LA087:
    cyc += 5; { const uint16_t ea_ = 0x3B5D; hu_wr(c, ea_, 0); }
LA08A:
    cyc += 5; { const uint16_t ea_ = 0x3B5E; hu_wr(c, ea_, 0); }
LA08D:
    cyc += 5; { const uint16_t ea_ = 0x3B5F; hu_wr(c, ea_, 0); }
LA090:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LA093:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA094:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA0A2;
    }
LA096:
    cyc += 7; hu_push_return(c, 0xA098); c->pc = 0xA17B; return cyc;
LA099:
    cyc += 7; hu_push_return(c, 0xA09B); c->pc = 0xA17B; return cyc;
LA09C:
    cyc += 7; hu_push_return(c, 0xA09E); c->pc = 0xA17B; return cyc;
LA09F:
    cyc += 7; hu_push_return(c, 0xA0A1); c->pc = 0xA17B; return cyc;
LA0A2:
    cyc += 7; hu_push_return(c, 0xA0A4); c->pc = 0xA0DC; return cyc;
LA0A5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA0A8; return cyc; } }
LA0A8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LA0AB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA0AC:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LA0AD:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA0AE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x10)); hu_set_nz(c, c->a);
LA0B0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA0DB;
    }
LA0B2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x10)); hu_set_nz(c, c->a);
LA0B4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA0B7; return cyc; } }
LA0B7:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->y);
LA0BA:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA226)); hu_set_nz(c, c->a);
LA0BD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA0C0; return cyc; } }
LA0C0:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA22B)); hu_set_nz(c, c->a);
LA0C3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA0C6; return cyc; } }
LA0C6:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LA0C8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA0CB; return cyc; } }
LA0CB:
    cyc += 2; hu_cmp(c, c->x, 0x2E);
LA0CD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA0D8;
    }
LA0CF:
    cyc += 3; hu_push(c, c->x);
LA0D0:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA0D2:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LA0D4:
    cyc += 7; hu_push_return(c, 0xA0D6); c->pc = 0x4039; return cyc;
LA0D7:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA0D8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA0DB; return cyc; } }
LA0DB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA0DC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LA0DF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
LA0E1:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA0E2:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA0E3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA0F2)); hu_set_nz(c, c->a);
LA0E6:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA0E8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA0F3)); hu_set_nz(c, c->a);
LA0EB:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA0ED:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, 0); }
LA0EF:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
LA0FA:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, 0); }
LA0FC:
    cyc += 7; hu_push_return(c, 0xA0FE); c->pc = 0xA104; return cyc;
LA0FF:
    cyc += 6; { const uint16_t ea_ = 0x20F8; hu_rmw_inc(c, ea_, 1); }
LA101:
    cyc += 7; hu_push_return(c, 0xA103); c->pc = 0xA17B; return cyc;
LA104:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->y);
LA107:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA18F)); hu_set_nz(c, c->a);
LA10A:
    cyc += 7; hu_push_return(c, 0xA10C); c->pc = 0xA1A3; return cyc;
LA10D:
    cyc += 7; hu_push_return(c, 0xA10F); c->pc = 0xA133; return cyc;
LA110:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->y);
LA113:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA18F)); hu_set_nz(c, c->a);
LA116:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LA117:
    cyc += 7; hu_push_return(c, 0xA119); c->pc = 0xA1A3; return cyc;
LA11A:
    cyc += 3; hu_push(c, c->x);
LA11B:
    cyc += 2; c->x = 0;
LA11C:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
LA11F:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA122:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
LA125:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3B41)), 0);
LA128:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA12B:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA12C:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA12D:
    cyc += 2; hu_cmp(c, c->x, 0x20);
LA12F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA11C; return cyc; }
    goto LA11C;
    }
LA131:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA132:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA133:
    cyc += 3; hu_push(c, c->x);
LA134:
    cyc += 2; c->x = 0;
LA135:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
LA138:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3B40)), 0);
LA13B:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA13E:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
LA141:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA144:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA145:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA146:
    cyc += 2; hu_cmp(c, c->x, 0x20);
LA148:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA135; return cyc; }
    goto LA135;
    }
LA14A:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA14B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA14C:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, 0); }
LA14E:
    cyc += 7; hu_push_return(c, 0xA150); c->pc = 0xA156; return cyc;
LA151:
    cyc += 6; { const uint16_t ea_ = 0x20F8; hu_rmw_inc(c, ea_, 1); }
LA153:
    cyc += 7; hu_push_return(c, 0xA155); c->pc = 0xA17B; return cyc;
LA156:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->y);
LA159:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA18F)); hu_set_nz(c, c->a);
LA15C:
    cyc += 7; hu_push_return(c, 0xA15E); c->pc = 0xA1A3; return cyc;
LA15F:
    cyc += 3; hu_push(c, c->x);
LA160:
    cyc += 2; c->x = 0;
LA161:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
LA164:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3B41)), 0);
LA167:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA16A:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
LA16D:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3B40)), 0);
LA170:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA173:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA174:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA175:
    cyc += 2; hu_cmp(c, c->x, 0x20);
LA177:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA161; return cyc; }
    goto LA161;
    }
LA179:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA17A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA17B:
    cyc += 3; hu_push(c, c->x);
LA17C:
    cyc += 2; c->x = 0;
LA17D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3B44); hu_rmw_shift(c, HU_LSR, ea_); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA180; return cyc; } }
LA180:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3B45); hu_rmw_shift(c, HU_ROR, ea_); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA183; return cyc; } }
LA183:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA184:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA185:
    cyc += 2; hu_cmp(c, c->x, 0x18);
LA187:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA17D; return cyc; }
    goto LA17D;
    }
LA189:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA18A:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LA18C:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LA18E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA1A3:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LA1A5:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA1A6:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
LA1A8:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA1A9:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
LA1AB:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA1AD:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA1AF:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2008), 0);
LA1B1:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA1B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LA1B6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA1B7:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA1B8:
    cyc += 7; hu_push_return(c, 0xA1BA); c->pc = 0x4021; return cyc;
LA1BB:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA500)); hu_set_nz(c, c->a);
LA1BE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA1BF:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20F8), 0);
LA1C1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA1C2:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
LA1C4:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
LA1C6:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA1C9:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA501)); hu_set_nz(c, c->a);
LA1CC:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2001), 0);
LA1CE:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
LA1D0:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA1D3:
    cyc += 7; hu_push_return(c, 0xA1D5); c->pc = 0x4024; return cyc;
LA1D6:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
LA1D8:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA1DB:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
LA1DD:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA1E0:
    cyc += 4;
    c->pc = 0x4027; return cyc;
LA1E3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LA1E6:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA1E7:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA1EC;
    }
LA1E9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA1EC; return cyc; } }
LA1EC:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA1EF; return cyc; } }
LA1EF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA1F4;
    }
LA1F1:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA1F4; return cyc; } }
LA1F4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA1F5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA1F8; return cyc; } }
LA1F8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA214;
    }
LA1FA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA1FD; return cyc; } }
LA1FD:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LA214;
    }
LA1FF:
    cyc += 2; hu_cmp(c, c->x, 0x2E);
LA201:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA20C;
    }
LA203:
    cyc += 3; hu_push(c, c->x);
LA204:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LA206:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LA208:
    cyc += 7; hu_push_return(c, 0xA20A); c->pc = 0x4033; return cyc;
LA20B:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA20C:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LA20E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA211; return cyc; } }
LA211:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA214; return cyc; } }
LA214:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA215:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x35C0)); hu_set_nz(c, c->a);
LA218:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA219:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LA21E;
    }
LA21B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA21E; return cyc; } }
LA21E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x35C0); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA221; return cyc; } }
LA221:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA214; return cyc; }
    goto LA214;
    }
LA223:
    cyc += 4;
    c->pc = 0x4054; return cyc;
LA50A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA50B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA50C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA55A)); hu_set_nz(c, c->a);
LA50F:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA511:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA55B)); hu_set_nz(c, c->a);
LA514:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LA516:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x00)); hu_set_nz(c, c->a);
LA518:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA519:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA51B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LA51D:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LA51F:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA521:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA522:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x02, 0);
LA524:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA526:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA52A;
    }
LA528:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_inc(c, ea_, 1); }
LA52A:
    cyc += 7; hu_push_return(c, 0xA52C); c->pc = 0x4054; return cyc;
LA52D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x00)); hu_set_nz(c, c->a);
LA52F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA559;
    }
LA531:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA534; return cyc; } }
LA534:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
LA536:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA539; return cyc; } }
LA539:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA53B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LA53D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA540; return cyc; } }
LA540:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA541:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LA543:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA546; return cyc; } }
LA546:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA548:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA54B; return cyc; } }
LA54B:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA54D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA54E:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x03, 0);
LA550:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA552:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA556;
    }
LA554:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_inc(c, ea_, 1); }
LA556:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA557:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA52A; return cyc; }
    goto LA52A;
LA559:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA699:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
LA69B:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->x);
LA69E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D00)); hu_set_nz(c, c->a);
LA6A1:
    cyc += 5; { const uint16_t ea_ = 0x3F40; hu_wr(c, ea_, c->a); }
LA6A4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D1D)); hu_set_nz(c, c->a);
LA6A7:
    cyc += 5; { const uint16_t ea_ = 0x3F41; hu_wr(c, ea_, c->a); }
LA6AA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D1E)); hu_set_nz(c, c->a);
LA6AD:
    cyc += 5; { const uint16_t ea_ = 0x3F42; hu_wr(c, ea_, c->a); }
LA6B0:
    cyc += 2; c->y = 0;
LA6B1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D01)); hu_set_nz(c, c->a);
LA6B4:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3F43); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA6B7; return cyc; } }
LA6B7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D06)); hu_set_nz(c, c->a);
LA6BA:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3F48); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA6BD; return cyc; } }
LA6BD:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D0B)); hu_set_nz(c, c->a);
LA6C0:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3F4D); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA6C3; return cyc; } }
LA6C3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D10)); hu_set_nz(c, c->a);
LA6C6:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x3F52); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA6C9; return cyc; } }
LA6C9:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA6CA:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA6CB:
    cyc += 2; hu_cmp(c, c->y, 0x05);
LA6CD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA6B1; return cyc; }
    goto LA6B1;
    }
LA6CF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA6D0:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, 0); }
LA6D2:
    cyc += 2; c->x = 0;
LA6D3:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x9252)); hu_set_nz(c, c->y);
LA6D6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7D01)); hu_set_nz(c, c->a);
LA6D9:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LA6DB:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA6DC:
    cyc += 3; hu_push(c, c->y);
LA6DD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LA6EA;
    }
LA6DF:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LA6E0:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LA6E1:
    cyc += 7; hu_push_return(c, 0xA6E3); c->pc = 0xA9E1; return cyc;
LA6E4:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LA6E5:
    cyc += 7; hu_push_return(c, 0xA6E7); c->pc = 0xA85D; return cyc;
LA6E8:
    cyc += 4;
    goto LA6F5;
LA6EA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LA6EB:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LA6EC:
    cyc += 7; hu_push_return(c, 0xA6EE); c->pc = 0xA9EE; return cyc;
LA6EF:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LA6F0:
    cyc += 7; hu_push_return(c, 0xA6F2); c->pc = 0xA7D2; return cyc;
LA6F3:
    cyc += 6; { const uint16_t ea_ = 0x20FA; hu_rmw_inc(c, ea_, 1); }
LA6F5:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LA6F6:
    cyc += 7; hu_push_return(c, 0xA6F8); c->pc = 0xA806; return cyc;
LA6F9:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LA6FA:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
LA6FB:
    cyc += 7; hu_push_return(c, 0xA6FD); c->pc = 0xA8B2; return cyc;
LA6FE:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA6FF:
    cyc += 2; hu_cmp(c, c->x, 0x03);
LA701:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA6D3; return cyc; }
    goto LA6D3;
    }
LA703:
    cyc += 4; c->a = hu_rd(c, 0x20FA); hu_set_nz(c, c->a);
LA705:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA74A;
    }
LA707:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA709:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA70B:
    cyc += 7; hu_push_return(c, 0xA70D); c->pc = 0xA8B2; return cyc;
LA70E:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LA710:
    cyc += 7; hu_push_return(c, 0xA712); c->pc = 0xA9EE; return cyc;
LA713:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA715:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LA717:
    cyc += 7; hu_push_return(c, 0xA719); c->pc = 0xA8B2; return cyc;
LA71A:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LA71C:
    cyc += 7; hu_push_return(c, 0xA71E); c->pc = 0xA9EE; return cyc;
LA71F:
    cyc += 4; c->a = hu_rd(c, 0x20FA); hu_set_nz(c, c->a);
LA721:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LA723:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA73D;
    }
LA725:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA727:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LA729:
    cyc += 7; hu_push_return(c, 0xA72B); c->pc = 0xA8B2; return cyc;
LA72C:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LA72E:
    cyc += 7; hu_push_return(c, 0xA730); c->pc = 0xA9EE; return cyc;
LA731:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LA733:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LA735:
    cyc += 7; hu_push_return(c, 0xA737); c->pc = 0xA8B2; return cyc;
LA738:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA73A:
    cyc += 4;
    goto LA9EE;
LA73D:
    cyc += 2; c->y = 0;
LA73E:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LA740:
    cyc += 7; hu_push_return(c, 0xA742); c->pc = 0xA8B2; return cyc;
LA74A:
    cyc += 8; hu_push_return(c, 0xA74B); c->pc = 0xA731; return cyc;
LA74C:
    cyc += 2; c->y = 0;
LA74D:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
LA74F:
    cyc += 7; hu_push_return(c, 0xA751); c->pc = 0xA8B2; return cyc;
LA752:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LA754:
    cyc += 7; hu_push_return(c, 0xA756); c->pc = 0xA9E1; return cyc;
LA757:
    cyc += 2; c->y = 0;
LA758:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LA75A:
    cyc += 7; hu_push_return(c, 0xA75C); c->pc = 0xA8B2; return cyc;
LA75D:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LA75F:
    cyc += 7; hu_push_return(c, 0xA761); c->pc = 0xA9E1; return cyc;
LA762:
    cyc += 2; c->y = 0;
LA763:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LA765:
    cyc += 7; hu_push_return(c, 0xA767); c->pc = 0xA8B2; return cyc;
LA768:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LA76A:
    cyc += 4;
    goto LA9E1;
LA76D:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, 0); }
LA76F:
    cyc += 5; c->a = hu_rd(c, 0x7DFF); hu_set_nz(c, c->a);
LA772:
    cyc += 2; hu_cmp(c, c->a, 0x04);
LA774:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA778;
    }
LA776:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_inc(c, ea_, 1); }
LA778:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
LA77A:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LA77C:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA77E:
    cyc += 7; hu_push_return(c, 0xA780); c->pc = 0xA9F9; return cyc;
LA781:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA78E;
    }
LA783:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA785:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA786:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x02, 0);
LA788:
    cyc += 7; hu_push_return(c, 0xA78A); c->pc = 0xA7D2; return cyc;
LA78B:
    cyc += 2; c->a = 0;
LA78C:
    cyc += 4;
    goto LA790;
LA78E:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA790:
    cyc += 4; cyc += hu_alu(c, HU_EOR, hu_rd(c, 0x2001), 0);
LA792:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA793:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
LA795:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LA796:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x06, 0);
LA798:
    cyc += 7; hu_push_return(c, 0xA79A); c->pc = 0xA8B2; return cyc;
LA79B:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, -1); }
LA79D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA77C; return cyc; }
    goto LA77C;
    }
LA79F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA7D2:
    cyc += 3; hu_push(c, c->x);
LA7D3:
    cyc += 3; hu_push(c, c->a);
LA7D4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA7D5:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA7D6:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA7D7:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LA7D9:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA7DF;
    }
LA7DB:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x03, 0);
LA7DD:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA7D7; return cyc; }
    goto LA7D7;
LA7DF:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA7E0:
    cyc += 7; hu_push_return(c, 0xA7E2); c->pc = 0x4021; return cyc;
LA7E3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA894)); hu_set_nz(c, c->a);
LA7E6:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA7E9:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA895)); hu_set_nz(c, c->a);
LA7EC:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA7EF:
    cyc += 7; hu_push_return(c, 0xA7F1); c->pc = 0x4027; return cyc;
LA7F2:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x9252)); hu_set_nz(c, c->y);
LA7F5:
    cyc += 2; c->x = 0;
LA7F6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7D15)); hu_set_nz(c, c->a);
LA7F9:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA7FC:
    cyc += 4; hu_st(c, 2, 0x11);
LA7FE:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LA7FF:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA800:
    cyc += 2; hu_cmp(c, c->x, 0x08);
LA802:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA7F6; return cyc; }
    goto LA7F6;
    }
LA804:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA805:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA806:
    cyc += 3; hu_push(c, c->x);
LA807:
    cyc += 3; hu_push(c, c->a);
LA808:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA809:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA80A:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA80B:
    cyc += 2; hu_cmp(c, c->a, 0x03);
LA80D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LA813;
    }
LA80F:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x03, 0);
LA811:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA80B; return cyc; }
    goto LA80B;
LA813:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LA814:
    cyc += 7; hu_push_return(c, 0xA816); c->pc = 0x4021; return cyc;
LA817:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA845)); hu_set_nz(c, c->a);
LA81A:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA81D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA846)); hu_set_nz(c, c->a);
LA820:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA823:
    cyc += 7; hu_push_return(c, 0xA825); c->pc = 0x4027; return cyc;
LA826:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LA827:
    cyc += 3; hu_push(c, c->x);
LA828:
    cyc += 3; hu_push(c, c->y);
LA829:
    cyc += 7; hu_push_return(c, 0xA82B); c->pc = 0xAA16; return cyc;
LA82C:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LA82D:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA82E:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
LA830:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA83A;
    }
LA832:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LA834:
    cyc += 7; hu_push_return(c, 0xA836); c->pc = 0xA97B; return cyc;
LA83A:
    cyc += 4; hu_st(c, 1, 0x20);
LA83C:
    cyc += 4; hu_st(c, 2, 0x11);
LA83E:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
LA840:
    cyc += 7; hu_push_return(c, 0xA842); c->pc = 0xA971; return cyc;
LA843:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA844:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA85D:
    cyc += 3; hu_push(c, c->x);
LA85E:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA85F:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA860:
    cyc += 7; hu_push_return(c, 0xA862); c->pc = 0x4021; return cyc;
LA863:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA894)); hu_set_nz(c, c->a);
LA866:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA869:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA895)); hu_set_nz(c, c->a);
LA86C:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA86F:
    cyc += 7; hu_push_return(c, 0xA871); c->pc = 0x4024; return cyc;
LA872:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA894)); hu_set_nz(c, c->a);
LA875:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA878:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA895)); hu_set_nz(c, c->a);
LA87B:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA87E:
    cyc += 7; hu_push_return(c, 0xA880); c->pc = 0x4027; return cyc;
LA881:
    cyc += 2; c->x = 0;
LA882:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
LA885:
    cyc += 4; hu_st(c, 1, 0x3D);
LA887:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
LA88A:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA88D:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LA88E:
    cyc += 2; hu_cmp(c, c->x, 0x08);
LA890:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA882; return cyc; }
    goto LA882;
    }
LA892:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LA893:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA8B2:
    cyc += 3; hu_push(c, c->a);
LA8B3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA91B)); hu_set_nz(c, c->a);
LA8B6:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
LA8B8:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA8B9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA8BA:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA8BB:
    cyc += 7; hu_push_return(c, 0xA8BD); c->pc = 0x4024; return cyc;
LA8BE:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA901)); hu_set_nz(c, c->a);
LA8C1:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA8C4:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA902)); hu_set_nz(c, c->a);
LA8C7:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA8CA:
    cyc += 7; hu_push_return(c, 0xA8CC); c->pc = 0x4021; return cyc;
LA8CD:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA901)); hu_set_nz(c, c->a);
LA8D0:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA8D3:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA902)); hu_set_nz(c, c->a);
LA8D6:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA8D9:
    cyc += 7; hu_push_return(c, 0xA8DB); c->pc = 0x4027; return cyc;
LA8DC:
    cyc += 4;
    goto LA8E6;
LA8DE:
    cyc += 4; c->a = hu_rd(c, 0x20F9); hu_set_nz(c, c->a);
LA8E0:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->y); }
LA8E3:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA8E6:
    cyc += 5; c->y = hu_rd(c, 0x0002); hu_set_nz(c, c->y);
LA8E9:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
LA8EC:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
LA8EE:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
LA8F0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA8DE; return cyc; }
    goto LA8DE;
    }
LA8F2:
    cyc += 2; hu_cmp(c, c->a, 0x30);
LA8F4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LA900;
    }
LA8F6:
    cyc += 4; c->a = hu_rd(c, 0x20F8); hu_set_nz(c, c->a);
LA8F8:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->y); }
LA8FB:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
LA8FE:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xA8E6; return cyc; }
    goto LA8E6;
LA900:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA953:
    cyc += 8; hu_push_return(c, 0xA954); c->pc = 0xA983; return cyc;
LA955:
    cyc += 7; hu_push_return(c, 0xA957); c->pc = 0x4021; return cyc;
LA958:
    cyc += 4; hu_st(c, 1, 0x2E);
LA95A:
    cyc += 4; hu_st(c, 2, 0x02);
LA95C:
    cyc += 7; hu_push_return(c, 0xA95E); c->pc = 0x4027; return cyc;
LA95F:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
LA961:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->x);
LA964:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D21)); hu_set_nz(c, c->a);
LA967:
    cyc += 8; hu_push_return(c, 0xA968); c->pc = 0xA971; return cyc;
LA969:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D20)); hu_set_nz(c, c->a);
LA96C:
    cyc += 8; hu_push_return(c, 0xA96D); c->pc = 0xA971; return cyc;
LA96E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D1F)); hu_set_nz(c, c->a);
LA971:
    cyc += 3; hu_push(c, c->a);
LA972:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA973:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA974:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA975:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LA976:
    cyc += 8; hu_push_return(c, 0xA977); c->pc = 0xA97B; return cyc;
LA978:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LA979:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LA97B:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x10, 0);
LA97D:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA980:
    cyc += 4; hu_st(c, 2, 0x11);
LA982:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA983:
    cyc += 7; hu_push_return(c, 0xA985); c->pc = 0x4021; return cyc;
LA986:
    cyc += 4; hu_st(c, 1, 0xAD);
LA988:
    cyc += 4; hu_st(c, 2, 0x06);
LA98A:
    cyc += 7; hu_push_return(c, 0xA98C); c->pc = 0x4027; return cyc;
LA98D:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
LA98F:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->x);
LA992:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D1E)); hu_set_nz(c, c->a);
LA995:
    cyc += 8; hu_push_return(c, 0xA996); c->pc = 0xA979; return cyc;
LA997:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D1D)); hu_set_nz(c, c->a);
LA99A:
    cyc += 8; hu_push_return(c, 0xA99B); c->pc = 0xA971; return cyc;
LA99C:
    cyc += 7; hu_push_return(c, 0xA99E); c->pc = 0x4021; return cyc;
LA99F:
    cyc += 4; hu_st(c, 1, 0x29);
LA9A1:
    cyc += 4; hu_st(c, 2, 0x02);
LA9A3:
    cyc += 7; hu_push_return(c, 0xA9A5); c->pc = 0x4027; return cyc;
LA9A6:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
LA9A8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7DE3)); hu_set_nz(c, c->a);
LA9AB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LA9AC:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LA9AD:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA9BE)); hu_set_nz(c, c->a);
LA9B0:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA9B3:
    cyc += 4; hu_st(c, 2, 0x11);
LA9B5:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xA9BF)); hu_set_nz(c, c->a);
LA9B8:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
LA9BB:
    cyc += 4; hu_st(c, 2, 0x11);
LA9BD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA9D8:
    cyc += 2; c->x = 0x1F; hu_set_nz(c, c->x);
LA9DA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x26D3); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA9DD; return cyc; } }
LA9DD:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LA9DE:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xA9DA; return cyc; }
    goto LA9DA;
    }
LA9E0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA9E1:
    cyc += 8; hu_push_return(c, 0xA9E2); c->pc = 0xAA01; return cyc;
LA9E3:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
LA9E5:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LA9E6:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_abx(c, 0x26D3)), 0);
LA9E9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x26D3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA9EC; return cyc; } }
LA9EC:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LA9ED:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA9EE:
    cyc += 8; hu_push_return(c, 0xA9EF); c->pc = 0xAA01; return cyc;
LA9F0:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LA9F1:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x26D3)), 0);
LA9F4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x26D3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xA9F7; return cyc; } }
LA9F7:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LA9F8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LA9F9:
    cyc += 8; hu_push_return(c, 0xA9FA); c->pc = 0xAA01; return cyc;
LA9FB:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LA9FC:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_abx(c, 0x26D3)), 0);
LA9FF:
    cyc += 3; { uint8_t s_ = c->x; c->x = c->y; c->y = s_; }
LAA00:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAA01:
    cyc += 3; hu_push(c, c->a);
LAA02:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LAA03:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LAA04:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LAA05:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LAA06:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LAA07:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LAA09:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, c->a); }
LAA0B:
    cyc += 6; { const uint16_t ea_ = 0x20FE; hu_rmw_inc(c, ea_, 1); }
LAA0D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LAA0F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LAA10:
    cyc += 6; { const uint16_t ea_ = 0x20FE; hu_rmw_inc(c, ea_, -1); }
LAA12:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAA0F; return cyc; }
    goto LAA0F;
    }
LAA14:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
LAA15:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAA16:
    cyc += 2; c->p |= HU_FD;
LAA17:
    cyc += 5; c->x = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->x);
LAA1A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D00)); hu_set_nz(c, c->a);
LAA1D:
    cyc += 7; hu_push_return(c, 0xAA1F); c->pc = 0xAA6D; return cyc;
LAA20:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LAA22:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA23:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
LAA25:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LAA27:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, 0); }
LAA29:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
LAA2B:
    cyc += 4; { const uint16_t ea_ = 0x200A; hu_wr(c, ea_, c->a); }
LAA2D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x7D0B)); hu_set_nz(c, c->a);
LAA30:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x7D10)), 0);
LAA33:
    cyc += 7; hu_push_return(c, 0xAA35); c->pc = 0xAA6D; return cyc;
LAA36:
    cyc += 4; { const uint16_t ea_ = 0x200B; hu_wr(c, ea_, c->a); }
LAA38:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA39:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
LAA3B:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LAA3D:
    cyc += 2; c->a = 0;
LAA3E:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2009), 0);
LAA40:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LAA42:
    cyc += 4; c->a = hu_rd(c, 0x200B); hu_set_nz(c, c->a);
LAA44:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA45:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
LAA47:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LAA49:
    cyc += 2; c->a = 0;
LAA4A:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2009), 0);
LAA4C:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LAA4E:
    cyc += 4; c->a = hu_rd(c, 0x200B); hu_set_nz(c, c->a);
LAA50:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA51:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
LAA53:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LAA55:
    cyc += 2; c->a = 0;
LAA56:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2009), 0);
LAA58:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LAA5A:
    cyc += 4; c->a = hu_rd(c, 0x200B); hu_set_nz(c, c->a);
LAA5C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAA5D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2008), 0);
LAA5F:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
LAA61:
    cyc += 2; c->a = 0;
LAA62:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2009), 0);
LAA64:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
LAA66:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LAA67:
    cyc += 6; { const uint16_t ea_ = 0x200A; hu_rmw_inc(c, ea_, -1); }
LAA69:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAA2D; return cyc; }
    goto LAA2D;
    }
LAA6B:
    cyc += 2; c->p &= (uint8_t)~HU_FD;
LAA6C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAA6D:
    cyc += 2; c->y = 0;
LAA6E:
    cyc += 3; hu_push(c, c->x);
LAA6F:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
LAA71:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LAA72:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LAA75;
    }
LAA74:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LAA75:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LAA76:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAA71; return cyc; }
    goto LAA71;
    }
LAA78:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LAA79:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LAA7A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAFA3:
    cyc += 8; hu_push_return(c, 0xAFA4); c->pc = 0xAFB1; return cyc;
LAFA5:
    cyc += 2; c->x = 0x0C; hu_set_nz(c, c->x);
LAFA7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3D00)); hu_set_nz(c, c->a);
LAFAA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LAFB0;
    }
LAFAC:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LAFAD:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAFA7; return cyc; }
    goto LAFA7;
    }
LAFAF:
    cyc += 2; c->x = 0;
LAFB0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LAFB1:
    cyc += 2; c->x = 0;
LAFB2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3D00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xAFB5; return cyc; } }
LAFB5:
    cyc += 4; c->y = hu_rd(c, 0x2027); hu_set_nz(c, c->y);
LAFB7:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9252)); hu_set_nz(c, c->a);
LAFBA:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LAFBB:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0xAFD6)), 0);
LAFBE:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LAFBF:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x7D01)); hu_set_nz(c, c->a);
LAFC2:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_aby(c, 0x7D06)), 0);
LAFC5:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_abx(c, 0xAFE3)), 0);
LAFC8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LAFCD;
    }
LAFCA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3D00); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xAFCD; return cyc; } }
LAFCD:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LAFCE:
    cyc += 2; hu_cmp(c, c->x, 0x0D);
LAFD0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xAFB2; return cyc; }
    goto LAFB2;
    }
LAFD2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3D00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xAFD5; return cyc; } }
LAFD5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB1D:
    cyc += 7; hu_push_return(c, 0xBB1F); c->pc = 0x9D59; return cyc;
LBB20:
    cyc += 4; c->a = hu_rd(c, 0x2080); hu_set_nz(c, c->a);
LBB22:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBB48;
    }
LBB24:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3C80, 0x007F);
    c->pc = 0xBB2B; return cyc;
LBB2B:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3C00, 0x0060);
    c->pc = 0xBB32; return cyc;
LBB32:
    cyc += 2; c->x = 0;
LBB33:
    cyc += 7; hu_push_return(c, 0xBB35); c->pc = 0xBBDF; return cyc;
LBB36:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
LBB38:
    cyc += 5; { const uint16_t ea_ = 0x34C8; hu_wr(c, ea_, c->a); }
LBB3B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LBB3D:
    cyc += 5; { const uint16_t ea_ = 0x3520; hu_wr(c, ea_, c->a); }
LBB40:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
LBB42:
    cyc += 7; hu_push_return(c, 0xBB44); c->pc = 0xE02D; return cyc;
LBB45:
    cyc += 6; { const uint16_t ea_ = 0x2080; hu_rmw_inc(c, ea_, 1); }
LBB47:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBB48:
    cyc += 7; { const uint16_t ea_ = 0x3520; hu_rmw_inc(c, ea_, -1); }
LBB4B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBB47; return cyc; }
    goto LBB47;
    }
LBB4D:
    cyc += 2; c->a = 0x12; hu_set_nz(c, c->a);
LBB4F:
    cyc += 6;
    if (!(hu_rd(c, 0x202F) & 0x01)) {
        cyc += 2;
    goto LBB54;
    }
LBB52:
    cyc += 2; c->a = 0x30; hu_set_nz(c, c->a);
LBB54:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBB55:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
LBB57:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0xBB59; return cyc;
LBB59:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
LBB5B:
    cyc += 2; c->a = 0xD0; hu_set_nz(c, c->a);
LBB5D:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
LBB5F:
    cyc += 2; c->y = 0;
LBB60:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LBB62:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
LBB64:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB67;
    }
LBB66:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LBB67:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
LBB69:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LBB6B:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x38, 0);
LBB6D:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB72;
    }
LBB6F:
    cyc += 2; c->p |= HU_FC;
LBB70:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
LBB72:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
LBB74:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
LBB76:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LBB78:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
LBB7A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LBB7B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
LBB7D:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LBB7E:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_shift(c, HU_ROR, ea_); }
LBB80:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
LBB82:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xE0, 0);
LBB84:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBB89;
    }
LBB86:
    cyc += 2; c->p |= HU_FC;
LBB87:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x20, 0);
LBB89:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, 0); }
LBB8B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBB8C:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_shift(c, HU_ROL, ea_); }
LBB8E:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
LBB90:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
LBB91:
    cyc += 7; { const uint16_t ea_ = hu_ea_izy(c, 0x00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBB93; return cyc; } }
LBB93:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LBB94:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
LBB96:
    cyc += 7; { const uint16_t ea_ = hu_ea_izy(c, 0x00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBB98; return cyc; } }
LBB98:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LBB99:
    cyc += 2; hu_cmp(c, c->y, 0x20);
LBB9B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBB60; return cyc; }
    goto LBB60;
    }
LBB9D:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LBB9F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBBA0:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2000), 0);
LBBA2:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
LBBA4:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LBBA8;
    }
LBBA6:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_inc(c, ea_, 1); }
LBBA8:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
LBBAA:
    cyc += 2; hu_cmp(c, c->a, 0xD4);
LBBAC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBB5F; return cyc; }
    goto LBB5F;
    }
LBBAE:
    cyc += 2; c->x = 0;
LBBAF:
    cyc += 7; hu_push_return(c, 0xBBB1); c->pc = 0xBBE5; return cyc;
LBBB2:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
LBBB4:
    cyc += 5; { const uint16_t ea_ = 0x3520; hu_wr(c, ea_, c->a); }
LBBB7:
    cyc += 7; { const uint16_t ea_ = 0x34C8; hu_rmw_inc(c, ea_, -1); }
LBBBA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LBBDE;
    }
LBBBC:
    cyc += 7; hu_push_return(c, 0xBBBE); c->pc = 0x4021; return cyc;
LBBBF:
    cyc += 4; hu_st(c, 1, 0x00);
LBBC1:
    cyc += 4; hu_st(c, 2, 0x11);
LBBC3:
    cyc += 7; hu_push_return(c, 0xBBC5); c->pc = 0x4027; return cyc;
LBBC6:
    cyc += 2; c->y = 0x10; hu_set_nz(c, c->y);
LBBC8:
    cyc += 4; hu_st(c, 1, 0x00);
LBBCA:
    cyc += 4; hu_st(c, 2, 0x00);
LBBCC:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
LBBCD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBBC8; return cyc; }
    goto LBBC8;
    }
LBBCF:
    cyc += 7; hu_push_return(c, 0xBBD1); c->pc = 0x4006; return cyc;
LBBD2:
    cyc += 7; hu_push_return(c, 0xBBD4); c->pc = 0xA699; return cyc;
LBBD5:
    cyc += 4; c->a = hu_rd(c, 0x2027); hu_set_nz(c, c->a);
LBBD7:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LBBDC;
    }
LBBD9:
    cyc += 7; hu_push_return(c, 0xBBDB); c->pc = 0x40EA; return cyc;
LBBDC:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, 1); }
LBBDE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBBDF:
    cyc += 8; hu_push_return(c, 0xBBE0); c->pc = 0xBBF1; return cyc;
LBBE1:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
LBBE3:
    cyc += 4;
    goto LBBE9;
LBBE5:
    cyc += 8; hu_push_return(c, 0xBBE6); c->pc = 0xBBF1; return cyc;
LBBE7:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
LBBE9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBBEC; return cyc; } }
LBBEC:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LBBED:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBBF0; return cyc; } }
LBBF0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBBF1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBBF4; return cyc; } }
LBBF4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBBF7; return cyc; } }
LBBF7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBBFA; return cyc; } }
LBBFA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBBFD; return cyc; } }
LBBFD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC00; return cyc; } }
LBC00:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C3C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC03; return cyc; } }
LBC03:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C48); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC06; return cyc; } }
LBC06:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C54); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC09; return cyc; } }
LBC09:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBC0A:
    cyc += 3; hu_push(c, c->x);
LBC0B:
    cyc += 2; c->x = 0x33; hu_set_nz(c, c->x);
LBC0D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
LBC10:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBC41;
    }
LBC12:
    cyc += 7; hu_push_return(c, 0xBC14); c->pc = 0xBC43; return cyc;
LBC41:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LBC42:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBC43:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
LBC46:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x34B8)));
LBC49:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LBC59;
    }
LBC4B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3460); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC4E; return cyc; } }
LBC4E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC51; return cyc; } }
LBC51:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LBC52:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
LBC53:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC56; return cyc; } }
LBC56:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBC59; return cyc; } }
LBC59:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBC5A:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LBC5B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBC90)); hu_set_nz(c, c->a);
LBC5E:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
LBC60:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xBC91)); hu_set_nz(c, c->a);
LBC63:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
LBC65:
    cyc += 7; hu_push_return(c, 0xBC67); c->pc = 0x40A8; return cyc;
LBE00:
    cyc += 4;
    c->pc = 0xE060; return cyc;
LBE03:
    cyc += 4; c->a = hu_rd(c, 0x20F9); hu_set_nz(c, c->a);
LBE05:
    cyc += 2; hu_cmp(c, c->a, 0x7B);
LBE07:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBE00; return cyc; }
    goto LBE00;
    }
LBE09:
    cyc += 2; hu_cmp(c, c->a, 0x20);
LBE0B:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LBE0F;
    }
LBE0D:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LBE0F:
    cyc += 7; hu_push_return(c, 0xBE11); c->pc = 0xBE77; return cyc;
LBE12:
    cyc += 4; hu_tma(c, 0x40);
LBE14:
    cyc += 3; hu_push(c, c->a);
LBE15:
    cyc += 3; hu_push(c, c->x);
LBE16:
    cyc += 3; hu_push(c, c->y);
LBE17:
    cyc += 2; c->a = 0x72; hu_set_nz(c, c->a);
LBE19:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0xBE1B; return cyc;
LBE1B:
    cyc += 2; c->x = 0;
LBE1C:
    cyc += 2; c->y = 0;
LBE1D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, (uint16_t)(hu_rd(c, 0xBE1E) | hu_rd(c, 0xBE1F) << 8))); hu_set_nz(c, c->a);
LBE20:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B44); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBE23; return cyc; } }
LBE23:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LBE24:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBE25:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBE26:
    cyc += 2; hu_cmp(c, c->y, 0x0C);
LBE28:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBE1D; return cyc; }
    goto LBE1D;
    }
LBE2A:
    cyc += 4; c->a = hu_rd(c, 0x20F8); hu_set_nz(c, c->a);
LBE2C:
    cyc += 2; hu_cmp(c, c->a, 0x7B);
LBE2E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LBE34;
    }
LBE30:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LBE32:
    cyc += 4;
    goto LBE3A;
LBE34:
    cyc += 2; hu_cmp(c, c->a, 0x20);
LBE36:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LBE3A;
    }
LBE38:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
LBE3A:
    cyc += 7; hu_push_return(c, 0xBE3C); c->pc = 0xBE77; return cyc;
LBE3D:
    cyc += 5; c->a = hu_rd(c, 0xBE1E); hu_set_nz(c, c->a);
LBE40:
    cyc += 5; { const uint16_t ea_ = 0xBE4C; hu_wr(c, ea_, c->a); if (c->mpr[5] == 0x6F) { c->pc = 0xBE43; return cyc; } }
LBE43:
    cyc += 5; c->a = hu_rd(c, 0xBE1F); hu_set_nz(c, c->a);
LBE46:
    cyc += 5; { const uint16_t ea_ = 0xBE4D; hu_wr(c, ea_, c->a); if (c->mpr[5] == 0x6F) { c->pc = 0xBE49; return cyc; } }
LBE49:
    cyc += 2; c->x = 0;
LBE4A:
    cyc += 2; c->y = 0;
LBE4B:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, (uint16_t)(hu_rd(c, 0xBE4C) | hu_rd(c, 0xBE4D) << 8))); hu_set_nz(c, c->a);
LBE4E:
    cyc += 3; hu_push(c, c->a);
LBE4F:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LBE50:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LBE51:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LBE52:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LBE53:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LBE54:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LBE55:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x3B44)), 0);
LBE58:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B44); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBE5B; return cyc; } }
LBE5B:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LBE5C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE5D:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE5E:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBE5F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B44); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x6F && recomp_hits(R8, 20, ea_ & 0x1FFF)) { c->pc = 0xBE62; return cyc; } }
LBE62:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LBE63:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LBE64:
    cyc += 2; hu_cmp(c, c->y, 0x0C);
LBE66:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xBE4B; return cyc; }
    goto LBE4B;
    }
LBE68:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LBE69:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LBE6A:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LBE6B:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0xBE6D; return cyc;
LBE6D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LBE77:
    cyc += 2; c->p |= HU_FC;
LBE78:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x20, 0);
LBE7A:
    cyc += 5; { const uint16_t ea_ = 0xBEC5; hu_wr(c, ea_, c->a); }
LBE7D:
    cyc += 5; { const uint16_t ea_ = 0xBEC6; hu_wr(c, ea_, 0); }
LBE80:
    cyc += 5; { const uint16_t ea_ = 0xBEC7; hu_wr(c, ea_, c->a); }
LBE83:
    cyc += 5; { const uint16_t ea_ = 0xBEC8; hu_wr(c, ea_, 0); }
LBE86:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE87:
    cyc += 7; { const uint16_t ea_ = 0xBEC8; hu_rmw_shift(c, HU_ROL, ea_); }
LBE8A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE8B:
    cyc += 7; { const uint16_t ea_ = 0xBEC8; hu_rmw_shift(c, HU_ROL, ea_); }
LBE8E:
    cyc += 5; { const uint16_t ea_ = 0xBEC7; hu_wr(c, ea_, c->a); }
LBE91:
    cyc += 5; c->a = hu_rd(c, 0xBEC5); hu_set_nz(c, c->a);
LBE94:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE95:
    cyc += 7; { const uint16_t ea_ = 0xBEC6; hu_rmw_shift(c, HU_ROL, ea_); }
LBE98:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE99:
    cyc += 7; { const uint16_t ea_ = 0xBEC6; hu_rmw_shift(c, HU_ROL, ea_); }
LBE9C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LBE9D:
    cyc += 7; { const uint16_t ea_ = 0xBEC6; hu_rmw_shift(c, HU_ROL, ea_); }
LBEA0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LBEA1:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0xBEC7), 0);
LBEA4:
    cyc += 5; { const uint16_t ea_ = 0xBE1E; hu_wr(c, ea_, c->a); if (c->mpr[5] == 0x6F) { c->pc = 0xBEA7; return cyc; } }
LBEA7:
    cyc += 5; c->a = hu_rd(c, 0xBEC6); hu_set_nz(c, c->a);
LBEAA:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0xBEC8), 0);
LBEAD:
    cyc += 5; { const uint16_t ea_ = 0xBE1F; hu_wr(c, ea_, c->a); if (c->mpr[5] == 0x6F) { c->pc = 0xBEB0; return cyc; } }
LBEB0:
    cyc += 5; c->a = hu_rd(c, 0xBE1E); hu_set_nz(c, c->a);
LBEB3:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xB0, 0);
LBEB5:
    cyc += 5; { const uint16_t ea_ = 0xBE1E; hu_wr(c, ea_, c->a); if (c->mpr[5] == 0x6F) { c->pc = 0xBEB8; return cyc; } }
LBEB8:
    cyc += 5; c->a = hu_rd(c, 0xBE1F); hu_set_nz(c, c->a);
LBEBB:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xDB, 0);
LBEBD:
    cyc += 5; { const uint16_t ea_ = 0xBE1F; hu_wr(c, ea_, c->a); if (c->mpr[5] == 0x6F) { c->pc = 0xBEC0; return cyc; } }
LBEC0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6C_8000_9(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x8003: goto L8003;
    case 0x8006: goto L8006;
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
    case 0x81C2: goto L81C2;
    case 0x81C4: goto L81C4;
    case 0x81C5: goto L81C5;
    case 0x81C6: goto L81C6;
    case 0x81C7: goto L81C7;
    case 0x81CA: goto L81CA;
    case 0x81CB: goto L81CB;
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
    case 0x82AE: goto L82AE;
    case 0x82B1: goto L82B1;
    case 0x82B3: goto L82B3;
    case 0x82B7: goto L82B7;
    case 0x82BA: goto L82BA;
    case 0x82BC: goto L82BC;
    case 0x82BD: goto L82BD;
    case 0x82BF: goto L82BF;
    case 0x82C2: goto L82C2;
    case 0x82C5: goto L82C5;
    case 0x82C7: goto L82C7;
    case 0x82C9: goto L82C9;
    case 0x82CB: goto L82CB;
    case 0x82CE: goto L82CE;
    case 0x82D0: goto L82D0;
    case 0x82D2: goto L82D2;
    case 0x82D4: goto L82D4;
    case 0x82D6: goto L82D6;
    case 0x82D7: goto L82D7;
    case 0x82D9: goto L82D9;
    case 0x82DA: goto L82DA;
    case 0x82DB: goto L82DB;
    case 0x82DC: goto L82DC;
    case 0x82DD: goto L82DD;
    case 0x82E0: goto L82E0;
    case 0x82E2: goto L82E2;
    case 0x82E5: goto L82E5;
    case 0x82E7: goto L82E7;
    case 0x82F8: goto L82F8;
    case 0x82FB: goto L82FB;
    case 0x82FD: goto L82FD;
    case 0x8300: goto L8300;
    case 0x8301: goto L8301;
    case 0x8304: goto L8304;
    case 0x8306: goto L8306;
    case 0x8307: goto L8307;
    case 0x8308: goto L8308;
    case 0x830B: goto L830B;
    case 0x830D: goto L830D;
    case 0x8310: goto L8310;
    case 0x8312: goto L8312;
    case 0x8314: goto L8314;
    case 0x8315: goto L8315;
    case 0x8316: goto L8316;
    case 0x8319: goto L8319;
    case 0x831B: goto L831B;
    case 0x831E: goto L831E;
    case 0x8320: goto L8320;
    case 0x8322: goto L8322;
    case 0x8324: goto L8324;
    case 0x8325: goto L8325;
    case 0x8327: goto L8327;
    case 0x8329: goto L8329;
    case 0x832A: goto L832A;
    case 0x832C: goto L832C;
    case 0x832F: goto L832F;
    case 0x8332: goto L8332;
    case 0x8333: goto L8333;
    case 0x8334: goto L8334;
    case 0x8335: goto L8335;
    case 0x8336: goto L8336;
    case 0x8337: goto L8337;
    case 0x8339: goto L8339;
    case 0x833B: goto L833B;
    case 0x833D: goto L833D;
    case 0x8340: goto L8340;
    case 0x8343: goto L8343;
    case 0x8345: goto L8345;
    case 0x8348: goto L8348;
    case 0x834B: goto L834B;
    case 0x834D: goto L834D;
    case 0x834F: goto L834F;
    case 0x8351: goto L8351;
    case 0x8353: goto L8353;
    case 0x8356: goto L8356;
    case 0x8358: goto L8358;
    case 0x835B: goto L835B;
    case 0x835E: goto L835E;
    case 0x8361: goto L8361;
    case 0x8364: goto L8364;
    case 0x8367: goto L8367;
    case 0x836A: goto L836A;
    case 0x836D: goto L836D;
    case 0x8370: goto L8370;
    case 0x8371: goto L8371;
    case 0x8374: goto L8374;
    case 0x8376: goto L8376;
    case 0x8379: goto L8379;
    case 0x837A: goto L837A;
    case 0x837D: goto L837D;
    case 0x8380: goto L8380;
    case 0x8382: goto L8382;
    case 0x8384: goto L8384;
    case 0x8387: goto L8387;
    case 0x838A: goto L838A;
    case 0x838B: goto L838B;
    case 0x838C: goto L838C;
    case 0x838E: goto L838E;
    case 0x8391: goto L8391;
    case 0x8393: goto L8393;
    case 0x8396: goto L8396;
    case 0x8398: goto L8398;
    case 0x839A: goto L839A;
    case 0x839D: goto L839D;
    case 0x839F: goto L839F;
    case 0x83A2: goto L83A2;
    case 0x83A4: goto L83A4;
    case 0x83A6: goto L83A6;
    case 0x83A8: goto L83A8;
    case 0x83A9: goto L83A9;
    case 0x83AB: goto L83AB;
    case 0x83AD: goto L83AD;
    case 0x83AE: goto L83AE;
    case 0x83B0: goto L83B0;
    case 0x83B3: goto L83B3;
    case 0x83B4: goto L83B4;
    case 0x83B6: goto L83B6;
    case 0x83B8: goto L83B8;
    case 0x83BA: goto L83BA;
    case 0x83BB: goto L83BB;
    case 0x83BD: goto L83BD;
    case 0x83C0: goto L83C0;
    case 0x83C1: goto L83C1;
    case 0x83C3: goto L83C3;
    case 0x83C5: goto L83C5;
    case 0x83C8: goto L83C8;
    case 0x83C9: goto L83C9;
    case 0x83D0: goto L83D0;
    case 0x83D1: goto L83D1;
    case 0x83D4: goto L83D4;
    case 0x83D6: goto L83D6;
    case 0x83D8: goto L83D8;
    case 0x83D9: goto L83D9;
    case 0x83DB: goto L83DB;
    case 0x83DE: goto L83DE;
    case 0x83E0: goto L83E0;
    case 0x83E2: goto L83E2;
    case 0x83E3: goto L83E3;
    case 0x83E5: goto L83E5;
    case 0x83E7: goto L83E7;
    case 0x83E9: goto L83E9;
    case 0x83EC: goto L83EC;
    case 0x83EF: goto L83EF;
    case 0x83F0: goto L83F0;
    case 0x83F2: goto L83F2;
    case 0x83F4: goto L83F4;
    case 0x83F5: goto L83F5;
    case 0x83F7: goto L83F7;
    case 0x83F8: goto L83F8;
    case 0x83FB: goto L83FB;
    case 0x83FD: goto L83FD;
    case 0x8400: goto L8400;
    case 0x8401: goto L8401;
    case 0x8402: goto L8402;
    case 0x8404: goto L8404;
    case 0x8406: goto L8406;
    case 0x8408: goto L8408;
    case 0x840B: goto L840B;
    case 0x840D: goto L840D;
    case 0x8410: goto L8410;
    case 0x8417: goto L8417;
    case 0x84CE: goto L84CE;
    case 0x84D0: goto L84D0;
    case 0x84D3: goto L84D3;
    case 0x84D4: goto L84D4;
    case 0x84D6: goto L84D6;
    case 0x84D9: goto L84D9;
    case 0x84DA: goto L84DA;
    case 0x84DC: goto L84DC;
    case 0x84DE: goto L84DE;
    case 0x84DF: goto L84DF;
    case 0x84E1: goto L84E1;
    case 0x84E3: goto L84E3;
    case 0x84E5: goto L84E5;
    case 0x84E7: goto L84E7;
    case 0x84E9: goto L84E9;
    case 0x84EB: goto L84EB;
    case 0x84ED: goto L84ED;
    case 0x84EE: goto L84EE;
    case 0x84F0: goto L84F0;
    case 0x84F3: goto L84F3;
    case 0x84F4: goto L84F4;
    case 0x84F6: goto L84F6;
    case 0x84F7: goto L84F7;
    case 0x84FA: goto L84FA;
    case 0x84FC: goto L84FC;
    case 0x84FE: goto L84FE;
    case 0x84FF: goto L84FF;
    case 0x8501: goto L8501;
    case 0x8503: goto L8503;
    case 0x8505: goto L8505;
    case 0x8507: goto L8507;
    case 0x8509: goto L8509;
    case 0x850B: goto L850B;
    case 0x850D: goto L850D;
    case 0x856F: goto L856F;
    case 0x8571: goto L8571;
    case 0x8573: goto L8573;
    case 0x8576: goto L8576;
    case 0x8578: goto L8578;
    case 0x857A: goto L857A;
    case 0x857D: goto L857D;
    case 0x857F: goto L857F;
    case 0x8582: goto L8582;
    case 0x8589: goto L8589;
    case 0x858B: goto L858B;
    case 0x858E: goto L858E;
    case 0x8590: goto L8590;
    case 0x8593: goto L8593;
    case 0x859A: goto L859A;
    case 0x859D: goto L859D;
    case 0x85A0: goto L85A0;
    case 0x85A2: goto L85A2;
    case 0x85A4: goto L85A4;
    case 0x85A7: goto L85A7;
    case 0x85AA: goto L85AA;
    case 0x85AB: goto L85AB;
    case 0x85AC: goto L85AC;
    case 0x85AD: goto L85AD;
    case 0x85AE: goto L85AE;
    case 0x85AF: goto L85AF;
    case 0x85B1: goto L85B1;
    case 0x85B4: goto L85B4;
    case 0x85B5: goto L85B5;
    case 0x85B6: goto L85B6;
    case 0x85B8: goto L85B8;
    case 0x85B9: goto L85B9;
    case 0x85BC: goto L85BC;
    case 0x85BE: goto L85BE;
    case 0x85C1: goto L85C1;
    case 0x85C3: goto L85C3;
    case 0x85C4: goto L85C4;
    case 0x85C7: goto L85C7;
    case 0x85C9: goto L85C9;
    case 0x85CB: goto L85CB;
    case 0x85CC: goto L85CC;
    case 0x85CE: goto L85CE;
    case 0x85CF: goto L85CF;
    case 0x85D2: goto L85D2;
    case 0x85D4: goto L85D4;
    case 0x85D5: goto L85D5;
    case 0x85D6: goto L85D6;
    case 0x85D8: goto L85D8;
    case 0x85DB: goto L85DB;
    case 0x85DD: goto L85DD;
    case 0x85E0: goto L85E0;
    case 0x85E1: goto L85E1;
    case 0x85E2: goto L85E2;
    case 0x85E4: goto L85E4;
    case 0x85E6: goto L85E6;
    case 0x85E8: goto L85E8;
    case 0x85EB: goto L85EB;
    case 0x85ED: goto L85ED;
    case 0x85F0: goto L85F0;
    case 0x85F7: goto L85F7;
    case 0x85FA: goto L85FA;
    case 0x85FC: goto L85FC;
    case 0x85FE: goto L85FE;
    case 0x8601: goto L8601;
    case 0x8603: goto L8603;
    case 0x8606: goto L8606;
    case 0x860D: goto L860D;
    case 0x860F: goto L860F;
    case 0x8612: goto L8612;
    case 0x8614: goto L8614;
    case 0x8617: goto L8617;
    case 0x861E: goto L861E;
    default: return -1;
    }
L8003:
    cyc += 4;
    goto L82AE;
L8006:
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
L81CA:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L81CB:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8169; return cyc; }
    goto L8169;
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
L82AE:
    cyc += 6;
    if (!(hu_rd(c, 0x203B) & 0x01)) {
        cyc += 2;
    goto L82C2;
    }
L82B1:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L82B3:
    cyc += 8; hu_push_return(c, 0x82B4); c->pc = 0x82B7; return cyc;
L82B7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C00)); hu_set_nz(c, c->a);
L82BA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L82DA;
    }
L82BC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82BD:
    cyc += 2; c->x = 0x03; hu_set_nz(c, c->x);
L82BF:
    cyc += 4;
    goto L856F;
L82C2:
    cyc += 5; c->a = hu_rd(c, 0x3C03); hu_set_nz(c, c->a);
L82C5:
    cyc += 2; hu_cmp(c, c->a, 0x05);
L82C7:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x82BD; return cyc; }
    goto L82BD;
    }
L82C9:
    cyc += 2; c->x = 0x0B; hu_set_nz(c, c->x);
L82CB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C00)); hu_set_nz(c, c->a);
L82CE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L82D6;
    }
L82D0:
    cyc += 4; { const uint16_t ea_ = 0x20D9; hu_wr(c, ea_, c->x); }
L82D2:
    cyc += 8; hu_push_return(c, 0x82D3); c->pc = 0x82DA; return cyc;
L82D4:
    cyc += 4; c->x = hu_rd(c, 0x20D9); hu_set_nz(c, c->x);
L82D6:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L82D7:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x82CB; return cyc; }
    goto L82CB;
    }
L82D9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82DA:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L82DB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L82DC:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L82DD:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x82EA)); hu_set_nz(c, c->a);
L82E0:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L82E2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x82EB)); hu_set_nz(c, c->a);
L82E5:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L82E7:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L82F8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C30)); hu_set_nz(c, c->a);
L82FB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8301;
    }
L82FD:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8300; return cyc; } }
L8300:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8301:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L8304:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8314;
    }
L8306:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8307:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8308:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89D2)); hu_set_nz(c, c->a);
L830B:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L830D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89D3)); hu_set_nz(c, c->a);
L8310:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8312:
    cyc += 4;
    goto L8329;
L8314:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8315:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8316:
    cyc += 5; c->a = hu_rd(c, 0x9400); hu_set_nz(c, c->a);
L8319:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L831B:
    cyc += 5; c->a = hu_rd(c, 0x9401); hu_set_nz(c, c->a);
L831E:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L8320:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8322:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8324:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8325:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L8327:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8329:
    cyc += 2; c->y = 0;
L832A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L832C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x832F; return cyc; } }
L832F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C18)); hu_set_nz(c, c->a);
L8332:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8333:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8334:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8335:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8336:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8337:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L8339:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L833B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8345;
    }
L833D:
    cyc += 7; hu_push_return(c, 0x833F); c->pc = 0x84CE; return cyc;
L8340:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8343; return cyc; } }
L8343:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x82F8; return cyc; }
    goto L82F8;
L8345:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8348; return cyc; } }
L8348:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x834B; return cyc; } }
L834B:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L834D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L834F:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x832F; return cyc; }
    goto L832F;
    }
L8351:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L8353:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x3C24)));
L8356:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x832F; return cyc; }
    goto L832F;
    }
L8358:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C00); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x835B; return cyc; } }
L835B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C0C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x835E; return cyc; } }
L835E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C18); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8361; return cyc; } }
L8361:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8364; return cyc; } }
L8364:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8367; return cyc; } }
L8367:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C3C); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x836A; return cyc; } }
L836A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C48); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x836D; return cyc; } }
L836D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C54); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8370; return cyc; } }
L8370:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8371:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C30)); hu_set_nz(c, c->a);
L8374:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L837A;
    }
L8376:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8379; return cyc; } }
L8379:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L837A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x837D; return cyc; } }
L837D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8380:
    cyc += 2; hu_cmp(c, c->a, 0x08);
L8382:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8387;
    }
L8384:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8358; return cyc; }
    goto L8358;
L8387:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L838A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L838B:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L838C:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L839A;
    }
L838E:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9442)); hu_set_nz(c, c->a);
L8391:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8393:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x9443)); hu_set_nz(c, c->a);
L8396:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8398:
    cyc += 4;
    goto L83AD;
L839A:
    cyc += 5; c->a = hu_rd(c, 0x9402); hu_set_nz(c, c->a);
L839D:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
L839F:
    cyc += 5; c->a = hu_rd(c, 0x9403); hu_set_nz(c, c->a);
L83A2:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L83A4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L83A6:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L83A8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83A9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0xF8)); hu_set_nz(c, c->a);
L83AB:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L83AD:
    cyc += 2; c->y = 0;
L83AE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83B0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x83B3; return cyc; } }
L83B3:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83B4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83B6:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L83B8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L83BB;
    }
L83BA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L83BB:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L83BD:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L83C0:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83C1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L83C3:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L83C5:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L83C8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L83C9:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x3C60, 0x0020);
    c->pc = 0x83D0; return cyc;
L83D0:
    cyc += 2; c->x = 0;
L83D1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L83D4:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L83D6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83D9;
    }
L83D8:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L83D9:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L83DB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L83DE:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x38, 0);
L83E0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83E5;
    }
L83E2:
    cyc += 2; c->p |= HU_FC;
L83E3:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L83E5:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L83E7:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L83E9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C60)); hu_set_nz(c, c->a);
L83EC:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_rmw_shift(c, HU_LSR, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x83EF; return cyc; } }
L83EF:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L83F0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xE0, 0);
L83F2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L83F7;
    }
L83F4:
    cyc += 2; c->p |= HU_FC;
L83F5:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x20, 0);
L83F7:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L83F8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x83FB; return cyc; } }
L83FB:
    cyc += 4; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x2002), 0);
L83FD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C60); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x8400; return cyc; } }
L8400:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8401:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8402:
    cyc += 2; hu_cmp(c, c->x, 0x20);
L8404:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x83D1; return cyc; }
    goto L83D1;
    }
L8406:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L8408:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L840B:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L840D:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L8410:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x3C60, 0x0404, 0x0020);
    c->pc = 0x8417; return cyc;
L8417:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x83B4; return cyc; }
    goto L83B4;
L84CE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84D0:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L84D3:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84D4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84D6:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L84D9:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84DA:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84DC:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L84DE:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84DF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x00)); hu_set_nz(c, c->a);
L84E1:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L84E3:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x02)); hu_set_nz(c, c->a);
L84E5:
    cyc += 4; { const uint16_t ea_ = 0x2005; hu_wr(c, ea_, c->a); }
L84E7:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L84E9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L84EB:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L84ED:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L84EE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x02)); hu_set_nz(c, c->a);
L84F0:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L84F3:
    cyc += 2; c->a = 0;
L84F4:
    cyc += 6; { const uint16_t ea_ = 0x2004; hu_rmw_shift(c, HU_ASL, ea_); }
L84F6:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L84F7:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L84FA:
    cyc += 2; hu_cmp(c, c->y, 0x09);
L84FC:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84ED; return cyc; }
    goto L84ED;
    }
L84FE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L84FF:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L8501:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x09, 0);
L8503:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L8505:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8509;
    }
L8507:
    cyc += 6; { const uint16_t ea_ = 0x2003; hu_rmw_inc(c, ea_, 1); }
L8509:
    cyc += 6; { const uint16_t ea_ = 0x2005; hu_rmw_inc(c, ea_, -1); }
L850B:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84E7; return cyc; }
    goto L84E7;
    }
L850D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L856F:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8571:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, c->a); }
L8573:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L8576:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L859A;
    }
L8578:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L857A:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L857D:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L857F:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8582:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x86D2, 0x0200);
    c->pc = 0x8589; return cyc;
L8589:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L858B:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L858E:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L8590:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8593:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x88D2, 0x0100);
    c->pc = 0x859A; return cyc;
L859A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x3C24); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x859D; return cyc; } }
L859D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L85A0:
    cyc += 2; hu_cmp(c, c->a, 0x10);
L85A2:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L85A7;
    }
L85A4:
    cyc += 4;
    goto L85FA;
L85A7:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C0C)); hu_set_nz(c, c->a);
L85AA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85AB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85AC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85AD:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85AE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85AF:
    cyc += 4; { const uint16_t ea_ = 0x2004; hu_wr(c, ea_, c->a); }
L85B1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3C24)); hu_set_nz(c, c->a);
L85B4:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L85B5:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L85B6:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2004), 0);
L85B8:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L85B9:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8621)); hu_set_nz(c, c->a);
L85BC:
    cyc += 4; { const uint16_t ea_ = 0x2002; hu_wr(c, ea_, c->a); }
L85BE:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8622)); hu_set_nz(c, c->a);
L85C1:
    cyc += 4; { const uint16_t ea_ = 0x2003; hu_wr(c, ea_, c->a); }
L85C3:
    cyc += 2; c->y = 0;
L85C4:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x86A1)); hu_set_nz(c, c->a);
L85C7:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L85C9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L85CC;
    }
L85CB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85CC:
    cyc += 4; { const uint16_t ea_ = 0x2008; hu_wr(c, ea_, c->a); }
L85CE:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85CF:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x86A1)); hu_set_nz(c, c->a);
L85D2:
    cyc += 4; { const uint16_t ea_ = 0x2009; hu_wr(c, ea_, c->a); }
L85D4:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L85D5:
    cyc += 2; c->x = 0;
L85D6:
    cyc += 4; c->a = hu_rd(c, 0x2002); hu_set_nz(c, c->a);
L85D8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C60); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x85DB; return cyc; } }
L85DB:
    cyc += 4; c->a = hu_rd(c, 0x2003); hu_set_nz(c, c->a);
L85DD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3C61); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6C && recomp_hits(R9, 9, ea_ & 0x1FFF)) { c->pc = 0x85E0; return cyc; } }
L85E0:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L85E1:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L85E2:
    cyc += 2; hu_cmp(c, c->x, 0x20);
L85E4:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x85D6; return cyc; }
    goto L85D6;
    }
L85E6:
    cyc += 4; c->a = hu_rd(c, 0x2008); hu_set_nz(c, c->a);
L85E8:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L85EB:
    cyc += 4; c->a = hu_rd(c, 0x2009); hu_set_nz(c, c->a);
L85ED:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L85F0:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x3C60, 0x0404, 0x0020);
    c->pc = 0x85F7; return cyc;
L85F7:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x85C4; return cyc; }
    goto L85C4;
L85FA:
    cyc += 4; { const uint16_t ea_ = 0x203C; hu_wr(c, ea_, 0); }
L85FC:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L85FE:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L8601:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L8603:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8606:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x86D2, 0x0404, 0x0200);
    c->pc = 0x860D; return cyc;
L860D:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L860F:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, c->a); }
L8612:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L8614:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8617:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x88D2, 0x0404, 0x0100);
    c->pc = 0x861E; return cyc;
L861E:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8358; return cyc; }
    goto L8358;
}

int ck_6B_8000_10(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x8000: goto L8000;
    case 0x8002: goto L8002;
    case 0x8003: goto L8003;
    case 0x8004: goto L8004;
    case 0x800B: goto L800B;
    case 0x800E: goto L800E;
    case 0x8010: goto L8010;
    case 0x8012: goto L8012;
    case 0x8014: goto L8014;
    case 0x8016: goto L8016;
    case 0x8018: goto L8018;
    case 0x801A: goto L801A;
    case 0x801C: goto L801C;
    case 0x801E: goto L801E;
    case 0x801F: goto L801F;
    case 0x8022: goto L8022;
    case 0x8025: goto L8025;
    case 0x8028: goto L8028;
    case 0x8029: goto L8029;
    case 0x802B: goto L802B;
    case 0x802D: goto L802D;
    case 0x802F: goto L802F;
    case 0x8040: goto L8040;
    case 0x8042: goto L8042;
    case 0x8043: goto L8043;
    case 0x8046: goto L8046;
    case 0x8047: goto L8047;
    case 0x8049: goto L8049;
    case 0x804B: goto L804B;
    case 0x804D: goto L804D;
    case 0x804F: goto L804F;
    case 0x8051: goto L8051;
    case 0x8053: goto L8053;
    case 0x8055: goto L8055;
    case 0x8057: goto L8057;
    case 0x8058: goto L8058;
    case 0x805A: goto L805A;
    case 0x805C: goto L805C;
    case 0x805E: goto L805E;
    case 0x8060: goto L8060;
    case 0x8061: goto L8061;
    case 0x8062: goto L8062;
    case 0x8064: goto L8064;
    case 0x8067: goto L8067;
    case 0x8069: goto L8069;
    case 0x8090: goto L8090;
    case 0x8092: goto L8092;
    case 0x8095: goto L8095;
    case 0x8098: goto L8098;
    case 0x809B: goto L809B;
    case 0x80A2: goto L80A2;
    case 0x80AB: goto L80AB;
    case 0x80AD: goto L80AD;
    case 0x80B0: goto L80B0;
    case 0x80B2: goto L80B2;
    case 0x80B4: goto L80B4;
    case 0x80B7: goto L80B7;
    case 0x80C5: goto L80C5;
    case 0x80C7: goto L80C7;
    case 0x80CA: goto L80CA;
    case 0x80CD: goto L80CD;
    case 0x80CF: goto L80CF;
    case 0x80D0: goto L80D0;
    case 0x80D3: goto L80D3;
    case 0x80D4: goto L80D4;
    case 0x80D6: goto L80D6;
    case 0x80D9: goto L80D9;
    case 0x80DC: goto L80DC;
    case 0x80DE: goto L80DE;
    case 0x80DF: goto L80DF;
    case 0x80E2: goto L80E2;
    case 0x80E3: goto L80E3;
    case 0x80E5: goto L80E5;
    case 0x80E8: goto L80E8;
    case 0x80E9: goto L80E9;
    case 0x80EB: goto L80EB;
    case 0x80EE: goto L80EE;
    case 0x80F0: goto L80F0;
    case 0x80F3: goto L80F3;
    case 0x80F6: goto L80F6;
    case 0x80F8: goto L80F8;
    case 0x80F9: goto L80F9;
    case 0x80FC: goto L80FC;
    case 0x80FD: goto L80FD;
    case 0x80FF: goto L80FF;
    case 0x8102: goto L8102;
    case 0x8103: goto L8103;
    case 0x8105: goto L8105;
    case 0x8108: goto L8108;
    case 0x810B: goto L810B;
    case 0x810D: goto L810D;
    case 0x810E: goto L810E;
    case 0x8111: goto L8111;
    case 0x8112: goto L8112;
    case 0x8114: goto L8114;
    case 0x8117: goto L8117;
    case 0x8118: goto L8118;
    case 0x811A: goto L811A;
    case 0x811D: goto L811D;
    case 0x811E: goto L811E;
    case 0x8120: goto L8120;
    case 0x8123: goto L8123;
    case 0x8124: goto L8124;
    case 0x8126: goto L8126;
    case 0x8129: goto L8129;
    case 0x812B: goto L812B;
    case 0x812E: goto L812E;
    case 0x8131: goto L8131;
    case 0x8132: goto L8132;
    case 0x8135: goto L8135;
    case 0x8136: goto L8136;
    case 0x8138: goto L8138;
    case 0x813A: goto L813A;
    case 0x813B: goto L813B;
    case 0x813E: goto L813E;
    case 0x813F: goto L813F;
    case 0x8141: goto L8141;
    case 0x8144: goto L8144;
    case 0x8145: goto L8145;
    case 0x8147: goto L8147;
    case 0x814A: goto L814A;
    case 0x814B: goto L814B;
    case 0x814D: goto L814D;
    case 0x8150: goto L8150;
    case 0x8151: goto L8151;
    case 0x8153: goto L8153;
    case 0x8156: goto L8156;
    case 0x81A5: goto L81A5;
    case 0x81A7: goto L81A7;
    case 0x81A9: goto L81A9;
    case 0x81AA: goto L81AA;
    case 0x81AB: goto L81AB;
    case 0x81AD: goto L81AD;
    case 0x81AF: goto L81AF;
    case 0x81B1: goto L81B1;
    case 0x81B2: goto L81B2;
    case 0x81B4: goto L81B4;
    case 0x81B6: goto L81B6;
    case 0x81B8: goto L81B8;
    case 0x81B9: goto L81B9;
    case 0x81BA: goto L81BA;
    case 0x81BB: goto L81BB;
    case 0x81BC: goto L81BC;
    case 0x81BE: goto L81BE;
    case 0x81C0: goto L81C0;
    case 0x81C2: goto L81C2;
    case 0x81C4: goto L81C4;
    case 0x81C6: goto L81C6;
    case 0x81C8: goto L81C8;
    case 0x81CA: goto L81CA;
    case 0x81CC: goto L81CC;
    case 0x81CF: goto L81CF;
    case 0x81D1: goto L81D1;
    case 0x81D3: goto L81D3;
    case 0x81D5: goto L81D5;
    case 0x81D7: goto L81D7;
    case 0x81DA: goto L81DA;
    case 0x81DB: goto L81DB;
    case 0x81DE: goto L81DE;
    case 0x81E0: goto L81E0;
    case 0x81E3: goto L81E3;
    case 0x81E4: goto L81E4;
    case 0x81E6: goto L81E6;
    case 0x81E8: goto L81E8;
    case 0x81E9: goto L81E9;
    case 0x81EA: goto L81EA;
    case 0x81EB: goto L81EB;
    case 0x81EC: goto L81EC;
    case 0x81EF: goto L81EF;
    case 0x81F1: goto L81F1;
    case 0x81F4: goto L81F4;
    case 0x81F6: goto L81F6;
    case 0x8239: goto L8239;
    case 0x823A: goto L823A;
    case 0x823C: goto L823C;
    case 0x823E: goto L823E;
    case 0x823F: goto L823F;
    case 0x8241: goto L8241;
    case 0x8243: goto L8243;
    case 0x8246: goto L8246;
    case 0x8247: goto L8247;
    case 0x824A: goto L824A;
    case 0x824C: goto L824C;
    case 0x824D: goto L824D;
    case 0x824F: goto L824F;
    case 0x8252: goto L8252;
    case 0x8253: goto L8253;
    case 0x8255: goto L8255;
    case 0x8258: goto L8258;
    case 0x825B: goto L825B;
    case 0x825E: goto L825E;
    case 0x8261: goto L8261;
    case 0x8264: goto L8264;
    case 0x8265: goto L8265;
    case 0x8267: goto L8267;
    case 0x8269: goto L8269;
    case 0x826C: goto L826C;
    case 0x826F: goto L826F;
    case 0x8270: goto L8270;
    case 0x8271: goto L8271;
    case 0x8274: goto L8274;
    case 0x8277: goto L8277;
    case 0x827A: goto L827A;
    case 0x827D: goto L827D;
    case 0x827F: goto L827F;
    case 0x8282: goto L8282;
    case 0x8285: goto L8285;
    case 0x8298: goto L8298;
    case 0x829B: goto L829B;
    case 0x829D: goto L829D;
    case 0x82A0: goto L82A0;
    case 0x82A3: goto L82A3;
    case 0x82A5: goto L82A5;
    case 0x82A8: goto L82A8;
    case 0x82A9: goto L82A9;
    case 0x82AA: goto L82AA;
    case 0x82AC: goto L82AC;
    case 0x82AF: goto L82AF;
    case 0x82B2: goto L82B2;
    case 0x82B3: goto L82B3;
    case 0x82B4: goto L82B4;
    case 0x82B5: goto L82B5;
    case 0x82B7: goto L82B7;
    case 0x82B8: goto L82B8;
    case 0x82B9: goto L82B9;
    case 0x82BB: goto L82BB;
    case 0x82BC: goto L82BC;
    case 0x82BF: goto L82BF;
    case 0x82C2: goto L82C2;
    case 0x82C5: goto L82C5;
    case 0x82C8: goto L82C8;
    case 0x82CA: goto L82CA;
    case 0x82CD: goto L82CD;
    case 0x82CF: goto L82CF;
    case 0x82D1: goto L82D1;
    case 0x82D4: goto L82D4;
    case 0x82DC: goto L82DC;
    case 0x82DF: goto L82DF;
    case 0x82E2: goto L82E2;
    case 0x82E5: goto L82E5;
    case 0x82E8: goto L82E8;
    case 0x82EB: goto L82EB;
    case 0x82ED: goto L82ED;
    case 0x82F0: goto L82F0;
    case 0x82F2: goto L82F2;
    case 0x82F5: goto L82F5;
    case 0x82F7: goto L82F7;
    case 0x82F9: goto L82F9;
    case 0x82FC: goto L82FC;
    case 0x82FD: goto L82FD;
    case 0x82FE: goto L82FE;
    case 0x8300: goto L8300;
    case 0x8303: goto L8303;
    case 0x8305: goto L8305;
    case 0x8308: goto L8308;
    case 0x830A: goto L830A;
    case 0x830D: goto L830D;
    case 0x830E: goto L830E;
    case 0x830F: goto L830F;
    case 0x8311: goto L8311;
    case 0x8314: goto L8314;
    case 0x8317: goto L8317;
    case 0x831A: goto L831A;
    case 0x831D: goto L831D;
    case 0x8320: goto L8320;
    case 0x8321: goto L8321;
    case 0x8323: goto L8323;
    case 0x8325: goto L8325;
    case 0x8326: goto L8326;
    case 0x8329: goto L8329;
    case 0x836A: goto L836A;
    case 0x836D: goto L836D;
    case 0x836F: goto L836F;
    case 0x8372: goto L8372;
    case 0x8373: goto L8373;
    case 0x8375: goto L8375;
    case 0x8378: goto L8378;
    case 0x837B: goto L837B;
    case 0x837D: goto L837D;
    case 0x8380: goto L8380;
    case 0x8383: goto L8383;
    case 0x8384: goto L8384;
    case 0x8386: goto L8386;
    case 0x8389: goto L8389;
    case 0x838C: goto L838C;
    case 0x838E: goto L838E;
    case 0x8391: goto L8391;
    case 0x8394: goto L8394;
    case 0x8397: goto L8397;
    case 0x839A: goto L839A;
    case 0x839D: goto L839D;
    case 0x83A0: goto L83A0;
    case 0x83A3: goto L83A3;
    case 0x83A6: goto L83A6;
    case 0x83A9: goto L83A9;
    case 0x83AC: goto L83AC;
    case 0x83AF: goto L83AF;
    case 0x83B2: goto L83B2;
    case 0x83B5: goto L83B5;
    case 0x83B8: goto L83B8;
    case 0x83B9: goto L83B9;
    case 0x83BA: goto L83BA;
    case 0x83BC: goto L83BC;
    case 0x83BE: goto L83BE;
    case 0x83BF: goto L83BF;
    case 0x83C2: goto L83C2;
    case 0x83C5: goto L83C5;
    case 0x83C7: goto L83C7;
    case 0x83CA: goto L83CA;
    case 0x83CD: goto L83CD;
    case 0x83CE: goto L83CE;
    case 0x83D1: goto L83D1;
    case 0x83D3: goto L83D3;
    case 0x83D5: goto L83D5;
    case 0x83D8: goto L83D8;
    case 0x83DB: goto L83DB;
    case 0x83DC: goto L83DC;
    case 0x83DD: goto L83DD;
    case 0x83DF: goto L83DF;
    case 0x83E2: goto L83E2;
    case 0x83E5: goto L83E5;
    case 0x83E7: goto L83E7;
    case 0x83E9: goto L83E9;
    case 0x83EC: goto L83EC;
    case 0x83EF: goto L83EF;
    case 0x83F2: goto L83F2;
    case 0x83F5: goto L83F5;
    case 0x83F7: goto L83F7;
    case 0x83F9: goto L83F9;
    case 0x83FC: goto L83FC;
    case 0x83FF: goto L83FF;
    case 0x8401: goto L8401;
    case 0x8404: goto L8404;
    case 0x8405: goto L8405;
    case 0x8408: goto L8408;
    case 0x840A: goto L840A;
    case 0x840D: goto L840D;
    case 0x8410: goto L8410;
    case 0x8412: goto L8412;
    case 0x8414: goto L8414;
    case 0x8417: goto L8417;
    case 0x8418: goto L8418;
    case 0x841B: goto L841B;
    case 0x841D: goto L841D;
    case 0x841F: goto L841F;
    case 0x8422: goto L8422;
    case 0x8425: goto L8425;
    case 0x8426: goto L8426;
    case 0x8427: goto L8427;
    case 0x8429: goto L8429;
    case 0x842A: goto L842A;
    case 0x842B: goto L842B;
    case 0x842D: goto L842D;
    case 0x842F: goto L842F;
    case 0x8432: goto L8432;
    case 0x8434: goto L8434;
    case 0x8437: goto L8437;
    case 0x8438: goto L8438;
    case 0x843B: goto L843B;
    case 0x843D: goto L843D;
    case 0x843F: goto L843F;
    case 0x8441: goto L8441;
    case 0x8443: goto L8443;
    case 0x8446: goto L8446;
    case 0x8449: goto L8449;
    case 0x844B: goto L844B;
    case 0x844E: goto L844E;
    case 0x8451: goto L8451;
    case 0x8453: goto L8453;
    case 0x8456: goto L8456;
    case 0x8459: goto L8459;
    case 0x845A: goto L845A;
    case 0x845B: goto L845B;
    case 0x845D: goto L845D;
    case 0x8460: goto L8460;
    case 0x8463: goto L8463;
    case 0x8464: goto L8464;
    case 0x8465: goto L8465;
    case 0x8467: goto L8467;
    case 0x846A: goto L846A;
    case 0x846B: goto L846B;
    case 0x846C: goto L846C;
    case 0x846E: goto L846E;
    case 0x8471: goto L8471;
    case 0x8472: goto L8472;
    case 0x8474: goto L8474;
    case 0x8477: goto L8477;
    case 0x8479: goto L8479;
    case 0x847C: goto L847C;
    case 0x847F: goto L847F;
    case 0x8482: goto L8482;
    case 0x8483: goto L8483;
    case 0x8484: goto L8484;
    case 0x8487: goto L8487;
    case 0x8489: goto L8489;
    case 0x848B: goto L848B;
    case 0x848D: goto L848D;
    case 0x848F: goto L848F;
    case 0x8492: goto L8492;
    case 0x8495: goto L8495;
    case 0x8497: goto L8497;
    case 0x849A: goto L849A;
    case 0x849D: goto L849D;
    case 0x84A0: goto L84A0;
    case 0x84A1: goto L84A1;
    case 0x84A4: goto L84A4;
    case 0x84A6: goto L84A6;
    case 0x84A8: goto L84A8;
    case 0x84AA: goto L84AA;
    case 0x84AC: goto L84AC;
    case 0x84AF: goto L84AF;
    case 0x84B2: goto L84B2;
    case 0x84B4: goto L84B4;
    case 0x84B7: goto L84B7;
    case 0x84BA: goto L84BA;
    case 0x84BD: goto L84BD;
    case 0x84BE: goto L84BE;
    case 0x84C1: goto L84C1;
    case 0x84C3: goto L84C3;
    case 0x84C5: goto L84C5;
    case 0x84C8: goto L84C8;
    case 0x84CB: goto L84CB;
    case 0x84CC: goto L84CC;
    case 0x84CD: goto L84CD;
    case 0x84CF: goto L84CF;
    case 0x84D0: goto L84D0;
    case 0x84D1: goto L84D1;
    case 0x84D3: goto L84D3;
    case 0x84D5: goto L84D5;
    case 0x84D8: goto L84D8;
    case 0x84DA: goto L84DA;
    case 0x84DD: goto L84DD;
    case 0x84DE: goto L84DE;
    case 0x84E1: goto L84E1;
    case 0x84E3: goto L84E3;
    case 0x84E5: goto L84E5;
    case 0x84E8: goto L84E8;
    case 0x84EB: goto L84EB;
    case 0x84EC: goto L84EC;
    case 0x84ED: goto L84ED;
    case 0x84EF: goto L84EF;
    case 0x84F0: goto L84F0;
    case 0x84F1: goto L84F1;
    case 0x84F3: goto L84F3;
    case 0x84F5: goto L84F5;
    case 0x84F8: goto L84F8;
    case 0x84FB: goto L84FB;
    case 0x84FE: goto L84FE;
    case 0x8500: goto L8500;
    case 0x8502: goto L8502;
    case 0x8504: goto L8504;
    case 0x8507: goto L8507;
    case 0x850A: goto L850A;
    case 0x850B: goto L850B;
    case 0x850C: goto L850C;
    case 0x850F: goto L850F;
    case 0x8511: goto L8511;
    case 0x8513: goto L8513;
    case 0x8516: goto L8516;
    case 0x8519: goto L8519;
    case 0x851A: goto L851A;
    case 0x851B: goto L851B;
    case 0x851D: goto L851D;
    case 0x851E: goto L851E;
    case 0x8520: goto L8520;
    case 0x8523: goto L8523;
    case 0x8525: goto L8525;
    case 0x8528: goto L8528;
    case 0x852B: goto L852B;
    case 0x852C: goto L852C;
    case 0x852D: goto L852D;
    case 0x8530: goto L8530;
    case 0x8532: goto L8532;
    case 0x8535: goto L8535;
    case 0x8537: goto L8537;
    case 0x8548: goto L8548;
    case 0x854A: goto L854A;
    case 0x854C: goto L854C;
    case 0x854E: goto L854E;
    case 0x8551: goto L8551;
    case 0x8554: goto L8554;
    case 0x8556: goto L8556;
    case 0x8559: goto L8559;
    case 0x855C: goto L855C;
    case 0x855E: goto L855E;
    case 0x8561: goto L8561;
    case 0x8564: goto L8564;
    case 0x8565: goto L8565;
    case 0x8568: goto L8568;
    case 0x8569: goto L8569;
    case 0x856A: goto L856A;
    case 0x856C: goto L856C;
    case 0x856F: goto L856F;
    case 0x8570: goto L8570;
    case 0x8572: goto L8572;
    case 0x8575: goto L8575;
    case 0x8578: goto L8578;
    case 0x8579: goto L8579;
    case 0x857C: goto L857C;
    case 0x857D: goto L857D;
    case 0x857F: goto L857F;
    case 0x8581: goto L8581;
    case 0x8584: goto L8584;
    case 0x8585: goto L8585;
    case 0x8588: goto L8588;
    case 0x858B: goto L858B;
    case 0x858E: goto L858E;
    case 0x8591: goto L8591;
    case 0x8594: goto L8594;
    case 0x8597: goto L8597;
    case 0x8598: goto L8598;
    case 0x859B: goto L859B;
    case 0x859C: goto L859C;
    case 0x859E: goto L859E;
    case 0x85A0: goto L85A0;
    case 0x85A2: goto L85A2;
    case 0x85A5: goto L85A5;
    case 0x85A7: goto L85A7;
    case 0x85AA: goto L85AA;
    case 0x85AD: goto L85AD;
    case 0x85AE: goto L85AE;
    case 0x85B0: goto L85B0;
    case 0x85B2: goto L85B2;
    case 0x85B5: goto L85B5;
    case 0x85B6: goto L85B6;
    case 0x85B8: goto L85B8;
    case 0x85BB: goto L85BB;
    case 0x85BE: goto L85BE;
    case 0x85BF: goto L85BF;
    case 0x85C2: goto L85C2;
    case 0x85C5: goto L85C5;
    case 0x85C8: goto L85C8;
    case 0x85CB: goto L85CB;
    case 0x85CD: goto L85CD;
    case 0x85D0: goto L85D0;
    case 0x85D3: goto L85D3;
    case 0x85D6: goto L85D6;
    case 0x85D8: goto L85D8;
    case 0x85DB: goto L85DB;
    case 0x85DE: goto L85DE;
    case 0x85E1: goto L85E1;
    case 0x85E2: goto L85E2;
    case 0x85E5: goto L85E5;
    case 0x85E8: goto L85E8;
    case 0x85EB: goto L85EB;
    case 0x85EE: goto L85EE;
    case 0x85F1: goto L85F1;
    case 0x85F2: goto L85F2;
    case 0x85F3: goto L85F3;
    case 0x85F6: goto L85F6;
    case 0x85F8: goto L85F8;
    case 0x85F9: goto L85F9;
    case 0x85FA: goto L85FA;
    case 0x85FB: goto L85FB;
    case 0x85FE: goto L85FE;
    case 0x8600: goto L8600;
    case 0x8603: goto L8603;
    case 0x8606: goto L8606;
    case 0x8609: goto L8609;
    case 0x860A: goto L860A;
    case 0x860B: goto L860B;
    case 0x860D: goto L860D;
    case 0x8610: goto L8610;
    case 0x8612: goto L8612;
    case 0x8614: goto L8614;
    case 0x8617: goto L8617;
    case 0x861A: goto L861A;
    case 0x861B: goto L861B;
    case 0x861C: goto L861C;
    case 0x861E: goto L861E;
    case 0x8621: goto L8621;
    case 0x8623: goto L8623;
    case 0x8625: goto L8625;
    case 0x8628: goto L8628;
    case 0x8629: goto L8629;
    case 0x862B: goto L862B;
    case 0x862E: goto L862E;
    case 0x862F: goto L862F;
    case 0x8632: goto L8632;
    case 0x8633: goto L8633;
    case 0x8634: goto L8634;
    case 0x8636: goto L8636;
    case 0x8639: goto L8639;
    case 0x863B: goto L863B;
    case 0x863D: goto L863D;
    case 0x8640: goto L8640;
    case 0x8643: goto L8643;
    case 0x8644: goto L8644;
    case 0x8645: goto L8645;
    case 0x8647: goto L8647;
    case 0x864A: goto L864A;
    case 0x864B: goto L864B;
    case 0x864D: goto L864D;
    case 0x8650: goto L8650;
    case 0x8652: goto L8652;
    case 0x8655: goto L8655;
    case 0x8658: goto L8658;
    case 0x865A: goto L865A;
    case 0x865D: goto L865D;
    case 0x865E: goto L865E;
    case 0x8661: goto L8661;
    case 0x8662: goto L8662;
    case 0x8664: goto L8664;
    case 0x8667: goto L8667;
    case 0x8668: goto L8668;
    case 0x866B: goto L866B;
    case 0x866D: goto L866D;
    case 0x8670: goto L8670;
    case 0x8671: goto L8671;
    case 0x8673: goto L8673;
    case 0x8676: goto L8676;
    case 0x8678: goto L8678;
    case 0x867B: goto L867B;
    case 0x867E: goto L867E;
    case 0x867F: goto L867F;
    case 0x8680: goto L8680;
    case 0x8682: goto L8682;
    case 0x8685: goto L8685;
    case 0x8686: goto L8686;
    case 0x8688: goto L8688;
    case 0x868B: goto L868B;
    case 0x868E: goto L868E;
    case 0x8690: goto L8690;
    case 0x8693: goto L8693;
    case 0x8696: goto L8696;
    case 0x8699: goto L8699;
    case 0x869A: goto L869A;
    case 0x869D: goto L869D;
    case 0x869F: goto L869F;
    case 0x86A1: goto L86A1;
    case 0x86A3: goto L86A3;
    case 0x86A5: goto L86A5;
    case 0x86A8: goto L86A8;
    case 0x86AA: goto L86AA;
    case 0x86AD: goto L86AD;
    case 0x86B0: goto L86B0;
    case 0x86B2: goto L86B2;
    case 0x86B5: goto L86B5;
    case 0x86B8: goto L86B8;
    case 0x86BB: goto L86BB;
    case 0x86BC: goto L86BC;
    case 0x86BD: goto L86BD;
    case 0x86BF: goto L86BF;
    case 0x86C1: goto L86C1;
    case 0x86C2: goto L86C2;
    case 0x86C4: goto L86C4;
    case 0x86C7: goto L86C7;
    case 0x86CA: goto L86CA;
    case 0x86CD: goto L86CD;
    case 0x86D0: goto L86D0;
    case 0x86D2: goto L86D2;
    case 0x86D4: goto L86D4;
    case 0x86D7: goto L86D7;
    case 0x86DA: goto L86DA;
    case 0x86DB: goto L86DB;
    case 0x86DC: goto L86DC;
    case 0x86DE: goto L86DE;
    case 0x86E1: goto L86E1;
    case 0x86E2: goto L86E2;
    case 0x86E3: goto L86E3;
    case 0x86E6: goto L86E6;
    case 0x86E8: goto L86E8;
    case 0x86EA: goto L86EA;
    case 0x86EC: goto L86EC;
    case 0x86EE: goto L86EE;
    case 0x86F1: goto L86F1;
    case 0x86F4: goto L86F4;
    case 0x86F6: goto L86F6;
    case 0x86F9: goto L86F9;
    case 0x86FB: goto L86FB;
    case 0x86FE: goto L86FE;
    case 0x8701: goto L8701;
    case 0x8704: goto L8704;
    case 0x8705: goto L8705;
    case 0x8706: goto L8706;
    case 0x8708: goto L8708;
    case 0x870B: goto L870B;
    case 0x870E: goto L870E;
    case 0x8710: goto L8710;
    case 0x8712: goto L8712;
    case 0x8715: goto L8715;
    case 0x8718: goto L8718;
    case 0x871A: goto L871A;
    case 0x871C: goto L871C;
    case 0x871F: goto L871F;
    case 0x8720: goto L8720;
    case 0x8723: goto L8723;
    case 0x8725: goto L8725;
    case 0x8727: goto L8727;
    case 0x872A: goto L872A;
    case 0x872C: goto L872C;
    case 0x872F: goto L872F;
    case 0x8732: goto L8732;
    case 0x8735: goto L8735;
    case 0x8737: goto L8737;
    case 0x873A: goto L873A;
    case 0x873D: goto L873D;
    case 0x873E: goto L873E;
    case 0x873F: goto L873F;
    case 0x8741: goto L8741;
    case 0x8744: goto L8744;
    case 0x8747: goto L8747;
    case 0x8748: goto L8748;
    case 0x8749: goto L8749;
    case 0x874B: goto L874B;
    case 0x874E: goto L874E;
    case 0x8751: goto L8751;
    case 0x8753: goto L8753;
    case 0x8755: goto L8755;
    case 0x8758: goto L8758;
    case 0x8759: goto L8759;
    case 0x875C: goto L875C;
    case 0x875E: goto L875E;
    case 0x8760: goto L8760;
    case 0x8763: goto L8763;
    case 0x8765: goto L8765;
    case 0x8768: goto L8768;
    case 0x876B: goto L876B;
    case 0x876E: goto L876E;
    case 0x8770: goto L8770;
    case 0x8773: goto L8773;
    case 0x8776: goto L8776;
    case 0x8777: goto L8777;
    case 0x8779: goto L8779;
    case 0x877C: goto L877C;
    case 0x877F: goto L877F;
    case 0x8780: goto L8780;
    case 0x8781: goto L8781;
    case 0x8783: goto L8783;
    case 0x8786: goto L8786;
    case 0x8788: goto L8788;
    case 0x878B: goto L878B;
    case 0x878E: goto L878E;
    case 0x878F: goto L878F;
    case 0x8790: goto L8790;
    case 0x8792: goto L8792;
    case 0x8795: goto L8795;
    case 0x8798: goto L8798;
    case 0x879A: goto L879A;
    case 0x879C: goto L879C;
    case 0x879F: goto L879F;
    case 0x87A0: goto L87A0;
    case 0x87A3: goto L87A3;
    case 0x87A5: goto L87A5;
    case 0x87A7: goto L87A7;
    case 0x87AA: goto L87AA;
    case 0x87AD: goto L87AD;
    case 0x87AF: goto L87AF;
    case 0x87B2: goto L87B2;
    case 0x87B5: goto L87B5;
    case 0x87B6: goto L87B6;
    case 0x87B7: goto L87B7;
    case 0x87B9: goto L87B9;
    case 0x87BC: goto L87BC;
    case 0x87BF: goto L87BF;
    case 0x87C0: goto L87C0;
    case 0x87C1: goto L87C1;
    case 0x87C3: goto L87C3;
    case 0x87C5: goto L87C5;
    case 0x87C8: goto L87C8;
    case 0x87CB: goto L87CB;
    case 0x87CE: goto L87CE;
    case 0x87D0: goto L87D0;
    case 0x87D2: goto L87D2;
    case 0x87D5: goto L87D5;
    case 0x87D6: goto L87D6;
    case 0x87D9: goto L87D9;
    case 0x87DB: goto L87DB;
    case 0x87DD: goto L87DD;
    case 0x87E0: goto L87E0;
    case 0x87E2: goto L87E2;
    case 0x87E5: goto L87E5;
    case 0x87E8: goto L87E8;
    case 0x87EB: goto L87EB;
    case 0x87ED: goto L87ED;
    case 0x87F0: goto L87F0;
    case 0x87F3: goto L87F3;
    case 0x87F4: goto L87F4;
    case 0x87F6: goto L87F6;
    case 0x87F9: goto L87F9;
    case 0x87FC: goto L87FC;
    case 0x87FD: goto L87FD;
    case 0x87FE: goto L87FE;
    case 0x8800: goto L8800;
    case 0x8803: goto L8803;
    case 0x8805: goto L8805;
    case 0x8808: goto L8808;
    case 0x880B: goto L880B;
    case 0x880C: goto L880C;
    case 0x880D: goto L880D;
    case 0x880F: goto L880F;
    case 0x8812: goto L8812;
    case 0x8815: goto L8815;
    case 0x8817: goto L8817;
    case 0x8819: goto L8819;
    case 0x881C: goto L881C;
    case 0x881D: goto L881D;
    case 0x8820: goto L8820;
    case 0x8822: goto L8822;
    case 0x8824: goto L8824;
    case 0x8826: goto L8826;
    case 0x8828: goto L8828;
    case 0x882B: goto L882B;
    case 0x882E: goto L882E;
    case 0x8830: goto L8830;
    case 0x8833: goto L8833;
    case 0x8836: goto L8836;
    case 0x8838: goto L8838;
    case 0x883B: goto L883B;
    case 0x883E: goto L883E;
    case 0x883F: goto L883F;
    case 0x8840: goto L8840;
    case 0x8842: goto L8842;
    case 0x8845: goto L8845;
    case 0x8846: goto L8846;
    case 0x8848: goto L8848;
    case 0x884A: goto L884A;
    case 0x884D: goto L884D;
    case 0x884E: goto L884E;
    case 0x8851: goto L8851;
    case 0x8852: goto L8852;
    case 0x8853: goto L8853;
    case 0x8856: goto L8856;
    case 0x8858: goto L8858;
    case 0x885A: goto L885A;
    case 0x885D: goto L885D;
    case 0x8860: goto L8860;
    case 0x8862: goto L8862;
    case 0x8865: goto L8865;
    case 0x8867: goto L8867;
    case 0x886A: goto L886A;
    case 0x886C: goto L886C;
    case 0x886D: goto L886D;
    case 0x886F: goto L886F;
    case 0x8871: goto L8871;
    case 0x8874: goto L8874;
    case 0x8875: goto L8875;
    case 0x8876: goto L8876;
    case 0x8879: goto L8879;
    case 0x887B: goto L887B;
    case 0x887D: goto L887D;
    case 0x8880: goto L8880;
    case 0x8883: goto L8883;
    case 0x8885: goto L8885;
    case 0x8887: goto L8887;
    case 0x888A: goto L888A;
    case 0x888C: goto L888C;
    case 0x888E: goto L888E;
    case 0x8890: goto L8890;
    case 0x8893: goto L8893;
    case 0x8895: goto L8895;
    case 0x8898: goto L8898;
    case 0x889B: goto L889B;
    case 0x889D: goto L889D;
    case 0x88A0: goto L88A0;
    case 0x88A3: goto L88A3;
    case 0x88A5: goto L88A5;
    case 0x88A8: goto L88A8;
    case 0x88AA: goto L88AA;
    case 0x88AD: goto L88AD;
    case 0x88AF: goto L88AF;
    case 0x88B2: goto L88B2;
    case 0x88B5: goto L88B5;
    case 0x88B6: goto L88B6;
    case 0x88B7: goto L88B7;
    case 0x88B9: goto L88B9;
    case 0x88BC: goto L88BC;
    case 0x88BE: goto L88BE;
    case 0x88C1: goto L88C1;
    case 0x88C2: goto L88C2;
    case 0x88C3: goto L88C3;
    case 0x88C5: goto L88C5;
    case 0x88C8: goto L88C8;
    case 0x88CB: goto L88CB;
    case 0x88CE: goto L88CE;
    case 0x88D1: goto L88D1;
    case 0x88D4: goto L88D4;
    case 0x88D6: goto L88D6;
    case 0x88D8: goto L88D8;
    case 0x88DB: goto L88DB;
    case 0x88DE: goto L88DE;
    case 0x88E1: goto L88E1;
    case 0x88E4: goto L88E4;
    case 0x88E6: goto L88E6;
    case 0x88E8: goto L88E8;
    case 0x88EB: goto L88EB;
    case 0x88EC: goto L88EC;
    case 0x88EF: goto L88EF;
    case 0x88F2: goto L88F2;
    case 0x88F3: goto L88F3;
    case 0x88F5: goto L88F5;
    case 0x88F8: goto L88F8;
    case 0x88FB: goto L88FB;
    case 0x88FC: goto L88FC;
    case 0x88FE: goto L88FE;
    case 0x8901: goto L8901;
    case 0x8902: goto L8902;
    case 0x8905: goto L8905;
    case 0x8907: goto L8907;
    case 0x8909: goto L8909;
    case 0x890B: goto L890B;
    case 0x890D: goto L890D;
    case 0x890F: goto L890F;
    case 0x8912: goto L8912;
    case 0x8915: goto L8915;
    case 0x8917: goto L8917;
    case 0x891A: goto L891A;
    case 0x891D: goto L891D;
    case 0x891F: goto L891F;
    case 0x8922: goto L8922;
    case 0x8924: goto L8924;
    case 0x8927: goto L8927;
    case 0x8929: goto L8929;
    case 0x892C: goto L892C;
    case 0x892F: goto L892F;
    case 0x8930: goto L8930;
    case 0x8931: goto L8931;
    case 0x8933: goto L8933;
    case 0x8935: goto L8935;
    case 0x8936: goto L8936;
    case 0x8939: goto L8939;
    case 0x893C: goto L893C;
    case 0x893D: goto L893D;
    case 0x8940: goto L8940;
    case 0x8943: goto L8943;
    case 0x8946: goto L8946;
    case 0x8949: goto L8949;
    case 0x894B: goto L894B;
    case 0x894D: goto L894D;
    case 0x894F: goto L894F;
    case 0x8952: goto L8952;
    case 0x8955: goto L8955;
    case 0x8957: goto L8957;
    case 0x8958: goto L8958;
    case 0x895A: goto L895A;
    case 0x895C: goto L895C;
    case 0x895E: goto L895E;
    case 0x8960: goto L8960;
    case 0x8962: goto L8962;
    case 0x8965: goto L8965;
    case 0x8966: goto L8966;
    case 0x8968: goto L8968;
    case 0x896B: goto L896B;
    case 0x896D: goto L896D;
    case 0x8970: goto L8970;
    case 0x8972: goto L8972;
    case 0x8973: goto L8973;
    case 0x8975: goto L8975;
    case 0x8978: goto L8978;
    case 0x897A: goto L897A;
    case 0x897B: goto L897B;
    case 0x897D: goto L897D;
    case 0x8980: goto L8980;
    case 0x8982: goto L8982;
    case 0x8983: goto L8983;
    case 0x8985: goto L8985;
    case 0x8988: goto L8988;
    case 0x8989: goto L8989;
    case 0x898B: goto L898B;
    case 0x898E: goto L898E;
    case 0x8991: goto L8991;
    case 0x8993: goto L8993;
    case 0x8996: goto L8996;
    case 0x8998: goto L8998;
    case 0x899B: goto L899B;
    case 0x899C: goto L899C;
    case 0x899F: goto L899F;
    case 0x89A1: goto L89A1;
    case 0x89A4: goto L89A4;
    case 0x89A7: goto L89A7;
    case 0x89A9: goto L89A9;
    case 0x89AC: goto L89AC;
    case 0x89AE: goto L89AE;
    case 0x89B1: goto L89B1;
    case 0x89B2: goto L89B2;
    case 0x89B5: goto L89B5;
    case 0x89B7: goto L89B7;
    case 0x89BA: goto L89BA;
    case 0x89BD: goto L89BD;
    case 0x89C0: goto L89C0;
    case 0x89C3: goto L89C3;
    case 0x89C6: goto L89C6;
    case 0x89C9: goto L89C9;
    case 0x89CC: goto L89CC;
    case 0x89CF: goto L89CF;
    case 0x89D2: goto L89D2;
    case 0x89D5: goto L89D5;
    case 0x89D6: goto L89D6;
    case 0x89D7: goto L89D7;
    case 0x89D9: goto L89D9;
    case 0x89DC: goto L89DC;
    case 0x89DF: goto L89DF;
    case 0x89E1: goto L89E1;
    case 0x89F6: goto L89F6;
    case 0x89F7: goto L89F7;
    case 0x89F8: goto L89F8;
    case 0x89FB: goto L89FB;
    case 0x89FD: goto L89FD;
    case 0x8A00: goto L8A00;
    case 0x8A02: goto L8A02;
    default: return -1;
    }
L8000:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L8002:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8003:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8004:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x8007)); return cyc;
L800B:
    cyc += 7; hu_push_return(c, 0x800D); c->pc = 0x4006; return cyc;
L800E:
    cyc += 2; c->a = 0xA3; hu_set_nz(c, c->a);
L8010:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L8012:
    cyc += 2; c->a = 0x8A; hu_set_nz(c, c->a);
L8014:
    cyc += 4; { const uint16_t ea_ = 0x207F; hu_wr(c, ea_, c->a); }
L8016:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8018:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L801A:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L801C:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L801E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L801F:
    cyc += 7; hu_push_return(c, 0x8021); c->pc = 0x8029; return cyc;
L8022:
    cyc += 7; hu_push_return(c, 0x8024); c->pc = 0x804F; return cyc;
L8025:
    cyc += 7; hu_push_return(c, 0x8027); c->pc = 0x81DA; return cyc;
L8028:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8029:
    cyc += 6; { const uint16_t ea_ = 0x207A; hu_rmw_inc(c, ea_, 1); }
L802B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L802F;
    }
L802D:
    cyc += 6; { const uint16_t ea_ = 0x207B; hu_rmw_inc(c, ea_, 1); }
L802F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8040:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x7E)); hu_set_nz(c, c->a);
L8042:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8043:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x8030)); hu_set_nz(c, c->a);
L8046:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8047:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x207E), 0);
L8049:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L804B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L804F;
    }
L804D:
    cyc += 6; { const uint16_t ea_ = 0x207F; hu_rmw_inc(c, ea_, 1); }
L804F:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L8051:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8053:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x207A));
L8055:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8028; return cyc; }
    goto L8028;
    }
L8057:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8058:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L805A:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x207B));
L805C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8028; return cyc; }
    goto L8028;
    }
L805E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x7E)); hu_set_nz(c, c->a);
L8060:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8061:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8062:
    cyc += 2; c->y = 0x03; hu_set_nz(c, c->y);
L8064:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x806A)); return cyc;
L8067:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, -1); }
L8069:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8090:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8092:
    cyc += 7; hu_push_return(c, 0x8094); c->pc = 0x400C; return cyc;
L8095:
    cyc += 7; hu_push_return(c, 0x8097); c->pc = 0x4009; return cyc;
L8098:
    cyc += 7; hu_push_return(c, 0x809A); c->pc = 0x8131; return cyc;
L809B:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x4003, 0x3E00, 0x00EE);
    c->pc = 0x80A2; return cyc;
L80A2:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L80AB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80AD:
    cyc += 7; hu_push_return(c, 0x80AF); c->pc = 0x4012; return cyc;
L80B0:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L80B2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80B4:
    cyc += 7; hu_push_return(c, 0x80B6); c->pc = 0x4030; return cyc;
L80B7:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L80C5:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80C7:
    cyc += 7; hu_push_return(c, 0x80C9); c->pc = 0x40E4; return cyc;
L80CA:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L80CD:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80CF:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L80D0:
    cyc += 7; hu_push_return(c, 0x80D2); c->pc = 0x813B; return cyc;
L80D3:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80D4:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80D6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x80D9; return cyc; } }
L80D9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L80DC:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80DE:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L80DF:
    cyc += 7; hu_push_return(c, 0x80E1); c->pc = 0x813B; return cyc;
L80E2:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80E3:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80E5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x80E8; return cyc; } }
L80E8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80E9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80EB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x80EE; return cyc; } }
L80EE:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L80F0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x80F3; return cyc; } }
L80F3:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L80F6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80F8:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L80F9:
    cyc += 7; hu_push_return(c, 0x80FB); c->pc = 0x813B; return cyc;
L80FC:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L80FD:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L80FF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8102; return cyc; } }
L8102:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8103:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8105:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8108; return cyc; } }
L8108:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L810B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L810D:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L810E:
    cyc += 7; hu_push_return(c, 0x8110); c->pc = 0x813B; return cyc;
L8111:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8112:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8114:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8117; return cyc; } }
L8117:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8118:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L811A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x811D; return cyc; } }
L811D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L811E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8120:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8123; return cyc; } }
L8123:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8124:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8126:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8129; return cyc; } }
L8129:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L812B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x812E; return cyc; } }
L812E:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L8131:
    cyc += 2; c->x = 0;
L8132:
    cyc += 7; hu_push_return(c, 0x8134); c->pc = 0x4054; return cyc;
L8135:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8136:
    cyc += 2; hu_cmp(c, c->x, 0x58);
L8138:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8132; return cyc; }
    goto L8132;
    }
L813A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L813B:
    cyc += 7; hu_push_return(c, 0x813D); c->pc = 0x4054; return cyc;
L813E:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L813F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8141:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8144; return cyc; } }
L8144:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8145:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8147:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x814A; return cyc; } }
L814A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L814B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L814D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8150; return cyc; } }
L8150:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8151:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8153:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8156; return cyc; } }
L8156:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L81A5:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, 0); }
L81A7:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L81A9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L81AA:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L81AB:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L81AD:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L81AF:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x81B1; return cyc;
L81B1:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L81B2:
    cyc += 5; hu_tam(c, 0x40);
    c->pc = 0x81B4; return cyc;
L81B4:
    cyc += 4; { const uint16_t ea_ = 0x20FC; hu_wr(c, ea_, 0); }
L81B6:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L81B8:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L81B9:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L81BA:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L81BB:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L81BC:
    cyc += 4; { const uint16_t ea_ = 0x20FD; hu_wr(c, ea_, c->a); }
L81BE:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, 0); }
L81C0:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, 0); }
L81C2:
    cyc += 2; c->a = 0xA0; hu_set_nz(c, c->a);
L81C4:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
L81C6:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, 0); }
L81C8:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L81CA:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
L81CC:
    cyc += 7; hu_push_return(c, 0x81CE); c->pc = 0xE036; return cyc;
L81CF:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, 1); }
L81D1:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L81D3:
    cyc += 2; hu_cmp(c, c->a, 0x04);
L81D5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x81A7; return cyc; }
    goto L81A7;
    }
L81D7:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8040; return cyc; }
    goto L8040;
L81DA:
    cyc += 2; c->x = 0;
L81DB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
L81DE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L81E3;
    }
L81E0:
    cyc += 7; hu_push_return(c, 0x81E2); c->pc = 0x81E9; return cyc;
L81E3:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L81E4:
    cyc += 2; hu_cmp(c, c->x, 0x58);
L81E6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x81DB; return cyc; }
    goto L81DB;
    }
L81E8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L81E9:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L81EA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L81EB:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L81EC:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x81F9)); hu_set_nz(c, c->a);
L81EF:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L81F1:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x81FA)); hu_set_nz(c, c->a);
L81F4:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L81F6:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L8239:
    cyc += 3; hu_push(c, c->x);
L823A:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L823C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
L823E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L823F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x18, 0);
L8241:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L8243:
    cyc += 7; hu_push_return(c, 0x8245); c->pc = 0x400F; return cyc;
L8246:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8247:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L824A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8265;
    }
L824C:
    cyc += 3; hu_push(c, c->x);
L824D:
    cyc += 2; c->a = 0x1A; hu_set_nz(c, c->a);
L824F:
    cyc += 7; hu_push_return(c, 0x8251); c->pc = 0x4012; return cyc;
L8252:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8253:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L8255:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8258; return cyc; } }
L8258:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, 1); }
L825B:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L825E:
    cyc += 7; { const uint16_t ea_ = 0x3E20; hu_rmw_inc(c, ea_, -1); }
L8261:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8264; return cyc; } }
L8264:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8265:
    cyc += 2; hu_cmp(c, c->a, 0x0A);
L8267:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8285;
    }
L8269:
    cyc += 7; hu_push_return(c, 0x826B); c->pc = 0x85F3; return cyc;
L826C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L826F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8270:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8271:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8284)); hu_set_nz(c, c->a);
L8274:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, c->a); }
L8277:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8285)); hu_set_nz(c, c->a);
L827A:
    cyc += 5; { const uint16_t ea_ = 0x3E28; hu_wr(c, ea_, c->a); }
L827D:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L827F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8282; return cyc; } }
L8282:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8285; return cyc; } }
L8285:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8298:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L829B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L82B3;
    }
L829D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x82D5)); hu_set_nz(c, c->a);
L82A0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x82A3; return cyc; } }
L82A3:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L82A5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x82A8; return cyc; } }
L82A8:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L82A9:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L82AA:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x72, 0);
L82AC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x82AF; return cyc; } }
L82AF:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x82B2; return cyc; } }
L82B2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82B3:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L82B4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L82B5:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2032), 0);
L82B7:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L82B8:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L82B9:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L82BB:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L82BC:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x82DA)); hu_set_nz(c, c->a);
L82BF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x82C2; return cyc; } }
L82C2:
    cyc += 7; hu_push_return(c, 0x82C4); c->pc = 0x4045; return cyc;
L82C5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L82C8:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L82D4;
    }
L82CA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L82CD:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L82D4;
    }
L82CF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L82D1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x82D4; return cyc; } }
L82D4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82DC:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, 1); }
L82DF:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L82E2:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L82E5:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L82E8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L82EB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L82FD;
    }
L82ED:
    cyc += 5; c->a = hu_rd(c, 0x2B71); hu_set_nz(c, c->a);
L82F0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L82FC;
    }
L82F2:
    cyc += 5; c->a = hu_rd(c, 0x2BC9); hu_set_nz(c, c->a);
L82F5:
    cyc += 2; hu_cmp(c, c->a, 0x78);
L82F7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L82FC;
    }
L82F9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x82FC; return cyc; } }
L82FC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L82FD:
    cyc += 3; hu_push(c, c->x);
L82FE:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
L8300:
    cyc += 7; hu_push_return(c, 0x8302); c->pc = 0x4054; return cyc;
L8303:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8305:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8308; return cyc; } }
L8308:
    cyc += 2; c->a = 0x1A; hu_set_nz(c, c->a);
L830A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x830D; return cyc; } }
L830D:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L830E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L830F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L8311:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8314; return cyc; } }
L8314:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x831C)); hu_set_nz(c, c->a);
L8317:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x831A; return cyc; } }
L831A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x833B)); hu_set_nz(c, c->a);
L831D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8320; return cyc; } }
L8320:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8321:
    cyc += 2; hu_cmp(c, c->x, 0x2F);
L8323:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8300; return cyc; }
    goto L8300;
    }
L8325:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8326:
    cyc += 5; { const uint16_t ea_ = 0x2A69; hu_wr(c, ea_, 0); }
L8329:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L836A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L836D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L83B9;
    }
L836F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2BC8)); hu_set_nz(c, c->a);
L8372:
    cyc += 2; c->p |= HU_FC;
L8373:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x70, 0);
L8375:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8378; return cyc; } }
L8378:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2B70)); hu_set_nz(c, c->a);
L837B:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L837D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8380; return cyc; } }
L8380:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8383:
    cyc += 2; c->p |= HU_FC;
L8384:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x58, 0);
L8386:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8389; return cyc; } }
L8389:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L838C:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L838E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8391; return cyc; } }
L8391:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ASL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8394; return cyc; } }
L8394:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8397; return cyc; } }
L8397:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_rmw_shift(c, HU_ASL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x839A; return cyc; } }
L839A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x839D; return cyc; } }
L839D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ASL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83A0; return cyc; } }
L83A0:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83A3; return cyc; } }
L83A3:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_rmw_shift(c, HU_ASL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83A6; return cyc; } }
L83A6:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83A9; return cyc; } }
L83A9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ASL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83AC; return cyc; } }
L83AC:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83AF; return cyc; } }
L83AF:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_rmw_shift(c, HU_ASL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83B2; return cyc; } }
L83B2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83B5; return cyc; } }
L83B5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83B8; return cyc; } }
L83B8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L83B9:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L83BA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L83CD;
    }
L83BC:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
L83BE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L83BF:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2E88)), 0);
L83C2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83C5; return cyc; } }
L83C5:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L83CA;
    }
L83C7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83CA; return cyc; } }
L83CA:
    cyc += 7; hu_push_return(c, 0x83CC); c->pc = 0x4045; return cyc;
L83CD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L83CE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L83D1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L83DC;
    }
L83D3:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L83D5:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L83D8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x83DB; return cyc; } }
L83DB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L83DC:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L83DD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8404;
    }
L83DF:
    cyc += 7; { const uint16_t ea_ = 0x2BC9; hu_rmw_inc(c, ea_, -1); }
L83E2:
    cyc += 5; c->a = hu_rd(c, 0x2BC9); hu_set_nz(c, c->a);
L83E5:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L83E7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L83EC;
    }
L83E9:
    cyc += 7; { const uint16_t ea_ = 0x2B71; hu_rmw_inc(c, ea_, -1); }
L83EC:
    cyc += 7; { const uint16_t ea_ = 0x2BCA; hu_rmw_inc(c, ea_, -1); }
L83EF:
    cyc += 7; { const uint16_t ea_ = 0x2BCB; hu_rmw_inc(c, ea_, -1); }
L83F2:
    cyc += 5; c->a = hu_rd(c, 0x2BCB); hu_set_nz(c, c->a);
L83F5:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L83F7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L83FC;
    }
L83F9:
    cyc += 7; { const uint16_t ea_ = 0x2B73; hu_rmw_inc(c, ea_, -1); }
L83FC:
    cyc += 7; { const uint16_t ea_ = 0x3E08; hu_rmw_inc(c, ea_, -1); }
L83FF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8404;
    }
L8401:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8404; return cyc; } }
L8404:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8405:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8408:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8417;
    }
L840A:
    cyc += 7; { const uint16_t ea_ = 0x3E08; hu_rmw_inc(c, ea_, 1); }
L840D:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L8410:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L8412:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8417;
    }
L8414:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8417; return cyc; } }
L8417:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8418:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L841B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8426;
    }
L841D:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L841F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8422; return cyc; } }
L8422:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8425; return cyc; } }
L8425:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8426:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8427:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L842A;
    }
L8429:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L842A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L842B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8429; return cyc; }
    goto L8429;
    }
L842D:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L842F:
    cyc += 7; hu_push_return(c, 0x8431); c->pc = 0x89F6; return cyc;
L8432:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8429; return cyc; }
    goto L8429;
    }
L8434:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8437; return cyc; } }
L8437:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8438:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L843B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L845A;
    }
L843D:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L843F:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L8441:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
L8443:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L8446:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L8449:
    cyc += 2; c->a = 0xAF; hu_set_nz(c, c->a);
L844B:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L844E:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L8451:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L8453:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8456; return cyc; } }
L8456:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8459; return cyc; } }
L8459:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L845A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L845B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8464;
    }
L845D:
    cyc += 7; hu_push_return(c, 0x845F); c->pc = 0x85F3; return cyc;
L8460:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8463; return cyc; } }
L8463:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8464:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8465:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L846B;
    }
L8467:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x846A; return cyc; } }
L846A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L846B:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L846C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8483;
    }
L846E:
    cyc += 5; c->a = hu_rd(c, 0x3E09); hu_set_nz(c, c->a);
L8471:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8472:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x04, 0);
L8474:
    cyc += 5; { const uint16_t ea_ = 0x3E09; hu_wr(c, ea_, c->a); }
L8477:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8482;
    }
L8479:
    cyc += 7; { const uint16_t ea_ = 0x27A8; hu_rmw_inc(c, ea_, 1); }
L847C:
    cyc += 7; { const uint16_t ea_ = 0x3E11; hu_rmw_inc(c, ea_, 1); }
L847F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8482; return cyc; } }
L8482:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8483:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8484:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8487:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L84A0;
    }
L8489:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L848B:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L848D:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
L848F:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L8492:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L8495:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
L8497:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L849A:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L849D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84A0; return cyc; } }
L84A0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L84A4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84A0; return cyc; }
    goto L84A0;
    }
L84A6:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L84A8:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L84AA:
    cyc += 2; c->a = 0x27; hu_set_nz(c, c->a);
L84AC:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L84AF:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L84B2:
    cyc += 2; c->a = 0xC7; hu_set_nz(c, c->a);
L84B4:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L84B7:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L84BA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84BD; return cyc; } }
L84BD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84BE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L84C1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L84CC;
    }
L84C3:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L84C5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84C8; return cyc; } }
L84C8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84CB; return cyc; } }
L84CB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84CC:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L84CD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L84D0;
    }
L84CF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84D0:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L84D1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84CF; return cyc; }
    goto L84CF;
    }
L84D3:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L84D5:
    cyc += 7; hu_push_return(c, 0x84D7); c->pc = 0x89F6; return cyc;
L84D8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84CF; return cyc; }
    goto L84CF;
    }
L84DA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84DD; return cyc; } }
L84DD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84DE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L84E1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L84EC;
    }
L84E3:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L84E5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84E8; return cyc; } }
L84E8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84EB; return cyc; } }
L84EB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84EC:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L84ED:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L84F0;
    }
L84EF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L84F0:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L84F1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L850B;
    }
L84F3:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L84F5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84F8; return cyc; } }
L84F8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x84FB; return cyc; } }
L84FB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L84FE:
    cyc += 2; hu_cmp(c, c->a, 0x40);
L8500:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x84EF; return cyc; }
    goto L84EF;
    }
L8502:
    cyc += 2; c->a = 0x8D; hu_set_nz(c, c->a);
L8504:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B18); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8507; return cyc; } }
L8507:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x850A; return cyc; } }
L850A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L850B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L850C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L850F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L851A;
    }
L8511:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8513:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8516; return cyc; } }
L8516:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8519; return cyc; } }
L8519:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L851A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L851B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L851E;
    }
L851D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L851E:
    cyc += 2; c->a = 0x0E; hu_set_nz(c, c->a);
L8520:
    cyc += 7; hu_push_return(c, 0x8522); c->pc = 0x89F6; return cyc;
L8523:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x851D; return cyc; }
    goto L851D;
    }
L8525:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L8528:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L852B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L852C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L852D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x853A)); hu_set_nz(c, c->a);
L8530:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8532:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x853B)); hu_set_nz(c, c->a);
L8535:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8537:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L8548:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L854A:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L854C:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L854E:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L8551:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L8554:
    cyc += 2; c->a = 0x6F; hu_set_nz(c, c->a);
L8556:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L8559:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L855C:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L855E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8561; return cyc; } }
L8561:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8564; return cyc; } }
L8564:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8565:
    cyc += 7; hu_push_return(c, 0x8567); c->pc = 0x85F3; return cyc;
L8568:
    cyc += 3; hu_push(c, c->x);
L8569:
    cyc += 2; c->a = 0;
L856A:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L856C:
    cyc += 7; hu_push_return(c, 0x856E); c->pc = 0x403C; return cyc;
L856F:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8570:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L8572:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8575; return cyc; } }
L8575:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8578; return cyc; } }
L8578:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8579:
    cyc += 7; hu_push_return(c, 0x857B); c->pc = 0x85F3; return cyc;
L857C:
    cyc += 3; hu_push(c, c->x);
L857D:
    cyc += 2; c->a = 0x18; hu_set_nz(c, c->a);
L857F:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L8581:
    cyc += 7; hu_push_return(c, 0x8583); c->pc = 0x4015; return cyc;
L8584:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8585:
    cyc += 7; { const uint16_t ea_ = 0x2A6A; hu_rmw_inc(c, ea_, 1); }
L8588:
    cyc += 7; { const uint16_t ea_ = 0x2BCB; hu_rmw_inc(c, ea_, 1); }
L858B:
    cyc += 7; { const uint16_t ea_ = 0x2BCB; hu_rmw_inc(c, ea_, 1); }
L858E:
    cyc += 7; { const uint16_t ea_ = 0x3E12; hu_rmw_inc(c, ea_, 1); }
L8591:
    cyc += 7; { const uint16_t ea_ = 0x3E0A; hu_rmw_inc(c, ea_, -1); }
L8594:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8597; return cyc; } }
L8597:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8598:
    cyc += 5; c->a = hu_rd(c, 0x3E0A); hu_set_nz(c, c->a);
L859B:
    cyc += 2; c->p |= HU_FC;
L859C:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x04, 0);
L859E:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L85A0:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L85BB;
    }
L85A2:
    cyc += 7; { const uint16_t ea_ = 0x3E2E; hu_rmw_inc(c, ea_, 1); }
L85A5:
    cyc += 2; c->a = 0x30; hu_set_nz(c, c->a);
L85A7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x85AA; return cyc; } }
L85AA:
    cyc += 7; { const uint16_t ea_ = 0x27AC; hu_rmw_inc(c, ea_, 1); }
L85AD:
    cyc += 3; hu_push(c, c->x);
L85AE:
    cyc += 2; c->a = 0x17; hu_set_nz(c, c->a);
L85B0:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L85B2:
    cyc += 7; hu_push_return(c, 0x85B4); c->pc = 0x4015; return cyc;
L85B5:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L85B6:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L85B8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x85BB; return cyc; } }
L85BB:
    cyc += 5; { const uint16_t ea_ = 0x3E0A; hu_wr(c, ea_, c->a); }
L85BE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85BF:
    cyc += 7; hu_push_return(c, 0x85C1); c->pc = 0x85F3; return cyc;
L85C2:
    cyc += 5; { const uint16_t ea_ = 0x3E2E; hu_wr(c, ea_, 0); }
L85C5:
    cyc += 7; { const uint16_t ea_ = 0x3E29; hu_rmw_inc(c, ea_, 1); }
L85C8:
    cyc += 7; { const uint16_t ea_ = 0x3E2A; hu_rmw_inc(c, ea_, 1); }
L85CB:
    cyc += 2; c->a = 0x6F; hu_set_nz(c, c->a);
L85CD:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L85D0:
    cyc += 5; { const uint16_t ea_ = 0x3E12; hu_wr(c, ea_, 0); }
L85D3:
    cyc += 5; { const uint16_t ea_ = 0x3E0A; hu_wr(c, ea_, 0); }
L85D6:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L85D8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x85DB; return cyc; } }
L85DB:
    cyc += 7; { const uint16_t ea_ = 0x27A9; hu_rmw_inc(c, ea_, 1); }
L85DE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x85E1; return cyc; } }
L85E1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85E2:
    cyc += 7; hu_push_return(c, 0x85E4); c->pc = 0x85F3; return cyc;
L85E5:
    cyc += 7; { const uint16_t ea_ = 0x3E2E; hu_rmw_inc(c, ea_, 1); }
L85E8:
    cyc += 7; { const uint16_t ea_ = 0x3E12; hu_rmw_inc(c, ea_, 1); }
L85EB:
    cyc += 7; { const uint16_t ea_ = 0x27AE; hu_rmw_inc(c, ea_, 1); }
L85EE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x85F1; return cyc; } }
L85F1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85F2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85F3:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x85F6; return cyc; } }
L85F6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L85FA;
    }
L85F8:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L85F9:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L85FA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85FB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L85FE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L860A;
    }
L8600:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, 1); }
L8603:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L8606:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8609; return cyc; } }
L8609:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L860A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L860B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L861B;
    }
L860D:
    cyc += 7; hu_push_return(c, 0x860F); c->pc = 0x865E; return cyc;
L8610:
    cyc += 2; hu_cmp(c, c->a, 0xF8);
L8612:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8609; return cyc; }
    goto L8609;
    }
L8614:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, 0); }
L8617:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x861A; return cyc; } }
L861A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L861B:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L861C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8633;
    }
L861E:
    cyc += 7; hu_push_return(c, 0x8620); c->pc = 0x865E; return cyc;
L8621:
    cyc += 2; hu_cmp(c, c->a, 0xF8);
L8623:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8609; return cyc; }
    goto L8609;
    }
L8625:
    cyc += 5; { const uint16_t ea_ = 0x3E28; hu_wr(c, ea_, 0); }
L8628:
    cyc += 3; hu_push(c, c->x);
L8629:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L862B:
    cyc += 7; hu_push_return(c, 0x862D); c->pc = 0x400F; return cyc;
L862E:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L862F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8632; return cyc; } }
L8632:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8633:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8634:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8644;
    }
L8636:
    cyc += 7; hu_push_return(c, 0x8638); c->pc = 0x865E; return cyc;
L8639:
    cyc += 2; hu_cmp(c, c->a, 0xF8);
L863B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8609; return cyc; }
    goto L8609;
    }
L863D:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L8640:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8643; return cyc; } }
L8643:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8644:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8645:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8609; return cyc; }
    goto L8609;
    }
L8647:
    cyc += 5; c->a = hu_rd(c, 0x2BC9); hu_set_nz(c, c->a);
L864A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L864B:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L864D:
    cyc += 5; { const uint16_t ea_ = 0x2BC9; hu_wr(c, ea_, c->a); }
L8650:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8655;
    }
L8652:
    cyc += 7; { const uint16_t ea_ = 0x2B71; hu_rmw_inc(c, ea_, 1); }
L8655:
    cyc += 7; hu_push_return(c, 0x8657); c->pc = 0x865E; return cyc;
L8658:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8609; return cyc; }
    goto L8609;
    }
L865A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x865D; return cyc; } }
L865D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L865E:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L8661:
    cyc += 2; c->p |= HU_FC;
L8662:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L8664:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L8667:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8668:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L866B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L867F;
    }
L866D:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L8670:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8671:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x06, 0);
L8673:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L8676:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L867E;
    }
L8678:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L867B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x867E; return cyc; } }
L867E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L867F:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8680:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x867E; return cyc; }
    goto L867E;
    }
L8682:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L8685:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8686:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x06, 0);
L8688:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L868B:
    cyc += 7; { const uint16_t ea_ = 0x3E08; hu_rmw_inc(c, ea_, 1); }
L868E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x867E; return cyc; }
    goto L867E;
    }
L8690:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, 1); }
L8693:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, 0); }
L8696:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8699; return cyc; } }
L8699:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L869A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L869D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L86BC;
    }
L869F:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L86A1:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L86A3:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
L86A5:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L86A8:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L86AA:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L86AD:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L86B0:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
L86B2:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L86B5:
    cyc += 7; { const uint16_t ea_ = 0x3E12; hu_rmw_inc(c, ea_, 1); }
L86B8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x86BB; return cyc; } }
L86BB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L86BC:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L86BD:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L86DB;
    }
L86BF:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L86C1:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
L86C2:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x86BB; return cyc; }
    goto L86BB;
    }
L86C4:
    cyc += 7; { const uint16_t ea_ = 0x3E21; hu_rmw_inc(c, ea_, 1); }
L86C7:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD1); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x86CA; return cyc; } }
L86CA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD2); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x86CD; return cyc; } }
L86CD:
    cyc += 5; c->a = hu_rd(c, 0x3E21); hu_set_nz(c, c->a);
L86D0:
    cyc += 2; hu_cmp(c, c->a, 0x1F);
L86D2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x86BB; return cyc; }
    goto L86BB;
    }
L86D4:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x86D7; return cyc; } }
L86D7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A6A); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x86DA; return cyc; } }
L86DA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L86DB:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L86DC:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
L86DE:
    cyc += 7; hu_push_return(c, 0x86E0); c->pc = 0x89F6; return cyc;
L86E1:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L86E2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L86E3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L86E6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8705;
    }
L86E8:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L86EA:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L86EC:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L86EE:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L86F1:
    cyc += 7; { const uint16_t ea_ = 0x3E29; hu_rmw_inc(c, ea_, 1); }
L86F4:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
L86F6:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L86F9:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
L86FB:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L86FE:
    cyc += 7; { const uint16_t ea_ = 0x3E12; hu_rmw_inc(c, ea_, 1); }
L8701:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8704; return cyc; } }
L8704:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8705:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8706:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L871F;
    }
L8708:
    cyc += 7; { const uint16_t ea_ = 0x3E21; hu_rmw_inc(c, ea_, -1); }
L870B:
    cyc += 5; c->a = hu_rd(c, 0x3E21); hu_set_nz(c, c->a);
L870E:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L8710:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8715;
    }
L8712:
    cyc += 7; { const uint16_t ea_ = 0x3E29; hu_rmw_inc(c, ea_, -1); }
L8715:
    cyc += 5; c->a = hu_rd(c, 0x3E21); hu_set_nz(c, c->a);
L8718:
    cyc += 2; hu_cmp(c, c->a, 0x2F);
L871A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L871F;
    }
L871C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x871F; return cyc; } }
L871F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8720:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8723:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L873E;
    }
L8725:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8727:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x872A; return cyc; } }
L872A:
    cyc += 2; c->a = 0x31; hu_set_nz(c, c->a);
L872C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x872F; return cyc; } }
L872F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8732; return cyc; } }
L8732:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8735; return cyc; } }
L8735:
    cyc += 2; c->a = 0xB0; hu_set_nz(c, c->a);
L8737:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x873A; return cyc; } }
L873A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x873D; return cyc; } }
L873D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L873E:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L873F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8748;
    }
L8741:
    cyc += 7; hu_push_return(c, 0x8743); c->pc = 0x85F3; return cyc;
L8744:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8747; return cyc; } }
L8747:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8748:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8749:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8758;
    }
L874B:
    cyc += 7; hu_push_return(c, 0x874D); c->pc = 0x4045; return cyc;
L874E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8751:
    cyc += 2; hu_cmp(c, c->a, 0x48);
L8753:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8758;
    }
L8755:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8758; return cyc; } }
L8758:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8759:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L875C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8780;
    }
L875E:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8760:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8763; return cyc; } }
L8763:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
L8765:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8768; return cyc; } }
L8768:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x876B; return cyc; } }
L876B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x876E; return cyc; } }
L876E:
    cyc += 2; c->a = 0x90; hu_set_nz(c, c->a);
L8770:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8773; return cyc; } }
L8773:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x345F)); hu_set_nz(c, c->a);
L8776:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8777:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L8779:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x345F); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x877C; return cyc; } }
L877C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x877F; return cyc; } }
L877F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8780:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8781:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L878F;
    }
L8783:
    cyc += 7; hu_push_return(c, 0x8785); c->pc = 0x85F3; return cyc;
L8786:
    cyc += 2; c->a = 0x32; hu_set_nz(c, c->a);
L8788:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x878B; return cyc; } }
L878B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x878E; return cyc; } }
L878E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L878F:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8790:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L879F;
    }
L8792:
    cyc += 7; hu_push_return(c, 0x8794); c->pc = 0x4045; return cyc;
L8795:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8798:
    cyc += 2; hu_cmp(c, c->a, 0x60);
L879A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8758; return cyc; }
    goto L8758;
    }
L879C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x879F; return cyc; } }
L879F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87A0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L87A3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87B6;
    }
L87A5:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L87A7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87AA; return cyc; } }
L87AA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87AD; return cyc; } }
L87AD:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L87AF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87B2; return cyc; } }
L87B2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87B5; return cyc; } }
L87B5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87B6:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L87B7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87C0;
    }
L87B9:
    cyc += 7; hu_push_return(c, 0x87BB); c->pc = 0x85F3; return cyc;
L87BC:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87BF; return cyc; } }
L87BF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87C0:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L87C1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87D5;
    }
L87C3:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L87C5:
    cyc += 7; hu_push_return(c, 0x87C7); c->pc = 0x89F6; return cyc;
L87C8:
    cyc += 7; hu_push_return(c, 0x87CA); c->pc = 0x4045; return cyc;
L87CB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L87CE:
    cyc += 2; hu_cmp(c, c->a, 0x68);
L87D0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8758; return cyc; }
    goto L8758;
    }
L87D2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87D5; return cyc; } }
L87D5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87D6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L87D9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87FD;
    }
L87DB:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L87DD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87E0; return cyc; } }
L87E0:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
L87E2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87E5; return cyc; } }
L87E5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87E8; return cyc; } }
L87E8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87EB; return cyc; } }
L87EB:
    cyc += 2; c->a = 0xA0; hu_set_nz(c, c->a);
L87ED:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87F0; return cyc; } }
L87F0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x345F)); hu_set_nz(c, c->a);
L87F3:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L87F4:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x20, 0);
L87F6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x345F); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87F9; return cyc; } }
L87F9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x87FC; return cyc; } }
L87FC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87FD:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L87FE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L880C;
    }
L8800:
    cyc += 7; hu_push_return(c, 0x8802); c->pc = 0x85F3; return cyc;
L8803:
    cyc += 2; c->a = 0x32; hu_set_nz(c, c->a);
L8805:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8808; return cyc; } }
L8808:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x880B; return cyc; } }
L880B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L880C:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L880D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L881C;
    }
L880F:
    cyc += 7; hu_push_return(c, 0x8811); c->pc = 0x4045; return cyc;
L8812:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8815:
    cyc += 2; hu_cmp(c, c->a, 0x60);
L8817:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L881C;
    }
L8819:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x881C; return cyc; } }
L881C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L881D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8820:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L883F;
    }
L8822:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L8824:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L8826:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
L8828:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L882B:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L882E:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
L8830:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L8833:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L8836:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L8838:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x883B; return cyc; } }
L883B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x883E; return cyc; } }
L883E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L883F:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8840:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8852;
    }
L8842:
    cyc += 7; hu_push_return(c, 0x8844); c->pc = 0x85F3; return cyc;
L8845:
    cyc += 3; hu_push(c, c->x);
L8846:
    cyc += 2; c->a = 0x19; hu_set_nz(c, c->a);
L8848:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
L884A:
    cyc += 7; hu_push_return(c, 0x884C); c->pc = 0x4015; return cyc;
L884D:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L884E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8851; return cyc; } }
L8851:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8852:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8853:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8856:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8860;
    }
L8858:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L885A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x885D; return cyc; } }
L885D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8860; return cyc; } }
L8860:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L8862:
    cyc += 7; hu_push_return(c, 0x8864); c->pc = 0x89F6; return cyc;
L8865:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8875;
    }
L8867:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
L886A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8875;
    }
L886C:
    cyc += 3; hu_push(c, c->x);
L886D:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L886F:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L8871:
    cyc += 7; hu_push_return(c, 0x8873); c->pc = 0x4015; return cyc;
L8874:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8875:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8876:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8879:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8883;
    }
L887B:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L887D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8880; return cyc; } }
L8880:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8883; return cyc; } }
L8883:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L8885:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8862; return cyc; }
    goto L8862;
L8887:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L888A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L88B6;
    }
L888C:
    cyc += 2; c->a = 0x14; hu_set_nz(c, c->a);
L888E:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L8890:
    cyc += 7; { const uint16_t ea_ = 0x3E29; hu_rmw_inc(c, ea_, 1); }
L8893:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
L8895:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L8898:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L889B:
    cyc += 2; c->a = 0xBF; hu_set_nz(c, c->a);
L889D:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L88A0:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L88A3:
    cyc += 2; c->a = 0x5F; hu_set_nz(c, c->a);
L88A5:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, c->a); }
L88A8:
    cyc += 2; c->a = 0xA7; hu_set_nz(c, c->a);
L88AA:
    cyc += 5; { const uint16_t ea_ = 0x3E24; hu_wr(c, ea_, c->a); }
L88AD:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L88AF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x88B2; return cyc; } }
L88B2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x88B5; return cyc; } }
L88B5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L88B6:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L88B7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L88C2;
    }
L88B9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x88BC; return cyc; } }
L88BC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x88B5; return cyc; }
    goto L88B5;
    }
L88BE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x88C1; return cyc; } }
L88C1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L88C2:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L88C3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L88EC;
    }
L88C5:
    cyc += 7; hu_push_return(c, 0x88C7); c->pc = 0x88EF; return cyc;
L88C8:
    cyc += 6;
    if (!(hu_rd(c, 0x2032) & 0x01)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x88B5; return cyc; }
    goto L88B5;
    }
L88CB:
    cyc += 7; { const uint16_t ea_ = 0x3E25; hu_rmw_inc(c, ea_, 1); }
L88CE:
    cyc += 7; { const uint16_t ea_ = 0x3E26; hu_rmw_inc(c, ea_, -1); }
L88D1:
    cyc += 5; c->a = hu_rd(c, 0x3E25); hu_set_nz(c, c->a);
L88D4:
    cyc += 2; hu_cmp(c, c->a, 0x78);
L88D6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L88DB;
    }
L88D8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x88DB; return cyc; } }
L88DB:
    cyc += 5; c->a = hu_rd(c, 0x3E25); hu_set_nz(c, c->a);
L88DE:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L88E1:
    cyc += 5; c->a = hu_rd(c, 0x3E26); hu_set_nz(c, c->a);
L88E4:
    cyc += 2; hu_cmp(c, c->a, 0xA7);
L88E6:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L88EB;
    }
L88E8:
    cyc += 5; { const uint16_t ea_ = 0x3E24; hu_wr(c, ea_, c->a); }
L88EB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L88EC:
    cyc += 4;
    goto L88EF;
L88EF:
    cyc += 5; c->a = hu_rd(c, 0x3E0B); hu_set_nz(c, c->a);
L88F2:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L88F3:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x04, 0);
L88F5:
    cyc += 5; { const uint16_t ea_ = 0x3E0B; hu_wr(c, ea_, c->a); }
L88F8:
    cyc += 5; c->a = hu_rd(c, 0x3E0C); hu_set_nz(c, c->a);
L88FB:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L88FC:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x08, 0);
L88FE:
    cyc += 5; { const uint16_t ea_ = 0x3E0C; hu_wr(c, ea_, c->a); }
L8901:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8902:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8905:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8930;
    }
L8907:
    cyc += 2; c->a = 0x13; hu_set_nz(c, c->a);
L8909:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L890B:
    cyc += 4; { const uint16_t ea_ = 0x2046; hu_wr(c, ea_, 0); }
L890D:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
L890F:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L8912:
    cyc += 5; { const uint16_t ea_ = 0x3E25; hu_wr(c, ea_, c->a); }
L8915:
    cyc += 2; c->a = 0xAF; hu_set_nz(c, c->a);
L8917:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L891A:
    cyc += 5; { const uint16_t ea_ = 0x3E26; hu_wr(c, ea_, c->a); }
L891D:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L891F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8922; return cyc; } }
L8922:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8924:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8927; return cyc; } }
L8927:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
L8929:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x892C; return cyc; } }
L892C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x892F; return cyc; } }
L892F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8930:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8931:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8957;
    }
L8933:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
L8935:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8936:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2E88)), 0);
L8939:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x893C; return cyc; } }
L893C:
    cyc += 2; c->a = 0;
L893D:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2E30)), 0);
L8940:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8943; return cyc; } }
L8943:
    cyc += 7; hu_push_return(c, 0x8945); c->pc = 0x4045; return cyc;
L8946:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8949:
    cyc += 2; hu_cmp(c, c->a, 0x60);
L894B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8988;
    }
L894D:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
L894F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8952; return cyc; } }
L8952:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8955; return cyc; } }
L8955:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x892C; return cyc; }
    goto L892C;
L8957:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8958:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8988;
    }
L895A:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L895C:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L895E:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L8960:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8962:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L8965:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8966:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L8968:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x896B; return cyc; } }
L896B:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8989;
    }
L896D:
    cyc += 7; hu_push_return(c, 0x896F); c->pc = 0x4066; return cyc;
L8970:
    cyc += 4; c->a = hu_rd(c, 0x2015); hu_set_nz(c, c->a);
L8972:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8973:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x60, 0);
L8975:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8978; return cyc; } }
L8978:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
L897A:
    cyc += 2; c->p |= HU_FC;
L897B:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2015), 0);
L897D:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L8980:
    cyc += 2; c->a = 0xAF; hu_set_nz(c, c->a);
L8982:
    cyc += 2; c->p |= HU_FC;
L8983:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2015), 0);
L8985:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L8988:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8989:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
L898B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x898E; return cyc; } }
L898E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x8991; return cyc; } }
L8991:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
L8993:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, c->a); }
L8996:
    cyc += 2; c->a = 0xAF; hu_set_nz(c, c->a);
L8998:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L899B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L899C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L899F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89B1;
    }
L89A1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
L89A4:
    cyc += 7; hu_push_return(c, 0x89A6); c->pc = 0x89F6; return cyc;
L89A7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89B1;
    }
L89A9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
L89AC:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L89B1;
    }
L89AE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x89B1; return cyc; } }
L89B1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L89B2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L89B5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89D6;
    }
L89B7:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->y);
L89BA:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89E2)); hu_set_nz(c, c->a);
L89BD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x89C0; return cyc; } }
L89C0:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89E7)); hu_set_nz(c, c->a);
L89C3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x89C6; return cyc; } }
L89C6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89EC)); hu_set_nz(c, c->a);
L89C9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x89CC; return cyc; } }
L89CC:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x89F1)); hu_set_nz(c, c->a);
L89CF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x89D2; return cyc; } }
L89D2:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x89D5; return cyc; } }
L89D5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L89D6:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L89D7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89E1;
    }
L89D9:
    cyc += 7; hu_push_return(c, 0x89DB); c->pc = 0x4045; return cyc;
L89DC:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R10, 13, ea_ & 0x1FFF)) { c->pc = 0x89DF; return cyc; } }
L89DF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x89D2; return cyc; }
    goto L89D2;
    }
L89E1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L89F6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L89F7:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L89F8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8A05)); hu_set_nz(c, c->a);
L89FB:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L89FD:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8A06)); hu_set_nz(c, c->a);
L8A00:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L8A02:
    cyc += 4;
    c->pc = 0x40A8; return cyc;
}

