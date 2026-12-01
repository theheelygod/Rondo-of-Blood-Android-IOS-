/* Generated from the player's disc by RondoRecomp. Do not distribute. */
#include "cpu/huc6280_ops.h"
#include "recomp/recomp.h"
#include "regions.h"

int ck_76_A000_3(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0xB25A: goto LB25A;
    case 0xB25C: goto LB25C;
    case 0xB25F: goto LB25F;
    case 0xB262: goto LB262;
    case 0xB263: goto LB263;
    case 0xB265: goto LB265;
    case 0xB268: goto LB268;
    case 0xB26A: goto LB26A;
    case 0xB26D: goto LB26D;
    case 0xB270: goto LB270;
    case 0xB273: goto LB273;
    case 0xB274: goto LB274;
    case 0xB277: goto LB277;
    case 0xB279: goto LB279;
    case 0xB27B: goto LB27B;
    case 0xB27E: goto LB27E;
    case 0xB280: goto LB280;
    case 0xB283: goto LB283;
    case 0xB284: goto LB284;
    case 0xB285: goto LB285;
    case 0xB286: goto LB286;
    case 0xB288: goto LB288;
    case 0xB28B: goto LB28B;
    case 0xB28D: goto LB28D;
    case 0xB28F: goto LB28F;
    case 0xB292: goto LB292;
    case 0xB295: goto LB295;
    case 0xB297: goto LB297;
    case 0xB299: goto LB299;
    case 0xB29C: goto LB29C;
    case 0xB29F: goto LB29F;
    case 0xB2A1: goto LB2A1;
    case 0xB2A3: goto LB2A3;
    case 0xB2A5: goto LB2A5;
    case 0xB2A7: goto LB2A7;
    case 0xB2AA: goto LB2AA;
    case 0xB2AC: goto LB2AC;
    case 0xB2AE: goto LB2AE;
    case 0xB2B0: goto LB2B0;
    case 0xB2B3: goto LB2B3;
    case 0xB2B5: goto LB2B5;
    case 0xB2B7: goto LB2B7;
    case 0xB2BA: goto LB2BA;
    case 0xB2BD: goto LB2BD;
    case 0xB2BE: goto LB2BE;
    case 0xB2C1: goto LB2C1;
    case 0xB2C3: goto LB2C3;
    case 0xB2C5: goto LB2C5;
    case 0xB2C7: goto LB2C7;
    case 0xB2C9: goto LB2C9;
    case 0xB2CB: goto LB2CB;
    case 0xB2CC: goto LB2CC;
    case 0xB2CF: goto LB2CF;
    case 0xB2D0: goto LB2D0;
    case 0xB2D3: goto LB2D3;
    case 0xB2D5: goto LB2D5;
    case 0xB2D7: goto LB2D7;
    case 0xB2D9: goto LB2D9;
    case 0xB2DC: goto LB2DC;
    case 0xB2DE: goto LB2DE;
    case 0xB2E0: goto LB2E0;
    case 0xB2E2: goto LB2E2;
    case 0xB2E5: goto LB2E5;
    case 0xB2E7: goto LB2E7;
    case 0xB2E9: goto LB2E9;
    case 0xB2EB: goto LB2EB;
    case 0xB2EE: goto LB2EE;
    case 0xB2F1: goto LB2F1;
    case 0xB2F5: goto LB2F5;
    case 0xB2F7: goto LB2F7;
    case 0xB2FA: goto LB2FA;
    case 0xB2FC: goto LB2FC;
    case 0xB2FF: goto LB2FF;
    case 0xB301: goto LB301;
    case 0xB304: goto LB304;
    case 0xB307: goto LB307;
    case 0xB309: goto LB309;
    case 0xB30B: goto LB30B;
    case 0xB30D: goto LB30D;
    case 0xB30F: goto LB30F;
    case 0xB311: goto LB311;
    case 0xB313: goto LB313;
    case 0xB314: goto LB314;
    case 0xB317: goto LB317;
    case 0xB319: goto LB319;
    case 0xB31C: goto LB31C;
    case 0xB31D: goto LB31D;
    case 0xB31F: goto LB31F;
    case 0xB320: goto LB320;
    case 0xB322: goto LB322;
    case 0xB324: goto LB324;
    case 0xB326: goto LB326;
    case 0xB328: goto LB328;
    case 0xB32A: goto LB32A;
    case 0xB32C: goto LB32C;
    case 0xB32F: goto LB32F;
    case 0xB331: goto LB331;
    case 0xB334: goto LB334;
    case 0xB337: goto LB337;
    case 0xB338: goto LB338;
    case 0xB33A: goto LB33A;
    case 0xB33D: goto LB33D;
    case 0xB340: goto LB340;
    case 0xB342: goto LB342;
    case 0xB344: goto LB344;
    case 0xB346: goto LB346;
    case 0xB347: goto LB347;
    case 0xB349: goto LB349;
    case 0xB34B: goto LB34B;
    case 0xB34E: goto LB34E;
    case 0xB351: goto LB351;
    case 0xB354: goto LB354;
    case 0xB357: goto LB357;
    case 0xB359: goto LB359;
    case 0xB35C: goto LB35C;
    case 0xB35F: goto LB35F;
    case 0xB361: goto LB361;
    case 0xB362: goto LB362;
    case 0xB363: goto LB363;
    case 0xB366: goto LB366;
    case 0xB368: goto LB368;
    case 0xB36B: goto LB36B;
    case 0xB36C: goto LB36C;
    case 0xB36E: goto LB36E;
    case 0xB36F: goto LB36F;
    case 0xB371: goto LB371;
    case 0xB373: goto LB373;
    case 0xB375: goto LB375;
    case 0xB377: goto LB377;
    case 0xB379: goto LB379;
    case 0xB37B: goto LB37B;
    case 0xB37E: goto LB37E;
    case 0xB380: goto LB380;
    case 0xB383: goto LB383;
    case 0xB385: goto LB385;
    case 0xB388: goto LB388;
    case 0xB38B: goto LB38B;
    case 0xB38D: goto LB38D;
    case 0xB38F: goto LB38F;
    case 0xB392: goto LB392;
    case 0xB395: goto LB395;
    case 0xB398: goto LB398;
    case 0xB39A: goto LB39A;
    case 0xB39C: goto LB39C;
    case 0xB39E: goto LB39E;
    case 0xB39F: goto LB39F;
    case 0xB3A1: goto LB3A1;
    case 0xB3A3: goto LB3A3;
    case 0xB3A6: goto LB3A6;
    case 0xB3A9: goto LB3A9;
    case 0xB3AA: goto LB3AA;
    case 0xB3AD: goto LB3AD;
    case 0xB3B0: goto LB3B0;
    case 0xB3B3: goto LB3B3;
    case 0xB3B6: goto LB3B6;
    case 0xB3B8: goto LB3B8;
    case 0xB3BA: goto LB3BA;
    case 0xB3BD: goto LB3BD;
    case 0xB3BE: goto LB3BE;
    case 0xB3C0: goto LB3C0;
    case 0xB3C1: goto LB3C1;
    case 0xB3C2: goto LB3C2;
    case 0xB3C4: goto LB3C4;
    case 0xB3C6: goto LB3C6;
    case 0xB3C7: goto LB3C7;
    case 0xB3C9: goto LB3C9;
    case 0xB3CB: goto LB3CB;
    case 0xB3CD: goto LB3CD;
    case 0xB3CF: goto LB3CF;
    case 0xB3D1: goto LB3D1;
    case 0xB3D3: goto LB3D3;
    case 0xB3D5: goto LB3D5;
    case 0xB3D6: goto LB3D6;
    case 0xB3D9: goto LB3D9;
    case 0xB3DC: goto LB3DC;
    case 0xB3DF: goto LB3DF;
    case 0xB3E2: goto LB3E2;
    case 0xB3E3: goto LB3E3;
    case 0xB3E5: goto LB3E5;
    case 0xB3E7: goto LB3E7;
    case 0xB3EA: goto LB3EA;
    case 0xB3ED: goto LB3ED;
    case 0xB3F0: goto LB3F0;
    case 0xB3F3: goto LB3F3;
    case 0xB3F5: goto LB3F5;
    case 0xB3F7: goto LB3F7;
    case 0xB3FA: goto LB3FA;
    case 0xB3FC: goto LB3FC;
    case 0xB3FE: goto LB3FE;
    case 0xB401: goto LB401;
    case 0xB404: goto LB404;
    case 0xB406: goto LB406;
    case 0xB408: goto LB408;
    case 0xB40A: goto LB40A;
    case 0xB40C: goto LB40C;
    case 0xB40E: goto LB40E;
    case 0xB410: goto LB410;
    case 0xB413: goto LB413;
    case 0xB415: goto LB415;
    case 0xB418: goto LB418;
    case 0xB41B: goto LB41B;
    case 0xB41C: goto LB41C;
    case 0xB41E: goto LB41E;
    case 0xB421: goto LB421;
    case 0xB423: goto LB423;
    case 0xB426: goto LB426;
    case 0xB428: goto LB428;
    case 0xB429: goto LB429;
    case 0xB42B: goto LB42B;
    case 0xB42D: goto LB42D;
    case 0xB42F: goto LB42F;
    case 0xB431: goto LB431;
    case 0xB433: goto LB433;
    case 0xB435: goto LB435;
    case 0xB438: goto LB438;
    case 0xB43A: goto LB43A;
    case 0xB43D: goto LB43D;
    case 0xB440: goto LB440;
    case 0xB441: goto LB441;
    case 0xB443: goto LB443;
    case 0xB446: goto LB446;
    case 0xB448: goto LB448;
    case 0xB458: goto LB458;
    case 0xB45A: goto LB45A;
    case 0xB45D: goto LB45D;
    case 0xB45F: goto LB45F;
    case 0xB462: goto LB462;
    case 0xB464: goto LB464;
    case 0xB467: goto LB467;
    case 0xB46A: goto LB46A;
    case 0xB46D: goto LB46D;
    case 0xB470: goto LB470;
    case 0xB472: goto LB472;
    case 0xB474: goto LB474;
    case 0xB477: goto LB477;
    case 0xB479: goto LB479;
    case 0xB47C: goto LB47C;
    case 0xB47E: goto LB47E;
    case 0xB480: goto LB480;
    case 0xB482: goto LB482;
    case 0xB484: goto LB484;
    case 0xB485: goto LB485;
    case 0xB487: goto LB487;
    case 0xB489: goto LB489;
    case 0xB48A: goto LB48A;
    case 0xB48C: goto LB48C;
    case 0xB48E: goto LB48E;
    case 0xB48F: goto LB48F;
    case 0xB491: goto LB491;
    case 0xB493: goto LB493;
    case 0xB494: goto LB494;
    case 0xB496: goto LB496;
    case 0xB498: goto LB498;
    case 0xB49A: goto LB49A;
    case 0xB49C: goto LB49C;
    case 0xB49E: goto LB49E;
    case 0xB4A0: goto LB4A0;
    case 0xB4A3: goto LB4A3;
    case 0xB4A6: goto LB4A6;
    case 0xB4A8: goto LB4A8;
    case 0xB4AA: goto LB4AA;
    case 0xB4AC: goto LB4AC;
    case 0xB4AF: goto LB4AF;
    case 0xB4B0: goto LB4B0;
    case 0xB4B1: goto LB4B1;
    case 0xB4B4: goto LB4B4;
    case 0xB4B5: goto LB4B5;
    case 0xB4B8: goto LB4B8;
    case 0xB4BA: goto LB4BA;
    case 0xB4BC: goto LB4BC;
    case 0xB4BE: goto LB4BE;
    case 0xB4BF: goto LB4BF;
    case 0xB4C1: goto LB4C1;
    case 0xB4C4: goto LB4C4;
    case 0xB4C6: goto LB4C6;
    case 0xB4C8: goto LB4C8;
    case 0xB4C9: goto LB4C9;
    case 0xB4CB: goto LB4CB;
    case 0xB4CD: goto LB4CD;
    case 0xB4CF: goto LB4CF;
    case 0xB4D1: goto LB4D1;
    case 0xB4D3: goto LB4D3;
    case 0xB4D4: goto LB4D4;
    case 0xB4D6: goto LB4D6;
    case 0xB4D8: goto LB4D8;
    case 0xB4DB: goto LB4DB;
    case 0xB4DD: goto LB4DD;
    case 0xB4E0: goto LB4E0;
    case 0xB4E2: goto LB4E2;
    case 0xB4E4: goto LB4E4;
    case 0xB4EF: goto LB4EF;
    case 0xB4F0: goto LB4F0;
    case 0xB4F2: goto LB4F2;
    case 0xB4F5: goto LB4F5;
    case 0xB4F7: goto LB4F7;
    case 0xB4FA: goto LB4FA;
    case 0xB4FC: goto LB4FC;
    case 0xB4FE: goto LB4FE;
    case 0xB501: goto LB501;
    case 0xB504: goto LB504;
    case 0xB521: goto LB521;
    case 0xB522: goto LB522;
    case 0xB523: goto LB523;
    case 0xB524: goto LB524;
    case 0xB527: goto LB527;
    case 0xB529: goto LB529;
    case 0xB52C: goto LB52C;
    case 0xB52F: goto LB52F;
    case 0xB532: goto LB532;
    case 0xB535: goto LB535;
    case 0xB537: goto LB537;
    case 0xB54A: goto LB54A;
    case 0xB54D: goto LB54D;
    case 0xB54F: goto LB54F;
    case 0xB551: goto LB551;
    case 0xB554: goto LB554;
    case 0xB556: goto LB556;
    case 0xB558: goto LB558;
    case 0xB55B: goto LB55B;
    case 0xB5CD: goto LB5CD;
    case 0xB5D0: goto LB5D0;
    case 0xB5D2: goto LB5D2;
    case 0xB5D5: goto LB5D5;
    case 0xB5D7: goto LB5D7;
    case 0xB5D9: goto LB5D9;
    case 0xB5DC: goto LB5DC;
    case 0xB5DF: goto LB5DF;
    case 0xB5E1: goto LB5E1;
    case 0xB5E4: goto LB5E4;
    case 0xB5E6: goto LB5E6;
    case 0xB5E8: goto LB5E8;
    case 0xB5EB: goto LB5EB;
    case 0xB5ED: goto LB5ED;
    case 0xB5F0: goto LB5F0;
    case 0xB5FA: goto LB5FA;
    case 0xB5FB: goto LB5FB;
    case 0xB5FD: goto LB5FD;
    case 0xB5FE: goto LB5FE;
    case 0xB600: goto LB600;
    case 0xB602: goto LB602;
    case 0xB604: goto LB604;
    case 0xB606: goto LB606;
    case 0xB608: goto LB608;
    case 0xB60A: goto LB60A;
    case 0xB60C: goto LB60C;
    case 0xB60D: goto LB60D;
    case 0xB60E: goto LB60E;
    case 0xB611: goto LB611;
    case 0xB612: goto LB612;
    case 0xB613: goto LB613;
    case 0xB615: goto LB615;
    case 0xB618: goto LB618;
    case 0xB61B: goto LB61B;
    case 0xB61C: goto LB61C;
    case 0xB61E: goto LB61E;
    case 0xB620: goto LB620;
    case 0xB622: goto LB622;
    case 0xB624: goto LB624;
    case 0xB627: goto LB627;
    case 0xB62A: goto LB62A;
    case 0xB62B: goto LB62B;
    case 0xB62C: goto LB62C;
    case 0xB62D: goto LB62D;
    case 0xB62E: goto LB62E;
    case 0xB630: goto LB630;
    case 0xB633: goto LB633;
    case 0xB635: goto LB635;
    case 0xB637: goto LB637;
    case 0xB639: goto LB639;
    case 0xB63B: goto LB63B;
    case 0xB63E: goto LB63E;
    case 0xB640: goto LB640;
    case 0xB642: goto LB642;
    case 0xB644: goto LB644;
    case 0xB645: goto LB645;
    case 0xB648: goto LB648;
    case 0xB64B: goto LB64B;
    case 0xB64D: goto LB64D;
    case 0xB64F: goto LB64F;
    case 0xB651: goto LB651;
    case 0xB652: goto LB652;
    case 0xB653: goto LB653;
    case 0xB655: goto LB655;
    case 0xB656: goto LB656;
    case 0xB658: goto LB658;
    case 0xB659: goto LB659;
    case 0xB65C: goto LB65C;
    case 0xB65D: goto LB65D;
    case 0xB660: goto LB660;
    case 0xB661: goto LB661;
    case 0xB663: goto LB663;
    case 0xB664: goto LB664;
    case 0xB666: goto LB666;
    case 0xB668: goto LB668;
    case 0xB66B: goto LB66B;
    case 0xB66D: goto LB66D;
    case 0xB66F: goto LB66F;
    case 0xB671: goto LB671;
    case 0xB676: goto LB676;
    case 0xB678: goto LB678;
    case 0xB67A: goto LB67A;
    case 0xB67C: goto LB67C;
    case 0xB67F: goto LB67F;
    case 0xB681: goto LB681;
    case 0xB683: goto LB683;
    case 0xB685: goto LB685;
    case 0xB687: goto LB687;
    case 0xB68A: goto LB68A;
    case 0xB68C: goto LB68C;
    case 0xB68F: goto LB68F;
    case 0xB692: goto LB692;
    case 0xB695: goto LB695;
    case 0xB698: goto LB698;
    case 0xB69B: goto LB69B;
    case 0xB69E: goto LB69E;
    case 0xB6A1: goto LB6A1;
    case 0xB6A2: goto LB6A2;
    case 0xB6A3: goto LB6A3;
    case 0xB6A5: goto LB6A5;
    case 0xB6A8: goto LB6A8;
    case 0xB6AA: goto LB6AA;
    case 0xB6AC: goto LB6AC;
    case 0xB6AE: goto LB6AE;
    case 0xB6B1: goto LB6B1;
    case 0xB6B2: goto LB6B2;
    case 0xB6B3: goto LB6B3;
    case 0xB6B5: goto LB6B5;
    case 0xB6B6: goto LB6B6;
    case 0xB6B8: goto LB6B8;
    case 0xB6BB: goto LB6BB;
    case 0xB6BC: goto LB6BC;
    case 0xB6BD: goto LB6BD;
    case 0xB6BF: goto LB6BF;
    case 0xB6C1: goto LB6C1;
    case 0xB6C3: goto LB6C3;
    case 0xB6C5: goto LB6C5;
    case 0xB6C6: goto LB6C6;
    case 0xB6C8: goto LB6C8;
    case 0xB6CA: goto LB6CA;
    case 0xB6CC: goto LB6CC;
    case 0xB6CE: goto LB6CE;
    case 0xB6D0: goto LB6D0;
    case 0xB6D3: goto LB6D3;
    case 0xB6D5: goto LB6D5;
    case 0xB6D7: goto LB6D7;
    case 0xB6D9: goto LB6D9;
    case 0xB6DC: goto LB6DC;
    case 0xB6DD: goto LB6DD;
    case 0xB6DE: goto LB6DE;
    case 0xB6E0: goto LB6E0;
    case 0xB6E1: goto LB6E1;
    case 0xB6E3: goto LB6E3;
    case 0xB6E6: goto LB6E6;
    case 0xB6E7: goto LB6E7;
    case 0xB6E8: goto LB6E8;
    case 0xB6EA: goto LB6EA;
    case 0xB6EC: goto LB6EC;
    case 0xB6EE: goto LB6EE;
    case 0xB6F0: goto LB6F0;
    case 0xB6F1: goto LB6F1;
    case 0xB6F3: goto LB6F3;
    case 0xB6F5: goto LB6F5;
    case 0xB6F7: goto LB6F7;
    case 0xB6FA: goto LB6FA;
    case 0xB6FC: goto LB6FC;
    case 0xB6FE: goto LB6FE;
    case 0xB700: goto LB700;
    case 0xB702: goto LB702;
    case 0xB704: goto LB704;
    case 0xB707: goto LB707;
    case 0xB70A: goto LB70A;
    case 0xB70D: goto LB70D;
    case 0xB70E: goto LB70E;
    case 0xB710: goto LB710;
    case 0xB713: goto LB713;
    case 0xB715: goto LB715;
    case 0xB717: goto LB717;
    case 0xB718: goto LB718;
    case 0xB71A: goto LB71A;
    case 0xB71C: goto LB71C;
    case 0xB71D: goto LB71D;
    case 0xB720: goto LB720;
    case 0xB721: goto LB721;
    case 0xB724: goto LB724;
    case 0xB725: goto LB725;
    case 0xB728: goto LB728;
    case 0xB729: goto LB729;
    case 0xB72C: goto LB72C;
    case 0xB72D: goto LB72D;
    case 0xB730: goto LB730;
    case 0xB733: goto LB733;
    case 0xB736: goto LB736;
    case 0xB737: goto LB737;
    case 0xB739: goto LB739;
    case 0xB73C: goto LB73C;
    case 0xB73F: goto LB73F;
    case 0xB741: goto LB741;
    case 0xB744: goto LB744;
    case 0xB750: goto LB750;
    case 0xB752: goto LB752;
    case 0xB755: goto LB755;
    case 0xB757: goto LB757;
    case 0xB75A: goto LB75A;
    case 0xB75D: goto LB75D;
    case 0xB75F: goto LB75F;
    case 0xB762: goto LB762;
    case 0xB764: goto LB764;
    case 0xB765: goto LB765;
    case 0xB768: goto LB768;
    case 0xB76B: goto LB76B;
    case 0xB76D: goto LB76D;
    case 0xB76E: goto LB76E;
    case 0xB76F: goto LB76F;
    case 0xB772: goto LB772;
    case 0xB775: goto LB775;
    case 0xB777: goto LB777;
    case 0xB77A: goto LB77A;
    case 0xB77C: goto LB77C;
    case 0xB77E: goto LB77E;
    case 0xB781: goto LB781;
    case 0xB783: goto LB783;
    case 0xB785: goto LB785;
    case 0xB788: goto LB788;
    case 0xB78B: goto LB78B;
    case 0xB78E: goto LB78E;
    case 0xB78F: goto LB78F;
    case 0xB790: goto LB790;
    case 0xB793: goto LB793;
    case 0xB795: goto LB795;
    case 0xB798: goto LB798;
    case 0xB79A: goto LB79A;
    case 0xB79D: goto LB79D;
    case 0xB7A0: goto LB7A0;
    case 0xB7A1: goto LB7A1;
    default: return -1;
    }
LB25A:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LB25C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25B8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB25F; return cyc; } }
LB25F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25F0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB262; return cyc; } }
LB262:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LB263:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB25C; return cyc; }
    goto LB25C;
    }
LB265:
    cyc += 5; { const uint16_t ea_ = 0x22DA; hu_wr(c, ea_, 0); }
LB268:
    cyc += 4; { const uint16_t ea_ = 0x2051; hu_wr(c, ea_, 0); }
LB26A:
    cyc += 7; hu_push_return(c, 0xB26C); c->pc = 0x8E14; return cyc;
LB26D:
    cyc += 5; { const uint16_t ea_ = 0x0807; hu_wr(c, ea_, 0); }
LB270:
    cyc += 5; { const uint16_t ea_ = 0x0809; hu_wr(c, ea_, 0); }
LB273:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB274:
    cyc += 5; c->a = hu_rd(c, 0x22DA); hu_set_nz(c, c->a);
LB277:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB283;
    }
LB279:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB27B:
    cyc += 5; { const uint16_t ea_ = 0x22DA; hu_wr(c, ea_, c->a); }
LB27E:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LB280:
    cyc += 5; { const uint16_t ea_ = 0x22DB; hu_wr(c, ea_, c->a); }
LB283:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB284:
    cyc += 3; hu_push(c, c->x);
LB285:
    cyc += 3; hu_push(c, c->y);
LB286:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
LB288:
    cyc += 5; { const uint16_t ea_ = 0x22E0; hu_wr(c, ea_, c->x); }
LB28B:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
LB28D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB295;
    }
LB28F:
    cyc += 7; hu_push_return(c, 0xB291); c->pc = 0xB25A; return cyc;
LB292:
    cyc += 4;
    goto LB4AF;
LB295:
    cyc += 2; hu_cmp(c, c->a, 0xFE);
LB297:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB29F;
    }
LB299:
    cyc += 7; hu_push_return(c, 0xB29B); c->pc = 0xB274; return cyc;
LB29C:
    cyc += 4;
    goto LB4AF;
LB29F:
    cyc += 2; hu_cmp(c, c->a, 0xFD);
LB2A1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2AA;
    }
LB2A3:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB2A5:
    cyc += 4; { const uint16_t ea_ = 0x2071; hu_wr(c, ea_, c->a); }
LB2A7:
    cyc += 4;
    goto LB4AF;
LB2AA:
    cyc += 2; hu_cmp(c, c->a, 0xFC);
LB2AC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2B3;
    }
LB2AE:
    cyc += 4; { const uint16_t ea_ = 0x2071; hu_wr(c, ea_, 0); }
LB2B0:
    cyc += 4;
    goto LB4AF;
LB2B3:
    cyc += 2; hu_cmp(c, c->a, 0x61);
LB2B5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2BD;
    }
LB2B7:
    cyc += 5; { const uint16_t ea_ = 0x22D0; hu_wr(c, ea_, c->a); }
LB2BA:
    cyc += 4;
    goto LB3B6;
LB2BD:
    cyc += 3; hu_push(c, c->a);
LB2BE:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB2C1:
    cyc += 2; hu_cmp(c, c->a, 0x60);
LB2C3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2CF;
    }
LB2C5:
    cyc += 4; c->a = hu_rd(c, 0x2051); hu_set_nz(c, c->a);
LB2C7:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LB2C9:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB2CF;
    }
LB2CB:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB2CC:
    cyc += 4;
    goto LB4AF;
LB2CF:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB2D0:
    cyc += 5; { const uint16_t ea_ = 0x22D0; hu_wr(c, ea_, c->a); }
LB2D3:
    cyc += 2; hu_cmp(c, c->a, 0x62);
LB2D5:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB2D9;
    }
LB2D7:
    cyc += 4;
    goto LB2DC;
LB2D9:
    cyc += 4;
    goto LB3F0;
LB2DC:
    cyc += 2; hu_cmp(c, c->a, 0x55);
LB2DE:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB2E2;
    }
LB2E0:
    cyc += 4;
    goto LB2E5;
LB2E2:
    cyc += 4;
    goto LB3B6;
LB2E5:
    cyc += 2; hu_cmp(c, c->a, 0x3D);
LB2E7:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB357;
    }
LB2E9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB2EE;
    }
LB2EB:
    cyc += 4;
    goto LB4AF;
LB2EE:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB2F1:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, 0x25BF));
LB2F5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB30F;
    }
LB2F7:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x25BF));
LB2FA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB30F;
    }
LB2FC:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x25BE));
LB2FF:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB309;
    }
LB301:
    cyc += 5; c->x = hu_rd(c, 0x25F6); hu_set_nz(c, c->x);
LB304:
    cyc += 5; hu_cmp(c, c->x, hu_rd(c, 0x25F7));
LB307:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB30F;
    }
LB309:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
LB30B:
    cyc += 2; c->y = 0x40; hu_set_nz(c, c->y);
LB30D:
    cyc += 4;
    goto LB313;
LB30F:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LB311:
    cyc += 2; c->y = 0x80; hu_set_nz(c, c->y);
LB313:
    cyc += 3; hu_push(c, c->y);
LB314:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB317:
    cyc += 2; c->y = 0x03; hu_set_nz(c, c->y);
LB319:
    cyc += 7; hu_push_return(c, 0xB31B); c->pc = 0x8F46; return cyc;
LB31C:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LB31D:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
LB31F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB320:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xFB, 0);
LB322:
    cyc += 4; { const uint16_t ea_ = 0x205C; hu_wr(c, ea_, c->a); }
LB324:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
LB326:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xB7, 0);
LB328:
    cyc += 4; { const uint16_t ea_ = 0x205D; hu_wr(c, ea_, c->a); }
LB32A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x5C)); hu_set_nz(c, c->a);
LB32C:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x25F0)));
LB32F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB334;
    }
LB331:
    cyc += 4;
    goto LB4AF;
LB334:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB337; return cyc; } }
LB337:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
LB338:
    cyc += 6; { const uint16_t ea_ = 0x2051; hu_tsb_trb(c, ea_, 1); }
LB33A:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB33D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB340; return cyc; } }
LB340:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LB342:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB344:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
LB346:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB347:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB349:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
LB34B:
    cyc += 7; hu_push_return(c, 0xB34D); c->pc = 0xB62E; return cyc;
LB34E:
    cyc += 7; hu_push_return(c, 0xB350); c->pc = 0x84EE; return cyc;
LB351:
    cyc += 7; hu_push_return(c, 0xB353); c->pc = 0x8E27; return cyc;
LB354:
    cyc += 4;
    goto LB4AF;
LB357:
    cyc += 2; c->x = 0x07; hu_set_nz(c, c->x);
LB359:
    cyc += 5; c->a = hu_rd(c, 0x25F6); hu_set_nz(c, c->a);
LB35C:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x25F7));
LB35F:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB362;
    }
LB361:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LB362:
    cyc += 3; hu_push(c, c->y);
LB363:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB366:
    cyc += 2; c->y = 0x03; hu_set_nz(c, c->y);
LB368:
    cyc += 7; hu_push_return(c, 0xB36A); c->pc = 0x8F46; return cyc;
LB36B:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LB36C:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
LB36E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB36F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xFB, 0);
LB371:
    cyc += 4; { const uint16_t ea_ = 0x205C; hu_wr(c, ea_, c->a); }
LB373:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
LB375:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xB7, 0);
LB377:
    cyc += 4; { const uint16_t ea_ = 0x205D; hu_wr(c, ea_, c->a); }
LB379:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x5C)); hu_set_nz(c, c->a);
LB37B:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x25F0)));
LB37E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB383;
    }
LB380:
    cyc += 4;
    goto LB4AF;
LB383:
    cyc += 2; c->x = 0x06; hu_set_nz(c, c->x);
LB385:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB388; return cyc; } }
LB388:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25F1); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB38B; return cyc; } }
LB38B:
    cyc += 2; c->a = 0xC0; hu_set_nz(c, c->a);
LB38D:
    cyc += 6; { const uint16_t ea_ = 0x2051; hu_tsb_trb(c, ea_, 1); }
LB38F:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB392:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB395; return cyc; } }
LB395:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25B9); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB398; return cyc; } }
LB398:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LB39A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB39C:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
LB39E:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB39F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB3A1:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
LB3A3:
    cyc += 7; hu_push_return(c, 0xB3A5); c->pc = 0xB62E; return cyc;
LB3A6:
    cyc += 7; hu_push_return(c, 0xB3A8); c->pc = 0x84EE; return cyc;
LB3A9:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LB3AA:
    cyc += 7; hu_push_return(c, 0xB3AC); c->pc = 0xB62E; return cyc;
LB3AD:
    cyc += 7; hu_push_return(c, 0xB3AF); c->pc = 0x84EE; return cyc;
LB3B0:
    cyc += 7; hu_push_return(c, 0xB3B2); c->pc = 0x8E27; return cyc;
LB3B3:
    cyc += 4;
    goto LB4AF;
LB3B6:
    cyc += 2; c->a = 0x3F; hu_set_nz(c, c->a);
LB3B8:
    cyc += 6; { const uint16_t ea_ = 0x2051; hu_tsb_trb(c, ea_, 1); }
LB3BA:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB3BD:
    cyc += 2; c->p |= HU_FC;
LB3BE:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x55, 0);
LB3C0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB3C1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB3C2:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xFA, 0);
LB3C4:
    cyc += 4; { const uint16_t ea_ = 0x205C; hu_wr(c, ea_, c->a); }
LB3C6:
    cyc += 2; c->a = 0;
LB3C7:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xB8, 0);
LB3C9:
    cyc += 4; { const uint16_t ea_ = 0x205D; hu_wr(c, ea_, c->a); }
LB3CB:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x5C)); hu_set_nz(c, c->a);
LB3CD:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
LB3CF:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LB3D1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB3D3:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
LB3D5:
    cyc += 2; c->x = 0;
LB3D6:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB3D9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB3DC; return cyc; } }
LB3DC:
    cyc += 7; hu_push_return(c, 0xB3DE); c->pc = 0xB62E; return cyc;
LB3DF:
    cyc += 7; hu_push_return(c, 0xB3E1); c->pc = 0x84EE; return cyc;
LB3E2:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LB3E3:
    cyc += 2; hu_cmp(c, c->x, 0x06);
LB3E5:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB3D6; return cyc; }
    goto LB3D6;
    }
LB3E7:
    cyc += 5; { const uint16_t ea_ = 0x22DA; hu_wr(c, ea_, 0); }
LB3EA:
    cyc += 7; hu_push_return(c, 0xB3EC); c->pc = 0x8E27; return cyc;
LB3ED:
    cyc += 4;
    goto LB4AF;
LB3F0:
    cyc += 7; hu_push_return(c, 0xB3F2); c->pc = 0xE045; return cyc;
LB3F3:
    cyc += 2; hu_cmp(c, c->a, 0x00);
LB3F5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB401;
    }
LB3F7:
    cyc += 5; c->a = hu_rd(c, 0x25F9); hu_set_nz(c, c->a);
LB3FA:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LB3FC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB401;
    }
LB3FE:
    cyc += 5; { const uint16_t ea_ = 0x25F8; hu_wr(c, ea_, 0); }
LB401:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB404:
    cyc += 2; hu_cmp(c, c->a, 0x72);
LB406:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB410;
    }
LB408:
    cyc += 4; c->a = hu_rd(c, 0x2081); hu_set_nz(c, c->a);
LB40A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LB40C:
    cyc += 2; hu_cmp(c, c->a, 0x0C);
LB40E:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto LB435;
    }
LB410:
    cyc += 5; c->a = hu_rd(c, 0x25F9); hu_set_nz(c, c->a);
LB413:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LB415:
    cyc += 5; { const uint16_t ea_ = 0x25F9; hu_wr(c, ea_, c->a); }
LB418:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB41B:
    cyc += 2; c->p |= HU_FC;
LB41C:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x62, 0);
LB41E:
    cyc += 5; { const uint16_t ea_ = 0x25FC; hu_wr(c, ea_, c->a); }
LB421:
    cyc += 2; c->y = 0x06; hu_set_nz(c, c->y);
LB423:
    cyc += 7; hu_push_return(c, 0xB425); c->pc = 0x8F46; return cyc;
LB426:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
LB428:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB429:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x14, 0);
LB42B:
    cyc += 4; { const uint16_t ea_ = 0x205C; hu_wr(c, ea_, c->a); }
LB42D:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
LB42F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xB9, 0);
LB431:
    cyc += 4; { const uint16_t ea_ = 0x205D; hu_wr(c, ea_, c->a); }
LB433:
    cyc += 4;
    goto LB458;
LB435:
    cyc += 5; c->a = hu_rd(c, 0x25F9); hu_set_nz(c, c->a);
LB438:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
LB43A:
    cyc += 5; { const uint16_t ea_ = 0x25F9; hu_wr(c, ea_, c->a); }
LB43D:
    cyc += 5; c->a = hu_rd(c, 0x22D0); hu_set_nz(c, c->a);
LB440:
    cyc += 2; c->p |= HU_FC;
LB441:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x72, 0);
LB443:
    cyc += 5; { const uint16_t ea_ = 0x25FC; hu_wr(c, ea_, c->a); }
LB446:
    cyc += 2; c->y = 0x06; hu_set_nz(c, c->y);
LB448:
    cyc += 7; hu_push_return(c, 0xB44A); c->pc = 0x8F46; return cyc;
LB458:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x5C)); hu_set_nz(c, c->a);
LB45A:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x25F8));
LB45D:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB467;
    }
LB45F:
    cyc += 5; c->a = hu_rd(c, 0x25F9); hu_set_nz(c, c->a);
LB462:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB4AF;
    }
LB464:
    cyc += 5; c->a = hu_rd(c, 0x25F8); hu_set_nz(c, c->a);
LB467:
    cyc += 5; { const uint16_t ea_ = 0x25F8; hu_wr(c, ea_, c->a); }
LB46A:
    cyc += 7; hu_push_return(c, 0xB46C); c->pc = 0xE042; return cyc;
LB46D:
    cyc += 7; hu_push_return(c, 0xB46F); c->pc = 0xE045; return cyc;
LB470:
    cyc += 2; hu_cmp(c, c->a, 0x00);
LB472:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB47E;
    }
LB474:
    cyc += 5; c->a = hu_rd(c, 0x25F9); hu_set_nz(c, c->a);
LB477:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x01, 0);
LB479:
    cyc += 5; { const uint16_t ea_ = 0x25F9; hu_wr(c, ea_, c->a); }
LB47C:
    cyc += 4;
    goto LB4AF;
LB47E:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
LB480:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB482:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
LB484:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB485:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB487:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
LB489:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB48A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB48C:
    cyc += 4; { const uint16_t ea_ = 0x20F8; hu_wr(c, ea_, c->a); }
LB48E:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB48F:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB491:
    cyc += 4; { const uint16_t ea_ = 0x20F9; hu_wr(c, ea_, c->a); }
LB493:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB494:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x5C)); hu_set_nz(c, c->a);
LB496:
    cyc += 4; { const uint16_t ea_ = 0x20FF; hu_wr(c, ea_, c->a); }
LB498:
    cyc += 4; { const uint16_t ea_ = 0x20FE; hu_wr(c, ea_, 0); }
LB49A:
    cyc += 4; c->a = hu_rd(c, 0x209F); hu_set_nz(c, c->a);
LB49C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LB49E:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB4A3;
    }
LB4A0:
    cyc += 7; hu_push_return(c, 0xB4A2); c->pc = 0xB4B5; return cyc;
LB4A3:
    cyc += 7; hu_push_return(c, 0xB4A5); c->pc = 0x5CCE; return cyc;
LB4A6:
    cyc += 2; hu_cmp(c, c->a, 0x00);
LB4A8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB4AC;
    }
LB4AA:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xB474; return cyc; }
    goto LB474;
LB4AC:
    cyc += 5; { const uint16_t ea_ = 0x25F9; hu_wr(c, ea_, 0); }
LB4AF:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LB4B0:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB4B1:
    cyc += 5; { const uint16_t ea_ = 0x22E0; hu_wr(c, ea_, 0); }
LB4B4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB4B5:
    cyc += 5; c->a = hu_rd(c, 0x25F9); hu_set_nz(c, c->a);
LB4B8:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x80, 0);
LB4BA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB4C6;
    }
LB4BC:
    cyc += 2; c->a = 0x70; hu_set_nz(c, c->a);
LB4BE:
    cyc += 2; c->p |= HU_FC;
LB4BF:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x62, 0);
LB4C1:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x25FC));
LB4C4:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB4D3;
    }
LB4C6:
    cyc += 2; c->a = 0xF6; hu_set_nz(c, c->a);
LB4C8:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB4C9:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FA), 0);
LB4CB:
    cyc += 4; { const uint16_t ea_ = 0x20FA; hu_wr(c, ea_, c->a); }
LB4CD:
    cyc += 2; c->a = 0x3F; hu_set_nz(c, c->a);
LB4CF:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20FB), 0);
LB4D1:
    cyc += 4; { const uint16_t ea_ = 0x20FB; hu_wr(c, ea_, c->a); }
LB4D3:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB4D4:
    cyc += 4; c->a = hu_rd(c, 0x203B); hu_set_nz(c, c->a);
LB4D6:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LB4D8:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x22E1));
LB4DB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB4EF;
    }
LB4DD:
    cyc += 5; { const uint16_t ea_ = 0x22E1; hu_wr(c, ea_, c->a); }
LB4E0:
    cyc += 2; hu_cmp(c, c->a, 0x00);
LB4E2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB4F0;
    }
LB4E4:
    cyc += 7; hu_push_return(c, 0xB4E6); c->pc = 0x8E14; return cyc;
LB4EF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB4F0:
    cyc += 2; c->x = 0x04; hu_set_nz(c, c->x);
LB4F2:
    cyc += 5; { const uint16_t ea_ = 0x0800; hu_wr(c, ea_, c->x); }
LB4F5:
    cyc += 4; { const uint16_t ea_ = 0x2052; hu_wr(c, ea_, c->x); }
LB4F7:
    cyc += 5; { const uint16_t ea_ = 0x25BE; hu_wr(c, ea_, 0); }
LB4FA:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
LB4FC:
    cyc += 6; { const uint16_t ea_ = 0x2051; hu_tsb_trb(c, ea_, 0); }
LB4FE:
    cyc += 5; { const uint16_t ea_ = 0x25F6; hu_wr(c, ea_, 0); }
LB501:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2538)); hu_set_nz(c, c->a);
LB504:
    cyc += 7; hu_push_return(c, 0xB506); c->pc = 0x8E54; return cyc;
LB521:
    cyc += 3; hu_push(c, c->a);
LB522:
    cyc += 3; hu_push(c, c->x);
LB523:
    cyc += 3; hu_push(c, c->y);
LB524:
    cyc += 5; c->a = hu_rd(c, 0x22E0); hu_set_nz(c, c->a);
LB527:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB52C;
    }
LB529:
    cyc += 4;
    goto LB62A;
LB52C:
    cyc += 7; { const uint16_t ea_ = 0x22E0; hu_rmw_inc(c, ea_, 1); }
LB52F:
    cyc += 7; hu_push_return(c, 0xB531); c->pc = 0xB4D4; return cyc;
LB532:
    cyc += 5; c->a = hu_rd(c, 0x22E1); hu_set_nz(c, c->a);
LB535:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB54A;
    }
LB537:
    cyc += 7; hu_push_return(c, 0xB539); c->pc = 0xE045; return cyc;
LB54A:
    cyc += 7; hu_push_return(c, 0xB54C); c->pc = 0xE045; return cyc;
LB54D:
    cyc += 2; hu_cmp(c, c->a, 0x00);
LB54F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB558;
    }
LB551:
    cyc += 5; c->a = hu_rd(c, 0x25F9); hu_set_nz(c, c->a);
LB554:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
LB556:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB55B;
    }
LB558:
    cyc += 4;
    goto LB5CD;
LB55B:
    cyc += 7; hu_push_return(c, 0xB55D); c->pc = 0xE042; return cyc;
LB5CD:
    cyc += 5; c->a = hu_rd(c, 0x22DA); hu_set_nz(c, c->a);
LB5D0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB5FA;
    }
LB5D2:
    cyc += 7; { const uint16_t ea_ = 0x22DB; hu_rmw_inc(c, ea_, -1); }
LB5D5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB5FA;
    }
LB5D7:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
LB5D9:
    cyc += 5; { const uint16_t ea_ = 0x22DB; hu_wr(c, ea_, c->a); }
LB5DC:
    cyc += 7; { const uint16_t ea_ = 0x22DA; hu_rmw_inc(c, ea_, 1); }
LB5DF:
    cyc += 2; c->a = 0x14; hu_set_nz(c, c->a);
LB5E1:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, 0x22DA));
LB5E4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB5FA;
    }
LB5E6:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
LB5E8:
    cyc += 5; { const uint16_t ea_ = 0x22DA; hu_wr(c, ea_, 0); }
LB5EB:
    cyc += 4; { const uint16_t ea_ = 0x2052; hu_wr(c, ea_, c->x); }
LB5ED:
    cyc += 5; { const uint16_t ea_ = 0x0800; hu_wr(c, ea_, c->x); }
LB5F0:
    cyc += 7; hu_push_return(c, 0xB5F2); c->pc = 0x8E35; return cyc;
LB5FA:
    cyc += 2; c->x = 0;
LB5FB:
    cyc += 4; { const uint16_t ea_ = 0x2050; hu_wr(c, ea_, c->x); }
LB5FD:
    cyc += 2; c->p |= HU_FC;
LB5FE:
    cyc += 6; { const uint16_t ea_ = 0x2050; hu_rmw_shift(c, HU_ROL, ea_); }
LB600:
    cyc += 4; { const uint16_t ea_ = 0x2052; hu_wr(c, ea_, c->x); }
LB602:
    cyc += 4; c->a = hu_rd(c, 0x2050); hu_set_nz(c, c->a);
LB604:
    cyc += 4; cyc += hu_alu(c, HU_AND, hu_rd(c, 0x2051), 0);
LB606:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB61B;
    }
LB608:
    cyc += 2; hu_cmp(c, c->x, 0x06);
LB60A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB615;
    }
LB60C:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LB60D:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
LB60E:
    cyc += 5; { const uint16_t ea_ = 0x0800; hu_wr(c, ea_, c->x); }
LB611:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LB612:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LB613:
    cyc += 4;
    goto LB618;
LB615:
    cyc += 5; { const uint16_t ea_ = 0x0800; hu_wr(c, ea_, c->x); }
LB618:
    cyc += 7; hu_push_return(c, 0xB61A); c->pc = 0x8592; return cyc;
LB61B:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
LB61C:
    cyc += 2; hu_cmp(c, c->x, 0x08);
LB61E:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB5FE; return cyc; }
    goto LB5FE;
    }
LB620:
    cyc += 4; c->a = hu_rd(c, 0x2051); hu_set_nz(c, c->a);
LB622:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB627;
    }
LB624:
    cyc += 5; { const uint16_t ea_ = 0x0801; hu_wr(c, ea_, 0); }
LB627:
    cyc += 5; { const uint16_t ea_ = 0x22E0; hu_wr(c, ea_, 0); }
LB62A:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
LB62B:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
LB62C:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB62D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB62E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x55)); hu_set_nz(c, c->a);
LB630:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x22F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB633; return cyc; } }
LB633:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_inc(c, ea_, 1); }
LB635:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB639;
    }
LB637:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_inc(c, ea_, 1); }
LB639:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x55)); hu_set_nz(c, c->a);
LB63B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x22F8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB63E; return cyc; } }
LB63E:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_inc(c, ea_, 1); }
LB640:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB644;
    }
LB642:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_inc(c, ea_, 1); }
LB644:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB645:
    cyc += 7; hu_push_return(c, 0xB647); c->pc = 0xB6A3; return cyc;
LB648:
    cyc += 5; c->a = hu_rd(c, 0x22E2); hu_set_nz(c, c->a);
LB64B:
    cyc += 2; hu_cmp(c, c->a, 0xE2);
LB64D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB664;
    }
LB64F:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0xE2, 0);
LB651:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
LB652:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
LB653:
    cyc += 2; c->a = 0xB6; hu_set_nz(c, c->a);
LB655:
    cyc += 3; hu_push(c, c->a);
LB656:
    cyc += 2; c->a = 0x44; hu_set_nz(c, c->a);
LB658:
    cyc += 3; hu_push(c, c->a);
LB659:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xB7C3)); hu_set_nz(c, c->a);
LB65C:
    cyc += 3; hu_push(c, c->a);
LB65D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0xB7C2)); hu_set_nz(c, c->a);
LB660:
    cyc += 3; hu_push(c, c->a);
LB661:
    cyc += 4; c->x = hu_rd(c, 0x2052); hu_set_nz(c, c->x);
LB663:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB664:
    cyc += 2; hu_cmp(c, c->a, 0xE0);
LB666:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB66D;
    }
LB668:
    cyc += 7; hu_push_return(c, 0xB66A); c->pc = 0x8AB0; return cyc;
LB66B:
    cyc += 4;
    goto LB69E;
LB66D:
    cyc += 2; hu_cmp(c, c->a, 0xE1);
LB66F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB676;
    }
LB671:
    cyc += 7; hu_push_return(c, 0xB673); c->pc = 0x8ACB; return cyc;
LB676:
    cyc += 2; hu_cmp(c, c->a, 0x70);
LB678:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB681;
    }
LB67A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LB67C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25C8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB67F; return cyc; } }
LB67F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xB645; return cyc; }
    goto LB645;
LB681:
    cyc += 2; hu_cmp(c, c->a, 0x60);
LB683:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB68C;
    }
LB685:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
LB687:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB68A; return cyc; } }
LB68A:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xB645; return cyc; }
    goto LB645;
LB68C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2550); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB68F; return cyc; } }
LB68F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x25C0)); hu_set_nz(c, c->a);
LB692:
    cyc += 5; { const uint16_t ea_ = 0x22E4; hu_wr(c, ea_, c->a); }
LB695:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x25C8)); hu_set_nz(c, c->a);
LB698:
    cyc += 5; { const uint16_t ea_ = 0x22E5; hu_wr(c, ea_, c->a); }
LB69B:
    cyc += 7; hu_push_return(c, 0xB69D); c->pc = 0x8610; return cyc;
LB69E:
    cyc += 7; hu_push_return(c, 0xB6A0); c->pc = 0x85FC; return cyc;
LB6A1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB6A2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB6A3:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x53)); hu_set_nz(c, c->a);
LB6A5:
    cyc += 5; { const uint16_t ea_ = 0x22E2; hu_wr(c, ea_, c->a); }
LB6A8:
    cyc += 6; { const uint16_t ea_ = 0x2053; hu_rmw_inc(c, ea_, 1); }
LB6AA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB6AE;
    }
LB6AC:
    cyc += 6; { const uint16_t ea_ = 0x2054; hu_rmw_inc(c, ea_, 1); }
LB6AE:
    cyc += 7; hu_push_return(c, 0xB6B0); c->pc = 0xB6F1; return cyc;
LB6B1:
    cyc += 2; c->y = 0;
LB6B2:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LB6B3:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB6C5;
    }
LB6B5:
    cyc += 3; hu_push(c, c->a);
LB6B6:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x53)); hu_set_nz(c, c->a);
LB6B8:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x22E3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB6BB; return cyc; } }
LB6BB:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB6BC:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB6BD:
    cyc += 6; { const uint16_t ea_ = 0x2053; hu_rmw_inc(c, ea_, 1); }
LB6BF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB6B2; return cyc; }
    goto LB6B2;
    }
LB6C1:
    cyc += 6; { const uint16_t ea_ = 0x2054; hu_rmw_inc(c, ea_, 1); }
LB6C3:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xB6B2; return cyc; }
    goto LB6B2;
LB6C5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB6C6:
    cyc += 4; c->a = hu_rd(c, 0x2053); hu_set_nz(c, c->a);
LB6C8:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
LB6CA:
    cyc += 4; c->a = hu_rd(c, 0x2054); hu_set_nz(c, c->a);
LB6CC:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
LB6CE:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x55)); hu_set_nz(c, c->a);
LB6D0:
    cyc += 5; { const uint16_t ea_ = 0x22E2; hu_wr(c, ea_, c->a); }
LB6D3:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_inc(c, ea_, 1); }
LB6D5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB6D9;
    }
LB6D7:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_inc(c, ea_, 1); }
LB6D9:
    cyc += 7; hu_push_return(c, 0xB6DB); c->pc = 0xB6F1; return cyc;
LB6DC:
    cyc += 2; c->y = 0;
LB6DD:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
LB6DE:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto LB6F0;
    }
LB6E0:
    cyc += 3; hu_push(c, c->a);
LB6E1:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x55)); hu_set_nz(c, c->a);
LB6E3:
    cyc += 5; { const uint16_t ea_ = hu_ea_aby(c, 0x22E3); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB6E6; return cyc; } }
LB6E6:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
LB6E7:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB6E8:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_inc(c, ea_, 1); }
LB6EA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0xB6DD; return cyc; }
    goto LB6DD;
    }
LB6EC:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_inc(c, ea_, 1); }
LB6EE:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0xB6DD; return cyc; }
    goto LB6DD;
LB6F0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB6F1:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LB6F3:
    cyc += 2; hu_cmp(c, c->a, 0x60);
LB6F5:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB710;
    }
LB6F7:
    cyc += 5; c->a = hu_rd(c, 0x22E2); hu_set_nz(c, c->a);
LB6FA:
    cyc += 2; hu_cmp(c, c->a, 0x80);
LB6FC:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB702;
    }
LB6FE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
LB700:
    cyc += 4;
    goto LB720;
LB702:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
LB704:
    cyc += 5; { const uint16_t ea_ = 0x22E2; hu_wr(c, ea_, c->a); }
LB707:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2338)); hu_set_nz(c, c->a);
LB70A:
    cyc += 5; { const uint16_t ea_ = 0x22E3; hu_wr(c, ea_, c->a); }
LB70D:
    cyc += 2; c->a = 0;
LB70E:
    cyc += 4;
    goto LB720;
LB710:
    cyc += 5; c->a = hu_rd(c, 0x22E2); hu_set_nz(c, c->a);
LB713:
    cyc += 2; hu_cmp(c, c->a, 0xE0);
LB715:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto LB71A;
    }
LB717:
    cyc += 2; c->a = 0;
LB718:
    cyc += 4;
    goto LB720;
LB71A:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0xE0, 0);
LB71C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
LB71D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0xB7A2)); hu_set_nz(c, c->a);
LB720:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB721:
    cyc += 5; { const uint16_t ea_ = 0x22E8; hu_wr(c, ea_, 0); }
LB724:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LB725:
    cyc += 7; { const uint16_t ea_ = 0x22E8; hu_rmw_shift(c, HU_ROR, ea_); }
LB728:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LB729:
    cyc += 7; { const uint16_t ea_ = 0x22E8; hu_rmw_shift(c, HU_ROR, ea_); }
LB72C:
    cyc += 2; c->a = hu_shift(c, HU_LSR, c->a);
LB72D:
    cyc += 7; { const uint16_t ea_ = 0x22E8; hu_rmw_shift(c, HU_ROR, ea_); }
LB730:
    cyc += 5; { const uint16_t ea_ = 0x22E9; hu_wr(c, ea_, c->a); }
LB733:
    cyc += 5; c->a = hu_rd(c, 0x22E8); hu_set_nz(c, c->a);
LB736:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB737:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x11, 0);
LB739:
    cyc += 5; { const uint16_t ea_ = 0x22E8; hu_wr(c, ea_, c->a); }
LB73C:
    cyc += 5; c->a = hu_rd(c, 0x22E9); hu_set_nz(c, c->a);
LB73F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0xBD, 0);
LB741:
    cyc += 5; { const uint16_t ea_ = 0x22E9; hu_wr(c, ea_, c->a); }
LB744:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB750:
    cyc += 4; c->a = hu_rd(c, 0x2053); hu_set_nz(c, c->a);
LB752:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25D0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB755; return cyc; } }
LB755:
    cyc += 4; c->a = hu_rd(c, 0x2054); hu_set_nz(c, c->a);
LB757:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25D8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB75A; return cyc; } }
LB75A:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
LB75D:
    cyc += 4; { const uint16_t ea_ = 0x2053; hu_wr(c, ea_, c->a); }
LB75F:
    cyc += 5; c->a = hu_rd(c, 0x22E4); hu_set_nz(c, c->a);
LB762:
    cyc += 4; { const uint16_t ea_ = 0x2054; hu_wr(c, ea_, c->a); }
LB764:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB765:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x25D0)); hu_set_nz(c, c->a);
LB768:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x25D8)), 0);
LB76B:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto LB790;
    }
LB76D:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB76E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
LB76F:
    cyc += 7; hu_push_return(c, 0xB771); c->pc = 0x8E35; return cyc;
LB772:
    cyc += 5; c->a = hu_rd(c, 0x22E1); hu_set_nz(c, c->a);
LB775:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto LB77A;
    }
LB777:
    cyc += 5; { const uint16_t ea_ = 0x0801; hu_wr(c, ea_, 0); }
LB77A:
    cyc += 2; hu_cmp(c, c->x, 0x04);
LB77C:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB781;
    }
LB77E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25B8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB781; return cyc; } }
LB781:
    cyc += 2; hu_cmp(c, c->x, 0x06);
LB783:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto LB78E;
    }
LB785:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25F0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB788; return cyc; } }
LB788:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2536)); hu_set_nz(c, c->a);
LB78B:
    cyc += 7; hu_push_return(c, 0xB78D); c->pc = 0x8E54; return cyc;
LB78E:
    cyc += 2; c->p |= HU_FC;
LB78F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
LB790:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x25D0)); hu_set_nz(c, c->a);
LB793:
    cyc += 4; { const uint16_t ea_ = 0x2053; hu_wr(c, ea_, c->a); }
LB795:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x25D8)); hu_set_nz(c, c->a);
LB798:
    cyc += 4; { const uint16_t ea_ = 0x2054; hu_wr(c, ea_, c->a); }
LB79A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25D0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB79D; return cyc; } }
LB79D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 5 && c->mpr[5] == 0x76 && recomp_hits(R3, 9, ea_ & 0x1FFF)) { c->pc = 0xB7A0; return cyc; } }
LB7A0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
LB7A1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

int ck_6B_8000_4(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x8000: goto L8000;
    case 0x8003: goto L8003;
    case 0x8006: goto L8006;
    case 0x8009: goto L8009;
    case 0x800C: goto L800C;
    case 0x800F: goto L800F;
    case 0x8011: goto L8011;
    case 0x8013: goto L8013;
    case 0x8016: goto L8016;
    case 0x8018: goto L8018;
    case 0x801B: goto L801B;
    case 0x801D: goto L801D;
    case 0x8020: goto L8020;
    case 0x8022: goto L8022;
    case 0x8024: goto L8024;
    case 0x8026: goto L8026;
    case 0x8027: goto L8027;
    case 0x8029: goto L8029;
    case 0x802A: goto L802A;
    case 0x802B: goto L802B;
    case 0x8048: goto L8048;
    case 0x804B: goto L804B;
    case 0x804E: goto L804E;
    case 0x804F: goto L804F;
    case 0x8051: goto L8051;
    case 0x8052: goto L8052;
    case 0x8054: goto L8054;
    case 0x8055: goto L8055;
    case 0x8057: goto L8057;
    case 0x8059: goto L8059;
    case 0x805B: goto L805B;
    case 0x805E: goto L805E;
    case 0x8060: goto L8060;
    case 0x8063: goto L8063;
    case 0x8064: goto L8064;
    case 0x8067: goto L8067;
    case 0x8068: goto L8068;
    case 0x806B: goto L806B;
    case 0x806D: goto L806D;
    case 0x806F: goto L806F;
    case 0x8072: goto L8072;
    case 0x8074: goto L8074;
    case 0x8077: goto L8077;
    case 0x8079: goto L8079;
    case 0x807B: goto L807B;
    case 0x807E: goto L807E;
    case 0x8081: goto L8081;
    case 0x8083: goto L8083;
    case 0x8084: goto L8084;
    case 0x8087: goto L8087;
    case 0x8089: goto L8089;
    case 0x808C: goto L808C;
    case 0x808F: goto L808F;
    case 0x8090: goto L8090;
    case 0x8092: goto L8092;
    case 0x8095: goto L8095;
    case 0x8097: goto L8097;
    case 0x8099: goto L8099;
    case 0x809B: goto L809B;
    case 0x809D: goto L809D;
    case 0x809E: goto L809E;
    case 0x80A1: goto L80A1;
    case 0x80A3: goto L80A3;
    case 0x80A5: goto L80A5;
    case 0x80A8: goto L80A8;
    case 0x80AA: goto L80AA;
    case 0x80AC: goto L80AC;
    case 0x80AE: goto L80AE;
    case 0x80AF: goto L80AF;
    case 0x80B1: goto L80B1;
    case 0x80B2: goto L80B2;
    case 0x80B4: goto L80B4;
    case 0x80B6: goto L80B6;
    case 0x80B8: goto L80B8;
    case 0x80BA: goto L80BA;
    case 0x80BC: goto L80BC;
    case 0x80BE: goto L80BE;
    case 0x80BF: goto L80BF;
    case 0x80C1: goto L80C1;
    case 0x80C3: goto L80C3;
    case 0x80C5: goto L80C5;
    case 0x80C6: goto L80C6;
    case 0x80C8: goto L80C8;
    case 0x80CA: goto L80CA;
    case 0x80CC: goto L80CC;
    case 0x80CE: goto L80CE;
    case 0x80D0: goto L80D0;
    case 0x80D3: goto L80D3;
    case 0x80D5: goto L80D5;
    case 0x80D8: goto L80D8;
    case 0x80DA: goto L80DA;
    case 0x80DB: goto L80DB;
    case 0x80DD: goto L80DD;
    case 0x80DF: goto L80DF;
    case 0x80E1: goto L80E1;
    case 0x80E3: goto L80E3;
    case 0x80E6: goto L80E6;
    case 0x80E8: goto L80E8;
    case 0x80EA: goto L80EA;
    case 0x80EC: goto L80EC;
    case 0x80EF: goto L80EF;
    case 0x80F1: goto L80F1;
    case 0x80F3: goto L80F3;
    case 0x80F5: goto L80F5;
    case 0x80F6: goto L80F6;
    case 0x80F8: goto L80F8;
    case 0x80FA: goto L80FA;
    case 0x80FC: goto L80FC;
    case 0x80FE: goto L80FE;
    case 0x8100: goto L8100;
    case 0x8103: goto L8103;
    case 0x8106: goto L8106;
    case 0x8109: goto L8109;
    case 0x810B: goto L810B;
    case 0x810D: goto L810D;
    case 0x8110: goto L8110;
    case 0x8111: goto L8111;
    case 0x8113: goto L8113;
    case 0x8115: goto L8115;
    case 0x8117: goto L8117;
    case 0x8119: goto L8119;
    case 0x811C: goto L811C;
    case 0x811F: goto L811F;
    case 0x8122: goto L8122;
    case 0x8123: goto L8123;
    case 0x8125: goto L8125;
    case 0x8127: goto L8127;
    case 0x8128: goto L8128;
    case 0x812B: goto L812B;
    case 0x812D: goto L812D;
    case 0x8130: goto L8130;
    case 0x8133: goto L8133;
    case 0x8135: goto L8135;
    case 0x8138: goto L8138;
    case 0x813A: goto L813A;
    case 0x813D: goto L813D;
    case 0x813F: goto L813F;
    case 0x8142: goto L8142;
    case 0x8145: goto L8145;
    case 0x8147: goto L8147;
    case 0x814A: goto L814A;
    case 0x814C: goto L814C;
    case 0x814F: goto L814F;
    case 0x8151: goto L8151;
    case 0x8154: goto L8154;
    case 0x8157: goto L8157;
    case 0x8159: goto L8159;
    case 0x815C: goto L815C;
    case 0x815E: goto L815E;
    case 0x8161: goto L8161;
    case 0x8163: goto L8163;
    case 0x8165: goto L8165;
    case 0x8167: goto L8167;
    case 0x8169: goto L8169;
    case 0x816B: goto L816B;
    case 0x816D: goto L816D;
    case 0x816F: goto L816F;
    case 0x8170: goto L8170;
    case 0x8172: goto L8172;
    case 0x8174: goto L8174;
    case 0x8176: goto L8176;
    case 0x8177: goto L8177;
    case 0x817A: goto L817A;
    case 0x817C: goto L817C;
    case 0x817F: goto L817F;
    case 0x8181: goto L8181;
    case 0x8182: goto L8182;
    case 0x8184: goto L8184;
    case 0x8186: goto L8186;
    case 0x8188: goto L8188;
    case 0x8189: goto L8189;
    case 0x818A: goto L818A;
    case 0x818C: goto L818C;
    case 0x818F: goto L818F;
    case 0x8192: goto L8192;
    case 0x8199: goto L8199;
    case 0x819C: goto L819C;
    case 0x819F: goto L819F;
    case 0x81A0: goto L81A0;
    case 0x81A2: goto L81A2;
    case 0x81A3: goto L81A3;
    case 0x81A4: goto L81A4;
    case 0x81A7: goto L81A7;
    case 0x81AA: goto L81AA;
    case 0x81AD: goto L81AD;
    case 0x81B0: goto L81B0;
    case 0x81B3: goto L81B3;
    case 0x81B6: goto L81B6;
    case 0x81B9: goto L81B9;
    case 0x81BC: goto L81BC;
    case 0x81BD: goto L81BD;
    case 0x81BE: goto L81BE;
    case 0x81C0: goto L81C0;
    case 0x81C2: goto L81C2;
    case 0x81C9: goto L81C9;
    case 0x81CA: goto L81CA;
    case 0x81CC: goto L81CC;
    case 0x81CD: goto L81CD;
    case 0x81CF: goto L81CF;
    case 0x81D0: goto L81D0;
    case 0x81D2: goto L81D2;
    case 0x81D4: goto L81D4;
    case 0x81D7: goto L81D7;
    case 0x81D9: goto L81D9;
    case 0x81DB: goto L81DB;
    case 0x81DE: goto L81DE;
    case 0x81E0: goto L81E0;
    case 0x81E2: goto L81E2;
    case 0x81E5: goto L81E5;
    case 0x81E7: goto L81E7;
    case 0x81E9: goto L81E9;
    case 0x81EC: goto L81EC;
    case 0x81EE: goto L81EE;
    case 0x81F0: goto L81F0;
    case 0x81F3: goto L81F3;
    case 0x81F5: goto L81F5;
    case 0x81F7: goto L81F7;
    case 0x81F8: goto L81F8;
    case 0x81FA: goto L81FA;
    case 0x81FB: goto L81FB;
    case 0x81FC: goto L81FC;
    case 0x8205: goto L8205;
    case 0x8208: goto L8208;
    case 0x820B: goto L820B;
    case 0x820E: goto L820E;
    case 0x8211: goto L8211;
    case 0x8214: goto L8214;
    case 0x8217: goto L8217;
    case 0x8219: goto L8219;
    case 0x821C: goto L821C;
    case 0x821E: goto L821E;
    case 0x8221: goto L8221;
    case 0x8223: goto L8223;
    case 0x8225: goto L8225;
    case 0x8227: goto L8227;
    case 0x822F: goto L822F;
    case 0x8232: goto L8232;
    case 0x8235: goto L8235;
    case 0x8237: goto L8237;
    case 0x823A: goto L823A;
    case 0x823C: goto L823C;
    case 0x823E: goto L823E;
    case 0x8265: goto L8265;
    case 0x8267: goto L8267;
    case 0x8700: goto L8700;
    case 0x8702: goto L8702;
    case 0x8703: goto L8703;
    case 0x8705: goto L8705;
    case 0x8707: goto L8707;
    case 0x8709: goto L8709;
    case 0x870A: goto L870A;
    case 0x870B: goto L870B;
    case 0x871A: goto L871A;
    case 0x871D: goto L871D;
    case 0x871F: goto L871F;
    case 0x8721: goto L8721;
    case 0x8723: goto L8723;
    case 0x8725: goto L8725;
    case 0x8727: goto L8727;
    case 0x8729: goto L8729;
    case 0x872B: goto L872B;
    case 0x872D: goto L872D;
    case 0x872E: goto L872E;
    case 0x8731: goto L8731;
    case 0x8733: goto L8733;
    case 0x8735: goto L8735;
    case 0x8737: goto L8737;
    case 0x8739: goto L8739;
    case 0x873B: goto L873B;
    case 0x873D: goto L873D;
    case 0x873F: goto L873F;
    case 0x8741: goto L8741;
    case 0x8742: goto L8742;
    case 0x8745: goto L8745;
    case 0x8748: goto L8748;
    case 0x874B: goto L874B;
    case 0x874D: goto L874D;
    case 0x8750: goto L8750;
    case 0x8752: goto L8752;
    case 0x8754: goto L8754;
    case 0x8756: goto L8756;
    case 0x8758: goto L8758;
    case 0x875A: goto L875A;
    case 0x875C: goto L875C;
    case 0x875E: goto L875E;
    case 0x8760: goto L8760;
    case 0x8762: goto L8762;
    case 0x8764: goto L8764;
    case 0x8766: goto L8766;
    case 0x8769: goto L8769;
    case 0x876C: goto L876C;
    case 0x876F: goto L876F;
    case 0x8772: goto L8772;
    case 0x8774: goto L8774;
    case 0x8776: goto L8776;
    case 0x8778: goto L8778;
    case 0x877B: goto L877B;
    case 0x877D: goto L877D;
    case 0x877F: goto L877F;
    case 0x8781: goto L8781;
    case 0x8784: goto L8784;
    case 0x8787: goto L8787;
    case 0x878A: goto L878A;
    case 0x878D: goto L878D;
    case 0x878F: goto L878F;
    case 0x8791: goto L8791;
    case 0x8792: goto L8792;
    case 0x8794: goto L8794;
    case 0x8796: goto L8796;
    case 0x8798: goto L8798;
    case 0x879A: goto L879A;
    case 0x879C: goto L879C;
    case 0x879F: goto L879F;
    case 0x87A1: goto L87A1;
    case 0x87A4: goto L87A4;
    case 0x87A6: goto L87A6;
    case 0x87A8: goto L87A8;
    case 0x87AA: goto L87AA;
    case 0x87AC: goto L87AC;
    case 0x87AE: goto L87AE;
    case 0x87B0: goto L87B0;
    case 0x87B2: goto L87B2;
    case 0x87B4: goto L87B4;
    case 0x87B6: goto L87B6;
    case 0x87B7: goto L87B7;
    case 0x87B9: goto L87B9;
    case 0x87BB: goto L87BB;
    case 0x87BE: goto L87BE;
    case 0x87C0: goto L87C0;
    case 0x87C3: goto L87C3;
    case 0x87C5: goto L87C5;
    case 0x87C7: goto L87C7;
    case 0x87C9: goto L87C9;
    case 0x87CC: goto L87CC;
    case 0x87CE: goto L87CE;
    case 0x87D0: goto L87D0;
    case 0x87D2: goto L87D2;
    case 0x87D3: goto L87D3;
    case 0x87D5: goto L87D5;
    case 0x87D7: goto L87D7;
    case 0x87DA: goto L87DA;
    case 0x87DC: goto L87DC;
    case 0x87DD: goto L87DD;
    case 0x87DF: goto L87DF;
    case 0x87E1: goto L87E1;
    case 0x87E3: goto L87E3;
    case 0x87E5: goto L87E5;
    case 0x87E8: goto L87E8;
    case 0x87EB: goto L87EB;
    case 0x87ED: goto L87ED;
    case 0x8800: goto L8800;
    case 0x8802: goto L8802;
    case 0x8803: goto L8803;
    case 0x8806: goto L8806;
    case 0x8807: goto L8807;
    case 0x8809: goto L8809;
    case 0x880B: goto L880B;
    case 0x880D: goto L880D;
    case 0x880F: goto L880F;
    case 0x8811: goto L8811;
    case 0x8813: goto L8813;
    case 0x8815: goto L8815;
    case 0x8817: goto L8817;
    case 0x8818: goto L8818;
    case 0x881A: goto L881A;
    case 0x881C: goto L881C;
    case 0x881E: goto L881E;
    case 0x8820: goto L8820;
    case 0x8821: goto L8821;
    case 0x8822: goto L8822;
    case 0x8824: goto L8824;
    case 0x8847: goto L8847;
    case 0x8849: goto L8849;
    case 0x884C: goto L884C;
    case 0x884E: goto L884E;
    case 0x8850: goto L8850;
    case 0x8852: goto L8852;
    case 0x8854: goto L8854;
    case 0x8857: goto L8857;
    case 0x8859: goto L8859;
    case 0x885B: goto L885B;
    case 0x885E: goto L885E;
    case 0x8861: goto L8861;
    case 0x8864: goto L8864;
    case 0x8866: goto L8866;
    case 0x8868: goto L8868;
    case 0x886B: goto L886B;
    case 0x886D: goto L886D;
    case 0x886F: goto L886F;
    case 0x8872: goto L8872;
    case 0x8874: goto L8874;
    case 0x8876: goto L8876;
    case 0x8879: goto L8879;
    case 0x887B: goto L887B;
    case 0x887D: goto L887D;
    case 0x8880: goto L8880;
    case 0x888B: goto L888B;
    case 0x888D: goto L888D;
    case 0x8890: goto L8890;
    case 0x8893: goto L8893;
    case 0x8895: goto L8895;
    case 0x8896: goto L8896;
    case 0x8899: goto L8899;
    case 0x889A: goto L889A;
    case 0x889C: goto L889C;
    case 0x889F: goto L889F;
    case 0x88A2: goto L88A2;
    case 0x88A4: goto L88A4;
    case 0x88A5: goto L88A5;
    case 0x88A8: goto L88A8;
    case 0x88A9: goto L88A9;
    case 0x88AB: goto L88AB;
    case 0x88AE: goto L88AE;
    case 0x88AF: goto L88AF;
    case 0x88B1: goto L88B1;
    case 0x88B4: goto L88B4;
    case 0x88B6: goto L88B6;
    case 0x88B9: goto L88B9;
    case 0x88BC: goto L88BC;
    case 0x88BE: goto L88BE;
    case 0x88BF: goto L88BF;
    case 0x88C2: goto L88C2;
    case 0x88C3: goto L88C3;
    case 0x88C5: goto L88C5;
    case 0x88C8: goto L88C8;
    case 0x88C9: goto L88C9;
    case 0x88CB: goto L88CB;
    case 0x88CE: goto L88CE;
    case 0x88F7: goto L88F7;
    case 0x88F8: goto L88F8;
    case 0x88FB: goto L88FB;
    case 0x88FC: goto L88FC;
    case 0x88FE: goto L88FE;
    case 0x8900: goto L8900;
    case 0x8901: goto L8901;
    case 0x8904: goto L8904;
    case 0x8905: goto L8905;
    case 0x8907: goto L8907;
    case 0x890A: goto L890A;
    case 0x890B: goto L890B;
    case 0x890D: goto L890D;
    case 0x8910: goto L8910;
    case 0x8911: goto L8911;
    case 0x8913: goto L8913;
    case 0x8916: goto L8916;
    case 0x8917: goto L8917;
    case 0x8919: goto L8919;
    case 0x891C: goto L891C;
    case 0x891D: goto L891D;
    case 0x891F: goto L891F;
    case 0x8922: goto L8922;
    case 0x8925: goto L8925;
    case 0x8927: goto L8927;
    case 0x892A: goto L892A;
    case 0x892B: goto L892B;
    case 0x892D: goto L892D;
    case 0x8930: goto L8930;
    case 0x8931: goto L8931;
    case 0x8933: goto L8933;
    case 0x8936: goto L8936;
    case 0x8937: goto L8937;
    case 0x8939: goto L8939;
    case 0x893C: goto L893C;
    case 0x893E: goto L893E;
    case 0x8941: goto L8941;
    case 0x8944: goto L8944;
    case 0x8946: goto L8946;
    case 0x8949: goto L8949;
    case 0x894C: goto L894C;
    case 0x894E: goto L894E;
    case 0x8951: goto L8951;
    case 0x8952: goto L8952;
    case 0x8954: goto L8954;
    case 0x8957: goto L8957;
    case 0x8958: goto L8958;
    case 0x895A: goto L895A;
    case 0x895D: goto L895D;
    case 0x895E: goto L895E;
    case 0x8960: goto L8960;
    case 0x8963: goto L8963;
    case 0x8965: goto L8965;
    case 0x8968: goto L8968;
    case 0x896B: goto L896B;
    case 0x896C: goto L896C;
    case 0x896F: goto L896F;
    case 0x8971: goto L8971;
    case 0x8974: goto L8974;
    case 0x8975: goto L8975;
    case 0x8977: goto L8977;
    case 0x8979: goto L8979;
    case 0x897A: goto L897A;
    case 0x897B: goto L897B;
    case 0x897C: goto L897C;
    case 0x897D: goto L897D;
    case 0x8980: goto L8980;
    case 0x8982: goto L8982;
    case 0x8985: goto L8985;
    case 0x8987: goto L8987;
    case 0x89B0: goto L89B0;
    case 0x89B3: goto L89B3;
    case 0x89B5: goto L89B5;
    case 0x89B8: goto L89B8;
    case 0x89BB: goto L89BB;
    case 0x89BD: goto L89BD;
    case 0x89C0: goto L89C0;
    case 0x89EC: goto L89EC;
    case 0x89EF: goto L89EF;
    case 0x89F1: goto L89F1;
    case 0x89F3: goto L89F3;
    case 0x89F6: goto L89F6;
    case 0x89F9: goto L89F9;
    case 0x89FA: goto L89FA;
    case 0x89FD: goto L89FD;
    case 0x89FF: goto L89FF;
    case 0x8A02: goto L8A02;
    case 0x8A04: goto L8A04;
    case 0x8A05: goto L8A05;
    case 0x8A07: goto L8A07;
    case 0x8A09: goto L8A09;
    case 0x8A0C: goto L8A0C;
    case 0x8A0D: goto L8A0D;
    case 0x8A0E: goto L8A0E;
    case 0x8A11: goto L8A11;
    case 0x8A13: goto L8A13;
    case 0x8A15: goto L8A15;
    case 0x8A18: goto L8A18;
    case 0x8A1B: goto L8A1B;
    case 0x8A1D: goto L8A1D;
    case 0x8A1F: goto L8A1F;
    case 0x8A22: goto L8A22;
    case 0x8A24: goto L8A24;
    case 0x8A26: goto L8A26;
    case 0x8A29: goto L8A29;
    case 0x8A2C: goto L8A2C;
    case 0x8A2F: goto L8A2F;
    case 0x8A32: goto L8A32;
    case 0x8A35: goto L8A35;
    case 0x8A37: goto L8A37;
    case 0x8A39: goto L8A39;
    case 0x8A3C: goto L8A3C;
    case 0x8A3E: goto L8A3E;
    case 0x8A41: goto L8A41;
    case 0x8A43: goto L8A43;
    case 0x8A46: goto L8A46;
    case 0x8A48: goto L8A48;
    case 0x8A49: goto L8A49;
    case 0x8A4B: goto L8A4B;
    case 0x8A4D: goto L8A4D;
    case 0x8A50: goto L8A50;
    case 0x8A51: goto L8A51;
    case 0x8A52: goto L8A52;
    case 0x8A55: goto L8A55;
    case 0x8A57: goto L8A57;
    case 0x8A59: goto L8A59;
    case 0x8A5C: goto L8A5C;
    case 0x8A5F: goto L8A5F;
    case 0x8A62: goto L8A62;
    case 0x8A65: goto L8A65;
    case 0x8A68: goto L8A68;
    case 0x8A6A: goto L8A6A;
    case 0x8A6C: goto L8A6C;
    case 0x8A6E: goto L8A6E;
    case 0x8A71: goto L8A71;
    case 0x8A73: goto L8A73;
    case 0x8A76: goto L8A76;
    case 0x8A79: goto L8A79;
    case 0x8A7C: goto L8A7C;
    case 0x8A7E: goto L8A7E;
    case 0x8A80: goto L8A80;
    case 0x8A81: goto L8A81;
    case 0x8A82: goto L8A82;
    case 0x8A85: goto L8A85;
    case 0x8A86: goto L8A86;
    case 0x8A89: goto L8A89;
    case 0x8A8B: goto L8A8B;
    case 0x8A8E: goto L8A8E;
    case 0x8A8F: goto L8A8F;
    case 0x8A92: goto L8A92;
    case 0x8A94: goto L8A94;
    case 0x8A96: goto L8A96;
    case 0x8A99: goto L8A99;
    case 0x8A9B: goto L8A9B;
    case 0x8A9D: goto L8A9D;
    case 0x8AA0: goto L8AA0;
    case 0x8AA2: goto L8AA2;
    case 0x8AA4: goto L8AA4;
    case 0x8AA6: goto L8AA6;
    case 0x8AA9: goto L8AA9;
    case 0x8AAA: goto L8AAA;
    case 0x8AAC: goto L8AAC;
    case 0x8AAD: goto L8AAD;
    case 0x8AAF: goto L8AAF;
    case 0x8AB0: goto L8AB0;
    case 0x8AB2: goto L8AB2;
    case 0x8AB3: goto L8AB3;
    case 0x8AB5: goto L8AB5;
    case 0x8AB6: goto L8AB6;
    case 0x8AB8: goto L8AB8;
    case 0x8AB9: goto L8AB9;
    case 0x8ABB: goto L8ABB;
    case 0x8ABC: goto L8ABC;
    case 0x8ABE: goto L8ABE;
    case 0x8ABF: goto L8ABF;
    case 0x8AC1: goto L8AC1;
    case 0x8AC3: goto L8AC3;
    case 0x8AC6: goto L8AC6;
    case 0x8AC9: goto L8AC9;
    case 0x8ACA: goto L8ACA;
    case 0x8ACC: goto L8ACC;
    case 0x8ACD: goto L8ACD;
    case 0x8ACF: goto L8ACF;
    case 0x8AD0: goto L8AD0;
    case 0x8AD2: goto L8AD2;
    case 0x8AD3: goto L8AD3;
    case 0x8AD5: goto L8AD5;
    case 0x8AD6: goto L8AD6;
    case 0x8AD8: goto L8AD8;
    case 0x8AD9: goto L8AD9;
    case 0x8ADB: goto L8ADB;
    case 0x8ADC: goto L8ADC;
    case 0x8ADE: goto L8ADE;
    case 0x8ADF: goto L8ADF;
    case 0x8AE1: goto L8AE1;
    case 0x8AE3: goto L8AE3;
    case 0x8AE6: goto L8AE6;
    case 0x8AE7: goto L8AE7;
    case 0x8AE9: goto L8AE9;
    case 0x8AEB: goto L8AEB;
    case 0x8AED: goto L8AED;
    case 0x8AF0: goto L8AF0;
    case 0x8AF3: goto L8AF3;
    case 0x8AF5: goto L8AF5;
    case 0x8AF8: goto L8AF8;
    case 0x8AF9: goto L8AF9;
    case 0x8AFA: goto L8AFA;
    case 0x8AFC: goto L8AFC;
    case 0x8AFF: goto L8AFF;
    case 0x8B01: goto L8B01;
    case 0x8B04: goto L8B04;
    case 0x8B07: goto L8B07;
    case 0x8B08: goto L8B08;
    case 0x8B09: goto L8B09;
    case 0x8B0B: goto L8B0B;
    case 0x8B0E: goto L8B0E;
    case 0x8B11: goto L8B11;
    case 0x8B13: goto L8B13;
    case 0x8B15: goto L8B15;
    case 0x8B18: goto L8B18;
    case 0x8B19: goto L8B19;
    case 0x8B1C: goto L8B1C;
    case 0x8B1E: goto L8B1E;
    case 0x8B21: goto L8B21;
    case 0x8B23: goto L8B23;
    case 0x8B26: goto L8B26;
    case 0x8B28: goto L8B28;
    case 0x8B2B: goto L8B2B;
    case 0x8B2C: goto L8B2C;
    case 0x8B2D: goto L8B2D;
    case 0x8B2F: goto L8B2F;
    case 0x8B32: goto L8B32;
    case 0x8B33: goto L8B33;
    case 0x8B35: goto L8B35;
    case 0x8B38: goto L8B38;
    case 0x8B3A: goto L8B3A;
    case 0x8B3D: goto L8B3D;
    case 0x8B40: goto L8B40;
    case 0x8B41: goto L8B41;
    case 0x8B44: goto L8B44;
    case 0x8B47: goto L8B47;
    case 0x8B4A: goto L8B4A;
    case 0x8B4D: goto L8B4D;
    case 0x8B50: goto L8B50;
    case 0x8B52: goto L8B52;
    case 0x8B55: goto L8B55;
    case 0x8B56: goto L8B56;
    case 0x8B58: goto L8B58;
    case 0x8B5A: goto L8B5A;
    case 0x8B5D: goto L8B5D;
    case 0x8B5E: goto L8B5E;
    case 0x8B60: goto L8B60;
    case 0x8B63: goto L8B63;
    case 0x8B66: goto L8B66;
    case 0x8B67: goto L8B67;
    case 0x8B68: goto L8B68;
    case 0x8B6A: goto L8B6A;
    case 0x8B6D: goto L8B6D;
    case 0x8B6F: goto L8B6F;
    case 0x8B70: goto L8B70;
    case 0x8B73: goto L8B73;
    case 0x8B76: goto L8B76;
    case 0x8B79: goto L8B79;
    case 0x8B7B: goto L8B7B;
    case 0x8B7E: goto L8B7E;
    case 0x8B81: goto L8B81;
    case 0x8B84: goto L8B84;
    case 0x8B85: goto L8B85;
    case 0x8B88: goto L8B88;
    case 0x8B8A: goto L8B8A;
    case 0x8B8C: goto L8B8C;
    case 0x8B8F: goto L8B8F;
    case 0x8B92: goto L8B92;
    case 0x8B93: goto L8B93;
    case 0x8B94: goto L8B94;
    case 0x8B96: goto L8B96;
    case 0x8B98: goto L8B98;
    case 0x8B9B: goto L8B9B;
    case 0x8B9D: goto L8B9D;
    case 0x8B9F: goto L8B9F;
    case 0x8BA2: goto L8BA2;
    case 0x8BA4: goto L8BA4;
    case 0x8BA6: goto L8BA6;
    case 0x8BA7: goto L8BA7;
    case 0x8BA9: goto L8BA9;
    case 0x8BAB: goto L8BAB;
    case 0x8BAE: goto L8BAE;
    case 0x8BAF: goto L8BAF;
    case 0x8BB2: goto L8BB2;
    case 0x8BB3: goto L8BB3;
    case 0x8BB4: goto L8BB4;
    case 0x8BB6: goto L8BB6;
    case 0x8BB7: goto L8BB7;
    case 0x8BBA: goto L8BBA;
    case 0x8BBD: goto L8BBD;
    case 0x8BC0: goto L8BC0;
    case 0x8BC1: goto L8BC1;
    case 0x8BC3: goto L8BC3;
    case 0x8BC6: goto L8BC6;
    case 0x8BC8: goto L8BC8;
    case 0x8BCB: goto L8BCB;
    case 0x8BCE: goto L8BCE;
    case 0x8BD1: goto L8BD1;
    case 0x8BD2: goto L8BD2;
    case 0x8BD5: goto L8BD5;
    case 0x8BD8: goto L8BD8;
    case 0x8BD9: goto L8BD9;
    case 0x8BDC: goto L8BDC;
    case 0x8BDF: goto L8BDF;
    case 0x8BE2: goto L8BE2;
    case 0x8BE5: goto L8BE5;
    case 0x8BE6: goto L8BE6;
    case 0x8BE9: goto L8BE9;
    case 0x8BEC: goto L8BEC;
    case 0x8BED: goto L8BED;
    case 0x8BEF: goto L8BEF;
    case 0x8BF2: goto L8BF2;
    case 0x8BF4: goto L8BF4;
    case 0x8BF7: goto L8BF7;
    case 0x8BF8: goto L8BF8;
    case 0x8BFA: goto L8BFA;
    case 0x8BFC: goto L8BFC;
    case 0x8BFD: goto L8BFD;
    case 0x8C6A: goto L8C6A;
    case 0x8C6D: goto L8C6D;
    case 0x8C6F: goto L8C6F;
    case 0x8C72: goto L8C72;
    case 0x8C73: goto L8C73;
    case 0x8C76: goto L8C76;
    case 0x8C79: goto L8C79;
    case 0x8C7A: goto L8C7A;
    case 0x8C7C: goto L8C7C;
    case 0x8C7F: goto L8C7F;
    case 0x8C81: goto L8C81;
    case 0x8C84: goto L8C84;
    case 0x8C87: goto L8C87;
    case 0x8C89: goto L8C89;
    case 0x8C8B: goto L8C8B;
    case 0x8C8E: goto L8C8E;
    case 0x8C90: goto L8C90;
    case 0x8C92: goto L8C92;
    case 0x8C95: goto L8C95;
    case 0x8C98: goto L8C98;
    case 0x8C9A: goto L8C9A;
    case 0x8C9D: goto L8C9D;
    case 0x8C9F: goto L8C9F;
    case 0x8CA2: goto L8CA2;
    case 0x8CA4: goto L8CA4;
    case 0x8CA7: goto L8CA7;
    case 0x8CA9: goto L8CA9;
    case 0x8CAC: goto L8CAC;
    case 0x8CAF: goto L8CAF;
    case 0x8CB2: goto L8CB2;
    case 0x8CB3: goto L8CB3;
    case 0x8CB5: goto L8CB5;
    case 0x8CB7: goto L8CB7;
    case 0x8CBA: goto L8CBA;
    case 0x8CBC: goto L8CBC;
    case 0x8CBE: goto L8CBE;
    case 0x8CC1: goto L8CC1;
    case 0x8CC4: goto L8CC4;
    case 0x8CC7: goto L8CC7;
    case 0x8CCA: goto L8CCA;
    case 0x8CCD: goto L8CCD;
    case 0x8CCE: goto L8CCE;
    case 0x8CCF: goto L8CCF;
    case 0x8CD0: goto L8CD0;
    case 0x8CD2: goto L8CD2;
    case 0x8CD5: goto L8CD5;
    case 0x8CD8: goto L8CD8;
    case 0x8CDA: goto L8CDA;
    case 0x8CDD: goto L8CDD;
    case 0x8CDE: goto L8CDE;
    case 0x8CDF: goto L8CDF;
    case 0x8CE1: goto L8CE1;
    case 0x8CE3: goto L8CE3;
    case 0x8CE6: goto L8CE6;
    case 0x8CE8: goto L8CE8;
    case 0x8CEB: goto L8CEB;
    case 0x8CEC: goto L8CEC;
    case 0x8CED: goto L8CED;
    case 0x8CEF: goto L8CEF;
    case 0x8CF2: goto L8CF2;
    case 0x8CF5: goto L8CF5;
    case 0x8CF8: goto L8CF8;
    case 0x8CFB: goto L8CFB;
    case 0x8CFD: goto L8CFD;
    case 0x8D00: goto L8D00;
    case 0x8D03: goto L8D03;
    case 0x8D06: goto L8D06;
    case 0x8D07: goto L8D07;
    case 0x8D08: goto L8D08;
    case 0x8D0A: goto L8D0A;
    case 0x8D0D: goto L8D0D;
    case 0x8D10: goto L8D10;
    case 0x8D13: goto L8D13;
    case 0x8D16: goto L8D16;
    case 0x8D18: goto L8D18;
    case 0x8D1B: goto L8D1B;
    case 0x8D1C: goto L8D1C;
    case 0x8D1F: goto L8D1F;
    case 0x8D21: goto L8D21;
    case 0x8D23: goto L8D23;
    case 0x8D26: goto L8D26;
    case 0x8D29: goto L8D29;
    case 0x8D2B: goto L8D2B;
    case 0x8D2E: goto L8D2E;
    case 0x8D30: goto L8D30;
    case 0x8D33: goto L8D33;
    case 0x8D36: goto L8D36;
    case 0x8D37: goto L8D37;
    case 0x8D38: goto L8D38;
    case 0x8D3A: goto L8D3A;
    case 0x8D3D: goto L8D3D;
    case 0x8D3F: goto L8D3F;
    case 0x8D41: goto L8D41;
    case 0x8D44: goto L8D44;
    case 0x8D47: goto L8D47;
    case 0x8D4A: goto L8D4A;
    case 0x8D4B: goto L8D4B;
    case 0x8D4C: goto L8D4C;
    case 0x8D4E: goto L8D4E;
    case 0x8D50: goto L8D50;
    case 0x8D53: goto L8D53;
    case 0x8D55: goto L8D55;
    case 0x8D56: goto L8D56;
    case 0x8D57: goto L8D57;
    case 0x8D59: goto L8D59;
    case 0x8D5B: goto L8D5B;
    case 0x8D5E: goto L8D5E;
    case 0x8D60: goto L8D60;
    case 0x8D63: goto L8D63;
    case 0x8D65: goto L8D65;
    case 0x8D67: goto L8D67;
    case 0x8D6A: goto L8D6A;
    case 0x8D6D: goto L8D6D;
    case 0x8D6E: goto L8D6E;
    case 0x8D6F: goto L8D6F;
    case 0x8D71: goto L8D71;
    case 0x8D73: goto L8D73;
    case 0x8D76: goto L8D76;
    case 0x8D79: goto L8D79;
    case 0x8D7C: goto L8D7C;
    case 0x8D7E: goto L8D7E;
    case 0x8D81: goto L8D81;
    case 0x8D84: goto L8D84;
    case 0x8D86: goto L8D86;
    case 0x8D89: goto L8D89;
    case 0x8D8B: goto L8D8B;
    case 0x8D8E: goto L8D8E;
    case 0x8D91: goto L8D91;
    case 0x8D92: goto L8D92;
    case 0x8D95: goto L8D95;
    case 0x8D97: goto L8D97;
    case 0x8D99: goto L8D99;
    case 0x8D9B: goto L8D9B;
    case 0x8D9D: goto L8D9D;
    case 0x8D9F: goto L8D9F;
    case 0x8DA2: goto L8DA2;
    case 0x8DA5: goto L8DA5;
    case 0x8DA8: goto L8DA8;
    case 0x8DA9: goto L8DA9;
    case 0x8DAB: goto L8DAB;
    case 0x8DAE: goto L8DAE;
    case 0x8DB0: goto L8DB0;
    case 0x8DB3: goto L8DB3;
    case 0x8DB6: goto L8DB6;
    case 0x8DB8: goto L8DB8;
    case 0x8DBB: goto L8DBB;
    case 0x8DBE: goto L8DBE;
    case 0x8DC0: goto L8DC0;
    case 0x8DC3: goto L8DC3;
    case 0x8DC6: goto L8DC6;
    case 0x8DC9: goto L8DC9;
    case 0x8DCB: goto L8DCB;
    case 0x8DCE: goto L8DCE;
    case 0x8DD0: goto L8DD0;
    case 0x8DD2: goto L8DD2;
    case 0x8DD4: goto L8DD4;
    case 0x8DD6: goto L8DD6;
    case 0x8DD9: goto L8DD9;
    case 0x8DDC: goto L8DDC;
    case 0x8DDE: goto L8DDE;
    case 0x8DE1: goto L8DE1;
    case 0x8DE2: goto L8DE2;
    case 0x8DE3: goto L8DE3;
    case 0x8DE5: goto L8DE5;
    case 0x8DE8: goto L8DE8;
    case 0x8DEA: goto L8DEA;
    case 0x8DED: goto L8DED;
    case 0x8DEE: goto L8DEE;
    case 0x8DEF: goto L8DEF;
    case 0x8DF1: goto L8DF1;
    case 0x8DF2: goto L8DF2;
    case 0x8DF4: goto L8DF4;
    case 0x8DF7: goto L8DF7;
    case 0x8DF8: goto L8DF8;
    case 0x8DFB: goto L8DFB;
    case 0x8DFC: goto L8DFC;
    case 0x8DFE: goto L8DFE;
    case 0x8E00: goto L8E00;
    case 0x8E03: goto L8E03;
    case 0x8E05: goto L8E05;
    case 0x8E07: goto L8E07;
    case 0x8E0A: goto L8E0A;
    case 0x8E0C: goto L8E0C;
    case 0x8E0D: goto L8E0D;
    case 0x8E0F: goto L8E0F;
    case 0x8E12: goto L8E12;
    case 0x8E13: goto L8E13;
    case 0x8E16: goto L8E16;
    case 0x8E17: goto L8E17;
    case 0x8E1A: goto L8E1A;
    case 0x8E1D: goto L8E1D;
    case 0x8E20: goto L8E20;
    case 0x8E21: goto L8E21;
    case 0x8E22: goto L8E22;
    case 0x8E24: goto L8E24;
    case 0x8E27: goto L8E27;
    case 0x8E2A: goto L8E2A;
    case 0x8E2C: goto L8E2C;
    case 0x8E2F: goto L8E2F;
    case 0x8E30: goto L8E30;
    case 0x8E31: goto L8E31;
    case 0x8E33: goto L8E33;
    case 0x8E34: goto L8E34;
    case 0x8E37: goto L8E37;
    case 0x8E39: goto L8E39;
    case 0x8E3B: goto L8E3B;
    case 0x8E3E: goto L8E3E;
    case 0x8E40: goto L8E40;
    case 0x8E43: goto L8E43;
    case 0x8E45: goto L8E45;
    case 0x8E48: goto L8E48;
    case 0x8E4B: goto L8E4B;
    case 0x8E4C: goto L8E4C;
    case 0x8E4D: goto L8E4D;
    case 0x8E4F: goto L8E4F;
    case 0x8E52: goto L8E52;
    case 0x8E54: goto L8E54;
    case 0x8E57: goto L8E57;
    case 0x8E59: goto L8E59;
    case 0x8E5C: goto L8E5C;
    case 0x8E5E: goto L8E5E;
    case 0x8E5F: goto L8E5F;
    case 0x8E60: goto L8E60;
    case 0x8E62: goto L8E62;
    case 0x8E65: goto L8E65;
    case 0x8E67: goto L8E67;
    case 0x8E6A: goto L8E6A;
    case 0x8E6C: goto L8E6C;
    case 0x8E6F: goto L8E6F;
    case 0x8E71: goto L8E71;
    case 0x8E72: goto L8E72;
    case 0x8E74: goto L8E74;
    case 0x8E77: goto L8E77;
    case 0x8E79: goto L8E79;
    case 0x8E7C: goto L8E7C;
    case 0x8E7E: goto L8E7E;
    case 0x8E81: goto L8E81;
    case 0x8E84: goto L8E84;
    case 0x8E86: goto L8E86;
    case 0x8E89: goto L8E89;
    case 0x8E8B: goto L8E8B;
    case 0x8E8D: goto L8E8D;
    case 0x8E90: goto L8E90;
    case 0x8E92: goto L8E92;
    case 0x8E95: goto L8E95;
    case 0x8E98: goto L8E98;
    case 0x8E9A: goto L8E9A;
    case 0x8E9D: goto L8E9D;
    case 0x8EA0: goto L8EA0;
    case 0x8EA1: goto L8EA1;
    case 0x8EA3: goto L8EA3;
    case 0x8EA6: goto L8EA6;
    case 0x8EA9: goto L8EA9;
    case 0x8EAB: goto L8EAB;
    case 0x8EAC: goto L8EAC;
    case 0x8EAE: goto L8EAE;
    case 0x8EB1: goto L8EB1;
    case 0x8EB3: goto L8EB3;
    case 0x8EB6: goto L8EB6;
    case 0x8EB8: goto L8EB8;
    case 0x8EBB: goto L8EBB;
    case 0x8EBD: goto L8EBD;
    case 0x8EBE: goto L8EBE;
    case 0x8EBF: goto L8EBF;
    case 0x8EC1: goto L8EC1;
    case 0x8EC4: goto L8EC4;
    case 0x8EC6: goto L8EC6;
    case 0x8EC9: goto L8EC9;
    case 0x8ECB: goto L8ECB;
    case 0x8ECE: goto L8ECE;
    case 0x8ED0: goto L8ED0;
    case 0x8ED1: goto L8ED1;
    case 0x8ED3: goto L8ED3;
    case 0x8ED6: goto L8ED6;
    case 0x8ED9: goto L8ED9;
    case 0x8EDC: goto L8EDC;
    case 0x8EDE: goto L8EDE;
    case 0x8EDF: goto L8EDF;
    case 0x8EE0: goto L8EE0;
    case 0x8EE3: goto L8EE3;
    case 0x8EE5: goto L8EE5;
    case 0x8EE8: goto L8EE8;
    case 0x8EEA: goto L8EEA;
    case 0x91E2: goto L91E2;
    case 0x91E4: goto L91E4;
    case 0x91E5: goto L91E5;
    case 0x91E7: goto L91E7;
    case 0x91E9: goto L91E9;
    case 0x91EB: goto L91EB;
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
    default: return -1;
    }
L8000:
    cyc += 4;
    goto L800F;
L8003:
    cyc += 4;
    goto L81F8;
L8006:
    cyc += 4;
    goto L8700;
L8009:
    cyc += 4;
    goto L896B;
L800C:
    cyc += 4;
    goto L91E2;
L800F:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L8011:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8027;
    }
L8013:
    cyc += 5; c->a = hu_rd(c, 0x3F83); hu_set_nz(c, c->a);
L8016:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8027;
    }
L8018:
    cyc += 5; c->a = hu_rd(c, 0x3F84); hu_set_nz(c, c->a);
L801B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8027;
    }
L801D:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L8020:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
L8022:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8027;
    }
L8024:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, -1); }
L8026:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8027:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L8029:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L802A:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L802B:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x802E)); return cyc;
L8048:
    cyc += 7; hu_push_return(c, 0x804A); c->pc = 0x401E; return cyc;
L804B:
    cyc += 7; hu_push_return(c, 0x804D); c->pc = 0x40E7; return cyc;
L804E:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L804F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8059;
    }
L8051:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8052:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L805E;
    }
L8054:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8055:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8059;
    }
L8057:
    cyc += 4;
    goto L805E;
L8059:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L805B:
    cyc += 5; { const uint16_t ea_ = 0x3F83; hu_wr(c, ea_, c->a); }
L805E:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8060:
    cyc += 7; hu_push_return(c, 0x8062); c->pc = 0xE069; return cyc;
L8063:
    cyc += 2; c->a = 0;
L8064:
    cyc += 7; hu_push_return(c, 0x8066); c->pc = 0x400C; return cyc;
L8067:
    cyc += 2; c->a = 0;
L8068:
    cyc += 7; hu_push_return(c, 0x806A); c->pc = 0x4012; return cyc;
L806B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L806D:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L806F:
    cyc += 5; { const uint16_t ea_ = 0x3E09; hu_wr(c, ea_, 0); }
L8072:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8074:
    cyc += 5; { const uint16_t ea_ = 0x3E11; hu_wr(c, ea_, c->a); }
L8077:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L8079:
    cyc += 4; { const uint16_t ea_ = 0x2046; hu_wr(c, ea_, c->a); }
L807B:
    cyc += 5; { const uint16_t ea_ = 0x3E21; hu_wr(c, ea_, 0); }
L807E:
    cyc += 5; { const uint16_t ea_ = 0x3E29; hu_wr(c, ea_, 0); }
L8081:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L8083:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8084:
    cyc += 7; hu_push_return(c, 0x8086); c->pc = 0x81CA; return cyc;
L8087:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8089:
    cyc += 5; { const uint16_t ea_ = 0x3E11; hu_wr(c, ea_, c->a); }
L808C:
    cyc += 5; c->a = hu_rd(c, 0x3E09); hu_set_nz(c, c->a);
L808F:
    cyc += 2; c->p |= HU_FC;
L8090:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x08, 0);
L8092:
    cyc += 5; { const uint16_t ea_ = 0x3E09; hu_wr(c, ea_, c->a); }
L8095:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L809D;
    }
L8097:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8099:
    cyc += 4; { const uint16_t ea_ = 0x2079; hu_wr(c, ea_, c->a); }
L809B:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L809D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L809E:
    cyc += 7; hu_tst(c, 0x03, hu_rd(c, 0x2032));
L80A1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L80AE;
    }
L80A3:
    cyc += 2; c->x = 0x32; hu_set_nz(c, c->x);
L80A5:
    cyc += 7; hu_push_return(c, 0x80A7); c->pc = 0x8189; return cyc;
L80A8:
    cyc += 6; { const uint16_t ea_ = 0x2079; hu_rmw_inc(c, ea_, -1); }
L80AA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L80AE;
    }
L80AC:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L80AE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80AF:
    cyc += 4; c->a = hu_rd(c, 0x2046); hu_set_nz(c, c->a);
L80B1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L80B2:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x02, 0);
L80B4:
    cyc += 4; { const uint16_t ea_ = 0x2046; hu_wr(c, ea_, c->a); }
L80B6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L80BF;
    }
L80B8:
    cyc += 2; hu_cmp(c, c->a, 0xE0);
L80BA:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L80C5;
    }
L80BC:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, 0); }
L80BE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80BF:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L80C1:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L80C3:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L80C5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80C6:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L80C8:
    cyc += 4; { const uint16_t ea_ = 0x2078; hu_wr(c, ea_, c->a); }
L80CA:
    cyc += 4; { const uint16_t ea_ = 0x2079; hu_wr(c, ea_, c->a); }
L80CC:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L80CE:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L80D0:
    cyc += 7; hu_push_return(c, 0x80D2); c->pc = 0x4012; return cyc;
L80D3:
    cyc += 2; c->a = 0x55; hu_set_nz(c, c->a);
L80D5:
    cyc += 7; hu_push_return(c, 0x80D7); c->pc = 0x401B; return cyc;
L80D8:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L80DA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80DB:
    cyc += 4; c->a = hu_rd(c, 0x2078); hu_set_nz(c, c->a);
L80DD:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L80E6;
    }
L80DF:
    cyc += 6; { const uint16_t ea_ = 0x2078; hu_rmw_inc(c, ea_, -1); }
L80E1:
    cyc += 2; c->x = 0x16; hu_set_nz(c, c->x);
L80E3:
    cyc += 7; hu_push_return(c, 0x80E5); c->pc = 0x8189; return cyc;
L80E6:
    cyc += 4; c->a = hu_rd(c, 0x2079); hu_set_nz(c, c->a);
L80E8:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L80F6;
    }
L80EA:
    cyc += 2; c->x = 0x26; hu_set_nz(c, c->x);
L80EC:
    cyc += 7; hu_push_return(c, 0x80EE); c->pc = 0x8189; return cyc;
L80EF:
    cyc += 6; { const uint16_t ea_ = 0x2079; hu_rmw_inc(c, ea_, -1); }
L80F1:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L80F3:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L80F5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L80F6:
    cyc += 4; c->a = hu_rd(c, 0x207B); hu_set_nz(c, c->a);
L80F8:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8103;
    }
L80FA:
    cyc += 6; { const uint16_t ea_ = 0x207B; hu_rmw_inc(c, ea_, -1); }
L80FC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8110;
    }
L80FE:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8100:
    cyc += 4;
    c->pc = 0x4012; return cyc;
L8103:
    cyc += 6;
    if ((hu_rd(c, 0x207A) & 0x80)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x80BF; return cyc; }
    goto L80BF;
    }
L8106:
    cyc += 6;
    if ((hu_rd(c, 0x2032) & 0x01)) {
        cyc += 2;
    goto L8110;
    }
L8109:
    cyc += 6; { const uint16_t ea_ = 0x207A; hu_rmw_inc(c, ea_, -1); }
L810B:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
L810D:
    cyc += 7; hu_push_return(c, 0x810F); c->pc = 0x8189; return cyc;
L8110:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8111:
    cyc += 6; { const uint16_t ea_ = 0x207B; hu_rmw_inc(c, ea_, 1); }
L8113:
    cyc += 4; c->a = hu_rd(c, 0x207B); hu_set_nz(c, c->a);
L8115:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x03, 0);
L8117:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L816F;
    }
L8119:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, 0); }
L811C:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L811F:
    cyc += 5; c->a = hu_rd(c, 0x0404); hu_set_nz(c, c->a);
L8122:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8123:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x49, 0);
L8125:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8127:
    cyc += 2; c->a = 0;
L8128:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x0405), 0);
L812B:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L812D:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, 0); }
L8130:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L8133:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8135:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L8138:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L813A:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L813D:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L813F:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8142:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L8145:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8147:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L814A:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L814C:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L814F:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L8151:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L8154:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L8157:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8159:
    cyc += 5; { const uint16_t ea_ = 0x0404; hu_wr(c, ea_, c->a); }
L815C:
    cyc += 4; c->a = hu_rd(c, 0x2001); hu_set_nz(c, c->a);
L815E:
    cyc += 5; { const uint16_t ea_ = 0x0405; hu_wr(c, ea_, c->a); }
L8161:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8163:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L8165:
    cyc += 2; hu_cmp(c, c->a, 0x07);
L8167:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L816F;
    }
L8169:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L816B:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L816D:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L816F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8170:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L8172:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L8174:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L8176:
    cyc += 2; c->a = 0;
L8177:
    cyc += 4;
    c->pc = 0x4030; return cyc;
L817A:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L817C:
    cyc += 5; { const uint16_t ea_ = 0x3F84; hu_wr(c, ea_, c->a); }
L817F:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, 1); }
L8181:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8182:
    cyc += 6; { const uint16_t ea_ = 0x207B; hu_rmw_inc(c, ea_, -1); }
L8184:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8188;
    }
L8186:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L8188:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8189:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L818A:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xF0, 0);
L818C:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L818F:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L8192:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xF3, 0x0404, 0x3B00, 0x0020);
    c->pc = 0x8199; return cyc;
L8199:
    cyc += 5; { const uint16_t ea_ = 0x0402; hu_wr(c, ea_, c->a); }
L819C:
    cyc += 5; { const uint16_t ea_ = 0x0403; hu_wr(c, ea_, 0); }
L819F:
    cyc += 2; c->a = c->x; hu_set_nz(c, c->a);
L81A0:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L81A2:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L81A3:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L81A4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3B00)); hu_set_nz(c, c->a);
L81A7:
    cyc += 5; { const uint16_t ea_ = 0x3B20; hu_wr(c, ea_, c->a); }
L81AA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3B01)); hu_set_nz(c, c->a);
L81AD:
    cyc += 5; { const uint16_t ea_ = 0x3B21; hu_wr(c, ea_, c->a); }
L81B0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3B02)); hu_set_nz(c, c->a);
L81B3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B00); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x81B6; return cyc; } }
L81B6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3B03)); hu_set_nz(c, c->a);
L81B9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3B01); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x81BC; return cyc; } }
L81BC:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L81BD:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L81BE:
    cyc += 2; hu_cmp(c, c->x, 0x22);
L81C0:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x81B0; return cyc; }
    goto L81B0;
    }
L81C2:
    cyc += 17; hu_block_push(c); cyc += hu_block_run(c, 0xE3, 0x3B00, 0x0404, 0x0020);
    c->pc = 0x81C9; return cyc;
L81C9:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L81CA:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L81CC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L81CD:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0C, 0);
L81CF:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L81D0:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x96, 0);
L81D2:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L81D4:
    cyc += 7; hu_push_return(c, 0x81D6); c->pc = 0x4021; return cyc;
L81D7:
    cyc += 4; hu_st(c, 1, 0x60);
L81D9:
    cyc += 4; hu_st(c, 2, 0x00);
L81DB:
    cyc += 7; hu_push_return(c, 0x81DD); c->pc = 0x4027; return cyc;
L81DE:
    cyc += 8; hu_push_return(c, 0x81DF); c->pc = 0x81EE; return cyc;
L81E0:
    cyc += 8; hu_push_return(c, 0x81E1); c->pc = 0x81EE; return cyc;
L81E2:
    cyc += 7; hu_push_return(c, 0x81E4); c->pc = 0x4021; return cyc;
L81E5:
    cyc += 4; hu_st(c, 1, 0xE0);
L81E7:
    cyc += 4; hu_st(c, 2, 0x00);
L81E9:
    cyc += 7; hu_push_return(c, 0x81EB); c->pc = 0x4027; return cyc;
L81EC:
    cyc += 8; hu_push_return(c, 0x81ED); c->pc = 0x81EE; return cyc;
L81EE:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L81F0:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L81F3:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_inc(c, ea_, 1); }
L81F5:
    cyc += 4; hu_st(c, 2, 0x31);
L81F7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L81F8:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L81FA:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L81FB:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L81FC:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x81FF)); return cyc;
L8205:
    cyc += 7; hu_push_return(c, 0x8207); c->pc = 0x4009; return cyc;
L8208:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, 0); }
L820B:
    cyc += 5; { const uint16_t ea_ = 0x2A8A; hu_wr(c, ea_, 0); }
L820E:
    cyc += 5; { const uint16_t ea_ = 0x2A8B; hu_wr(c, ea_, 0); }
L8211:
    cyc += 5; { const uint16_t ea_ = 0x2A70; hu_wr(c, ea_, 0); }
L8214:
    cyc += 5; { const uint16_t ea_ = 0x2A71; hu_wr(c, ea_, 0); }
L8217:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8219:
    cyc += 7; hu_push_return(c, 0x821B); c->pc = 0x400C; return cyc;
L821C:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L821E:
    cyc += 7; hu_push_return(c, 0x8220); c->pc = 0x4012; return cyc;
L8221:
    cyc += 4; { const uint16_t ea_ = 0x203F; hu_wr(c, ea_, 0); }
L8223:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, 0); }
L8225:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L8227:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L822F:
    cyc += 5; { const uint16_t ea_ = 0x3B80; hu_wr(c, ea_, 0); }
L8232:
    cyc += 5; { const uint16_t ea_ = 0x3B81; hu_wr(c, ea_, 0); }
L8235:
    cyc += 2; c->a = 0xFD; hu_set_nz(c, c->a);
L8237:
    cyc += 7; hu_push_return(c, 0x8239); c->pc = 0x401B; return cyc;
L823A:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L823C:
    cyc += 4; { const uint16_t ea_ = 0x2081; hu_wr(c, ea_, 0); }
L823E:
    cyc += 4;
    goto L8265;
L8265:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, 1); }
L8267:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8700:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L8702:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8703:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L8705:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x8707; return cyc;
L8707:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L8709:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L870A:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L870B:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x870E)); return cyc;
L871A:
    cyc += 7; hu_push_return(c, 0x871C); c->pc = 0x4006; return cyc;
L871D:
    cyc += 2; c->a = 0x98; hu_set_nz(c, c->a);
L871F:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L8721:
    cyc += 2; c->a = 0x8F; hu_set_nz(c, c->a);
L8723:
    cyc += 4; { const uint16_t ea_ = 0x207F; hu_wr(c, ea_, c->a); }
L8725:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8727:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L8729:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L872B:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L872D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L872E:
    cyc += 7; hu_push_return(c, 0x8730); c->pc = 0x4006; return cyc;
L8731:
    cyc += 2; c->a = 0x92; hu_set_nz(c, c->a);
L8733:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L8735:
    cyc += 2; c->a = 0x91; hu_set_nz(c, c->a);
L8737:
    cyc += 4; { const uint16_t ea_ = 0x207F; hu_wr(c, ea_, c->a); }
L8739:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L873B:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L873D:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L873F:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, -1); }
L8741:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8742:
    cyc += 7; hu_push_return(c, 0x8744); c->pc = 0x87CC; return cyc;
L8745:
    cyc += 7; hu_push_return(c, 0x8747); c->pc = 0x880F; return cyc;
L8748:
    cyc += 5; c->a = hu_rd(c, 0x3F83); hu_set_nz(c, c->a);
L874B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8791;
    }
L874D:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L8750:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
L8752:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8791;
    }
L8754:
    cyc += 2; c->a = 0x92; hu_set_nz(c, c->a);
L8756:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L8758:
    cyc += 2; c->a = 0x91; hu_set_nz(c, c->a);
L875A:
    cyc += 4; { const uint16_t ea_ = 0x207F; hu_wr(c, ea_, c->a); }
L875C:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L875E:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L8760:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, c->a); }
L8762:
    cyc += 6; { const uint16_t ea_ = 0x2031; hu_rmw_inc(c, ea_, 1); }
L8764:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L8766:
    cyc += 4;
    c->pc = 0xE02D; return cyc;
L8769:
    cyc += 7; hu_push_return(c, 0x876B); c->pc = 0x87CC; return cyc;
L876C:
    cyc += 7; hu_push_return(c, 0x876E); c->pc = 0x880F; return cyc;
L876F:
    cyc += 5; c->a = hu_rd(c, 0x222D); hu_set_nz(c, c->a);
L8772:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x08, 0);
L8774:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8791;
    }
L8776:
    cyc += 2; c->a = 0x7A; hu_set_nz(c, c->a);
L8778:
    cyc += 7; hu_push_return(c, 0x877A); c->pc = 0x401B; return cyc;
L877B:
    cyc += 2; c->a = 0x80; hu_set_nz(c, c->a);
L877D:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L877F:
    cyc += 4; { const uint16_t ea_ = 0x207B; hu_wr(c, ea_, 0); }
L8781:
    cyc += 5; { const uint16_t ea_ = 0x2758; hu_wr(c, ea_, 0); }
L8784:
    cyc += 5; { const uint16_t ea_ = 0x2A70; hu_wr(c, ea_, 0); }
L8787:
    cyc += 5; { const uint16_t ea_ = 0x2759; hu_wr(c, ea_, 0); }
L878A:
    cyc += 5; { const uint16_t ea_ = 0x2A71; hu_wr(c, ea_, 0); }
L878D:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L878F:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L8791:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8792:
    cyc += 4; c->a = hu_rd(c, 0x2032); hu_set_nz(c, c->a);
L8794:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8796:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87A4;
    }
L8798:
    cyc += 4; c->a = hu_rd(c, 0x207B); hu_set_nz(c, c->a);
L879A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87A4;
    }
L879C:
    cyc += 5; c->a = hu_rd(c, 0x2A68); hu_set_nz(c, c->a);
L879F:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0x3F, 0);
L87A1:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, c->a); }
L87A4:
    cyc += 6; { const uint16_t ea_ = 0x207A; hu_rmw_inc(c, ea_, -1); }
L87A6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8791; return cyc; }
    goto L8791;
    }
L87A8:
    cyc += 6; { const uint16_t ea_ = 0x207B; hu_rmw_inc(c, ea_, 1); }
L87AA:
    cyc += 4; c->a = hu_rd(c, 0x207B); hu_set_nz(c, c->a);
L87AC:
    cyc += 2; hu_cmp(c, c->a, 0x01);
L87AE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L87B7;
    }
L87B0:
    cyc += 2; hu_cmp(c, c->a, 0x02);
L87B2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L87C3;
    }
L87B4:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, 1); }
L87B6:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87B7:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L87B9:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L87BB:
    cyc += 5; { const uint16_t ea_ = 0x2A68; hu_wr(c, ea_, 0); }
L87BE:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L87C0:
    cyc += 4;
    c->pc = 0x4030; return cyc;
L87C3:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L87C5:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L87C7:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L87C9:
    cyc += 4;
    c->pc = 0x4030; return cyc;
L87CC:
    cyc += 6; { const uint16_t ea_ = 0x207A; hu_rmw_inc(c, ea_, 1); }
L87CE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87D2;
    }
L87D0:
    cyc += 6; { const uint16_t ea_ = 0x207B; hu_rmw_inc(c, ea_, 1); }
L87D2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87D3:
    cyc += 6; { const uint16_t ea_ = 0x207A; hu_rmw_inc(c, ea_, -1); }
L87D5:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87DC;
    }
L87D7:
    cyc += 7; hu_push_return(c, 0x87D9); c->pc = 0x4006; return cyc;
L87DA:
    cyc += 6; { const uint16_t ea_ = 0x2037; hu_rmw_inc(c, ea_, -1); }
L87DC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87DD:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L87DF:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L87E1:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L87E3:
    cyc += 4; { const uint16_t ea_ = 0x207A; hu_wr(c, ea_, c->a); }
L87E5:
    cyc += 5; { const uint16_t ea_ = 0x2758; hu_wr(c, ea_, 0); }
L87E8:
    cyc += 5; { const uint16_t ea_ = 0x2759; hu_wr(c, ea_, 0); }
L87EB:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L87ED:
    cyc += 4;
    c->pc = 0x4030; return cyc;
L8800:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x7E)); hu_set_nz(c, c->a);
L8802:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8803:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x87F0)); hu_set_nz(c, c->a);
L8806:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8807:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x207E), 0);
L8809:
    cyc += 4; { const uint16_t ea_ = 0x207E; hu_wr(c, ea_, c->a); }
L880B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L880F;
    }
L880D:
    cyc += 6; { const uint16_t ea_ = 0x207F; hu_rmw_inc(c, ea_, 1); }
L880F:
    cyc += 2; c->y = 0x01; hu_set_nz(c, c->y);
L8811:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8813:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x207A));
L8815:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x87DC; return cyc; }
    goto L87DC;
    }
L8817:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8818:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L881A:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x207B));
L881C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x87DC; return cyc; }
    goto L87DC;
    }
L881E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izp(c, 0x7E)); hu_set_nz(c, c->a);
L8820:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8821:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8822:
    cyc += 2; c->y = 0x03; hu_set_nz(c, c->y);
L8824:
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x8827)); return cyc;
L8847:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8849:
    cyc += 5; { const uint16_t ea_ = 0x3F83; hu_wr(c, ea_, c->a); }
L884C:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L884E:
    cyc += 4; { const uint16_t ea_ = 0x2031; hu_wr(c, ea_, c->a); }
L8850:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L8852:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8854:
    cyc += 7; hu_push_return(c, 0x8856); c->pc = 0x401B; return cyc;
L8857:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L8859:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L885B:
    cyc += 7; hu_push_return(c, 0x885D); c->pc = 0x400C; return cyc;
L885E:
    cyc += 7; hu_push_return(c, 0x8860); c->pc = 0x4009; return cyc;
L8861:
    cyc += 7; hu_push_return(c, 0x8863); c->pc = 0x88F7; return cyc;
L8864:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L8866:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8868:
    cyc += 7; hu_push_return(c, 0x886A); c->pc = 0x400C; return cyc;
L886B:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L886D:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L886F:
    cyc += 7; hu_push_return(c, 0x8871); c->pc = 0x4012; return cyc;
L8872:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L8874:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8876:
    cyc += 7; hu_push_return(c, 0x8878); c->pc = 0x4030; return cyc;
L8879:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L887B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L887D:
    cyc += 7; hu_push_return(c, 0x887F); c->pc = 0x4036; return cyc;
L8880:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L888B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L888D:
    cyc += 7; hu_push_return(c, 0x888F); c->pc = 0x40E4; return cyc;
L8890:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L8893:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8895:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L8896:
    cyc += 7; hu_push_return(c, 0x8898); c->pc = 0x8901; return cyc;
L8899:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L889A:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L889C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x889F; return cyc; } }
L889F:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L88A2:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L88A4:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L88A5:
    cyc += 7; hu_push_return(c, 0x88A7); c->pc = 0x8901; return cyc;
L88A8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L88A9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L88AB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x88AE; return cyc; } }
L88AE:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L88AF:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L88B1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x88B4; return cyc; } }
L88B4:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L88B6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x88B9; return cyc; } }
L88B9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L88BC:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L88BE:
    cyc += 2; c->x = c->a; hu_set_nz(c, c->x);
L88BF:
    cyc += 7; hu_push_return(c, 0x88C1); c->pc = 0x8901; return cyc;
L88C2:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L88C3:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L88C5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x88C8; return cyc; } }
L88C8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L88C9:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L88CB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x88CE; return cyc; } }
L88CE:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L88F7:
    cyc += 2; c->x = 0;
L88F8:
    cyc += 7; hu_push_return(c, 0x88FA); c->pc = 0x4054; return cyc;
L88FB:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L88FC:
    cyc += 2; hu_cmp(c, c->x, 0x58);
L88FE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x88F8; return cyc; }
    goto L88F8;
    }
L8900:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8901:
    cyc += 7; hu_push_return(c, 0x8903); c->pc = 0x4054; return cyc;
L8904:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8905:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8907:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x890A; return cyc; } }
L890A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L890B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L890D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2B70); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8910; return cyc; } }
L8910:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8911:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8913:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8916; return cyc; } }
L8916:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8917:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8919:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2C78); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x891C; return cyc; } }
L891C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L891D:
    cyc += 2; c->x = 0x2E; hu_set_nz(c, c->x);
L891F:
    cyc += 7; hu_push_return(c, 0x8921); c->pc = 0x4054; return cyc;
L8922:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8925; return cyc; } }
L8925:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8927:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x892A; return cyc; } }
L892A:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L892B:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L892D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8930; return cyc; } }
L8930:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8931:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8933:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8936; return cyc; } }
L8936:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8937:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8939:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x893C; return cyc; } }
L893C:
    cyc += 2; c->a = 0xC8; hu_set_nz(c, c->a);
L893E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8941; return cyc; } }
L8941:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L8944:
    cyc += 2; c->x = 0x2F; hu_set_nz(c, c->x);
L8946:
    cyc += 7; hu_push_return(c, 0x8948); c->pc = 0x4054; return cyc;
L8949:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x894C; return cyc; } }
L894C:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L894E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3040); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8951; return cyc; } }
L8951:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8952:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8954:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8957; return cyc; } }
L8957:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8958:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L895A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x895D; return cyc; } }
L895D:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L895E:
    cyc += 7; c->a = hu_rd(c, hu_ea_izy(c, 0x7E)); hu_set_nz(c, c->a);
L8960:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x3568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8963; return cyc; } }
L8963:
    cyc += 2; c->a = 0xD8; hu_set_nz(c, c->a);
L8965:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8968; return cyc; } }
L8968:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8800; return cyc; }
    goto L8800;
L896B:
    cyc += 2; c->x = 0;
L896C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2750)); hu_set_nz(c, c->a);
L896F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8974;
    }
L8971:
    cyc += 7; hu_push_return(c, 0x8973); c->pc = 0x897A; return cyc;
L8974:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8975:
    cyc += 2; hu_cmp(c, c->x, 0x58);
L8977:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x896C; return cyc; }
    goto L896C;
    }
L8979:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L897A:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L897B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L897C:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L897D:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x898A)); hu_set_nz(c, c->a);
L8980:
    cyc += 4; { const uint16_t ea_ = 0x2000; hu_wr(c, ea_, c->a); }
L8982:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x898B)); hu_set_nz(c, c->a);
L8985:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8987:
    cyc += 7; c->pc = hu_rd16(c, 0x2000); return cyc;
L89B0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L89B3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89C0;
    }
L89B5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x3040)); hu_set_nz(c, c->a);
L89B8:
    cyc += 7; hu_push_return(c, 0x89BA); c->pc = 0x8EDE; return cyc;
L89BB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89C0;
    }
L89BD:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x89C0; return cyc; } }
L89C0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L89EC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L89EF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89F9;
    }
L89F1:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L89F3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x89F6; return cyc; } }
L89F6:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x89F9; return cyc; } }
L89F9:
    cyc += 2; c->a = 0;
L89FA:
    cyc += 7; hu_push_return(c, 0x89FC); c->pc = 0x8EDE; return cyc;
L89FD:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8A0D;
    }
L89FF:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
L8A02:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A0D;
    }
L8A04:
    cyc += 3; hu_push(c, c->x);
L8A05:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L8A07:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L8A09:
    cyc += 7; hu_push_return(c, 0x8A0B); c->pc = 0x4015; return cyc;
L8A0C:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8A0D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A0E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8A11:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A1B;
    }
L8A13:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8A15:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A18; return cyc; } }
L8A18:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A1B; return cyc; } }
L8A1B:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8A1D:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x89FA; return cyc; }
    goto L89FA;
L8A1F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8A22:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A2C;
    }
L8A24:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8A26:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A29; return cyc; } }
L8A29:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A2C; return cyc; } }
L8A2C:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L8A2F:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3E28), 0);
L8A32:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3E20), 0);
L8A35:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A51;
    }
L8A37:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8A39:
    cyc += 7; hu_push_return(c, 0x8A3B); c->pc = 0x8EDE; return cyc;
L8A3C:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8A51;
    }
L8A3E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
L8A41:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A51;
    }
L8A43:
    cyc += 5; c->a = hu_rd(c, 0x3C00); hu_set_nz(c, c->a);
L8A46:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A51;
    }
L8A48:
    cyc += 3; hu_push(c, c->x);
L8A49:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L8A4B:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L8A4D:
    cyc += 7; hu_push_return(c, 0x8A4F); c->pc = 0x4015; return cyc;
L8A50:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8A51:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A52:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8A55:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A5F;
    }
L8A57:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8A59:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A5C; return cyc; } }
L8A5C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A5F; return cyc; } }
L8A5F:
    cyc += 5; c->a = hu_rd(c, 0x3E10); hu_set_nz(c, c->a);
L8A62:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3E28), 0);
L8A65:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, 0x3E20), 0);
L8A68:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8A51; return cyc; }
    goto L8A51;
    }
L8A6A:
    cyc += 2; c->a = 0x09; hu_set_nz(c, c->a);
L8A6C:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8A39; return cyc; }
    goto L8A39;
L8A6E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8A71:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A76;
    }
L8A73:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A76; return cyc; } }
L8A76:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A79; return cyc; } }
L8A79:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x34B8)); hu_set_nz(c, c->a);
L8A7C:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L8A7E:
    cyc += 2; hu_cmp(c, c->a, 0x78);
L8A80:
    cyc += 2; c->a = 0;
L8A81:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L8A82:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, c->a); }
L8A85:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A86:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8A89:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A8F;
    }
L8A8B:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8A8E; return cyc; } }
L8A8E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A8F:
    cyc += 7; hu_push_return(c, 0x8A91); c->pc = 0x4024; return cyc;
L8A92:
    cyc += 4; hu_st(c, 1, 0x70);
L8A94:
    cyc += 4; hu_st(c, 2, 0x11);
L8A96:
    cyc += 7; hu_push_return(c, 0x8A98); c->pc = 0x4021; return cyc;
L8A99:
    cyc += 4; hu_st(c, 1, 0xE0);
L8A9B:
    cyc += 4; hu_st(c, 2, 0x2C);
L8A9D:
    cyc += 7; hu_push_return(c, 0x8A9F); c->pc = 0x4027; return cyc;
L8AA0:
    cyc += 2; c->a = 0x1C; hu_set_nz(c, c->a);
L8AA2:
    cyc += 4; { const uint16_t ea_ = 0x2001; hu_wr(c, ea_, c->a); }
L8AA4:
    cyc += 2; c->y = 0x70; hu_set_nz(c, c->y);
L8AA6:
    cyc += 5; c->a = hu_rd(c, 0x0002); hu_set_nz(c, c->a);
L8AA9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AAA:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AAC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AAD:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AAF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AB0:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AB2:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AB3:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AB5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AB6:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AB8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AB9:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8ABB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8ABC:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8ABE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8ABF:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AC1:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8AC3:
    cyc += 5; { const uint16_t ea_ = 0x0002; hu_wr(c, ea_, c->a); }
L8AC6:
    cyc += 5; c->a = hu_rd(c, 0x0003); hu_set_nz(c, c->a);
L8AC9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8ACA:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8ACC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8ACD:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8ACF:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AD0:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AD2:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AD3:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AD5:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AD6:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AD8:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8AD9:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8ADB:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8ADC:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8ADE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8ADF:
    cyc += 6; { const uint16_t ea_ = 0x2000; hu_rmw_shift(c, HU_ROR, ea_); }
L8AE1:
    cyc += 4; c->a = hu_rd(c, 0x2000); hu_set_nz(c, c->a);
L8AE3:
    cyc += 5; { const uint16_t ea_ = 0x0003; hu_wr(c, ea_, c->a); }
L8AE6:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L8AE7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8AA6; return cyc; }
    goto L8AA6;
    }
L8AE9:
    cyc += 6; { const uint16_t ea_ = 0x2001; hu_rmw_inc(c, ea_, -1); }
L8AEB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8AA6; return cyc; }
    goto L8AA6;
    }
L8AED:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L8AF0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8AF3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8AF9;
    }
L8AF5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8AF8; return cyc; } }
L8AF8:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8AF9:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8AFA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B08;
    }
L8AFC:
    cyc += 7; { const uint16_t ea_ = 0x3E08; hu_rmw_inc(c, ea_, 1); }
L8AFF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B07;
    }
L8B01:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L8B04:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B07; return cyc; } }
L8B07:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B08:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8B09:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B18;
    }
L8B0B:
    cyc += 7; { const uint16_t ea_ = 0x3E08; hu_rmw_inc(c, ea_, 1); }
L8B0E:
    cyc += 5; c->a = hu_rd(c, 0x3E08); hu_set_nz(c, c->a);
L8B11:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L8B13:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8B07; return cyc; }
    goto L8B07;
    }
L8B15:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B18; return cyc; } }
L8B18:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B19:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8B1C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B2C;
    }
L8B1E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B21; return cyc; } }
L8B21:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8B23:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B26; return cyc; } }
L8B26:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8B28:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, c->a); }
L8B2B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B2C:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8B2D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B67;
    }
L8B2F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E88)); hu_set_nz(c, c->a);
L8B32:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8B33:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x40, 0);
L8B35:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B38; return cyc; } }
L8B38:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8B3D;
    }
L8B3A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B3D; return cyc; } }
L8B3D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2D28)); hu_set_nz(c, c->a);
L8B40:
    cyc += 2; c->p |= HU_FC;
L8B41:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2E88)), 0);
L8B44:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2D28); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B47; return cyc; } }
L8B47:
    cyc += 5; c->a = hu_rd(c, 0x3E20); hu_set_nz(c, c->a);
L8B4A:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2E30)), 0);
L8B4D:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, c->a); }
L8B50:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8B66;
    }
L8B52:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, 0); }
L8B55:
    cyc += 3; hu_push(c, c->x);
L8B56:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L8B58:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L8B5A:
    cyc += 7; hu_push_return(c, 0x8B5C); c->pc = 0x4015; return cyc;
L8B5D:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8B5E:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L8B60:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B63; return cyc; } }
L8B63:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B66; return cyc; } }
L8B66:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B67:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8B68:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8B66; return cyc; }
    goto L8B66;
    }
L8B6A:
    cyc += 7; hu_push_return(c, 0x8B6C); c->pc = 0x4051; return cyc;
L8B6D:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x07, 0);
L8B6F:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8B70:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, c->a); }
L8B73:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, 0); }
L8B76:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B79; return cyc; } }
L8B79:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8B66; return cyc; }
    goto L8B66;
    }
L8B7B:
    cyc += 5; { const uint16_t ea_ = 0x3E08; hu_wr(c, ea_, 0); }
L8B7E:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, 0); }
L8B81:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B84; return cyc; } }
L8B84:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B85:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8B88:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B93;
    }
L8B8A:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8B8C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B8F; return cyc; } }
L8B8F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8B92; return cyc; } }
L8B92:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B93:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8B94:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8BB2;
    }
L8B96:
    cyc += 2; c->a = 0x02; hu_set_nz(c, c->a);
L8B98:
    cyc += 7; hu_push_return(c, 0x8B9A); c->pc = 0x8EDE; return cyc;
L8B9B:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8B8F; return cyc; }
    goto L8B8F;
    }
L8B9D:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8BB2;
    }
L8B9F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2A68)); hu_set_nz(c, c->a);
L8BA2:
    cyc += 2; hu_cmp(c, c->a, 0x0D);
L8BA4:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8BB2;
    }
L8BA6:
    cyc += 3; hu_push(c, c->x);
L8BA7:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L8BA9:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8BAB:
    cyc += 7; hu_push_return(c, 0x8BAD); c->pc = 0x4015; return cyc;
L8BAE:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8BAF:
    cyc += 4;
    goto L8BB3;
L8BB2:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8BB3:
    cyc += 3; hu_push(c, c->x);
L8BB4:
    cyc += 2; c->x = 0x1E; hu_set_nz(c, c->x);
L8BB6:
    cyc += 2; c->y = 0;
L8BB7:
    cyc += 7; hu_push_return(c, 0x8BB9); c->pc = 0x4054; return cyc;
L8BBA:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8BFE)); hu_set_nz(c, c->a);
L8BBD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2BC8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BC0; return cyc; } }
L8BC0:
    cyc += 2; c->p |= HU_FC;
L8BC1:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x80, 0);
L8BC3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BC6; return cyc; } }
L8BC6:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8BCB;
    }
L8BC8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BCB; return cyc; } }
L8BCB:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_rmw_shift(c, HU_ASL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BCE; return cyc; } }
L8BCE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_shift(c, HU_ROL, ea_); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BD1; return cyc; } }
L8BD1:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8BD2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8BFE)); hu_set_nz(c, c->a);
L8BD5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2CD0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BD8; return cyc; } }
L8BD8:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8BD9:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8BFE)); hu_set_nz(c, c->a);
L8BDC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BDF; return cyc; } }
L8BDF:
    cyc += 7; hu_push_return(c, 0x8BE1); c->pc = 0x4051; return cyc;
L8BE2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BE5; return cyc; } }
L8BE5:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8BE6:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8BFE)); hu_set_nz(c, c->a);
L8BE9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BEC; return cyc; } }
L8BEC:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8BED:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8BEF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BF2; return cyc; } }
L8BF2:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8BF4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2750); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8BF7; return cyc; } }
L8BF7:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8BF8:
    cyc += 2; hu_cmp(c, c->x, 0x03);
L8BFA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8BB7; return cyc; }
    goto L8BB7;
    }
L8BFC:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8BFD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C6A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8C6D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8C73;
    }
L8C6F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8C72; return cyc; } }
L8C72:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C73:
    cyc += 7; hu_push_return(c, 0x8C75); c->pc = 0x4045; return cyc;
L8C76:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E88)); hu_set_nz(c, c->a);
L8C79:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8C7A:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x20, 0);
L8C7C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8C7F; return cyc; } }
L8C7F:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8C84;
    }
L8C81:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8C84; return cyc; } }
L8C84:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L8C87:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8C72; return cyc; }
    goto L8C72;
    }
L8C89:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8C72; return cyc; }
    goto L8C72;
    }
L8C8B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8C8E:
    cyc += 2; hu_cmp(c, c->a, 0x80);
L8C90:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8C72; return cyc; }
    goto L8C72;
    }
L8C92:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L8C95:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8C98:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8CCF;
    }
L8C9A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8C9D; return cyc; } }
L8C9D:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8C9F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8CA2; return cyc; } }
L8CA2:
    cyc += 2; c->a = 0x2F; hu_set_nz(c, c->a);
L8CA4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8CA7; return cyc; } }
L8CA7:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8CA9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8CAC; return cyc; } }
L8CAC:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, 1); }
L8CAF:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L8CB2:
    cyc += 3; hu_push(c, c->x);
L8CB3:
    cyc += 2; c->x = 0x02; hu_set_nz(c, c->x);
L8CB5:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
L8CB7:
    cyc += 7; hu_push_return(c, 0x8CB9); c->pc = 0x4015; return cyc;
L8CBA:
    cyc += 2; c->x = 0x01; hu_set_nz(c, c->x);
L8CBC:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L8CBE:
    cyc += 7; hu_push_return(c, 0x8CC0); c->pc = 0x4018; return cyc;
L8CC1:
    cyc += 5; c->a = hu_rd(c, 0x3C0E); hu_set_nz(c, c->a);
L8CC4:
    cyc += 5; c->x = hu_rd(c, 0x3C0C); hu_set_nz(c, c->x);
L8CC7:
    cyc += 5; { const uint16_t ea_ = 0x3C0E; hu_wr(c, ea_, c->x); }
L8CCA:
    cyc += 5; { const uint16_t ea_ = 0x3C0C; hu_wr(c, ea_, c->a); }
L8CCD:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8CCE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8CCF:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8CD0:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8CDE;
    }
L8CD2:
    cyc += 7; hu_push_return(c, 0x8CD4); c->pc = 0x4045; return cyc;
L8CD5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8CD8:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8D06;
    }
L8CDA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8CDD; return cyc; } }
L8CDD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8CDE:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8CDF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8CEC;
    }
L8CE1:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8CE3:
    cyc += 7; hu_push_return(c, 0x8CE5); c->pc = 0x8EDE; return cyc;
L8CE6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D06;
    }
L8CE8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8CEB; return cyc; } }
L8CEB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8CEC:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8CED:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D07;
    }
L8CEF:
    cyc += 7; hu_push_return(c, 0x8CF1); c->pc = 0x4045; return cyc;
L8CF2:
    cyc += 5; { const uint16_t ea_ = 0x3E28; hu_wr(c, ea_, 0); }
L8CF5:
    cyc += 7; { const uint16_t ea_ = 0x3E20; hu_rmw_inc(c, ea_, -1); }
L8CF8:
    cyc += 7; { const uint16_t ea_ = 0x3E20; hu_rmw_inc(c, ea_, -1); }
L8CFB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D06;
    }
L8CFD:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, -1); }
L8D00:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L8D03:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D06; return cyc; } }
L8D06:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D07:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8D08:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D06; return cyc; }
    goto L8D06;
    }
L8D0A:
    cyc += 7; hu_push_return(c, 0x8D0C); c->pc = 0x4045; return cyc;
L8D0D:
    cyc += 5; { const uint16_t ea_ = 0x3E28; hu_wr(c, ea_, 0); }
L8D10:
    cyc += 7; { const uint16_t ea_ = 0x3E20; hu_rmw_inc(c, ea_, -1); }
L8D13:
    cyc += 7; { const uint16_t ea_ = 0x3E20; hu_rmw_inc(c, ea_, -1); }
L8D16:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D06; return cyc; }
    goto L8D06;
    }
L8D18:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D1B; return cyc; } }
L8D1B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D1C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8D1F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D37;
    }
L8D21:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8D23:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D26; return cyc; } }
L8D26:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, 1); }
L8D29:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8D2B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D2E; return cyc; } }
L8D2E:
    cyc += 2; c->a = 0x10; hu_set_nz(c, c->a);
L8D30:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D33; return cyc; } }
L8D33:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D36; return cyc; } }
L8D36:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D37:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8D38:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D4B;
    }
L8D3A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D3D; return cyc; } }
L8D3D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D4A;
    }
L8D3F:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L8D41:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D44; return cyc; } }
L8D44:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, 0); }
L8D47:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D4A; return cyc; } }
L8D4A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D4B:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8D4C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D56;
    }
L8D4E:
    cyc += 2; c->a = 0x04; hu_set_nz(c, c->a);
L8D50:
    cyc += 7; hu_push_return(c, 0x8D52); c->pc = 0x8EDE; return cyc;
L8D53:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D47; return cyc; }
    goto L8D47;
    }
L8D55:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D56:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8D57:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D6E;
    }
L8D59:
    cyc += 2; c->a = 0x05; hu_set_nz(c, c->a);
L8D5B:
    cyc += 7; hu_push_return(c, 0x8D5D); c->pc = 0x8EDE; return cyc;
L8D5E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D4A; return cyc; }
    goto L8D4A;
    }
L8D60:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D63; return cyc; } }
L8D63:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D4A; return cyc; }
    goto L8D4A;
    }
L8D65:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
L8D67:
    cyc += 5; { const uint16_t ea_ = 0x276E; hu_wr(c, ea_, c->a); }
L8D6A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D6D; return cyc; } }
L8D6D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D6E:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8D6F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D6E; return cyc; }
    goto L8D6E;
    }
L8D71:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L8D73:
    cyc += 7; hu_push_return(c, 0x8D75); c->pc = 0x8EDE; return cyc;
L8D76:
    cyc += 7; hu_push_return(c, 0x8D78); c->pc = 0x4045; return cyc;
L8D79:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L8D7C:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D4A; return cyc; }
    goto L8D4A;
    }
L8D7E:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L8D81:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8D84:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8D92;
    }
L8D86:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D89; return cyc; } }
L8D89:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L8D8B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D8E; return cyc; } }
L8D8E:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8D91; return cyc; } }
L8D91:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D92:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2CD0)); hu_set_nz(c, c->a);
L8D95:
    cyc += 2; hu_cmp(c, c->a, 0x50);
L8D97:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8D9D;
    }
L8D99:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L8D9B:
    cyc += 4;
    goto L8D9F;
L8D9D:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L8D9F:
    cyc += 7; hu_push_return(c, 0x8DA1); c->pc = 0x8EDE; return cyc;
L8DA2:
    cyc += 7; hu_push_return(c, 0x8DA4); c->pc = 0x4045; return cyc;
L8DA5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2E88)); hu_set_nz(c, c->a);
L8DA8:
    cyc += 2; c->p |= HU_FC;
L8DA9:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x04, 0);
L8DAB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8DAE; return cyc; } }
L8DAE:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8DB3;
    }
L8DB0:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8DB3; return cyc; } }
L8DB3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2C78)); hu_set_nz(c, c->a);
L8DB6:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8D91; return cyc; }
    goto L8D91;
    }
L8DB8:
    cyc += 4;
    c->pc = 0x4054; return cyc;
L8DBB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8DBE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8DE2;
    }
L8DC0:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8DC3; return cyc; } }
L8DC3:
    cyc += 7; { const uint16_t ea_ = 0x2D90; hu_rmw_inc(c, ea_, -1); }
L8DC6:
    cyc += 7; { const uint16_t ea_ = 0x2D91; hu_rmw_inc(c, ea_, 1); }
L8DC9:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L8DCB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8DCE; return cyc; } }
L8DCE:
    cyc += 2; c->a = 0x12; hu_set_nz(c, c->a);
L8DD0:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, c->a); }
L8DD2:
    cyc += 4; { const uint16_t ea_ = 0x2046; hu_wr(c, ea_, 0); }
L8DD4:
    cyc += 2; c->a = 0x38; hu_set_nz(c, c->a);
L8DD6:
    cyc += 5; { const uint16_t ea_ = 0x3E22; hu_wr(c, ea_, c->a); }
L8DD9:
    cyc += 7; { const uint16_t ea_ = 0x3E10; hu_rmw_inc(c, ea_, 1); }
L8DDC:
    cyc += 2; c->a = 0x68; hu_set_nz(c, c->a);
L8DDE:
    cyc += 5; { const uint16_t ea_ = 0x3E20; hu_wr(c, ea_, c->a); }
L8DE1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8DE2:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8DE3:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8DEE;
    }
L8DE5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8DE8; return cyc; } }
L8DE8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E20;
    }
L8DEA:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8DED; return cyc; } }
L8DED:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8DEE:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8DEF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E21;
    }
L8DF1:
    cyc += 3; hu_push(c, c->x);
L8DF2:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
L8DF4:
    cyc += 7; hu_push_return(c, 0x8DF6); c->pc = 0x4045; return cyc;
L8DF7:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8DF8:
    cyc += 7; hu_push_return(c, 0x8DFA); c->pc = 0x4045; return cyc;
L8DFB:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8DFC:
    cyc += 4; c->a = hu_rd(c, 0x2045); hu_set_nz(c, c->a);
L8DFE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8E07;
    }
L8E00:
    cyc += 7; { const uint16_t ea_ = 0x3E22; hu_rmw_inc(c, ea_, -1); }
L8E03:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E07;
    }
L8E05:
    cyc += 4; { const uint16_t ea_ = 0x2045; hu_wr(c, ea_, 0); }
L8E07:
    cyc += 7; { const uint16_t ea_ = 0x3E20; hu_rmw_inc(c, ea_, -1); }
L8E0A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E20;
    }
L8E0C:
    cyc += 3; hu_push(c, c->x);
L8E0D:
    cyc += 2; c->x = 0x10; hu_set_nz(c, c->x);
L8E0F:
    cyc += 7; hu_push_return(c, 0x8E11); c->pc = 0x4054; return cyc;
L8E12:
    cyc += 2; c->x++; hu_set_nz(c, c->x);
L8E13:
    cyc += 7; hu_push_return(c, 0x8E15); c->pc = 0x4054; return cyc;
L8E16:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8E17:
    cyc += 5; { const uint16_t ea_ = 0x3E10; hu_wr(c, ea_, 0); }
L8E1A:
    cyc += 7; { const uint16_t ea_ = 0x3E28; hu_rmw_inc(c, ea_, 1); }
L8E1D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E20; return cyc; } }
L8E20:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E21:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8E22:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E30;
    }
L8E24:
    cyc += 5; { const uint16_t ea_ = 0x3E28; hu_wr(c, ea_, 0); }
L8E27:
    cyc += 7; { const uint16_t ea_ = 0x3E20; hu_rmw_inc(c, ea_, -1); }
L8E2A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8E20; return cyc; }
    goto L8E20;
    }
L8E2C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E2F; return cyc; } }
L8E2F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E30:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8E31:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8E30; return cyc; }
    goto L8E30;
    }
L8E33:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E34:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8E37:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E4C;
    }
L8E39:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8E3B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E3E; return cyc; } }
L8E3E:
    cyc += 2; c->a = 0x70; hu_set_nz(c, c->a);
L8E40:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E43; return cyc; } }
L8E43:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8E45:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E48; return cyc; } }
L8E48:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E4B; return cyc; } }
L8E4B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E4C:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8E4D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E5F;
    }
L8E4F:
    cyc += 7; hu_push_return(c, 0x8E51); c->pc = 0x4045; return cyc;
L8E52:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L8E54:
    cyc += 7; hu_push_return(c, 0x8E56); c->pc = 0x8EDE; return cyc;
L8E57:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8E4B; return cyc; }
    goto L8E4B;
    }
L8E59:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E5C; return cyc; } }
L8E5C:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8EA1;
    }
L8E5E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E5F:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8E60:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E72;
    }
L8E62:
    cyc += 7; hu_push_return(c, 0x8E64); c->pc = 0x4045; return cyc;
L8E65:
    cyc += 2; c->a = 0x0B; hu_set_nz(c, c->a);
L8E67:
    cyc += 7; hu_push_return(c, 0x8E69); c->pc = 0x8EDE; return cyc;
L8E6A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8E4B; return cyc; }
    goto L8E4B;
    }
L8E6C:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E6F; return cyc; } }
L8E6F:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8E77;
    }
L8E71:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E72:
    cyc += 2; c->a = 0x0D; hu_set_nz(c, c->a);
L8E74:
    cyc += 4;
    goto L8EDE;
L8E77:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8E79:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E7C; return cyc; } }
L8E7C:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8E7E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E81; return cyc; } }
L8E81:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E84; return cyc; } }
L8E84:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8E43; return cyc; }
    goto L8E43;
L8E86:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x27A8)); hu_set_nz(c, c->a);
L8E89:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8EAB;
    }
L8E8B:
    cyc += 2; c->a = 0x03; hu_set_nz(c, c->a);
L8E8D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A10); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E90; return cyc; } }
L8E90:
    cyc += 2; c->a = 0x90; hu_set_nz(c, c->a);
L8E92:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E95; return cyc; } }
L8E95:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2D80); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E98; return cyc; } }
L8E98:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8E9A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8E9D; return cyc; } }
L8E9D:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x27A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8EA0; return cyc; } }
L8EA0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8EA1:
    cyc += 2; c->a = 0xB0; hu_set_nz(c, c->a);
L8EA3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8EA6; return cyc; } }
L8EA6:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8EA9; return cyc; } }
L8EA9:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8E98; return cyc; }
    goto L8E98;
L8EAB:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8EAC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8EBE;
    }
L8EAE:
    cyc += 7; hu_push_return(c, 0x8EB0); c->pc = 0x4045; return cyc;
L8EB1:
    cyc += 2; c->a = 0x0A; hu_set_nz(c, c->a);
L8EB3:
    cyc += 7; hu_push_return(c, 0x8EB5); c->pc = 0x8EDE; return cyc;
L8EB6:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8EA0; return cyc; }
    goto L8EA0;
    }
L8EB8:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8EBB; return cyc; } }
L8EBB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8EA1; return cyc; }
    goto L8EA1;
    }
L8EBD:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8EBE:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8EBF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8E72; return cyc; }
    goto L8E72;
    }
L8EC1:
    cyc += 7; hu_push_return(c, 0x8EC3); c->pc = 0x4045; return cyc;
L8EC4:
    cyc += 2; c->a = 0x0C; hu_set_nz(c, c->a);
L8EC6:
    cyc += 7; hu_push_return(c, 0x8EC8); c->pc = 0x8EDE; return cyc;
L8EC9:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8EA0; return cyc; }
    goto L8EA0;
    }
L8ECB:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x34B8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8ECE; return cyc; } }
L8ECE:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8ED1;
    }
L8ED0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8ED1:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8ED3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2DD8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8ED6; return cyc; } }
L8ED6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E88); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8ED9; return cyc; } }
L8ED9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2E30); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x8EDC; return cyc; } }
L8EDC:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8E98; return cyc; }
    goto L8E98;
L8EDE:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8EDF:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8EE0:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8EED)); hu_set_nz(c, c->a);
L8EE3:
    cyc += 4; { const uint16_t ea_ = 0x2010; hu_wr(c, ea_, c->a); }
L8EE5:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8EEE)); hu_set_nz(c, c->a);
L8EE8:
    cyc += 4; { const uint16_t ea_ = 0x2011; hu_wr(c, ea_, c->a); }
L8EEA:
    cyc += 4;
    c->pc = 0x40A8; return cyc;
L91E2:
    cyc += 2; c->a = 0x07; hu_set_nz(c, c->a);
L91E4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L91E5:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x20DB), 0);
L91E7:
    cyc += 5; hu_tam(c, 0x20);
    c->pc = 0x91E9; return cyc;
L91E9:
    cyc += 4; c->a = hu_rd(c, 0x2031); hu_set_nz(c, c->a);
L91EB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L922B;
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
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2A68); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x6B && recomp_hits(R4, 17, ea_ & 0x1FFF)) { c->pc = 0x9DF3; return cyc; } }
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
    cyc += 7; c->pc = hu_rd16(c, hu_ea_abx(c, 0x9E00)); return cyc;
}

int ck_75_8000_5(HuC6280 *c, int budget)
{
    int cyc = 0;
    (void)budget;
    switch (c->pc) {
    case 0x84EE: goto L84EE;
    case 0x84F1: goto L84F1;
    case 0x84F4: goto L84F4;
    case 0x84F7: goto L84F7;
    case 0x84FA: goto L84FA;
    case 0x84FD: goto L84FD;
    case 0x8500: goto L8500;
    case 0x8503: goto L8503;
    case 0x8506: goto L8506;
    case 0x8509: goto L8509;
    case 0x850C: goto L850C;
    case 0x850F: goto L850F;
    case 0x8512: goto L8512;
    case 0x8515: goto L8515;
    case 0x8518: goto L8518;
    case 0x851B: goto L851B;
    case 0x851E: goto L851E;
    case 0x8521: goto L8521;
    case 0x8524: goto L8524;
    case 0x8527: goto L8527;
    case 0x852A: goto L852A;
    case 0x852D: goto L852D;
    case 0x8530: goto L8530;
    case 0x8533: goto L8533;
    case 0x8536: goto L8536;
    case 0x8539: goto L8539;
    case 0x853C: goto L853C;
    case 0x853F: goto L853F;
    case 0x8541: goto L8541;
    case 0x8544: goto L8544;
    case 0x8547: goto L8547;
    case 0x854A: goto L854A;
    case 0x854D: goto L854D;
    case 0x8550: goto L8550;
    case 0x8553: goto L8553;
    case 0x8556: goto L8556;
    case 0x8559: goto L8559;
    case 0x855C: goto L855C;
    case 0x855F: goto L855F;
    case 0x8562: goto L8562;
    case 0x8564: goto L8564;
    case 0x8567: goto L8567;
    case 0x8569: goto L8569;
    case 0x856C: goto L856C;
    case 0x856E: goto L856E;
    case 0x8571: goto L8571;
    case 0x8574: goto L8574;
    case 0x8577: goto L8577;
    case 0x8579: goto L8579;
    case 0x857C: goto L857C;
    case 0x857F: goto L857F;
    case 0x8582: goto L8582;
    case 0x8585: goto L8585;
    case 0x8588: goto L8588;
    case 0x858B: goto L858B;
    case 0x858E: goto L858E;
    case 0x8591: goto L8591;
    case 0x8592: goto L8592;
    case 0x8595: goto L8595;
    case 0x8597: goto L8597;
    case 0x8599: goto L8599;
    case 0x859C: goto L859C;
    case 0x859E: goto L859E;
    case 0x85A0: goto L85A0;
    case 0x85A1: goto L85A1;
    case 0x85A4: goto L85A4;
    case 0x85A7: goto L85A7;
    case 0x85A9: goto L85A9;
    case 0x85AC: goto L85AC;
    case 0x85AF: goto L85AF;
    case 0x85B1: goto L85B1;
    case 0x85B4: goto L85B4;
    case 0x85B6: goto L85B6;
    case 0x85B8: goto L85B8;
    case 0x85BA: goto L85BA;
    case 0x85BC: goto L85BC;
    case 0x85BF: goto L85BF;
    case 0x85C1: goto L85C1;
    case 0x85C4: goto L85C4;
    case 0x85C7: goto L85C7;
    case 0x85CA: goto L85CA;
    case 0x85CD: goto L85CD;
    case 0x85D0: goto L85D0;
    case 0x85D3: goto L85D3;
    case 0x85D5: goto L85D5;
    case 0x85D8: goto L85D8;
    case 0x85DA: goto L85DA;
    case 0x85DD: goto L85DD;
    case 0x85E0: goto L85E0;
    case 0x85E3: goto L85E3;
    case 0x85E5: goto L85E5;
    case 0x85E8: goto L85E8;
    case 0x85EA: goto L85EA;
    case 0x85ED: goto L85ED;
    case 0x85F0: goto L85F0;
    case 0x85F1: goto L85F1;
    case 0x85F4: goto L85F4;
    case 0x85F6: goto L85F6;
    case 0x85F9: goto L85F9;
    case 0x85FB: goto L85FB;
    case 0x85FC: goto L85FC;
    case 0x85FE: goto L85FE;
    case 0x8601: goto L8601;
    case 0x8603: goto L8603;
    case 0x8606: goto L8606;
    case 0x8607: goto L8607;
    case 0x8609: goto L8609;
    case 0x860B: goto L860B;
    case 0x860D: goto L860D;
    case 0x860F: goto L860F;
    case 0x8610: goto L8610;
    case 0x8613: goto L8613;
    case 0x8616: goto L8616;
    case 0x8619: goto L8619;
    case 0x861B: goto L861B;
    case 0x861E: goto L861E;
    case 0x8621: goto L8621;
    case 0x8623: goto L8623;
    case 0x8624: goto L8624;
    case 0x8626: goto L8626;
    case 0x8629: goto L8629;
    case 0x862C: goto L862C;
    case 0x862F: goto L862F;
    case 0x8632: goto L8632;
    case 0x8633: goto L8633;
    case 0x8636: goto L8636;
    case 0x8638: goto L8638;
    case 0x863B: goto L863B;
    case 0x863D: goto L863D;
    case 0x8640: goto L8640;
    case 0x8642: goto L8642;
    case 0x8644: goto L8644;
    case 0x8645: goto L8645;
    case 0x8647: goto L8647;
    case 0x8648: goto L8648;
    case 0x864A: goto L864A;
    case 0x864B: goto L864B;
    case 0x864D: goto L864D;
    case 0x864E: goto L864E;
    case 0x8650: goto L8650;
    case 0x8651: goto L8651;
    case 0x8654: goto L8654;
    case 0x8655: goto L8655;
    case 0x8658: goto L8658;
    case 0x865B: goto L865B;
    case 0x865D: goto L865D;
    case 0x8660: goto L8660;
    case 0x8662: goto L8662;
    case 0x8665: goto L8665;
    case 0x8666: goto L8666;
    case 0x8669: goto L8669;
    case 0x866B: goto L866B;
    case 0x866E: goto L866E;
    case 0x8670: goto L8670;
    case 0x8672: goto L8672;
    case 0x8673: goto L8673;
    case 0x8676: goto L8676;
    case 0x8677: goto L8677;
    case 0x8679: goto L8679;
    case 0x867C: goto L867C;
    case 0x867E: goto L867E;
    case 0x867F: goto L867F;
    case 0x8680: goto L8680;
    case 0x8683: goto L8683;
    case 0x8686: goto L8686;
    case 0x8688: goto L8688;
    case 0x868B: goto L868B;
    case 0x868E: goto L868E;
    case 0x8691: goto L8691;
    case 0x8694: goto L8694;
    case 0x8697: goto L8697;
    case 0x869A: goto L869A;
    case 0x869D: goto L869D;
    case 0x86A0: goto L86A0;
    case 0x86A2: goto L86A2;
    case 0x86A5: goto L86A5;
    case 0x86A8: goto L86A8;
    case 0x86AB: goto L86AB;
    case 0x86AD: goto L86AD;
    case 0x86B0: goto L86B0;
    case 0x86B1: goto L86B1;
    case 0x86B2: goto L86B2;
    case 0x86B5: goto L86B5;
    case 0x86B8: goto L86B8;
    case 0x86BB: goto L86BB;
    case 0x86BC: goto L86BC;
    case 0x86BF: goto L86BF;
    case 0x86C2: goto L86C2;
    case 0x86C3: goto L86C3;
    case 0x86C5: goto L86C5;
    case 0x86C8: goto L86C8;
    case 0x86CB: goto L86CB;
    case 0x86CC: goto L86CC;
    case 0x86CE: goto L86CE;
    case 0x86D1: goto L86D1;
    case 0x86D3: goto L86D3;
    case 0x86D6: goto L86D6;
    case 0x86D7: goto L86D7;
    case 0x86DA: goto L86DA;
    case 0x86DD: goto L86DD;
    case 0x86E0: goto L86E0;
    case 0x86E3: goto L86E3;
    case 0x86E6: goto L86E6;
    case 0x86E9: goto L86E9;
    case 0x86EC: goto L86EC;
    case 0x86EF: goto L86EF;
    case 0x86F2: goto L86F2;
    case 0x86F5: goto L86F5;
    case 0x86F6: goto L86F6;
    case 0x86FA: goto L86FA;
    case 0x86FC: goto L86FC;
    case 0x86FF: goto L86FF;
    case 0x8700: goto L8700;
    case 0x8703: goto L8703;
    case 0x8706: goto L8706;
    case 0x8707: goto L8707;
    case 0x870A: goto L870A;
    case 0x870C: goto L870C;
    case 0x870D: goto L870D;
    case 0x8710: goto L8710;
    case 0x8712: goto L8712;
    case 0x8714: goto L8714;
    case 0x8715: goto L8715;
    case 0x8716: goto L8716;
    case 0x8718: goto L8718;
    case 0x871A: goto L871A;
    case 0x871B: goto L871B;
    case 0x871D: goto L871D;
    case 0x871F: goto L871F;
    case 0x8722: goto L8722;
    case 0x8725: goto L8725;
    case 0x8726: goto L8726;
    case 0x8727: goto L8727;
    case 0x8729: goto L8729;
    case 0x872B: goto L872B;
    case 0x872C: goto L872C;
    case 0x872E: goto L872E;
    case 0x8730: goto L8730;
    case 0x8732: goto L8732;
    case 0x8735: goto L8735;
    case 0x8738: goto L8738;
    case 0x873A: goto L873A;
    case 0x873D: goto L873D;
    case 0x873F: goto L873F;
    case 0x8742: goto L8742;
    case 0x8743: goto L8743;
    case 0x8746: goto L8746;
    case 0x8749: goto L8749;
    case 0x874B: goto L874B;
    case 0x874E: goto L874E;
    case 0x8751: goto L8751;
    case 0x8753: goto L8753;
    case 0x8756: goto L8756;
    case 0x8759: goto L8759;
    case 0x875B: goto L875B;
    case 0x875E: goto L875E;
    case 0x875F: goto L875F;
    case 0x8762: goto L8762;
    case 0x8765: goto L8765;
    case 0x8768: goto L8768;
    case 0x876B: goto L876B;
    case 0x876E: goto L876E;
    case 0x876F: goto L876F;
    case 0x8772: goto L8772;
    case 0x8775: goto L8775;
    case 0x8777: goto L8777;
    case 0x877A: goto L877A;
    case 0x877C: goto L877C;
    case 0x877F: goto L877F;
    case 0x8782: goto L8782;
    case 0x8784: goto L8784;
    case 0x8785: goto L8785;
    case 0x878A: goto L878A;
    case 0x878D: goto L878D;
    case 0x878E: goto L878E;
    case 0x8791: goto L8791;
    case 0x8794: goto L8794;
    case 0x8796: goto L8796;
    case 0x8798: goto L8798;
    case 0x8799: goto L8799;
    case 0x879B: goto L879B;
    case 0x879C: goto L879C;
    case 0x879F: goto L879F;
    case 0x87A1: goto L87A1;
    case 0x87A2: goto L87A2;
    case 0x87A3: goto L87A3;
    case 0x87A5: goto L87A5;
    case 0x87A7: goto L87A7;
    case 0x87AA: goto L87AA;
    case 0x87AB: goto L87AB;
    case 0x87CC: goto L87CC;
    case 0x87CF: goto L87CF;
    case 0x87D2: goto L87D2;
    case 0x87D4: goto L87D4;
    case 0x87D7: goto L87D7;
    case 0x87DA: goto L87DA;
    case 0x87DC: goto L87DC;
    case 0x87DF: goto L87DF;
    case 0x87E2: goto L87E2;
    case 0x87E4: goto L87E4;
    case 0x87E5: goto L87E5;
    case 0x87E8: goto L87E8;
    case 0x87EB: goto L87EB;
    case 0x87EE: goto L87EE;
    case 0x87F1: goto L87F1;
    case 0x87F4: goto L87F4;
    case 0x87F7: goto L87F7;
    case 0x87F8: goto L87F8;
    case 0x87FB: goto L87FB;
    case 0x87FD: goto L87FD;
    case 0x8800: goto L8800;
    case 0x8802: goto L8802;
    case 0x8805: goto L8805;
    case 0x8807: goto L8807;
    case 0x880A: goto L880A;
    case 0x880B: goto L880B;
    case 0x880E: goto L880E;
    case 0x8811: goto L8811;
    case 0x8813: goto L8813;
    case 0x8816: goto L8816;
    case 0x8817: goto L8817;
    case 0x881A: goto L881A;
    case 0x881D: goto L881D;
    case 0x8820: goto L8820;
    case 0x8822: goto L8822;
    case 0x8825: goto L8825;
    case 0x8827: goto L8827;
    case 0x882A: goto L882A;
    case 0x882C: goto L882C;
    case 0x882E: goto L882E;
    case 0x8830: goto L8830;
    case 0x8833: goto L8833;
    case 0x8835: goto L8835;
    case 0x8838: goto L8838;
    case 0x883A: goto L883A;
    case 0x883D: goto L883D;
    case 0x883F: goto L883F;
    case 0x8842: goto L8842;
    case 0x8844: goto L8844;
    case 0x8847: goto L8847;
    case 0x884A: goto L884A;
    case 0x884D: goto L884D;
    case 0x8850: goto L8850;
    case 0x8852: goto L8852;
    case 0x8855: goto L8855;
    case 0x8856: goto L8856;
    case 0x8859: goto L8859;
    case 0x885C: goto L885C;
    case 0x885F: goto L885F;
    case 0x8862: goto L8862;
    case 0x8865: goto L8865;
    case 0x8867: goto L8867;
    case 0x886A: goto L886A;
    case 0x886C: goto L886C;
    case 0x886F: goto L886F;
    case 0x8872: goto L8872;
    case 0x8874: goto L8874;
    case 0x8877: goto L8877;
    case 0x8879: goto L8879;
    case 0x887C: goto L887C;
    case 0x887F: goto L887F;
    case 0x8881: goto L8881;
    case 0x8884: goto L8884;
    case 0x8885: goto L8885;
    case 0x8888: goto L8888;
    case 0x888B: goto L888B;
    case 0x888E: goto L888E;
    case 0x8891: goto L8891;
    case 0x8894: goto L8894;
    case 0x8897: goto L8897;
    case 0x8898: goto L8898;
    case 0x889B: goto L889B;
    case 0x889E: goto L889E;
    case 0x88A1: goto L88A1;
    case 0x88A3: goto L88A3;
    case 0x88A6: goto L88A6;
    case 0x88A8: goto L88A8;
    case 0x88AD: goto L88AD;
    case 0x88B0: goto L88B0;
    case 0x88B1: goto L88B1;
    case 0x88B3: goto L88B3;
    case 0x88B4: goto L88B4;
    case 0x88B7: goto L88B7;
    case 0x88B9: goto L88B9;
    case 0x88BA: goto L88BA;
    case 0x88BB: goto L88BB;
    case 0x88BE: goto L88BE;
    case 0x88FF: goto L88FF;
    case 0x8901: goto L8901;
    case 0x8903: goto L8903;
    case 0x8905: goto L8905;
    case 0x8906: goto L8906;
    case 0x8909: goto L8909;
    case 0x890C: goto L890C;
    case 0x890F: goto L890F;
    case 0x8911: goto L8911;
    case 0x8913: goto L8913;
    case 0x8914: goto L8914;
    case 0x8917: goto L8917;
    case 0x891A: goto L891A;
    case 0x891D: goto L891D;
    case 0x891E: goto L891E;
    case 0x891F: goto L891F;
    case 0x8921: goto L8921;
    case 0x8923: goto L8923;
    case 0x8924: goto L8924;
    case 0x8926: goto L8926;
    case 0x8928: goto L8928;
    case 0x8929: goto L8929;
    case 0x892C: goto L892C;
    case 0x892E: goto L892E;
    case 0x8931: goto L8931;
    case 0x8934: goto L8934;
    case 0x8936: goto L8936;
    case 0x8938: goto L8938;
    case 0x893B: goto L893B;
    case 0x893E: goto L893E;
    case 0x8941: goto L8941;
    case 0x8944: goto L8944;
    case 0x8947: goto L8947;
    case 0x894A: goto L894A;
    case 0x894B: goto L894B;
    case 0x894E: goto L894E;
    case 0x894F: goto L894F;
    case 0x8952: goto L8952;
    case 0x8954: goto L8954;
    case 0x8955: goto L8955;
    case 0x8958: goto L8958;
    case 0x8959: goto L8959;
    case 0x895B: goto L895B;
    case 0x895D: goto L895D;
    case 0x895F: goto L895F;
    case 0x8962: goto L8962;
    case 0x8965: goto L8965;
    case 0x8967: goto L8967;
    case 0x896A: goto L896A;
    case 0x896D: goto L896D;
    case 0x896F: goto L896F;
    case 0x8972: goto L8972;
    case 0x8973: goto L8973;
    case 0x8976: goto L8976;
    case 0x8979: goto L8979;
    case 0x897C: goto L897C;
    case 0x897E: goto L897E;
    case 0x8980: goto L8980;
    case 0x8981: goto L8981;
    case 0x8984: goto L8984;
    case 0x8986: goto L8986;
    case 0x8988: goto L8988;
    case 0x898B: goto L898B;
    case 0x898D: goto L898D;
    case 0x8990: goto L8990;
    case 0x8992: goto L8992;
    case 0x8995: goto L8995;
    case 0x8997: goto L8997;
    case 0x8999: goto L8999;
    case 0x899C: goto L899C;
    case 0x899E: goto L899E;
    case 0x89A1: goto L89A1;
    case 0x89A3: goto L89A3;
    case 0x89A5: goto L89A5;
    case 0x89A8: goto L89A8;
    case 0x89AA: goto L89AA;
    case 0x89AC: goto L89AC;
    case 0x89AD: goto L89AD;
    case 0x89AF: goto L89AF;
    case 0x89B1: goto L89B1;
    case 0x89B2: goto L89B2;
    case 0x89B4: goto L89B4;
    case 0x89B6: goto L89B6;
    case 0x89B8: goto L89B8;
    case 0x89BA: goto L89BA;
    case 0x89BC: goto L89BC;
    case 0x89BE: goto L89BE;
    case 0x89BF: goto L89BF;
    case 0x89C0: goto L89C0;
    case 0x89C2: goto L89C2;
    case 0x89C4: goto L89C4;
    case 0x89C5: goto L89C5;
    case 0x89C7: goto L89C7;
    case 0x89C9: goto L89C9;
    case 0x89CC: goto L89CC;
    case 0x89CE: goto L89CE;
    case 0x89D0: goto L89D0;
    case 0x89D1: goto L89D1;
    case 0x89D3: goto L89D3;
    case 0x89D5: goto L89D5;
    case 0x89D6: goto L89D6;
    case 0x89D8: goto L89D8;
    case 0x89DA: goto L89DA;
    case 0x89DC: goto L89DC;
    case 0x89DE: goto L89DE;
    case 0x89E0: goto L89E0;
    case 0x89E3: goto L89E3;
    case 0x89E5: goto L89E5;
    case 0x89EA: goto L89EA;
    case 0x89EC: goto L89EC;
    case 0x89EE: goto L89EE;
    case 0x89F1: goto L89F1;
    case 0x89F2: goto L89F2;
    case 0x89F5: goto L89F5;
    case 0x89F7: goto L89F7;
    case 0x89FA: goto L89FA;
    case 0x89FB: goto L89FB;
    case 0x89FE: goto L89FE;
    case 0x8A01: goto L8A01;
    case 0x8A03: goto L8A03;
    case 0x8A06: goto L8A06;
    case 0x8A09: goto L8A09;
    case 0x8A0C: goto L8A0C;
    case 0x8A0D: goto L8A0D;
    case 0x8A0F: goto L8A0F;
    case 0x8A11: goto L8A11;
    case 0x8A14: goto L8A14;
    case 0x8A17: goto L8A17;
    case 0x8A19: goto L8A19;
    case 0x8A1B: goto L8A1B;
    case 0x8A1C: goto L8A1C;
    case 0x8A1F: goto L8A1F;
    case 0x8A21: goto L8A21;
    case 0x8A24: goto L8A24;
    case 0x8A26: goto L8A26;
    case 0x8A29: goto L8A29;
    case 0x8A2A: goto L8A2A;
    case 0x8A2D: goto L8A2D;
    case 0x8A30: goto L8A30;
    case 0x8A32: goto L8A32;
    case 0x8A35: goto L8A35;
    case 0x8A36: goto L8A36;
    case 0x8A39: goto L8A39;
    case 0x8A3C: goto L8A3C;
    case 0x8A3F: goto L8A3F;
    case 0x8A41: goto L8A41;
    case 0x8A44: goto L8A44;
    case 0x8A45: goto L8A45;
    case 0x8A48: goto L8A48;
    case 0x8A4A: goto L8A4A;
    case 0x8A4D: goto L8A4D;
    case 0x8A50: goto L8A50;
    case 0x8A52: goto L8A52;
    case 0x8A55: goto L8A55;
    case 0x8A57: goto L8A57;
    case 0x8A59: goto L8A59;
    case 0x8A5C: goto L8A5C;
    case 0x8A5D: goto L8A5D;
    case 0x8A60: goto L8A60;
    case 0x8A63: goto L8A63;
    case 0x8A65: goto L8A65;
    case 0x8A68: goto L8A68;
    case 0x8A6A: goto L8A6A;
    case 0x8A6D: goto L8A6D;
    case 0x8A6E: goto L8A6E;
    case 0x8A71: goto L8A71;
    case 0x8A74: goto L8A74;
    case 0x8A76: goto L8A76;
    case 0x8A79: goto L8A79;
    case 0x8A7A: goto L8A7A;
    case 0x8A7C: goto L8A7C;
    case 0x8A7F: goto L8A7F;
    case 0x8A82: goto L8A82;
    case 0x8A83: goto L8A83;
    case 0x8A86: goto L8A86;
    case 0x8A87: goto L8A87;
    case 0x8A8A: goto L8A8A;
    case 0x8A8B: goto L8A8B;
    case 0x8A8E: goto L8A8E;
    case 0x8A8F: goto L8A8F;
    case 0x8A91: goto L8A91;
    case 0x8A93: goto L8A93;
    case 0x8A95: goto L8A95;
    case 0x8A96: goto L8A96;
    case 0x8A99: goto L8A99;
    case 0x8A9A: goto L8A9A;
    case 0x8A9D: goto L8A9D;
    case 0x8A9E: goto L8A9E;
    case 0x8AA1: goto L8AA1;
    case 0x8AA3: goto L8AA3;
    case 0x8AA4: goto L8AA4;
    case 0x8AA6: goto L8AA6;
    case 0x8AA8: goto L8AA8;
    case 0x8AAA: goto L8AAA;
    case 0x8AAC: goto L8AAC;
    case 0x8AAF: goto L8AAF;
    case 0x8AB0: goto L8AB0;
    case 0x8AB2: goto L8AB2;
    case 0x8AB5: goto L8AB5;
    case 0x8AB8: goto L8AB8;
    case 0x8ABB: goto L8ABB;
    case 0x8ABE: goto L8ABE;
    case 0x8AC1: goto L8AC1;
    case 0x8AC4: goto L8AC4;
    case 0x8AC7: goto L8AC7;
    case 0x8ACA: goto L8ACA;
    case 0x8AFF: goto L8AFF;
    case 0x8B02: goto L8B02;
    case 0x8B05: goto L8B05;
    case 0x8B08: goto L8B08;
    case 0x8B09: goto L8B09;
    case 0x8B0C: goto L8B0C;
    case 0x8B0E: goto L8B0E;
    case 0x8B10: goto L8B10;
    case 0x8B13: goto L8B13;
    case 0x8B16: goto L8B16;
    case 0x8B19: goto L8B19;
    case 0x8B1A: goto L8B1A;
    case 0x8B1D: goto L8B1D;
    case 0x8B20: goto L8B20;
    case 0x8B23: goto L8B23;
    case 0x8B26: goto L8B26;
    case 0x8B29: goto L8B29;
    case 0x8B2C: goto L8B2C;
    case 0x8B2E: goto L8B2E;
    case 0x8B30: goto L8B30;
    case 0x8B31: goto L8B31;
    case 0x8B34: goto L8B34;
    case 0x8B37: goto L8B37;
    case 0x8B3A: goto L8B3A;
    case 0x8B3B: goto L8B3B;
    case 0x8B3E: goto L8B3E;
    case 0x8B41: goto L8B41;
    case 0x8B44: goto L8B44;
    case 0x8B47: goto L8B47;
    case 0x8B4A: goto L8B4A;
    case 0x8B4D: goto L8B4D;
    case 0x8B50: goto L8B50;
    case 0x8B53: goto L8B53;
    case 0x8B87: goto L8B87;
    case 0x8B89: goto L8B89;
    case 0x8B8C: goto L8B8C;
    case 0x8B8E: goto L8B8E;
    case 0x8B91: goto L8B91;
    case 0x8B94: goto L8B94;
    case 0x8B97: goto L8B97;
    case 0x8B9A: goto L8B9A;
    case 0x8B9D: goto L8B9D;
    case 0x8B9E: goto L8B9E;
    case 0x8BA1: goto L8BA1;
    case 0x8BA3: goto L8BA3;
    case 0x8BA6: goto L8BA6;
    case 0x8BA9: goto L8BA9;
    case 0x8BAB: goto L8BAB;
    case 0x8BAE: goto L8BAE;
    case 0x8BAF: goto L8BAF;
    case 0x8BB2: goto L8BB2;
    case 0x8BB5: goto L8BB5;
    case 0x8BB7: goto L8BB7;
    case 0x8BBA: goto L8BBA;
    case 0x8BBC: goto L8BBC;
    case 0x8BBE: goto L8BBE;
    case 0x8BC0: goto L8BC0;
    case 0x8BC1: goto L8BC1;
    case 0x8BC3: goto L8BC3;
    case 0x8BC4: goto L8BC4;
    case 0x8BC6: goto L8BC6;
    case 0x8BC7: goto L8BC7;
    case 0x8BC9: goto L8BC9;
    case 0x8BCA: goto L8BCA;
    case 0x8BCC: goto L8BCC;
    case 0x8BCD: goto L8BCD;
    case 0x8BD0: goto L8BD0;
    case 0x8BD3: goto L8BD3;
    case 0x8BD5: goto L8BD5;
    case 0x8BD8: goto L8BD8;
    case 0x8BDB: goto L8BDB;
    case 0x8BDE: goto L8BDE;
    case 0x8BE0: goto L8BE0;
    case 0x8BE3: goto L8BE3;
    case 0x8BE5: goto L8BE5;
    case 0x8BE7: goto L8BE7;
    case 0x8BEA: goto L8BEA;
    case 0x8BED: goto L8BED;
    case 0x8BF0: goto L8BF0;
    case 0x8C5B: goto L8C5B;
    case 0x8C5E: goto L8C5E;
    case 0x8C61: goto L8C61;
    case 0x8C72: goto L8C72;
    case 0x8C75: goto L8C75;
    case 0x8C78: goto L8C78;
    case 0x8C8C: goto L8C8C;
    case 0x8C8E: goto L8C8E;
    case 0x8C8F: goto L8C8F;
    case 0x8C92: goto L8C92;
    case 0x8C95: goto L8C95;
    case 0x8C98: goto L8C98;
    case 0x8C99: goto L8C99;
    case 0x8C9C: goto L8C9C;
    case 0x8C9F: goto L8C9F;
    case 0x8CA2: goto L8CA2;
    case 0x8CA4: goto L8CA4;
    case 0x8CA5: goto L8CA5;
    case 0x8CA8: goto L8CA8;
    case 0x8CAB: goto L8CAB;
    case 0x8CAE: goto L8CAE;
    case 0x8CB0: goto L8CB0;
    case 0x8CB2: goto L8CB2;
    case 0x8CB3: goto L8CB3;
    case 0x8CB6: goto L8CB6;
    case 0x8CB9: goto L8CB9;
    case 0x8CBC: goto L8CBC;
    case 0x8CE5: goto L8CE5;
    case 0x8CE8: goto L8CE8;
    case 0x8CEB: goto L8CEB;
    case 0x8D5B: goto L8D5B;
    case 0x8D5E: goto L8D5E;
    case 0x8D5F: goto L8D5F;
    case 0x8D60: goto L8D60;
    case 0x8D63: goto L8D63;
    case 0x8D66: goto L8D66;
    case 0x8D67: goto L8D67;
    case 0x8D6A: goto L8D6A;
    case 0x8D6D: goto L8D6D;
    case 0x8D70: goto L8D70;
    case 0x8D71: goto L8D71;
    case 0x8D73: goto L8D73;
    case 0x8D75: goto L8D75;
    case 0x8D76: goto L8D76;
    case 0x8D78: goto L8D78;
    case 0x8D79: goto L8D79;
    case 0x8D7B: goto L8D7B;
    case 0x8D7C: goto L8D7C;
    case 0x8D7F: goto L8D7F;
    case 0x8D82: goto L8D82;
    case 0x8D83: goto L8D83;
    case 0x8D86: goto L8D86;
    case 0x8D89: goto L8D89;
    case 0x8D8C: goto L8D8C;
    case 0x8D8F: goto L8D8F;
    case 0x8D90: goto L8D90;
    case 0x8D93: goto L8D93;
    case 0x8D94: goto L8D94;
    case 0x8D96: goto L8D96;
    case 0x8D98: goto L8D98;
    case 0x8D9B: goto L8D9B;
    case 0x8D9E: goto L8D9E;
    case 0x8DA1: goto L8DA1;
    case 0x8DA4: goto L8DA4;
    case 0x8DA6: goto L8DA6;
    case 0x8DA9: goto L8DA9;
    case 0x8DAB: goto L8DAB;
    case 0x8DAC: goto L8DAC;
    case 0x8DAE: goto L8DAE;
    case 0x8DB1: goto L8DB1;
    case 0x8DB3: goto L8DB3;
    case 0x8DB6: goto L8DB6;
    case 0x8DB8: goto L8DB8;
    case 0x8DBB: goto L8DBB;
    case 0x8DBE: goto L8DBE;
    case 0x8DC0: goto L8DC0;
    case 0x8DC3: goto L8DC3;
    case 0x8DC6: goto L8DC6;
    case 0x8DC9: goto L8DC9;
    case 0x8DCB: goto L8DCB;
    case 0x8DCC: goto L8DCC;
    case 0x8DCE: goto L8DCE;
    case 0x8DD1: goto L8DD1;
    case 0x8DD3: goto L8DD3;
    case 0x8DD6: goto L8DD6;
    case 0x8DD9: goto L8DD9;
    case 0x8DDC: goto L8DDC;
    case 0x8DDE: goto L8DDE;
    case 0x8DE1: goto L8DE1;
    case 0x8DE4: goto L8DE4;
    case 0x8DE6: goto L8DE6;
    case 0x8DE9: goto L8DE9;
    case 0x8DEC: goto L8DEC;
    case 0x8DEF: goto L8DEF;
    case 0x8DF1: goto L8DF1;
    case 0x8DF2: goto L8DF2;
    case 0x8DF4: goto L8DF4;
    case 0x8DF7: goto L8DF7;
    case 0x8DF9: goto L8DF9;
    case 0x8DFC: goto L8DFC;
    case 0x8DFE: goto L8DFE;
    case 0x8E00: goto L8E00;
    case 0x8E03: goto L8E03;
    case 0x8E05: goto L8E05;
    case 0x8E08: goto L8E08;
    case 0x8E0B: goto L8E0B;
    case 0x8E0C: goto L8E0C;
    case 0x8E0F: goto L8E0F;
    case 0x8E12: goto L8E12;
    case 0x8E13: goto L8E13;
    case 0x8E14: goto L8E14;
    case 0x8E15: goto L8E15;
    case 0x8E17: goto L8E17;
    case 0x8E19: goto L8E19;
    case 0x8E1C: goto L8E1C;
    case 0x8E1F: goto L8E1F;
    case 0x8E20: goto L8E20;
    case 0x8E22: goto L8E22;
    case 0x8E25: goto L8E25;
    case 0x8E26: goto L8E26;
    case 0x8E27: goto L8E27;
    case 0x8E29: goto L8E29;
    case 0x8E2C: goto L8E2C;
    case 0x8E2D: goto L8E2D;
    case 0x8E2E: goto L8E2E;
    case 0x8E30: goto L8E30;
    case 0x8E33: goto L8E33;
    case 0x8E34: goto L8E34;
    case 0x8E35: goto L8E35;
    case 0x8E36: goto L8E36;
    case 0x8E38: goto L8E38;
    case 0x8E3B: goto L8E3B;
    case 0x8E3E: goto L8E3E;
    case 0x8E40: goto L8E40;
    case 0x8E42: goto L8E42;
    case 0x8E44: goto L8E44;
    case 0x8E46: goto L8E46;
    case 0x8E4A: goto L8E4A;
    case 0x8E4C: goto L8E4C;
    case 0x8E4F: goto L8E4F;
    case 0x8E52: goto L8E52;
    case 0x8E53: goto L8E53;
    case 0x8E54: goto L8E54;
    case 0x8E56: goto L8E56;
    case 0x8E58: goto L8E58;
    case 0x8E5A: goto L8E5A;
    case 0x8E5C: goto L8E5C;
    case 0x8E5E: goto L8E5E;
    case 0x8E60: goto L8E60;
    case 0x8E64: goto L8E64;
    case 0x8E66: goto L8E66;
    case 0x8E67: goto L8E67;
    case 0x8E6A: goto L8E6A;
    case 0x8E6D: goto L8E6D;
    case 0x8E6F: goto L8E6F;
    case 0x8E72: goto L8E72;
    case 0x8E75: goto L8E75;
    case 0x8E76: goto L8E76;
    case 0x8E79: goto L8E79;
    case 0x8E7B: goto L8E7B;
    case 0x8E7E: goto L8E7E;
    case 0x8E80: goto L8E80;
    case 0x8E83: goto L8E83;
    case 0x8E85: goto L8E85;
    case 0x8E88: goto L8E88;
    case 0x8E8A: goto L8E8A;
    case 0x8E8D: goto L8E8D;
    case 0x8E8F: goto L8E8F;
    case 0x8E92: goto L8E92;
    case 0x8E94: goto L8E94;
    case 0x8E97: goto L8E97;
    case 0x8E9A: goto L8E9A;
    case 0x8E9D: goto L8E9D;
    case 0x8E9E: goto L8E9E;
    case 0x8EA0: goto L8EA0;
    case 0x8EA2: goto L8EA2;
    case 0x8EA4: goto L8EA4;
    case 0x8EA6: goto L8EA6;
    case 0x8EAA: goto L8EAA;
    case 0x8EAC: goto L8EAC;
    case 0x8EAE: goto L8EAE;
    case 0x8EB1: goto L8EB1;
    case 0x8EB3: goto L8EB3;
    case 0x8EB5: goto L8EB5;
    case 0x8EB6: goto L8EB6;
    case 0x8EB7: goto L8EB7;
    case 0x8EB8: goto L8EB8;
    case 0x8EBB: goto L8EBB;
    case 0x8EBC: goto L8EBC;
    case 0x8EBF: goto L8EBF;
    case 0x8EC0: goto L8EC0;
    case 0x8EC2: goto L8EC2;
    case 0x8EC5: goto L8EC5;
    case 0x8EC8: goto L8EC8;
    case 0x8EC9: goto L8EC9;
    case 0x8ECC: goto L8ECC;
    case 0x8ECD: goto L8ECD;
    case 0x8ECF: goto L8ECF;
    case 0x8ED2: goto L8ED2;
    case 0x8ED5: goto L8ED5;
    case 0x8ED7: goto L8ED7;
    case 0x8EDA: goto L8EDA;
    case 0x8EDB: goto L8EDB;
    case 0x8EDC: goto L8EDC;
    case 0x8EDD: goto L8EDD;
    case 0x8EDF: goto L8EDF;
    case 0x8EE1: goto L8EE1;
    case 0x8EE4: goto L8EE4;
    case 0x8EE5: goto L8EE5;
    case 0x8EE7: goto L8EE7;
    case 0x8EE9: goto L8EE9;
    case 0x8EEB: goto L8EEB;
    case 0x8EED: goto L8EED;
    case 0x8EF1: goto L8EF1;
    case 0x8EF3: goto L8EF3;
    case 0x8EF5: goto L8EF5;
    case 0x8EF7: goto L8EF7;
    case 0x8EF9: goto L8EF9;
    case 0x8EFC: goto L8EFC;
    case 0x8EFF: goto L8EFF;
    case 0x8F02: goto L8F02;
    case 0x8F04: goto L8F04;
    case 0x8F07: goto L8F07;
    case 0x8F09: goto L8F09;
    case 0x8F0C: goto L8F0C;
    case 0x8F0F: goto L8F0F;
    case 0x8F10: goto L8F10;
    case 0x8F12: goto L8F12;
    case 0x8F14: goto L8F14;
    case 0x8F16: goto L8F16;
    case 0x8F18: goto L8F18;
    case 0x8F1A: goto L8F1A;
    case 0x8F1C: goto L8F1C;
    case 0x8F1E: goto L8F1E;
    case 0x8F20: goto L8F20;
    case 0x8F22: goto L8F22;
    case 0x8F24: goto L8F24;
    case 0x8F26: goto L8F26;
    case 0x8F28: goto L8F28;
    case 0x8F2A: goto L8F2A;
    case 0x8F2C: goto L8F2C;
    case 0x8F2E: goto L8F2E;
    case 0x8F31: goto L8F31;
    case 0x8F33: goto L8F33;
    case 0x8F35: goto L8F35;
    case 0x8F36: goto L8F36;
    case 0x8F38: goto L8F38;
    case 0x8F3A: goto L8F3A;
    case 0x8F3C: goto L8F3C;
    case 0x8F3E: goto L8F3E;
    case 0x8F40: goto L8F40;
    case 0x8F42: goto L8F42;
    case 0x8F43: goto L8F43;
    case 0x8F45: goto L8F45;
    case 0x8F46: goto L8F46;
    case 0x8F47: goto L8F47;
    case 0x8F49: goto L8F49;
    case 0x8F4B: goto L8F4B;
    case 0x8F4D: goto L8F4D;
    case 0x8F4F: goto L8F4F;
    case 0x8F51: goto L8F51;
    case 0x8F53: goto L8F53;
    case 0x8F55: goto L8F55;
    case 0x8F57: goto L8F57;
    case 0x8F58: goto L8F58;
    case 0x8F59: goto L8F59;
    case 0x8F5B: goto L8F5B;
    case 0x8F5D: goto L8F5D;
    case 0x8F5F: goto L8F5F;
    case 0x8F61: goto L8F61;
    case 0x8F63: goto L8F63;
    case 0x8F64: goto L8F64;
    case 0x8F66: goto L8F66;
    case 0x8F67: goto L8F67;
    case 0x8F68: goto L8F68;
    case 0x8F69: goto L8F69;
    case 0x8F6A: goto L8F6A;
    case 0x8F6B: goto L8F6B;
    case 0x8F6C: goto L8F6C;
    case 0x8F6D: goto L8F6D;
    case 0x8F6F: goto L8F6F;
    case 0x8F71: goto L8F71;
    case 0x8F73: goto L8F73;
    case 0x8F75: goto L8F75;
    case 0x8F77: goto L8F77;
    case 0x8F79: goto L8F79;
    case 0x8F7B: goto L8F7B;
    case 0x8F7D: goto L8F7D;
    case 0x8F7E: goto L8F7E;
    case 0x8F7F: goto L8F7F;
    case 0x8F81: goto L8F81;
    case 0x8F83: goto L8F83;
    case 0x8F85: goto L8F85;
    case 0x8F87: goto L8F87;
    case 0x8F89: goto L8F89;
    case 0x8F8A: goto L8F8A;
    case 0x8F8C: goto L8F8C;
    case 0x8F8D: goto L8F8D;
    default: return -1;
    }
L84EE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2500); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x84F1; return cyc; } }
L84F1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2330); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x84F4; return cyc; } }
L84F4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2338); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x84F7; return cyc; } }
L84F7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2340); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x84FA; return cyc; } }
L84FA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2348); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x84FD; return cyc; } }
L84FD:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2350); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8500; return cyc; } }
L8500:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2358); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8503; return cyc; } }
L8503:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2360); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8506; return cyc; } }
L8506:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2368); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8509; return cyc; } }
L8509:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2378); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x850C; return cyc; } }
L850C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2370); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x850F; return cyc; } }
L850F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2380); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8512; return cyc; } }
L8512:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8515; return cyc; } }
L8515:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2410); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8518; return cyc; } }
L8518:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2400); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x851B; return cyc; } }
L851B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2478); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x851E; return cyc; } }
L851E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24B0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8521; return cyc; } }
L8521:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24C0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8524; return cyc; } }
L8524:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24E0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8527; return cyc; } }
L8527:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x852A; return cyc; } }
L852A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2520); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x852D; return cyc; } }
L852D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2538); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8530; return cyc; } }
L8530:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2540); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8533; return cyc; } }
L8533:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2548); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8536; return cyc; } }
L8536:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2558); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8539; return cyc; } }
L8539:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2550); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x853C; return cyc; } }
L853C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24F8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x853F; return cyc; } }
L853F:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8541:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2430); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8544; return cyc; } }
L8544:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2328); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8547; return cyc; } }
L8547:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23E8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x854A; return cyc; } }
L854A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23E0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x854D; return cyc; } }
L854D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8550; return cyc; } }
L8550:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8553; return cyc; } }
L8553:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8556; return cyc; } }
L8556:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2570); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8559; return cyc; } }
L8559:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2578); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x855C; return cyc; } }
L855C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2590); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x855F; return cyc; } }
L855F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2598); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8562; return cyc; } }
L8562:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
L8564:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23F8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8567; return cyc; } }
L8567:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8569:
    cyc += 7; hu_push_return(c, 0x856B); c->pc = 0x8B10; return cyc;
L856C:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L856E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2318); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8571; return cyc; } }
L8571:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2580); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8574; return cyc; } }
L8574:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2588); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8577; return cyc; } }
L8577:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8579:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2320); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x857C; return cyc; } }
L857C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2300); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x857F; return cyc; } }
L857F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25B0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8582; return cyc; } }
L8582:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25C0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8585; return cyc; } }
L8585:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25E0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8588; return cyc; } }
L8588:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25C8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x858B; return cyc; } }
L858B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25D0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x858E; return cyc; } }
L858E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8591; return cyc; } }
L8591:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8592:
    cyc += 5; c->a = hu_rd(c, 0x22E6); hu_set_nz(c, c->a);
L8595:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x01, 0);
L8597:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L859E;
    }
L8599:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2320)); hu_set_nz(c, c->a);
L859C:
    cyc += 4;
    goto L85A0;
L859E:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L85A0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L85A1:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2318)), 0);
L85A4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2318); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x85A7; return cyc; } }
L85A7:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L85E5;
    }
L85A9:
    cyc += 7; hu_push_return(c, 0x85AB); c->pc = 0x85F1; return cyc;
L85AC:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2328); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x85AF; return cyc; } }
L85AF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L85BC;
    }
L85B1:
    cyc += 7; hu_push_return(c, 0x85B3); c->pc = 0xB645; return cyc;
L85B4:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L85C4;
    }
L85B6:
    cyc += 4; c->a = hu_rd(c, 0x2050); hu_set_nz(c, c->a);
L85B8:
    cyc += 6; { const uint16_t ea_ = 0x2051; hu_tsb_trb(c, ea_, 0); }
L85BA:
    cyc += 4;
    goto L85F0;
L85BC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2550)); hu_set_nz(c, c->a);
L85BF:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L85DA;
    }
L85C1:
    cyc += 7; hu_push_return(c, 0x85C3); c->pc = 0x87F8; return cyc;
L85C4:
    cyc += 7; hu_push_return(c, 0x85C6); c->pc = 0x8A45; return cyc;
L85C7:
    cyc += 7; hu_push_return(c, 0x85C9); c->pc = 0x8929; return cyc;
L85CA:
    cyc += 7; hu_push_return(c, 0x85CC); c->pc = 0x8743; return cyc;
L85CD:
    cyc += 7; hu_push_return(c, 0x85CF); c->pc = 0x87CC; return cyc;
L85D0:
    cyc += 7; hu_push_return(c, 0x85D2); c->pc = 0x876F; return cyc;
L85D3:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L85F0;
    }
L85D5:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2518); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x85D8; return cyc; } }
L85D8:
    cyc += 4;
    goto L85F0;
L85DA:
    cyc += 7; hu_push_return(c, 0x85DC); c->pc = 0x8A45; return cyc;
L85DD:
    cyc += 7; hu_push_return(c, 0x85DF); c->pc = 0x8743; return cyc;
L85E0:
    cyc += 7; hu_push_return(c, 0x85E2); c->pc = 0x87CC; return cyc;
L85E3:
    cyc += 4;
    goto L85F0;
L85E5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2550)); hu_set_nz(c, c->a);
L85E8:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L85F0;
    }
L85EA:
    cyc += 7; hu_push_return(c, 0x85EC); c->pc = 0x876F; return cyc;
L85ED:
    cyc += 7; hu_push_return(c, 0x85EF); c->pc = 0x8959; return cyc;
L85F0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85F1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x22F0)); hu_set_nz(c, c->a);
L85F4:
    cyc += 4; { const uint16_t ea_ = 0x2053; hu_wr(c, ea_, c->a); }
L85F6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x22F8)); hu_set_nz(c, c->a);
L85F9:
    cyc += 4; { const uint16_t ea_ = 0x2054; hu_wr(c, ea_, c->a); }
L85FB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L85FC:
    cyc += 4; c->a = hu_rd(c, 0x2053); hu_set_nz(c, c->a);
L85FE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x22F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8601; return cyc; } }
L8601:
    cyc += 4; c->a = hu_rd(c, 0x2054); hu_set_nz(c, c->a);
L8603:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x22F8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8606; return cyc; } }
L8606:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8607:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L8609:
    cyc += 4; { const uint16_t ea_ = 0x2053; hu_wr(c, ea_, c->a); }
L860B:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
L860D:
    cyc += 4; { const uint16_t ea_ = 0x2054; hu_wr(c, ea_, c->a); }
L860F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8610:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8613:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2338); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8616; return cyc; } }
L8616:
    cyc += 5; c->a = hu_rd(c, 0x22E4); hu_set_nz(c, c->a);
L8619:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L861B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2340); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x861E; return cyc; } }
L861E:
    cyc += 5; c->a = hu_rd(c, 0x22E5); hu_set_nz(c, c->a);
L8621:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x0F, 0);
L8623:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8624:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x10, 0);
L8626:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23F8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8629; return cyc; } }
L8629:
    cyc += 7; hu_push_return(c, 0x862B); c->pc = 0x8655; return cyc;
L862C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2338)); hu_set_nz(c, c->a);
L862F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2328); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8632; return cyc; } }
L8632:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8633:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2340)); hu_set_nz(c, c->a);
L8636:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L863D;
    }
L8638:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2338)); hu_set_nz(c, c->a);
L863B:
    cyc += 4;
    goto L8651;
L863D:
    cyc += 7; hu_push_return(c, 0x863F); c->pc = 0x8F68; return cyc;
L8640:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L8642:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_shift(c, HU_LSR, ea_); }
L8644:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L8645:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_shift(c, HU_LSR, ea_); }
L8647:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L8648:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_shift(c, HU_LSR, ea_); }
L864A:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L864B:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_shift(c, HU_LSR, ea_); }
L864D:
    cyc += 2; c->a = hu_shift(c, HU_ROR, c->a);
L864E:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8651;
    }
L8650:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8651:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2330); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8654; return cyc; } }
L8654:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8655:
    cyc += 5; c->a = hu_rd(c, 0x22E2); hu_set_nz(c, c->a);
L8658:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2448)); hu_set_nz(c, c->a);
L865B:
    cyc += 4; { const uint16_t ea_ = 0x2057; hu_wr(c, ea_, c->a); }
L865D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2450)); hu_set_nz(c, c->a);
L8660:
    cyc += 4; { const uint16_t ea_ = 0x2058; hu_wr(c, ea_, c->a); }
L8662:
    cyc += 5; c->a = hu_rd(c, 0x22E2); hu_set_nz(c, c->a);
L8665:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8666:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2540)), 0);
L8669:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L866B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2548)); hu_set_nz(c, c->a);
L866E:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8672;
    }
L8670:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_inc(c, ea_, -1); }
L8672:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8673:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2368)), 0);
L8676:
    cyc += 3; hu_push(c, c->a);
L8677:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L8679:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2378)), 0);
L867C:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L867E:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L867F:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8680:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2370)), 0);
L8683:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2448); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8686; return cyc; } }
L8686:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L8688:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2380)), 0);
L868B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2450); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x868E; return cyc; } }
L868E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24A8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8691; return cyc; } }
L8691:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24A0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8694; return cyc; } }
L8694:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24B0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8697; return cyc; } }
L8697:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24B8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x869A; return cyc; } }
L869A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2478)); hu_set_nz(c, c->a);
L869D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2438); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86A0; return cyc; } }
L86A0:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L86DA;
    }
L86A2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2480)); hu_set_nz(c, c->a);
L86A5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2440); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86A8; return cyc; } }
L86A8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2488)); hu_set_nz(c, c->a);
L86AB:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L86C5;
    }
L86AD:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2448)); hu_set_nz(c, c->a);
L86B0:
    cyc += 3; hu_push(c, c->a);
L86B1:
    cyc += 2; c->p |= HU_FC;
L86B2:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2490)), 0);
L86B5:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2448); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86B8; return cyc; } }
L86B8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2450)); hu_set_nz(c, c->a);
L86BB:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L86BC:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2498)), 0);
L86BF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2450); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86C2; return cyc; } }
L86C2:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L86C3:
    cyc += 4;
    goto L86D7;
L86C5:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x2450)); hu_set_nz(c, c->y);
L86C8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2448)); hu_set_nz(c, c->a);
L86CB:
    cyc += 3; hu_push(c, c->a);
L86CC:
    cyc += 4; c->a = hu_rd(c, 0x2057); hu_set_nz(c, c->a);
L86CE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2448); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86D1; return cyc; } }
L86D1:
    cyc += 4; c->a = hu_rd(c, 0x2058); hu_set_nz(c, c->a);
L86D3:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2450); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86D6; return cyc; } }
L86D6:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L86D7:
    cyc += 7; hu_push_return(c, 0x86D9); c->pc = 0x86F6; return cyc;
L86DA:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2448)); hu_set_nz(c, c->a);
L86DD:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x2450)); hu_set_nz(c, c->y);
L86E0:
    cyc += 7; hu_push_return(c, 0x86E2); c->pc = 0x8E9E; return cyc;
L86E3:
    cyc += 7; hu_push_return(c, 0x86E5); c->pc = 0x8E2D; return cyc;
L86E6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2510); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86E9; return cyc; } }
L86E9:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2518); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86EC; return cyc; } }
L86EC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2560); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86EF; return cyc; } }
L86EF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2568); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86F2; return cyc; } }
L86F2:
    cyc += 7; hu_push_return(c, 0x86F4); c->pc = 0x882A; return cyc;
L86F5:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L86F6:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, hu_ea_abx(c, 0x2438)));
L86FA:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8742;
    }
L86FC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2468); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x86FF; return cyc; } }
L86FF:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8700:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2470); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8703; return cyc; } }
L8703:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2468)); hu_set_nz(c, c->a);
L8706:
    cyc += 2; c->p |= HU_FC;
L8707:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2448)), 0);
L870A:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L870C:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L870D:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2450)), 0);
L8710:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L8712:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8732;
    }
L8714:
    cyc += 2; c->a = 0;
L8715:
    cyc += 2; c->p |= HU_FC;
L8716:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2055), 0);
L8718:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L871A:
    cyc += 2; c->a = 0;
L871B:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2056), 0);
L871D:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L871F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2438)); hu_set_nz(c, c->a);
L8722:
    cyc += 7; hu_push_return(c, 0x8724); c->pc = 0x8F10; return cyc;
L8725:
    cyc += 2; c->a = 0;
L8726:
    cyc += 2; c->p |= HU_FC;
L8727:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x205A), 0);
L8729:
    cyc += 4; { const uint16_t ea_ = 0x205A; hu_wr(c, ea_, c->a); }
L872B:
    cyc += 2; c->a = 0;
L872C:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x205B), 0);
L872E:
    cyc += 4; { const uint16_t ea_ = 0x205B; hu_wr(c, ea_, c->a); }
L8730:
    cyc += 4;
    goto L8738;
L8732:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2438)); hu_set_nz(c, c->a);
L8735:
    cyc += 7; hu_push_return(c, 0x8737); c->pc = 0x8F10; return cyc;
L8738:
    cyc += 4; c->a = hu_rd(c, 0x205B); hu_set_nz(c, c->a);
L873A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2460); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x873D; return cyc; } }
L873D:
    cyc += 4; c->a = hu_rd(c, 0x205A); hu_set_nz(c, c->a);
L873F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2458); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8742; return cyc; } }
L8742:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8743:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23D0)); hu_set_nz(c, c->a);
L8746:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x23D8)), 0);
L8749:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L876E;
    }
L874B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23E8)); hu_set_nz(c, c->a);
L874E:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x23F0)));
L8751:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L875B;
    }
L8753:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8756; return cyc; } }
L8756:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8759; return cyc; } }
L8759:
    cyc += 4;
    goto L876E;
L875B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23D0)); hu_set_nz(c, c->a);
L875E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L875F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x23E0)), 0);
L8762:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23E0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8765; return cyc; } }
L8765:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23D8)); hu_set_nz(c, c->a);
L8768:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x23E8)), 0);
L876B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23E8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x876E; return cyc; } }
L876E:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L876F:
    cyc += 7; hu_push_return(c, 0x8771); c->pc = 0x8A1C; return cyc;
L8772:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23F8)); hu_set_nz(c, c->a);
L8775:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L87AA;
    }
L8777:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2520)); hu_set_nz(c, c->a);
L877A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L87A7;
    }
L877C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2518)); hu_set_nz(c, c->a);
L877F:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2530)));
L8782:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L878A;
    }
L8784:
    cyc += 2; c->a = 0;
L8785:
    cyc += 7; hu_push_return(c, 0x8787); c->pc = 0x8A7A; return cyc;
L878A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2510)); hu_set_nz(c, c->a);
L878D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L878E:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2528)), 0);
L8791:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2510); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8794; return cyc; } }
L8794:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8799;
    }
L8796:
    cyc += 2; cyc += hu_alu(c, HU_EOR, 0xFF, 0);
L8798:
    cyc += 2; c->a++; hu_set_nz(c, c->a);
L8799:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L879B:
    cyc += 2; c->a = 0;
L879C:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x2520)); hu_set_nz(c, c->y);
L879F:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ASL, ea_); }
L87A1:
    cyc += 2; c->a = hu_shift(c, HU_ROL, c->a);
L87A2:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L87A3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L87A7;
    }
L87A5:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x879F; return cyc; }
    goto L879F;
L87A7:
    cyc += 7; hu_push_return(c, 0x87A9); c->pc = 0x8A7A; return cyc;
L87AA:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L87AB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87CC:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2400)); hu_set_nz(c, c->a);
L87CF:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x2408)), 0);
L87D2:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L87F7;
    }
L87D4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2418)); hu_set_nz(c, c->a);
L87D7:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2420)));
L87DA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L87E4;
    }
L87DC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2400); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x87DF; return cyc; } }
L87DF:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x87E2; return cyc; } }
L87E2:
    cyc += 4;
    goto L87F7;
L87E4:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L87E5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2400)); hu_set_nz(c, c->a);
L87E8:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2410)), 0);
L87EB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2410); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x87EE; return cyc; } }
L87EE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2418)); hu_set_nz(c, c->a);
L87F1:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2408)), 0);
L87F4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2418); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x87F7; return cyc; } }
L87F7:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L87F8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2330)); hu_set_nz(c, c->a);
L87FB:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8807;
    }
L87FD:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2330); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8800; return cyc; } }
L8800:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L882A;
    }
L8802:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2558)); hu_set_nz(c, c->a);
L8805:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8827;
    }
L8807:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23F8)); hu_set_nz(c, c->a);
L880A:
    cyc += 2; c->p |= HU_FC;
L880B:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x23E8)), 0);
L880E:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2568)));
L8811:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8827;
    }
L8813:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2560)); hu_set_nz(c, c->a);
L8816:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8817:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2558)), 0);
L881A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2560); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x881D; return cyc; } }
L881D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2568)); hu_set_nz(c, c->a);
L8820:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L8822:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8825; return cyc; } }
L8825:
    cyc += 4;
    goto L882A;
L8827:
    cyc += 7; hu_push_return(c, 0x8829); c->pc = 0x8E35; return cyc;
L882A:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, 0); }
L882C:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, 0); }
L882E:
    cyc += 4; { const uint16_t ea_ = 0x2057; hu_wr(c, ea_, 0); }
L8830:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2438)); hu_set_nz(c, c->a);
L8833:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8867;
    }
L8835:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2440)); hu_set_nz(c, c->a);
L8838:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L883F;
    }
L883A:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2440); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x883D; return cyc; } }
L883D:
    cyc += 4;
    goto L8867;
L883F:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2438); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8842; return cyc; } }
L8842:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8852;
    }
L8844:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2468)); hu_set_nz(c, c->a);
L8847:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2448); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x884A; return cyc; } }
L884A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2470)); hu_set_nz(c, c->a);
L884D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2450); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8850; return cyc; } }
L8850:
    cyc += 4;
    goto L8865;
L8852:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2448)); hu_set_nz(c, c->a);
L8855:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8856:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2458)), 0);
L8859:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2448); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x885C; return cyc; } }
L885C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2450)); hu_set_nz(c, c->a);
L885F:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2460)), 0);
L8862:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2450); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8865; return cyc; } }
L8865:
    cyc += 6; { const uint16_t ea_ = 0x2057; hu_rmw_inc(c, ea_, 1); }
L8867:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24C0)); hu_set_nz(c, c->a);
L886A:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L88A3;
    }
L886C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24A0)); hu_set_nz(c, c->a);
L886F:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x24C8)));
L8872:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8879;
    }
L8874:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x24A0); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8877; return cyc; } }
L8877:
    cyc += 4;
    goto L88A3;
L8879:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24B8)); hu_set_nz(c, c->a);
L887C:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x24C0)));
L887F:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8894;
    }
L8881:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24B0)); hu_set_nz(c, c->a);
L8884:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8885:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x24D8)), 0);
L8888:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24B0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x888B; return cyc; } }
L888B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24B8)); hu_set_nz(c, c->a);
L888E:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x24E0)), 0);
L8891:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24B8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8894; return cyc; } }
L8894:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24A8)); hu_set_nz(c, c->a);
L8897:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8898:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x24D0)), 0);
L889B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x889E; return cyc; } }
L889E:
    cyc += 7; hu_push_return(c, 0x88A0); c->pc = 0x88FF; return cyc;
L88A1:
    cyc += 6; { const uint16_t ea_ = 0x2057; hu_rmw_inc(c, ea_, 1); }
L88A3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24F8)); hu_set_nz(c, c->a);
L88A6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L88AD;
    }
L88A8:
    cyc += 7; hu_push_return(c, 0x88AA); c->pc = 0x89F2; return cyc;
L88AD:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2448)); hu_set_nz(c, c->a);
L88B0:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L88B1:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2055), 0);
L88B3:
    cyc += 3; hu_push(c, c->a);
L88B4:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2450)); hu_set_nz(c, c->a);
L88B7:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2056), 0);
L88B9:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L88BA:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L88BB:
    cyc += 7; hu_push_return(c, 0x88BD); c->pc = 0x8E9E; return cyc;
L88BE:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L88FF:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x7F, 0);
L8901:
    cyc += 2; hu_cmp(c, c->a, 0x40);
L8903:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8911;
    }
L8905:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8906:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x88BF)); hu_set_nz(c, c->a);
L8909:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x24B8)); hu_set_nz(c, c->y);
L890C:
    cyc += 7; hu_push_return(c, 0x890E); c->pc = 0x8F46; return cyc;
L890F:
    cyc += 4;
    goto L8928;
L8911:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x3F, 0);
L8913:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8914:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x88BF)); hu_set_nz(c, c->a);
L8917:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x24B8)); hu_set_nz(c, c->y);
L891A:
    cyc += 7; hu_push_return(c, 0x891C); c->pc = 0x8F46; return cyc;
L891D:
    cyc += 2; c->a = 0;
L891E:
    cyc += 2; c->p |= HU_FC;
L891F:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2055), 0);
L8921:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L8923:
    cyc += 2; c->a = 0;
L8924:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2056), 0);
L8926:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L8928:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8929:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2438)); hu_set_nz(c, c->a);
L892C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8958;
    }
L892E:
    cyc += 7; hu_push_return(c, 0x8930); c->pc = 0xB6C6; return cyc;
L8931:
    cyc += 5; c->a = hu_rd(c, 0x22E2); hu_set_nz(c, c->a);
L8934:
    cyc += 2; hu_cmp(c, c->a, 0xF3);
L8936:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8958;
    }
L8938:
    cyc += 7; hu_push_return(c, 0x893A); c->pc = 0x8607; return cyc;
L893B:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L893E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2440); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8941; return cyc; } }
L8941:
    cyc += 5; c->a = hu_rd(c, 0x22E4); hu_set_nz(c, c->a);
L8944:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2438); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8947; return cyc; } }
L8947:
    cyc += 5; c->a = hu_rd(c, 0x22E5); hu_set_nz(c, c->a);
L894A:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L894B:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2540)), 0);
L894E:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L894F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2548)); hu_set_nz(c, c->a);
L8952:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8955;
    }
L8954:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L8955:
    cyc += 7; hu_push_return(c, 0x8957); c->pc = 0x86F6; return cyc;
L8958:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8959:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, 0); }
L895B:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, 0); }
L895D:
    cyc += 4; { const uint16_t ea_ = 0x2057; hu_wr(c, ea_, 0); }
L895F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24B0)); hu_set_nz(c, c->a);
L8962:
    cyc += 5; cyc += hu_alu(c, HU_ORA, hu_rd(c, hu_ea_abx(c, 0x24B8)), 0);
L8965:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L897E;
    }
L8967:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24A0)); hu_set_nz(c, c->a);
L896A:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x24C8)));
L896D:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L897E;
    }
L896F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24A8)); hu_set_nz(c, c->a);
L8972:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8973:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x24D0)), 0);
L8976:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8979; return cyc; } }
L8979:
    cyc += 7; hu_push_return(c, 0x897B); c->pc = 0x88FF; return cyc;
L897C:
    cyc += 6; { const uint16_t ea_ = 0x2057; hu_rmw_inc(c, ea_, 1); }
L897E:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L8980:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8981:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2448)), 0);
L8984:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L8986:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
L8988:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2450)), 0);
L898B:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L898D:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2438)); hu_set_nz(c, c->a);
L8990:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L89E0;
    }
L8992:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2440)); hu_set_nz(c, c->a);
L8995:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L89E0;
    }
L8997:
    cyc += 6; { const uint16_t ea_ = 0x2057; hu_rmw_inc(c, ea_, 1); }
L8999:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2458)); hu_set_nz(c, c->a);
L899C:
    cyc += 4; { const uint16_t ea_ = 0x2058; hu_wr(c, ea_, c->a); }
L899E:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2460)); hu_set_nz(c, c->a);
L89A1:
    cyc += 4; { const uint16_t ea_ = 0x2059; hu_wr(c, ea_, c->a); }
L89A3:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L89BE;
    }
L89A5:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2318)); hu_set_nz(c, c->a);
L89A8:
    cyc += 6; { const uint16_t ea_ = 0x2059; hu_rmw_shift(c, HU_LSR, ea_); }
L89AA:
    cyc += 6; { const uint16_t ea_ = 0x2058; hu_rmw_shift(c, HU_ROR, ea_); }
L89AC:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L89AD:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x89A8; return cyc; }
    goto L89A8;
    }
L89AF:
    cyc += 4; c->a = hu_rd(c, 0x2058); hu_set_nz(c, c->a);
L89B1:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L89B2:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2055), 0);
L89B4:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L89B6:
    cyc += 4; c->a = hu_rd(c, 0x2059); hu_set_nz(c, c->a);
L89B8:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2056), 0);
L89BA:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L89BC:
    cyc += 4;
    goto L89E0;
L89BE:
    cyc += 2; c->a = 0;
L89BF:
    cyc += 2; c->p |= HU_FC;
L89C0:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2058), 0);
L89C2:
    cyc += 4; { const uint16_t ea_ = 0x2058; hu_wr(c, ea_, c->a); }
L89C4:
    cyc += 2; c->a = 0;
L89C5:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2059), 0);
L89C7:
    cyc += 4; { const uint16_t ea_ = 0x2059; hu_wr(c, ea_, c->a); }
L89C9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2318)); hu_set_nz(c, c->a);
L89CC:
    cyc += 6; { const uint16_t ea_ = 0x2059; hu_rmw_shift(c, HU_LSR, ea_); }
L89CE:
    cyc += 6; { const uint16_t ea_ = 0x2058; hu_rmw_shift(c, HU_ROR, ea_); }
L89D0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L89D1:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x89CC; return cyc; }
    goto L89CC;
    }
L89D3:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L89D5:
    cyc += 2; c->p |= HU_FC;
L89D6:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2058), 0);
L89D8:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L89DA:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
L89DC:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2059), 0);
L89DE:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L89E0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24F8)); hu_set_nz(c, c->a);
L89E3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L89EA;
    }
L89E5:
    cyc += 7; hu_push_return(c, 0x89E7); c->pc = 0x89F2; return cyc;
L89EA:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L89EC:
    cyc += 4; c->y = hu_rd(c, 0x2056); hu_set_nz(c, c->y);
L89EE:
    cyc += 7; hu_push_return(c, 0x89F0); c->pc = 0x8E9E; return cyc;
L89F1:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L89F2:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x24F8)); hu_set_nz(c, c->a);
L89F5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A1B;
    }
L89F7:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x24F0)); hu_set_nz(c, c->y);
L89FA:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L89FB:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x24E8)), 0);
L89FE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24E8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A01; return cyc; } }
L8A01:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8A06;
    }
L8A03:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x24F0); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A06; return cyc; } }
L8A06:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x908E)); hu_set_nz(c, c->a);
L8A09:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_abx(c, 0x2500)), 0);
L8A0C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A0D:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2055), 0);
L8A0F:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L8A11:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x908F)); hu_set_nz(c, c->a);
L8A14:
    cyc += 5; cyc += hu_alu(c, HU_AND, hu_rd(c, hu_ea_abx(c, 0x2508)), 0);
L8A17:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2056), 0);
L8A19:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L8A1B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A1C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2330)); hu_set_nz(c, c->a);
L8A1F:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A44;
    }
L8A21:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2558)); hu_set_nz(c, c->a);
L8A24:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A44;
    }
L8A26:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23F8)); hu_set_nz(c, c->a);
L8A29:
    cyc += 2; c->p |= HU_FC;
L8A2A:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x23E8)), 0);
L8A2D:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2568)));
L8A30:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8A44;
    }
L8A32:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2560)); hu_set_nz(c, c->a);
L8A35:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A36:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2558)), 0);
L8A39:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2560); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A3C; return cyc; } }
L8A3C:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2568)); hu_set_nz(c, c->a);
L8A3F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L8A41:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2568); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A44; return cyc; } }
L8A44:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A45:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2300)); hu_set_nz(c, c->a);
L8A48:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8A79;
    }
L8A4A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2310)); hu_set_nz(c, c->a);
L8A4D:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2320)));
L8A50:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8A57;
    }
L8A52:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2300); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A55; return cyc; } }
L8A55:
    cyc += 4;
    goto L8A79;
L8A57:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8A6A;
    }
L8A59:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2308)); hu_set_nz(c, c->a);
L8A5C:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A5D:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2300)), 0);
L8A60:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2308); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A63; return cyc; } }
L8A63:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8A79;
    }
L8A65:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2320); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A68; return cyc; } }
L8A68:
    cyc += 4;
    goto L8A79;
L8A6A:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2308)); hu_set_nz(c, c->a);
L8A6D:
    cyc += 2; c->p |= HU_FC;
L8A6E:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2300)), 0);
L8A71:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2308); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A74; return cyc; } }
L8A74:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8A79;
    }
L8A76:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2320); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8A79; return cyc; } }
L8A79:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8A7A:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L8A7C:
    cyc += 7; hu_push_return(c, 0x8A7E); c->pc = 0x8D90; return cyc;
L8A7F:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x23F8)); hu_set_nz(c, c->a);
L8A82:
    cyc += 2; c->p |= HU_FC;
L8A83:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x25A8)), 0);
L8A86:
    cyc += 2; c->p |= HU_FC;
L8A87:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x23E8)), 0);
L8A8A:
    cyc += 2; c->p |= HU_FC;
L8A8B:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_abx(c, 0x2568)), 0);
L8A8E:
    cyc += 2; c->p |= HU_FC;
L8A8F:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2055), 0);
L8A91:
    cyc += 2; hu_cmp(c, c->x, 0x06);
L8A93:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8A99;
    }
L8A95:
    cyc += 2; c->p |= HU_FC;
L8A96:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x22DA), 0);
L8A99:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A9A:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2358)), 0);
L8A9D:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8A9E:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2360)), 0);
L8AA1:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    goto L8AA6;
    }
L8AA3:
    cyc += 2; c->a = 0;
L8AA4:
    cyc += 4;
    goto L8AAC;
L8AA6:
    cyc += 2; hu_cmp(c, c->a, 0x20);
L8AA8:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8AAC;
    }
L8AAA:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
L8AAC:
    cyc += 7; hu_push_return(c, 0x8AAE); c->pc = 0x8EE5; return cyc;
L8AAF:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8AB0:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8AB2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2550); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8AB5; return cyc; } }
L8AB5:
    cyc += 7; hu_push_return(c, 0x8AB7); c->pc = 0x8E35; return cyc;
L8AB8:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8ABB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2338); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8ABE; return cyc; } }
L8ABE:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2328); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8AC1; return cyc; } }
L8AC1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2340); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8AC4; return cyc; } }
L8AC4:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2330); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8AC7; return cyc; } }
L8AC7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23F8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8ACA; return cyc; } }
L8ACA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8AFF:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8B02:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2538); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B05; return cyc; } }
L8B05:
    cyc += 7; hu_push_return(c, 0x8B07); c->pc = 0x8E54; return cyc;
L8B08:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B09:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8B0C:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8B10;
    }
L8B0E:
    cyc += 4;
    goto L8B19;
L8B10:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2428); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B13; return cyc; } }
L8B13:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2418); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B16; return cyc; } }
L8B16:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2410); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B19; return cyc; } }
L8B19:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B1A:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8B1D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2400); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B20; return cyc; } }
L8B20:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2408); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B23; return cyc; } }
L8B23:
    cyc += 5; c->a = hu_rd(c, 0x22E4); hu_set_nz(c, c->a);
L8B26:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2420); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B29; return cyc; } }
L8B29:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2428)));
L8B2C:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8B3A;
    }
L8B2E:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L8B30:
    cyc += 2; c->p |= HU_FC;
L8B31:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x22E3), 0);
L8B34:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2400); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B37; return cyc; } }
L8B37:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2408); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B3A; return cyc; } }
L8B3A:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B3B:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8B3E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24C8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B41; return cyc; } }
L8B41:
    cyc += 5; c->a = hu_rd(c, 0x22E4); hu_set_nz(c, c->a);
L8B44:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24D0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B47; return cyc; } }
L8B47:
    cyc += 5; c->a = hu_rd(c, 0x22E5); hu_set_nz(c, c->a);
L8B4A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24C0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B4D; return cyc; } }
L8B4D:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24E0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B50; return cyc; } }
L8B50:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x24B0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B53; return cyc; } }
L8B53:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B87:
    cyc += 4; c->a = hu_rd(c, 0x2053); hu_set_nz(c, c->a);
L8B89:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2388); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B8C; return cyc; } }
L8B8C:
    cyc += 4; c->a = hu_rd(c, 0x2054); hu_set_nz(c, c->a);
L8B8E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2398); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B91; return cyc; } }
L8B91:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2348); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B94; return cyc; } }
L8B94:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2358); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B97; return cyc; } }
L8B97:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2368); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B9A; return cyc; } }
L8B9A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2378); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8B9D; return cyc; } }
L8B9D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8B9E:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8BA1:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8BAB;
    }
L8BA3:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2348); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8BA6; return cyc; } }
L8BA6:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2348)));
L8BA9:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8BE7;
    }
L8BAB:
    cyc += 5; c->a = hu_rd(c, 0x22E4); hu_set_nz(c, c->a);
L8BAE:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8BAF:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2358)), 0);
L8BB2:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2358); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8BB5; return cyc; } }
L8BB5:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, 0); }
L8BB7:
    cyc += 5; c->a = hu_rd(c, 0x22E5); hu_set_nz(c, c->a);
L8BBA:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8BBE;
    }
L8BBC:
    cyc += 4;
    goto L8BC0;
L8BBE:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_inc(c, ea_, -1); }
L8BC0:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8BC1:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ROL, ea_); }
L8BC3:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8BC4:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ROL, ea_); }
L8BC6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8BC7:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ROL, ea_); }
L8BC9:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8BCA:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ROL, ea_); }
L8BCC:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8BCD:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2368)), 0);
L8BD0:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2368); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8BD3; return cyc; } }
L8BD3:
    cyc += 4; c->a = hu_rd(c, 0x2055); hu_set_nz(c, c->a);
L8BD5:
    cyc += 5; cyc += hu_alu(c, HU_ADC, hu_rd(c, hu_ea_abx(c, 0x2378)), 0);
L8BD8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2378); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8BDB; return cyc; } }
L8BDB:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2388)); hu_set_nz(c, c->a);
L8BDE:
    cyc += 4; { const uint16_t ea_ = 0x2053; hu_wr(c, ea_, c->a); }
L8BE0:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2398)); hu_set_nz(c, c->a);
L8BE3:
    cyc += 4; { const uint16_t ea_ = 0x2054; hu_wr(c, ea_, c->a); }
L8BE5:
    cyc += 4;
    goto L8BF0;
L8BE7:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2358); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8BEA; return cyc; } }
L8BEA:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2368); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8BED; return cyc; } }
L8BED:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2378); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8BF0; return cyc; } }
L8BF0:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C5B:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8C5E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2320); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8C61; return cyc; } }
L8C61:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C72:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8C75:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2540); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8C78; return cyc; } }
L8C78:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C8C:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L8C8E:
    cyc += 2; c->p |= HU_FC;
L8C8F:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x22E3), 0);
L8C92:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23E8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8C95; return cyc; } }
L8C95:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23E0); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8C98; return cyc; } }
L8C98:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8C99:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8C9C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8C9F; return cyc; } }
L8C9F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D8); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8CA2; return cyc; } }
L8CA2:
    cyc += 2; c->a = 0x0F; hu_set_nz(c, c->a);
L8CA4:
    cyc += 2; c->p |= HU_FC;
L8CA5:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x22E4), 0);
L8CA8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23F0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8CAB; return cyc; } }
L8CAB:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x23E8)));
L8CAE:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8CBC;
    }
L8CB0:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L8CB2:
    cyc += 2; c->p |= HU_FC;
L8CB3:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x22E3), 0);
L8CB6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x23D0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8CB9; return cyc; } }
L8CB9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x23D8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8CBC; return cyc; } }
L8CBC:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8CE5:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8CE8:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2548); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8CEB; return cyc; } }
L8CEB:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D5B:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8D5E:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8D5F:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8D60:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8D31)); hu_set_nz(c, c->a);
L8D63:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2570); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8D66; return cyc; } }
L8D66:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8D67:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8D31)); hu_set_nz(c, c->a);
L8D6A:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2578); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8D6D; return cyc; } }
L8D6D:
    cyc += 5; c->a = hu_rd(c, 0x22E4); hu_set_nz(c, c->a);
L8D70:
    cyc += 2; c->y = 0;
L8D71:
    cyc += 2; hu_cmp(c, c->a, 0x0A);
L8D73:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8D7B;
    }
L8D75:
    cyc += 2; c->p |= HU_FC;
L8D76:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x0A, 0);
L8D78:
    cyc += 2; c->y++; hu_set_nz(c, c->y);
L8D79:
    cyc += 4;
    if (cyc >= budget) { c->pc = 0x8D71; return cyc; }
    goto L8D71;
L8D7B:
    cyc += 3; hu_push(c, c->a);
L8D7C:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8D51)); hu_set_nz(c, c->a);
L8D7F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2580); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8D82; return cyc; } }
L8D82:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8D83:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8D51)); hu_set_nz(c, c->a);
L8D86:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2588); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8D89; return cyc; } }
L8D89:
    cyc += 5; c->a = hu_rd(c, 0x22E5); hu_set_nz(c, c->a);
L8D8C:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2590); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8D8F; return cyc; } }
L8D8F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8D90:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2598)); hu_set_nz(c, c->a);
L8D93:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8D94:
    cyc += 2;
    if ((c->p & HU_FN)) {
        cyc += 2;
    goto L8E0B;
    }
L8D96:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8DAB;
    }
L8D98:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2598); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8D9B; return cyc; } }
L8D9B:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2578)); hu_set_nz(c, c->a);
L8D9E:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DA1; return cyc; } }
L8DA1:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2570)); hu_set_nz(c, c->a);
L8DA4:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8DC0;
    }
L8DA6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DA9; return cyc; } }
L8DA9:
    cyc += 4;
    goto L8E0B;
L8DAB:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8DAC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8DCB;
    }
L8DAE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DB1; return cyc; } }
L8DB1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E0B;
    }
L8DB3:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x25A8); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DB6; return cyc; } }
L8DB6:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8DC0;
    }
L8DB8:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2570)); hu_set_nz(c, c->a);
L8DBB:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DBE; return cyc; } }
L8DBE:
    cyc += 4;
    goto L8E0B;
L8DC0:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2598); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DC3; return cyc; } }
L8DC3:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2580)); hu_set_nz(c, c->a);
L8DC6:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DC9; return cyc; } }
L8DC9:
    cyc += 4;
    goto L8E0B;
L8DCB:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8DCC:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8DF1;
    }
L8DCE:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DD1; return cyc; } }
L8DD1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E0B;
    }
L8DD3:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x25A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DD6; return cyc; } }
L8DD6:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x25A8)); hu_set_nz(c, c->a);
L8DD9:
    cyc += 5; hu_cmp(c, c->a, hu_rd(c, hu_ea_abx(c, 0x2590)));
L8DDC:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8DE6;
    }
L8DDE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2580)); hu_set_nz(c, c->a);
L8DE1:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DE4; return cyc; } }
L8DE4:
    cyc += 4;
    goto L8E0B;
L8DE6:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x2598); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DE9; return cyc; } }
L8DE9:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2588)); hu_set_nz(c, c->a);
L8DEC:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DEF; return cyc; } }
L8DEF:
    cyc += 4;
    goto L8E0B;
L8DF1:
    cyc += 2; c->a--; hu_set_nz(c, c->a);
L8DF2:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E0B;
    }
L8DF4:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_rmw_inc(c, ea_, -1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DF7; return cyc; } }
L8DF7:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E0B;
    }
L8DF9:
    cyc += 7; { const uint16_t ea_ = hu_ea_abx(c, 0x25A8); hu_rmw_inc(c, ea_, 1); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8DFC; return cyc; } }
L8DFC:
    cyc += 2; hu_cmp(c, c->a, 0x1F);
L8DFE:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E05;
    }
L8E00:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2598); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8E03; return cyc; } }
L8E03:
    cyc += 4;
    goto L8E0B;
L8E05:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2588)); hu_set_nz(c, c->a);
L8E08:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A0); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8E0B; return cyc; } }
L8E0B:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E0C:
    cyc += 5; c->a = hu_rd(c, 0x22E3); hu_set_nz(c, c->a);
L8E0F:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2558); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8E12; return cyc; } }
L8E12:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E13:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E14:
    cyc += 3; hu_push(c, c->x);
L8E15:
    cyc += 2; c->x = 0x05; hu_set_nz(c, c->x);
L8E17:
    cyc += 4; { const uint16_t ea_ = 0x2052; hu_wr(c, ea_, c->x); }
L8E19:
    cyc += 5; { const uint16_t ea_ = 0x0800; hu_wr(c, ea_, c->x); }
L8E1C:
    cyc += 5; { const uint16_t ea_ = 0x0804; hu_wr(c, ea_, 0); }
L8E1F:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8E20:
    cyc += 2;
    if (!(c->p & HU_FN)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8E17; return cyc; }
    goto L8E17;
    }
L8E22:
    cyc += 5; { const uint16_t ea_ = 0x0801; hu_wr(c, ea_, 0); }
L8E25:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8E26:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E27:
    cyc += 2; c->a = 0xFF; hu_set_nz(c, c->a);
L8E29:
    cyc += 5; { const uint16_t ea_ = 0x0801; hu_wr(c, ea_, c->a); }
L8E2C:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E2D:
    cyc += 3; hu_push(c, c->a);
L8E2E:
    cyc += 2; c->a = 0x01; hu_set_nz(c, c->a);
L8E30:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2598); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8E33; return cyc; } }
L8E33:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L8E34:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E35:
    cyc += 3; hu_push(c, c->a);
L8E36:
    cyc += 2; c->a = 0x1F; hu_set_nz(c, c->a);
L8E38:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x25A8); hu_wr(c, ea_, c->a); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8E3B; return cyc; } }
L8E3B:
    cyc += 5; { const uint16_t ea_ = hu_ea_abx(c, 0x2598); hu_wr(c, ea_, 0); if ((ea_ >> 13) == 4 && c->mpr[4] == 0x75 && recomp_hits(R5, 13, ea_ & 0x1FFF)) { c->pc = 0x8E3E; return cyc; } }
L8E3E:
    cyc += 2; hu_cmp(c, c->x, 0x04);
L8E40:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8E4C;
    }
L8E42:
    cyc += 2; hu_cmp(c, c->x, 0x06);
L8E44:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8E4C;
    }
L8E46:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, hu_ea_abx(c, 0x25BA)));
L8E4A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E52;
    }
L8E4C:
    cyc += 5; { const uint16_t ea_ = 0x0804; hu_wr(c, ea_, 0); }
L8E4F:
    cyc += 5; { const uint16_t ea_ = 0x0805; hu_wr(c, ea_, 0); }
L8E52:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L8E53:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E54:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L8E56:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8E9D;
    }
L8E58:
    cyc += 2; hu_cmp(c, c->x, 0x04);
L8E5A:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8E66;
    }
L8E5C:
    cyc += 2; hu_cmp(c, c->x, 0x06);
L8E5E:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8E66;
    }
L8E60:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, hu_ea_abx(c, 0x25BA)));
L8E64:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8E9D;
    }
L8E66:
    cyc += 3; hu_push(c, c->a);
L8E67:
    cyc += 5; { const uint16_t ea_ = 0x0805; hu_wr(c, ea_, 0); }
L8E6A:
    cyc += 5; { const uint16_t ea_ = 0x0804; hu_wr(c, ea_, 0); }
L8E6D:
    cyc += 2; c->a = 0x40; hu_set_nz(c, c->a);
L8E6F:
    cyc += 5; { const uint16_t ea_ = 0x0804; hu_wr(c, ea_, c->a); }
L8E72:
    cyc += 5; { const uint16_t ea_ = 0x0804; hu_wr(c, ea_, 0); }
L8E75:
    cyc += 4; c->a = hu_pull(c); hu_set_nz(c, c->a);
L8E76:
    cyc += 7; hu_push_return(c, 0x8E78); c->pc = 0xB721; return cyc;
L8E79:
    cyc += 2; c->a = 0x06; hu_set_nz(c, c->a);
L8E7B:
    cyc += 5; { const uint16_t ea_ = 0x22EA; hu_wr(c, ea_, c->a); }
L8E7E:
    cyc += 2; c->a = 0x08; hu_set_nz(c, c->a);
L8E80:
    cyc += 5; { const uint16_t ea_ = 0x22EB; hu_wr(c, ea_, c->a); }
L8E83:
    cyc += 2; c->a = 0xD3; hu_set_nz(c, c->a);
L8E85:
    cyc += 5; { const uint16_t ea_ = 0x22E7; hu_wr(c, ea_, c->a); }
L8E88:
    cyc += 2; c->a = 0x20; hu_set_nz(c, c->a);
L8E8A:
    cyc += 5; { const uint16_t ea_ = 0x22EC; hu_wr(c, ea_, c->a); }
L8E8D:
    cyc += 2; c->a = 0x00; hu_set_nz(c, c->a);
L8E8F:
    cyc += 5; { const uint16_t ea_ = 0x22ED; hu_wr(c, ea_, c->a); }
L8E92:
    cyc += 2; c->a = 0x60; hu_set_nz(c, c->a);
L8E94:
    cyc += 5; { const uint16_t ea_ = 0x22EE; hu_wr(c, ea_, c->a); }
L8E97:
    cyc += 7; hu_push_return(c, 0x8E99); c->pc = 0x22E7; return cyc;
L8E9A:
    cyc += 5; { const uint16_t ea_ = 0x0804; hu_wr(c, ea_, 0); }
L8E9D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8E9E:
    cyc += 2; hu_cmp(c, c->x, 0x04);
L8EA0:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8EAC;
    }
L8EA2:
    cyc += 2; hu_cmp(c, c->x, 0x06);
L8EA4:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8EAC;
    }
L8EA6:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, hu_ea_abx(c, 0x25BA)));
L8EAA:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8EDA;
    }
L8EAC:
    cyc += 4; { const uint16_t ea_ = 0x2058; hu_wr(c, ea_, c->a); }
L8EAE:
    cyc += 5; c->a = hu_rd(c, hu_ea_abx(c, 0x2538)); hu_set_nz(c, c->a);
L8EB1:
    cyc += 2; hu_cmp(c, c->a, 0xFF);
L8EB3:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8EDB;
    }
L8EB5:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8EB6:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8EB7:
    cyc += 2; c->y = c->a; hu_set_nz(c, c->y);
L8EB8:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8F8E)); hu_set_nz(c, c->a);
L8EBB:
    cyc += 2; c->p |= HU_FC;
L8EBC:
    cyc += 5; cyc += hu_alu(c, HU_SBC, hu_rd(c, hu_ea_aby(c, 0x8F90)), 0);
L8EBF:
    cyc += 3; hu_push(c, c->y);
L8EC0:
    cyc += 4; c->y = hu_rd(c, 0x2058); hu_set_nz(c, c->y);
L8EC2:
    cyc += 7; hu_push_return(c, 0x8EC4); c->pc = 0x8F46; return cyc;
L8EC5:
    cyc += 5; { const uint16_t ea_ = 0x0807; hu_wr(c, ea_, 0); }
L8EC8:
    cyc += 4; c->y = hu_pull(c); hu_set_nz(c, c->y);
L8EC9:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8F8E)); hu_set_nz(c, c->a);
L8ECC:
    cyc += 2; c->p |= HU_FC;
L8ECD:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2056), 0);
L8ECF:
    cyc += 5; { const uint16_t ea_ = 0x0802; hu_wr(c, ea_, c->a); }
L8ED2:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x8F8F)); hu_set_nz(c, c->a);
L8ED5:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L8ED7:
    cyc += 5; { const uint16_t ea_ = 0x0803; hu_wr(c, ea_, c->a); }
L8EDA:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8EDB:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L8EDC:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8EDD:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0x1F, 0);
L8EDF:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
L8EE1:
    cyc += 5; { const uint16_t ea_ = 0x0807; hu_wr(c, ea_, c->a); }
L8EE4:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8EE5:
    cyc += 2; hu_cmp(c, c->x, 0x04);
L8EE7:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8EF3;
    }
L8EE9:
    cyc += 2; hu_cmp(c, c->x, 0x06);
L8EEB:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8EF3;
    }
L8EED:
    cyc += 8; hu_tst(c, 0xFF, hu_rd(c, hu_ea_abx(c, 0x25BA)));
L8EF1:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8F0F;
    }
L8EF3:
    cyc += 2; cyc += hu_alu(c, HU_AND, 0xFF, 0);
L8EF5:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8EF9;
    }
L8EF7:
    cyc += 2; cyc += hu_alu(c, HU_ORA, 0x80, 0);
L8EF9:
    cyc += 5; { const uint16_t ea_ = 0x0804; hu_wr(c, ea_, c->a); }
L8EFC:
    cyc += 5; c->y = hu_rd(c, hu_ea_abx(c, 0x2418)); hu_set_nz(c, c->y);
L8EFF:
    cyc += 7; hu_tst(c, 0xFF, hu_rd(c, 0x2071));
L8F02:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    goto L8F09;
    }
L8F04:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x87AC)); hu_set_nz(c, c->a);
L8F07:
    cyc += 4;
    goto L8F0C;
L8F09:
    cyc += 5; c->a = hu_rd(c, hu_ea_aby(c, 0x87BC)); hu_set_nz(c, c->a);
L8F0C:
    cyc += 5; { const uint16_t ea_ = 0x0805; hu_wr(c, ea_, c->a); }
L8F0F:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8F10:
    cyc += 4; { const uint16_t ea_ = 0x2057; hu_wr(c, ea_, 0); }
L8F12:
    cyc += 4; { const uint16_t ea_ = 0x2058; hu_wr(c, ea_, 0); }
L8F14:
    cyc += 4; { const uint16_t ea_ = 0x2059; hu_wr(c, ea_, c->a); }
L8F16:
    cyc += 4; { const uint16_t ea_ = 0x205A; hu_wr(c, ea_, 0); }
L8F18:
    cyc += 4; { const uint16_t ea_ = 0x205B; hu_wr(c, ea_, 0); }
L8F1A:
    cyc += 2; c->y = 0x10; hu_set_nz(c, c->y);
L8F1C:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ASL, ea_); }
L8F1E:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_shift(c, HU_ROL, ea_); }
L8F20:
    cyc += 6; { const uint16_t ea_ = 0x2057; hu_rmw_shift(c, HU_ROL, ea_); }
L8F22:
    cyc += 6; { const uint16_t ea_ = 0x2058; hu_rmw_shift(c, HU_ROL, ea_); }
L8F24:
    cyc += 6; { const uint16_t ea_ = 0x205A; hu_rmw_shift(c, HU_ASL, ea_); }
L8F26:
    cyc += 6; { const uint16_t ea_ = 0x205B; hu_rmw_shift(c, HU_ROL, ea_); }
L8F28:
    cyc += 4; c->a = hu_rd(c, 0x2057); hu_set_nz(c, c->a);
L8F2A:
    cyc += 4; hu_cmp(c, c->a, hu_rd(c, 0x2059));
L8F2C:
    cyc += 2;
    if ((c->p & HU_FC)) {
        cyc += 2;
    goto L8F35;
    }
L8F2E:
    cyc += 7; hu_tst(c, 0xFF, hu_rd(c, 0x2058));
L8F31:
    cyc += 2;
    if ((c->p & HU_FZ)) {
        cyc += 2;
    goto L8F42;
    }
L8F33:
    cyc += 6; { const uint16_t ea_ = 0x2058; hu_rmw_inc(c, ea_, -1); }
L8F35:
    cyc += 2; c->p |= HU_FC;
L8F36:
    cyc += 4; cyc += hu_alu(c, HU_SBC, hu_rd(c, 0x2059), 0);
L8F38:
    cyc += 4; { const uint16_t ea_ = 0x2057; hu_wr(c, ea_, c->a); }
L8F3A:
    cyc += 4; c->a = hu_rd(c, 0x2058); hu_set_nz(c, c->a);
L8F3C:
    cyc += 2; cyc += hu_alu(c, HU_SBC, 0x00, 0);
L8F3E:
    cyc += 4; { const uint16_t ea_ = 0x2058; hu_wr(c, ea_, c->a); }
L8F40:
    cyc += 6; { const uint16_t ea_ = 0x205A; hu_rmw_inc(c, ea_, 1); }
L8F42:
    cyc += 2; c->y--; hu_set_nz(c, c->y);
L8F43:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8F1C; return cyc; }
    goto L8F1C;
    }
L8F45:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8F46:
    cyc += 3; hu_push(c, c->x);
L8F47:
    cyc += 4; { const uint16_t ea_ = 0x2057; hu_wr(c, ea_, c->a); }
L8F49:
    cyc += 2; c->x = 0x08; hu_set_nz(c, c->x);
L8F4B:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, 0); }
L8F4D:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, 0); }
L8F4F:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ASL, ea_); }
L8F51:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_shift(c, HU_ROL, ea_); }
L8F53:
    cyc += 6; { const uint16_t ea_ = 0x2057; hu_rmw_shift(c, HU_ASL, ea_); }
L8F55:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8F63;
    }
L8F57:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8F58:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8F59:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2055), 0);
L8F5B:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L8F5D:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
L8F5F:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L8F61:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L8F63:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8F64:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8F4F; return cyc; }
    goto L8F4F;
    }
L8F66:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8F67:
    cyc += 7; c->pc = hu_rts(c); return cyc;
L8F68:
    cyc += 3; hu_push(c, c->x);
L8F69:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8F6A:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8F6B:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8F6C:
    cyc += 2; c->a = hu_shift(c, HU_ASL, c->a);
L8F6D:
    cyc += 4; { const uint16_t ea_ = 0x2057; hu_wr(c, ea_, c->a); }
L8F6F:
    cyc += 2; c->x = 0x04; hu_set_nz(c, c->x);
L8F71:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, 0); }
L8F73:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, 0); }
L8F75:
    cyc += 6; { const uint16_t ea_ = 0x2055; hu_rmw_shift(c, HU_ASL, ea_); }
L8F77:
    cyc += 6; { const uint16_t ea_ = 0x2056; hu_rmw_shift(c, HU_ROL, ea_); }
L8F79:
    cyc += 6; { const uint16_t ea_ = 0x2057; hu_rmw_shift(c, HU_ASL, ea_); }
L8F7B:
    cyc += 2;
    if (!(c->p & HU_FC)) {
        cyc += 2;
    goto L8F89;
    }
L8F7D:
    cyc += 2; c->a = c->y; hu_set_nz(c, c->a);
L8F7E:
    cyc += 2; c->p &= (uint8_t)~HU_FC;
L8F7F:
    cyc += 4; cyc += hu_alu(c, HU_ADC, hu_rd(c, 0x2055), 0);
L8F81:
    cyc += 4; { const uint16_t ea_ = 0x2055; hu_wr(c, ea_, c->a); }
L8F83:
    cyc += 4; c->a = hu_rd(c, 0x2056); hu_set_nz(c, c->a);
L8F85:
    cyc += 2; cyc += hu_alu(c, HU_ADC, 0x00, 0);
L8F87:
    cyc += 4; { const uint16_t ea_ = 0x2056; hu_wr(c, ea_, c->a); }
L8F89:
    cyc += 2; c->x--; hu_set_nz(c, c->x);
L8F8A:
    cyc += 2;
    if (!(c->p & HU_FZ)) {
        cyc += 2;
    if (cyc >= budget) { c->pc = 0x8F75; return cyc; }
    goto L8F75;
    }
L8F8C:
    cyc += 4; c->x = hu_pull(c); hu_set_nz(c, c->x);
L8F8D:
    cyc += 7; c->pc = hu_rts(c); return cyc;
}

