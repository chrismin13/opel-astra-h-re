// CMainScreen_ctor @ ram:0008f868  (3234 bytes)

/* Main screen with all page kinds */

undefined4 * CMainScreen_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x20a4), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainItemBase_vt;
    *param_1 = &CWodScreen_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &CMainScreen_vt;
    memzero(param_1 + 3,0x110);
    param_1[3] = &CMainItemBase_vt;
    param_1[3] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 5) = 1;
    param_1[3] = &CWodTextItem_vt;
    param_1[3] = &CWodMenuEntry_vt;
    param_1[0x47] = 0;
    param_1[0x48] = 0;
    memzero(param_1 + 0x49,0x110);
    param_1[0x49] = &CMainItemBase_vt;
    param_1[0x49] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    *(undefined1 *)((int)param_1 + 0x129) = 0;
    *(undefined2 *)((int)param_1 + 0x12a) = 0;
    *(undefined1 *)(param_1 + 0x4b) = 1;
    param_1[0x49] = &CWodTextItem_vt;
    param_1[0x49] = &CWodMenuEntry_vt;
    param_1[0x8d] = 0;
    param_1[0x8e] = 0;
    memzero(param_1 + 0x8f,0x110);
    param_1[0x8f] = &CMainItemBase_vt;
    param_1[0x8f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x90) = 0;
    *(undefined1 *)((int)param_1 + 0x241) = 0;
    *(undefined2 *)((int)param_1 + 0x242) = 0;
    *(undefined1 *)(param_1 + 0x91) = 1;
    param_1[0x8f] = &CWodTextItem_vt;
    param_1[0x8f] = &CWodMenuEntry_vt;
    param_1[0xd3] = 0;
    param_1[0xd4] = 0;
    memzero(param_1 + 0xd5,0x110);
    param_1[0xd5] = &CMainItemBase_vt;
    param_1[0xd5] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xd6) = 0;
    *(undefined1 *)((int)param_1 + 0x359) = 0;
    *(undefined2 *)((int)param_1 + 0x35a) = 0;
    *(undefined1 *)(param_1 + 0xd7) = 1;
    param_1[0xd5] = &CWodTextItem_vt;
    param_1[0xd5] = &CWodMenuEntry_vt;
    param_1[0x119] = 0;
    param_1[0x11a] = 0;
    memzero(param_1 + 0x11b,0x110);
    param_1[0x11b] = &CMainItemBase_vt;
    param_1[0x11b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x11c) = 0;
    *(undefined1 *)((int)param_1 + 0x471) = 0;
    *(undefined2 *)((int)param_1 + 0x472) = 0;
    *(undefined1 *)(param_1 + 0x11d) = 1;
    param_1[0x11b] = &CWodTextItem_vt;
    param_1[0x11b] = &CWodMenuEntry_vt;
    param_1[0x15f] = 0;
    param_1[0x160] = 0;
    cxx_vec_new_default(param_1 + 0x161,2,0x118,CMainMenuEntry_ctor);
    memzero(param_1 + 0x1ed,0x110);
    param_1[0x1ed] = &CMainItemBase_vt;
    param_1[0x1ed] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1ee) = 0;
    *(undefined1 *)((int)param_1 + 0x7b9) = 0;
    *(undefined2 *)((int)param_1 + 0x7ba) = 0;
    *(undefined1 *)(param_1 + 0x1ef) = 1;
    param_1[0x1ed] = &CWodTextItem_vt;
    param_1[0x1ed] = &CWodMenuEntry_vt;
    param_1[0x231] = 0;
    param_1[0x232] = 0;
    memzero(param_1 + 0x233,0x110);
    param_1[0x233] = &CMainItemBase_vt;
    param_1[0x233] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x234) = 0;
    *(undefined1 *)((int)param_1 + 0x8d1) = 0;
    *(undefined2 *)((int)param_1 + 0x8d2) = 0;
    *(undefined1 *)(param_1 + 0x235) = 1;
    param_1[0x233] = &CWodTextItem_vt;
    param_1[0x233] = &CWodMenuEntry_vt;
    param_1[0x277] = 0;
    param_1[0x278] = 0;
    memzero(param_1 + 0x279,0x110);
    param_1[0x279] = &CMainItemBase_vt;
    param_1[0x279] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x27a) = 0;
    *(undefined1 *)((int)param_1 + 0x9e9) = 0;
    *(undefined2 *)((int)param_1 + 0x9ea) = 0;
    *(undefined1 *)(param_1 + 0x27b) = 1;
    param_1[0x279] = &CWodTextItem_vt;
    param_1[0x279] = &CWodMenuEntry_vt;
    param_1[0x2bd] = 0;
    param_1[0x2be] = 0;
    CWodMenu_ctor(param_1 + 0x2bf);
    memzero(param_1 + 0x2c8,0x110);
    param_1[0x2c8] = &CMainItemBase_vt;
    param_1[0x2c8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c9) = 0;
    *(undefined1 *)((int)param_1 + 0xb25) = 0;
    *(undefined2 *)((int)param_1 + 0xb26) = 0;
    *(undefined1 *)(param_1 + 0x2ca) = 1;
    param_1[0x2c8] = &CWodTextItem_vt;
    param_1[0x2c8] = &CWodMenuEntry_vt;
    param_1[0x30c] = 0;
    param_1[0x30d] = 0;
    CWodMenu_ctor(param_1 + 0x30e);
    CWodMenu_ctor(param_1 + 0x317);
    CWodMenu_ctor(param_1 + 800);
    CMainPage_ctor(param_1 + 0x329);
    param_1[0x329] = &CMainPageAudio_vt;
    param_1[0x364] = &CMainItemBase_vt;
    param_1[0x364] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x365) = 0;
    *(undefined1 *)((int)param_1 + 0xd95) = 0;
    *(undefined2 *)((int)param_1 + 0xd96) = 0;
    *(undefined1 *)(param_1 + 0x366) = 1;
    param_1[0x364] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x367) = 0;
    *(undefined1 *)((int)param_1 + 0xd9d) = 0;
    param_1[0x368] = &CMainItemBase_vt;
    param_1[0x368] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x369) = 0;
    *(undefined1 *)((int)param_1 + 0xda5) = 0;
    *(undefined2 *)((int)param_1 + 0xda6) = 0;
    *(undefined1 *)(param_1 + 0x36a) = 1;
    param_1[0x368] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x36b) = 0;
    *(undefined1 *)((int)param_1 + 0xdad) = 0;
    param_1[0x36c] = &CMainItemBase_vt;
    param_1[0x36c] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x36d) = 0;
    *(undefined1 *)((int)param_1 + 0xdb5) = 0;
    *(undefined2 *)((int)param_1 + 0xdb6) = 0;
    *(undefined1 *)(param_1 + 0x36e) = 1;
    param_1[0x36c] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x36f) = 0;
    *(undefined1 *)((int)param_1 + 0xdbd) = 0;
    param_1[0x370] = &CMainItemBase_vt;
    param_1[0x370] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x371) = 0;
    *(undefined1 *)((int)param_1 + 0xdc5) = 0;
    *(undefined2 *)((int)param_1 + 0xdc6) = 0;
    *(undefined1 *)(param_1 + 0x372) = 1;
    param_1[0x370] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x373) = 0;
    *(undefined1 *)((int)param_1 + 0xdcd) = 0;
    param_1[0x374] = &CMainItemBase_vt;
    param_1[0x374] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x375) = 0;
    *(undefined1 *)((int)param_1 + 0xdd5) = 0;
    *(undefined2 *)((int)param_1 + 0xdd6) = 0;
    *(undefined1 *)(param_1 + 0x376) = 1;
    param_1[0x374] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x377) = 0;
    *(undefined1 *)((int)param_1 + 0xddd) = 0;
    param_1[0x378] = &CMainItemBase_vt;
    param_1[0x378] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x379) = 0;
    *(undefined1 *)((int)param_1 + 0xde5) = 0;
    *(undefined2 *)((int)param_1 + 0xde6) = 0;
    *(undefined1 *)(param_1 + 0x37a) = 1;
    param_1[0x378] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x37b) = 0;
    *(undefined1 *)((int)param_1 + 0xded) = 0;
    param_1[0x37c] = &CMainItemBase_vt;
    param_1[0x37c] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x37d) = 0;
    *(undefined1 *)((int)param_1 + 0xdf5) = 0;
    *(undefined2 *)((int)param_1 + 0xdf6) = 0;
    *(undefined1 *)(param_1 + 0x37e) = 1;
    param_1[0x37c] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x37f) = 0;
    *(undefined1 *)((int)param_1 + 0xdfd) = 0;
    param_1[0x380] = &CMainItemBase_vt;
    param_1[0x380] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x381) = 0;
    *(undefined1 *)((int)param_1 + 0xe05) = 0;
    *(undefined2 *)((int)param_1 + 0xe06) = 0;
    *(undefined1 *)(param_1 + 0x382) = 1;
    param_1[0x380] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 899) = 0;
    *(undefined1 *)((int)param_1 + 0xe0d) = 0;
    param_1[900] = &CMainItemBase_vt;
    param_1[900] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x385) = 0;
    *(undefined1 *)((int)param_1 + 0xe15) = 0;
    *(undefined2 *)((int)param_1 + 0xe16) = 0;
    *(undefined1 *)(param_1 + 0x386) = 1;
    param_1[900] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x387) = 0;
    *(undefined1 *)((int)param_1 + 0xe1d) = 0;
    param_1[0x388] = &CMainItemBase_vt;
    param_1[0x388] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x389) = 0;
    *(undefined1 *)((int)param_1 + 0xe25) = 0;
    *(undefined2 *)((int)param_1 + 0xe26) = 0;
    *(undefined1 *)(param_1 + 0x38a) = 1;
    param_1[0x388] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x38b) = 0;
    *(undefined1 *)((int)param_1 + 0xe2d) = 0;
    param_1[0x38c] = &CMainItemBase_vt;
    param_1[0x38c] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x38d) = 0;
    *(undefined1 *)((int)param_1 + 0xe35) = 0;
    *(undefined2 *)((int)param_1 + 0xe36) = 0;
    *(undefined1 *)(param_1 + 0x38e) = 1;
    param_1[0x38c] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x38f) = 0;
    *(undefined1 *)((int)param_1 + 0xe3d) = 0;
    CMainPagePhone_ctor(param_1 + 0x390);
    CMainPageNavi_ctor(param_1 + 999);
    CMainPage_ctor(param_1 + 0x43e);
    param_1[0x43e] = &CMainPageBc_vt;
    param_1[0x479] = &CMainItemBase_vt;
    param_1[0x479] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x47a) = 0;
    *(undefined1 *)((int)param_1 + 0x11e9) = 0;
    *(undefined2 *)((int)param_1 + 0x11ea) = 0;
    *(undefined1 *)(param_1 + 0x47b) = 1;
    param_1[0x479] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x47c) = 0;
    *(undefined1 *)((int)param_1 + 0x11f1) = 0;
    param_1[0x47d] = &CMainItemBase_vt;
    param_1[0x47d] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x47e) = 0;
    *(undefined1 *)((int)param_1 + 0x11f9) = 0;
    *(undefined2 *)((int)param_1 + 0x11fa) = 0;
    *(undefined1 *)(param_1 + 0x47f) = 1;
    param_1[0x47d] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x480) = 0;
    *(undefined1 *)((int)param_1 + 0x1201) = 0;
    param_1[0x481] = &CMainItemBase_vt;
    param_1[0x481] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x482) = 0;
    *(undefined1 *)((int)param_1 + 0x1209) = 0;
    *(undefined2 *)((int)param_1 + 0x120a) = 0;
    *(undefined1 *)(param_1 + 0x483) = 1;
    param_1[0x481] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x484) = 0;
    *(undefined1 *)((int)param_1 + 0x1211) = 0;
    param_1[0x485] = &CMainItemBase_vt;
    param_1[0x485] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x486) = 0;
    *(undefined1 *)((int)param_1 + 0x1219) = 0;
    *(undefined2 *)((int)param_1 + 0x121a) = 0;
    *(undefined1 *)(param_1 + 0x487) = 1;
    param_1[0x485] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x488) = 0;
    *(undefined1 *)((int)param_1 + 0x1221) = 0;
    param_1[0x489] = &CMainItemBase_vt;
    param_1[0x489] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x48a) = 0;
    *(undefined1 *)((int)param_1 + 0x1229) = 0;
    *(undefined2 *)((int)param_1 + 0x122a) = 0;
    *(undefined1 *)(param_1 + 0x48b) = 1;
    param_1[0x489] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x48c) = 0;
    *(undefined1 *)((int)param_1 + 0x1231) = 0;
    param_1[0x48d] = &CMainItemBase_vt;
    param_1[0x48d] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x48e) = 0;
    *(undefined1 *)((int)param_1 + 0x1239) = 0;
    *(undefined2 *)((int)param_1 + 0x123a) = 0;
    *(undefined1 *)(param_1 + 0x48f) = 1;
    param_1[0x48d] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x490) = 0;
    *(undefined1 *)((int)param_1 + 0x1241) = 0;
    param_1[0x491] = &CMainItemBase_vt;
    param_1[0x491] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x492) = 0;
    *(undefined1 *)((int)param_1 + 0x1249) = 0;
    *(undefined2 *)((int)param_1 + 0x124a) = 0;
    *(undefined1 *)(param_1 + 0x493) = 1;
    param_1[0x491] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x494) = 0;
    *(undefined1 *)((int)param_1 + 0x1251) = 0;
    param_1[0x495] = &CMainItemBase_vt;
    param_1[0x495] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x496) = 0;
    *(undefined1 *)((int)param_1 + 0x1259) = 0;
    *(undefined2 *)((int)param_1 + 0x125a) = 0;
    *(undefined1 *)(param_1 + 0x497) = 1;
    param_1[0x495] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x498) = 0;
    *(undefined1 *)((int)param_1 + 0x1261) = 0;
    param_1[0x499] = &CMainItemBase_vt;
    param_1[0x499] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x49a) = 0;
    *(undefined1 *)((int)param_1 + 0x1269) = 0;
    *(undefined2 *)((int)param_1 + 0x126a) = 0;
    *(undefined1 *)(param_1 + 0x49b) = 1;
    param_1[0x499] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x49c) = 0;
    *(undefined1 *)((int)param_1 + 0x1271) = 0;
    CMainPage_ctor(param_1 + 0x49d);
    param_1[0x49d] = &CMainPageDriving_vt;
    param_1[0x4d8] = &CMainItemBase_vt;
    param_1[0x4d8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4d9) = 0;
    *(undefined1 *)((int)param_1 + 0x1365) = 0;
    *(undefined2 *)((int)param_1 + 0x1366) = 0;
    *(undefined1 *)(param_1 + 0x4da) = 1;
    param_1[0x4d8] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4db) = 0;
    *(undefined1 *)((int)param_1 + 0x136d) = 0;
    param_1[0x4dc] = &CMainItemBase_vt;
    param_1[0x4dc] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4dd) = 0;
    *(undefined1 *)((int)param_1 + 0x1375) = 0;
    *(undefined2 *)((int)param_1 + 0x1376) = 0;
    *(undefined1 *)(param_1 + 0x4de) = 1;
    param_1[0x4dc] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4df) = 0;
    *(undefined1 *)((int)param_1 + 0x137d) = 0;
    param_1[0x4e0] = &CMainItemBase_vt;
    param_1[0x4e0] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4e1) = 0;
    *(undefined1 *)((int)param_1 + 0x1385) = 0;
    *(undefined2 *)((int)param_1 + 0x1386) = 0;
    *(undefined1 *)(param_1 + 0x4e2) = 1;
    param_1[0x4e0] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4e3) = 0;
    *(undefined1 *)((int)param_1 + 0x138d) = 0;
    param_1[0x4e4] = &CMainItemBase_vt;
    param_1[0x4e4] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4e5) = 0;
    *(undefined1 *)((int)param_1 + 0x1395) = 0;
    *(undefined2 *)((int)param_1 + 0x1396) = 0;
    *(undefined1 *)(param_1 + 0x4e6) = 1;
    param_1[0x4e4] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4e7) = 0;
    *(undefined1 *)((int)param_1 + 0x139d) = 0;
    param_1[0x4e8] = &CMainItemBase_vt;
    param_1[0x4e8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4e9) = 0;
    *(undefined1 *)((int)param_1 + 0x13a5) = 0;
    *(undefined2 *)((int)param_1 + 0x13a6) = 0;
    *(undefined1 *)(param_1 + 0x4ea) = 1;
    param_1[0x4e8] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4eb) = 0;
    *(undefined1 *)((int)param_1 + 0x13ad) = 0;
    param_1[0x4ec] = &CMainItemBase_vt;
    param_1[0x4ec] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4ed) = 0;
    *(undefined1 *)((int)param_1 + 0x13b5) = 0;
    *(undefined2 *)((int)param_1 + 0x13b6) = 0;
    *(undefined1 *)(param_1 + 0x4ee) = 1;
    param_1[0x4ec] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4ef) = 0;
    *(undefined1 *)((int)param_1 + 0x13bd) = 0;
    param_1[0x4f0] = &CMainItemBase_vt;
    param_1[0x4f0] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4f1) = 0;
    *(undefined1 *)((int)param_1 + 0x13c5) = 0;
    *(undefined2 *)((int)param_1 + 0x13c6) = 0;
    *(undefined1 *)(param_1 + 0x4f2) = 1;
    param_1[0x4f0] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4f3) = 0;
    *(undefined1 *)((int)param_1 + 0x13cd) = 0;
    param_1[0x4f4] = &CMainItemBase_vt;
    param_1[0x4f4] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4f5) = 0;
    *(undefined1 *)((int)param_1 + 0x13d5) = 0;
    *(undefined2 *)((int)param_1 + 0x13d6) = 0;
    *(undefined1 *)(param_1 + 0x4f6) = 1;
    param_1[0x4f4] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4f7) = 0;
    *(undefined1 *)((int)param_1 + 0x13dd) = 0;
    param_1[0x4f8] = &CMainItemBase_vt;
    param_1[0x4f8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4f9) = 0;
    *(undefined1 *)((int)param_1 + 0x13e5) = 0;
    *(undefined2 *)((int)param_1 + 0x13e6) = 0;
    *(undefined1 *)(param_1 + 0x4fa) = 1;
    param_1[0x4f8] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4fb) = 0;
    *(undefined1 *)((int)param_1 + 0x13ed) = 0;
    CMainPage_ctor(param_1 + 0x4fc);
    CMainPageCombo_ctor(param_1 + 0x537);
    param_1[0x5ba] = &CMainItemBase_vt;
    param_1[0x5ba] = &CWodPage_vt;
    param_1[0x5bb] = 0;
    *(undefined1 *)(param_1 + 0x5bc) = 0;
    *(undefined1 *)((int)param_1 + 0x16f1) = 1;
    *(undefined1 *)((int)param_1 + 0x16f2) = 0;
    *(undefined1 *)((int)param_1 + 0x16f3) = 0;
    *(undefined1 *)(param_1 + 0x5bd) = 0;
    *(undefined1 *)((int)param_1 + 0x16f5) = 0;
    *(undefined1 *)((int)param_1 + 0x16f6) = 0;
    *(undefined2 *)(param_1 + 0x5be) = 0;
    param_1[0x5ba] = &CMainPageBase_vt;
    cxx_vec_new_default(param_1 + 0x5dd,5,0x10,CMainItem_ctor);
    param_1[0x5f1] = &CMainItemBase_vt;
    param_1[0x5f1] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x5f2) = 0;
    *(undefined1 *)((int)param_1 + 0x17c9) = 0;
    *(undefined2 *)((int)param_1 + 0x17ca) = 0;
    *(undefined1 *)(param_1 + 0x5f3) = 1;
    param_1[0x5f1] = &CWodTextItem_vt;
    CMainPageStandby_ctor(param_1 + 0x635);
    CMainPageStandby2_ctor(param_1 + 0x658);
    param_1[0x693] = &CMainItemBase_vt;
    param_1[0x693] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x694) = 0;
    *(undefined1 *)((int)param_1 + 0x1a51) = 0;
    *(undefined2 *)((int)param_1 + 0x1a52) = 0;
    *(undefined1 *)(param_1 + 0x695) = 1;
    param_1[0x693] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x696) = 0;
    *(undefined1 *)((int)param_1 + 0x1a59) = 0;
    param_1[0x693] = &CMainTitle_vt;
    param_1[0x717] = &CMainItemBase_vt;
    param_1[0x717] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x718) = 0;
    *(undefined1 *)((int)param_1 + 0x1c61) = 0;
    *(undefined2 *)((int)param_1 + 0x1c62) = 0;
    *(undefined1 *)(param_1 + 0x719) = 1;
    param_1[0x717] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x71a) = 0;
    *(undefined1 *)((int)param_1 + 0x1c69) = 0;
    param_1[0x717] = &CMainTitle_vt;
    param_1[0x79b] = &CMainItemBase_vt;
    param_1[0x79b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x79c) = 0;
    *(undefined1 *)((int)param_1 + 0x1e71) = 0;
    *(undefined2 *)((int)param_1 + 0x1e72) = 0;
    *(undefined1 *)(param_1 + 0x79d) = 1;
    param_1[0x79b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x79e) = 0;
    *(undefined1 *)((int)param_1 + 0x1e79) = 0;
    param_1[0x79b] = &CMainTitle_vt;
    param_1[0x81f] = &CMainItemBase_vt;
    param_1[0x81f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x820) = 0;
    *(undefined1 *)((int)param_1 + 0x2081) = 0;
    *(undefined2 *)((int)param_1 + 0x2082) = 0;
    *(undefined1 *)(param_1 + 0x821) = 1;
    param_1[0x81f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x822) = 0;
    *(undefined1 *)((int)param_1 + 0x2089) = 0;
    param_1[0x81f] = &CMainTone_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008f868  add -0x8,sp
ram:0008f86a  st.w lp,0x4[sp]
ram:0008f86e  st.w r29,0x0[sp]
ram:0008f872  mov r6,r29
ram:0008f874  cmp r0,r29
ram:0008f876  bne 0x0008f88c
ram:0008f878  movea 0x20a4,r0,r6
ram:0008f87c  jarl 0x000afbec,lp
ram:0008f880  mov r10,r11
ram:0008f882  mov r11,r29
ram:0008f884  cmp r0,r29
ram:0008f886  bne 0x0008f88c
ram:0008f888  jr 0x000904fa
ram:0008f88c  LAB_ram_0008f88c: mov 0xd4834,r17
ram:0008f892  st.w r17,0x0[r29]
ram:0008f896  mov 0xd4588,r16
ram:0008f89c  st.w r16,0x0[r29]
ram:0008f8a0  st.b r0,0x4[r29]
ram:0008f8a4  st.w r0,0x8[r29]
ram:0008f8a8  mov 0xd51ec,r15
ram:0008f8ae  st.w r15,0x0[r29]
ram:0008f8b2  movea 0xc,r29,r6
ram:0008f8b6  movea 0x110,r0,r7
ram:0008f8ba  jarl 0x000afc6a,lp
ram:0008f8be  mov 0xd4834,r14
ram:0008f8c4  st.w r14,0xc[r29]
ram:0008f8c8  mov 0xd42b0,r13
ram:0008f8ce  st.w r13,0xc[r29]
ram:0008f8d2  st.b r0,0x10[r29]
ram:0008f8d6  st.b r0,0x11[r29]
ram:0008f8da  st.h r0,0x12[r29]
ram:0008f8de  mov 0x1,r12
ram:0008f8e0  st.b r12,0x14[r29]
ram:0008f8e4  mov 0xd43b0,r11
ram:0008f8ea  st.w r11,0xc[r29]
ram:0008f8ee  mov 0xd4440,r10
ram:0008f8f4  st.w r10,0xc[r29]
ram:0008f8f8  st.w r0,0x11c[r29]
ram:0008f8fc  st.w r0,0x120[r29]
ram:0008f900  movea 0x124,r29,r6
ram:0008f904  movea 0x110,r0,r7
ram:0008f908  jarl 0x000afc6a,lp
ram:0008f90c  mov 0xd4834,r17
ram:0008f912  st.w r17,0x124[r29]
ram:0008f916  mov 0xd42b0,r16
ram:0008f91c  st.w r16,0x124[r29]
ram:0008f920  st.b r0,0x128[r29]
ram:0008f924  st.b r0,0x129[r29]
ram:0008f928  st.h r0,0x12a[r29]
ram:0008f92c  mov 0x1,r15
ram:0008f92e  st.b r15,0x12c[r29]
ram:0008f932  mov 0xd43b0,r14
ram:0008f938  st.w r14,0x124[r29]
ram:0008f93c  mov 0xd4440,r13
ram:0008f942  st.w r13,0x124[r29]
ram:0008f946  st.w r0,0x234[r29]
ram:0008f94a  st.w r0,0x238[r29]
ram:0008f94e  movea 0x23c,r29,r6
ram:0008f952  movea 0x110,r0,r7
ram:0008f956  jarl 0x000afc6a,lp
ram:0008f95a  mov 0xd4834,r12
ram:0008f960  st.w r12,0x23c[r29]
ram:0008f964  mov 0xd42b0,r11
ram:0008f96a  st.w r11,0x23c[r29]
ram:0008f96e  st.b r0,0x240[r29]
ram:0008f972  st.b r0,0x241[r29]
ram:0008f976  st.h r0,0x242[r29]
ram:0008f97a  mov 0x1,r10
ram:0008f97c  st.b r10,0x244[r29]
ram:0008f980  mov 0xd43b0,r17
ram:0008f986  st.w r17,0x23c[r29]
ram:0008f98a  mov 0xd4440,r16
ram:0008f990  st.w r16,0x23c[r29]
ram:0008f994  st.w r0,0x34c[r29]
ram:0008f998  st.w r0,0x350[r29]
ram:0008f99c  movea 0x354,r29,r6
ram:0008f9a0  movea 0x110,r0,r7
ram:0008f9a4  jarl 0x000afc6a,lp
ram:0008f9a8  mov 0xd4834,r15
ram:0008f9ae  st.w r15,0x354[r29]
ram:0008f9b2  mov 0xd42b0,r14
ram:0008f9b8  st.w r14,0x354[r29]
ram:0008f9bc  st.b r0,0x358[r29]
ram:0008f9c0  st.b r0,0x359[r29]
ram:0008f9c4  st.h r0,0x35a[r29]
ram:0008f9c8  mov 0x1,r13
ram:0008f9ca  st.b r13,0x35c[r29]
ram:0008f9ce  mov 0xd43b0,r12
ram:0008f9d4  st.w r12,0x354[r29]
ram:0008f9d8  mov 0xd4440,r11
ram:0008f9de  st.w r11,0x354[r29]
ram:0008f9e2  st.w r0,0x464[r29]
ram:0008f9e6  st.w r0,0x468[r29]
ram:0008f9ea  movea 0x46c,r29,r6
ram:0008f9ee  movea 0x110,r0,r7
ram:0008f9f2  jarl 0x000afc6a,lp
ram:0008f9f6  mov 0xd4834,r10
ram:0008f9fc  st.w r10,0x46c[r29]
ram:0008fa00  mov 0xd42b0,r17
ram:0008fa06  st.w r17,0x46c[r29]
ram:0008fa0a  st.b r0,0x470[r29]
ram:0008fa0e  st.b r0,0x471[r29]
ram:0008fa12  st.h r0,0x472[r29]
ram:0008fa16  mov 0x1,r16
ram:0008fa18  st.b r16,0x474[r29]
ram:0008fa1c  mov 0xd43b0,r15
ram:0008fa22  st.w r15,0x46c[r29]
ram:0008fa26  mov 0xd4440,r14
ram:0008fa2c  st.w r14,0x46c[r29]
ram:0008fa30  st.w r0,0x57c[r29]
ram:0008fa34  st.w r0,0x580[r29]
ram:0008fa38  movea 0x584,r29,r6
ram:0008fa3c  mov 0x92364,r9
ram:0008fa42  mov 0x2,r7
ram:0008fa44  movea 0x118,r0,r8
ram:0008fa48  jarl 0x000af85e,lp
ram:0008fa4c  movea 0x7b4,r29,r6
ram:0008fa50  movea 0x110,r0,r7
ram:0008fa54  jarl 0x000afc6a,lp
ram:0008fa58  mov 0xd4834,r13
ram:0008fa5e  st.w r13,0x7b4[r29]
ram:0008fa62  mov 0xd42b0,r12
ram:0008fa68  st.w r12,0x7b4[r29]
ram:0008fa6c  st.b r0,0x7b8[r29]
ram:0008fa70  st.b r0,0x7b9[r29]
ram:0008fa74  st.h r0,0x7ba[r29]
ram:0008fa78  mov 0x1,r11
ram:0008fa7a  st.b r11,0x7bc[r29]
ram:0008fa7e  mov 0xd43b0,r10
ram:0008fa84  st.w r10,0x7b4[r29]
ram:0008fa88  mov 0xd4440,r17
ram:0008fa8e  st.w r17,0x7b4[r29]
ram:0008fa92  st.w r0,0x8c4[r29]
ram:0008fa96  st.w r0,0x8c8[r29]
ram:0008fa9a  movea 0x8cc,r29,r6
ram:0008fa9e  movea 0x110,r0,r7
ram:0008faa2  jarl 0x000afc6a,lp
ram:0008faa6  mov 0xd4834,r16
ram:0008faac  st.w r16,0x8cc[r29]
ram:0008fab0  mov 0xd42b0,r15
ram:0008fab6  st.w r15,0x8cc[r29]
ram:0008faba  st.b r0,0x8d0[r29]
ram:0008fabe  st.b r0,0x8d1[r29]
ram:0008fac2  st.h r0,0x8d2[r29]
ram:0008fac6  mov 0x1,r14
ram:0008fac8  st.b r14,0x8d4[r29]
ram:0008facc  mov 0xd43b0,r13
ram:0008fad2  st.w r13,0x8cc[r29]
ram:0008fad6  mov 0xd4440,r12
ram:0008fadc  st.w r12,0x8cc[r29]
ram:0008fae0  st.w r0,0x9dc[r29]
ram:0008fae4  st.w r0,0x9e0[r29]
ram:0008fae8  movea 0x9e4,r29,r6
ram:0008faec  movea 0x110,r0,r7
ram:0008faf0  jarl 0x000afc6a,lp
ram:0008faf4  mov 0xd4834,r11
ram:0008fafa  st.w r11,0x9e4[r29]
ram:0008fafe  mov 0xd42b0,r10
ram:0008fb04  st.w r10,0x9e4[r29]
ram:0008fb08  st.b r0,0x9e8[r29]
ram:0008fb0c  st.b r0,0x9e9[r29]
ram:0008fb10  st.h r0,0x9ea[r29]
ram:0008fb14  mov 0x1,r17
ram:0008fb16  st.b r17,0x9ec[r29]
ram:0008fb1a  mov 0xd43b0,r16
ram:0008fb20  st.w r16,0x9e4[r29]
ram:0008fb24  mov 0xd4440,r15
ram:0008fb2a  st.w r15,0x9e4[r29]
ram:0008fb2e  st.w r0,0xaf4[r29]
ram:0008fb32  st.w r0,0xaf8[r29]
ram:0008fb36  movea 0xafc,r29,r6
ram:0008fb3a  jarl 0x0008c42a,lp
ram:0008fb3e  movea 0xb20,r29,r6
ram:0008fb42  movea 0x110,r0,r7
ram:0008fb46  jarl 0x000afc6a,lp
ram:0008fb4a  mov 0xd4834,r14
ram:0008fb50  st.w r14,0xb20[r29]
ram:0008fb54  mov 0xd42b0,r13
ram:0008fb5a  st.w r13,0xb20[r29]
ram:0008fb5e  st.b r0,0xb24[r29]
ram:0008fb62  st.b r0,0xb25[r29]
ram:0008fb66  st.h r0,0xb26[r29]
ram:0008fb6a  mov 0x1,r12
ram:0008fb6c  st.b r12,0xb28[r29]
ram:0008fb70  mov 0xd43b0,r11
ram:0008fb76  st.w r11,0xb20[r29]
ram:0008fb7a  mov 0xd4440,r10
ram:0008fb80  st.w r10,0xb20[r29]
ram:0008fb84  st.w r0,0xc30[r29]
ram:0008fb88  st.w r0,0xc34[r29]
ram:0008fb8c  movea 0xc38,r29,r6
ram:0008fb90  jarl 0x0008c42a,lp
ram:0008fb94  movea 0xc5c,r29,r6
ram:0008fb98  jarl 0x0008c42a,lp
ram:0008fb9c  movea 0xc80,r29,r6
ram:0008fba0  jarl 0x0008c42a,lp
ram:0008fba4  movea 0xca4,r29,r6
ram:0008fba8  jarl 0x00093328,lp
ram:0008fbac  mov 0xd529c,r17
ram:0008fbb2  st.w r17,0xca4[r29]
ram:0008fbb6  mov 0xd4834,r16
ram:0008fbbc  st.w r16,0xd90[r29]
ram:0008fbc0  mov 0xd42b0,r15
ram:0008fbc6  st.w r15,0xd90[r29]
ram:0008fbca  st.b r0,0xd94[r29]
ram:0008fbce  st.b r0,0xd95[r29]
ram:0008fbd2  st.h r0,0xd96[r29]
ram:0008fbd6  mov 0x1,r14
ram:0008fbd8  st.b r14,0xd98[r29]
ram:0008fbdc  mov 0xd42f0,r13
ram:0008fbe2  st.w r13,0xd90[r29]
ram:0008fbe6  st.b r0,0xd9c[r29]
ram:0008fbea  movea 0xd9c,r29,r11
ram:0008fbee  addi 0x1,r11,r12
ram:0008fbf2  st.b r0,0x0[r12]
ram:0008fbf6  mov 0xd4834,r10
ram:0008fbfc  st.w r10,0xda0[r29]
ram:0008fc00  mov 0xd42b0,r17
ram:0008fc06  st.w r17,0xda0[r29]
ram:0008fc0a  st.b r0,0xda4[r29]
ram:0008fc0e  st.b r0,0xda5[r29]
ram:0008fc12  st.h r0,0xda6[r29]
ram:0008fc16  mov 0x1,r16
ram:0008fc18  st.b r16,0xda8[r29]
ram:0008fc1c  mov 0xd42f0,r15
ram:0008fc22  st.w r15,0xda0[r29]
ram:0008fc26  st.b r0,0xdac[r29]
ram:0008fc2a  movea 0xdac,r29,r13
ram:0008fc2e  addi 0x1,r13,r14
ram:0008fc32  st.b r0,0x0[r14]
ram:0008fc36  mov 0xd4834,r12
ram:0008fc3c  st.w r12,0xdb0[r29]
ram:0008fc40  mov 0xd42b0,r11
ram:0008fc46  st.w r11,0xdb0[r29]
ram:0008fc4a  st.b r0,0xdb4[r29]
ram:0008fc4e  st.b r0,0xdb5[r29]
ram:0008fc52  st.h r0,0xdb6[r29]
ram:0008fc56  mov 0x1,r10
ram:0008fc58  st.b r10,0xdb8[r29]
ram:0008fc5c  mov 0xd42f0,r17
ram:0008fc62  st.w r17,0xdb0[r29]
ram:0008fc66  st.b r0,0xdbc[r29]
ram:0008fc6a  movea 0xdbc,r29,r15
ram:0008fc6e  addi 0x1,r15,r16
ram:0008fc72  st.b r0,0x0[r16]
ram:0008fc76  mov 0xd4834,r14
ram:0008fc7c  st.w r14,0xdc0[r29]
ram:0008fc80  mov 0xd42b0,r13
ram:0008fc86  st.w r13,0xdc0[r29]
ram:0008fc8a  st.b r0,0xdc4[r29]
ram:0008fc8e  st.b r0,0xdc5[r29]
ram:0008fc92  st.h r0,0xdc6[r29]
ram:0008fc96  mov 0x1,r12
ram:0008fc98  st.b r12,0xdc8[r29]
ram:0008fc9c  mov 0xd42f0,r11
ram:0008fca2  st.w r11,0xdc0[r29]
ram:0008fca6  st.b r0,0xdcc[r29]
ram:0008fcaa  movea 0xdcc,r29,r17
ram:0008fcae  addi 0x1,r17,r10
ram:0008fcb2  st.b r0,0x0[r10]
ram:0008fcb6  mov 0xd4834,r16
ram:0008fcbc  st.w r16,0xdd0[r29]
ram:0008fcc0  mov 0xd42b0,r15
ram:0008fcc6  st.w r15,0xdd0[r29]
ram:0008fcca  st.b r0,0xdd4[r29]
ram:0008fcce  st.b r0,0xdd5[r29]
ram:0008fcd2  st.h r0,0xdd6[r29]
ram:0008fcd6  mov 0x1,r14
ram:0008fcd8  st.b r14,0xdd8[r29]
ram:0008fcdc  mov 0xd42f0,r13
ram:0008fce2  st.w r13,0xdd0[r29]
ram:0008fce6  st.b r0,0xddc[r29]
ram:0008fcea  movea 0xddc,r29,r11
ram:0008fcee  addi 0x1,r11,r12
ram:0008fcf2  st.b r0,0x0[r12]
ram:0008fcf6  mov 0xd4834,r10
ram:0008fcfc  st.w r10,0xde0[r29]
ram:0008fd00  mov 0xd42b0,r17
ram:0008fd06  st.w r17,0xde0[r29]
ram:0008fd0a  st.b r0,0xde4[r29]
ram:0008fd0e  st.b r0,0xde5[r29]
ram:0008fd12  st.h r0,0xde6[r29]
ram:0008fd16  mov 0x1,r16
ram:0008fd18  st.b r16,0xde8[r29]
ram:0008fd1c  mov 0xd42f0,r15
ram:0008fd22  st.w r15,0xde0[r29]
ram:0008fd26  st.b r0,0xdec[r29]
ram:0008fd2a  movea 0xdec,r29,r13
ram:0008fd2e  addi 0x1,r13,r14
ram:0008fd32  st.b r0,0x0[r14]
ram:0008fd36  mov 0xd4834,r12
ram:0008fd3c  st.w r12,0xdf0[r29]
ram:0008fd40  mov 0xd42b0,r11
ram:0008fd46  st.w r11,0xdf0[r29]
ram:0008fd4a  st.b r0,0xdf4[r29]
ram:0008fd4e  st.b r0,0xdf5[r29]
ram:0008fd52  st.h r0,0xdf6[r29]
ram:0008fd56  mov 0x1,r10
ram:0008fd58  st.b r10,0xdf8[r29]
ram:0008fd5c  mov 0xd42f0,r17
ram:0008fd62  st.w r17,0xdf0[r29]
ram:0008fd66  st.b r0,0xdfc[r29]
ram:0008fd6a  movea 0xdfc,r29,r15
ram:0008fd6e  addi 0x1,r15,r16
ram:0008fd72  st.b r0,0x0[r16]
ram:0008fd76  mov 0xd4834,r14
ram:0008fd7c  st.w r14,0xe00[r29]
ram:0008fd80  mov 0xd42b0,r13
ram:0008fd86  st.w r13,0xe00[r29]
ram:0008fd8a  st.b r0,0xe04[r29]
ram:0008fd8e  st.b r0,0xe05[r29]
ram:0008fd92  st.h r0,0xe06[r29]
ram:0008fd96  mov 0x1,r12
ram:0008fd98  st.b r12,0xe08[r29]
ram:0008fd9c  mov 0xd42f0,r11
ram:0008fda2  st.w r11,0xe00[r29]
ram:0008fda6  st.b r0,0xe0c[r29]
ram:0008fdaa  movea 0xe0c,r29,r17
ram:0008fdae  addi 0x1,r17,r10
ram:0008fdb2  st.b r0,0x0[r10]
ram:0008fdb6  mov 0xd4834,r16
ram:0008fdbc  st.w r16,0xe10[r29]
ram:0008fdc0  mov 0xd42b0,r15
ram:0008fdc6  st.w r15,0xe10[r29]
ram:0008fdca  st.b r0,0xe14[r29]
ram:0008fdce  st.b r0,0xe15[r29]
ram:0008fdd2  st.h r0,0xe16[r29]
ram:0008fdd6  mov 0x1,r14
ram:0008fdd8  st.b r14,0xe18[r29]
ram:0008fddc  mov 0xd42f0,r13
ram:0008fde2  st.w r13,0xe10[r29]
ram:0008fde6  st.b r0,0xe1c[r29]
ram:0008fdea  movea 0xe1c,r29,r11
ram:0008fdee  addi 0x1,r11,r12
ram:0008fdf2  st.b r0,0x0[r12]
ram:0008fdf6  mov 0xd4834,r10
ram:0008fdfc  st.w r10,0xe20[r29]
ram:0008fe00  mov 0xd42b0,r17
ram:0008fe06  st.w r17,0xe20[r29]
ram:0008fe0a  st.b r0,0xe24[r29]
ram:0008fe0e  st.b r0,0xe25[r29]
ram:0008fe12  st.h r0,0xe26[r29]
ram:0008fe16  mov 0x1,r16
ram:0008fe18  st.b r16,0xe28[r29]
ram:0008fe1c  mov 0xd42f0,r15
ram:0008fe22  st.w r15,0xe20[r29]
ram:0008fe26  st.b r0,0xe2c[r29]
ram:0008fe2a  movea 0xe2c,r29,r13
ram:0008fe2e  addi 0x1,r13,r14
ram:0008fe32  st.b r0,0x0[r14]
ram:0008fe36  mov 0xd4834,r12
ram:0008fe3c  st.w r12,0xe30[r29]
ram:0008fe40  mov 0xd42b0,r11
ram:0008fe46  st.w r11,0xe30[r29]
ram:0008fe4a  st.b r0,0xe34[r29]
ram:0008fe4e  st.b r0,0xe35[r29]
ram:0008fe52  st.h r0,0xe36[r29]
ram:0008fe56  mov 0x1,r10
ram:0008fe58  st.b r10,0xe38[r29]
ram:0008fe5c  mov 0xd42f0,r17
ram:0008fe62  st.w r17,0xe30[r29]
ram:0008fe66  st.b r0,0xe3c[r29]
ram:0008fe6a  movea 0xe3c,r29,r15
ram:0008fe6e  addi 0x1,r15,r16
ram:0008fe72  st.b r0,0x0[r16]
ram:0008fe76  movea 0xe40,r29,r6
ram:0008fe7a  jarl 0x00093b70,lp
ram:0008fe7e  movea 0xf9c,r29,r6
ram:0008fe82  jarl 0x00093f1a,lp
ram:0008fe86  movea 0x10f8,r29,r6
ram:0008fe8a  jarl 0x00093328,lp
ram:0008fe8e  mov 0xd52e4,r14
ram:0008fe94  st.w r14,0x10f8[r29]
ram:0008fe98  mov 0xd4834,r13
ram:0008fe9e  st.w r13,0x11e4[r29]
ram:0008fea2  mov 0xd42b0,r12
ram:0008fea8  st.w r12,0x11e4[r29]
ram:0008feac  st.b r0,0x11e8[r29]
ram:0008feb0  st.b r0,0x11e9[r29]
ram:0008feb4  st.h r0,0x11ea[r29]
ram:0008feb8  mov 0x1,r11
ram:0008feba  st.b r11,0x11ec[r29]
ram:0008febe  mov 0xd42f0,r10
ram:0008fec4  st.w r10,0x11e4[r29]
ram:0008fec8  st.b r0,0x11f0[r29]
ram:0008fecc  movea 0x11f0,r29,r16
ram:0008fed0  addi 0x1,r16,r17
ram:0008fed4  st.b r0,0x0[r17]
ram:0008fed8  mov 0xd4834,r15
ram:0008fede  st.w r15,0x11f4[r29]
ram:0008fee2  mov 0xd42b0,r14
ram:0008fee8  st.w r14,0x11f4[r29]
ram:0008feec  st.b r0,0x11f8[r29]
ram:0008fef0  st.b r0,0x11f9[r29]
ram:0008fef4  st.h r0,0x11fa[r29]
ram:0008fef8  mov 0x1,r13
ram:0008fefa  st.b r13,0x11fc[r29]
ram:0008fefe  mov 0xd42f0,r12
ram:0008ff04  st.w r12,0x11f4[r29]
ram:0008ff08  st.b r0,0x1200[r29]
ram:0008ff0c  movea 0x1200,r29,r10
ram:0008ff10  addi 0x1,r10,r11
ram:0008ff14  st.b r0,0x0[r11]
ram:0008ff18  mov 0xd4834,r17
ram:0008ff1e  st.w r17,0x1204[r29]
ram:0008ff22  mov 0xd42b0,r16
ram:0008ff28  st.w r16,0x1204[r29]
ram:0008ff2c  st.b r0,0x1208[r29]
ram:0008ff30  st.b r0,0x1209[r29]
ram:0008ff34  st.h r0,0x120a[r29]
ram:0008ff38  mov 0x1,r15
ram:0008ff3a  st.b r15,0x120c[r29]
ram:0008ff3e  mov 0xd42f0,r14
ram:0008ff44  st.w r14,0x1204[r29]
ram:0008ff48  st.b r0,0x1210[r29]
ram:0008ff4c  movea 0x1210,r29,r12
ram:0008ff50  addi 0x1,r12,r13
ram:0008ff54  st.b r0,0x0[r13]
ram:0008ff58  mov 0xd4834,r11
ram:0008ff5e  st.w r11,0x1214[r29]
ram:0008ff62  mov 0xd42b0,r10
ram:0008ff68  st.w r10,0x1214[r29]
ram:0008ff6c  st.b r0,0x1218[r29]
ram:0008ff70  st.b r0,0x1219[r29]
ram:0008ff74  st.h r0,0x121a[r29]
ram:0008ff78  mov 0x1,r17
ram:0008ff7a  st.b r17,0x121c[r29]
ram:0008ff7e  mov 0xd42f0,r16
ram:0008ff84  st.w r16,0x1214[r29]
ram:0008ff88  st.b r0,0x1220[r29]
ram:0008ff8c  movea 0x1220,r29,r14
ram:0008ff90  addi 0x1,r14,r15
ram:0008ff94  st.b r0,0x0[r15]
ram:0008ff98  mov 0xd4834,r13
ram:0008ff9e  st.w r13,0x1224[r29]
ram:0008ffa2  mov 0xd42b0,r12
ram:0008ffa8  st.w r12,0x1224[r29]
ram:0008ffac  st.b r0,0x1228[r29]
ram:0008ffb0  st.b r0,0x1229[r29]
ram:0008ffb4  st.h r0,0x122a[r29]
ram:0008ffb8  mov 0x1,r11
ram:0008ffba  st.b r11,0x122c[r29]
ram:0008ffbe  mov 0xd42f0,r10
ram:0008ffc4  st.w r10,0x1224[r29]
ram:0008ffc8  st.b r0,0x1230[r29]
ram:0008ffcc  movea 0x1230,r29,r16
ram:0008ffd0  addi 0x1,r16,r17
ram:0008ffd4  st.b r0,0x0[r17]
ram:0008ffd8  mov 0xd4834,r15
ram:0008ffde  st.w r15,0x1234[r29]
ram:0008ffe2  mov 0xd42b0,r14
ram:0008ffe8  st.w r14,0x1234[r29]
ram:0008ffec  st.b r0,0x1238[r29]
ram:0008fff0  st.b r0,0x1239[r29]
ram:0008fff4  st.h r0,0x123a[r29]
ram:0008fff8  mov 0x1,r13
ram:0008fffa  st.b r13,0x123c[r29]
ram:0008fffe  mov 0xd42f0,r12
ram:00090004  st.w r12,0x1234[r29]
ram:00090008  st.b r0,0x1240[r29]
ram:0009000c  movea 0x1240,r29,r10
ram:00090010  addi 0x1,r10,r11
ram:00090014  st.b r0,0x0[r11]
ram:00090018  mov 0xd4834,r17
ram:0009001e  st.w r17,0x1244[r29]
ram:00090022  mov 0xd42b0,r16
ram:00090028  st.w r16,0x1244[r29]
ram:0009002c  st.b r0,0x1248[r29]
ram:00090030  st.b r0,0x1249[r29]
ram:00090034  st.h r0,0x124a[r29]
ram:00090038  mov 0x1,r15
ram:0009003a  st.b r15,0x124c[r29]
ram:0009003e  mov 0xd42f0,r14
ram:00090044  st.w r14,0x1244[r29]
ram:00090048  st.b r0,0x1250[r29]
ram:0009004c  movea 0x1250,r29,r12
ram:00090050  addi 0x1,r12,r13
ram:00090054  st.b r0,0x0[r13]
ram:00090058  mov 0xd4834,r11
ram:0009005e  st.w r11,0x1254[r29]
ram:00090062  mov 0xd42b0,r10
ram:00090068  st.w r10,0x1254[r29]
ram:0009006c  st.b r0,0x1258[r29]
ram:00090070  st.b r0,0x1259[r29]
ram:00090074  st.h r0,0x125a[r29]
ram:00090078  mov 0x1,r17
ram:0009007a  st.b r17,0x125c[r29]
ram:0009007e  mov 0xd42f0,r16
ram:00090084  st.w r16,0x1254[r29]
ram:00090088  st.b r0,0x1260[r29]
ram:0009008c  movea 0x1260,r29,r14
ram:00090090  addi 0x1,r14,r15
ram:00090094  st.b r0,0x0[r15]
ram:00090098  mov 0xd4834,r13
ram:0009009e  st.w r13,0x1264[r29]
ram:000900a2  mov 0xd42b0,r12
ram:000900a8  st.w r12,0x1264[r29]
ram:000900ac  st.b r0,0x1268[r29]
ram:000900b0  st.b r0,0x1269[r29]
ram:000900b4  st.h r0,0x126a[r29]
ram:000900b8  mov 0x1,r11
ram:000900ba  st.b r11,0x126c[r29]
ram:000900be  mov 0xd42f0,r10
ram:000900c4  st.w r10,0x1264[r29]
ram:000900c8  st.b r0,0x1270[r29]
ram:000900cc  movea 0x1270,r29,r16
ram:000900d0  addi 0x1,r16,r17
ram:000900d4  st.b r0,0x0[r17]
ram:000900d8  movea 0x1274,r29,r6
ram:000900dc  jarl 0x00093328,lp
ram:000900e0  mov 0xd550c,r15
ram:000900e6  st.w r15,0x1274[r29]
ram:000900ea  mov 0xd4834,r14
ram:000900f0  st.w r14,0x1360[r29]
ram:000900f4  mov 0xd42b0,r13
ram:000900fa  st.w r13,0x1360[r29]
ram:000900fe  st.b r0,0x1364[r29]
ram:00090102  st.b r0,0x1365[r29]
ram:00090106  st.h r0,0x1366[r29]
ram:0009010a  mov 0x1,r12
ram:0009010c  st.b r12,0x1368[r29]
ram:00090110  mov 0xd42f0,r11
ram:00090116  st.w r11,0x1360[r29]
ram:0009011a  st.b r0,0x136c[r29]
ram:0009011e  movea 0x136c,r29,r17
ram:00090122  addi 0x1,r17,r10
ram:00090126  st.b r0,0x0[r10]
ram:0009012a  mov 0xd4834,r16
ram:00090130  st.w r16,0x1370[r29]
ram:00090134  mov 0xd42b0,r15
ram:0009013a  st.w r15,0x1370[r29]
ram:0009013e  st.b r0,0x1374[r29]
ram:00090142  st.b r0,0x1375[r29]
ram:00090146  st.h r0,0x1376[r29]
ram:0009014a  mov 0x1,r14
ram:0009014c  st.b r14,0x1378[r29]
ram:00090150  mov 0xd42f0,r13
ram:00090156  st.w r13,0x1370[r29]
ram:0009015a  st.b r0,0x137c[r29]
ram:0009015e  movea 0x137c,r29,r11
ram:00090162  addi 0x1,r11,r12
ram:00090166  st.b r0,0x0[r12]
ram:0009016a  mov 0xd4834,r10
ram:00090170  st.w r10,0x1380[r29]
ram:00090174  mov 0xd42b0,r17
ram:0009017a  st.w r17,0x1380[r29]
ram:0009017e  st.b r0,0x1384[r29]
ram:00090182  st.b r0,0x1385[r29]
ram:00090186  st.h r0,0x1386[r29]
ram:0009018a  mov 0x1,r16
ram:0009018c  st.b r16,0x1388[r29]
ram:00090190  mov 0xd42f0,r15
ram:00090196  st.w r15,0x1380[r29]
ram:0009019a  st.b r0,0x138c[r29]
ram:0009019e  movea 0x138c,r29,r13
ram:000901a2  addi 0x1,r13,r14
ram:000901a6  st.b r0,0x0[r14]
ram:000901aa  mov 0xd4834,r12
ram:000901b0  st.w r12,0x1390[r29]
ram:000901b4  mov 0xd42b0,r11
ram:000901ba  st.w r11,0x1390[r29]
ram:000901be  st.b r0,0x1394[r29]
ram:000901c2  st.b r0,0x1395[r29]
ram:000901c6  st.h r0,0x1396[r29]
ram:000901ca  mov 0x1,r10
ram:000901cc  st.b r10,0x1398[r29]
ram:000901d0  mov 0xd42f0,r17
ram:000901d6  st.w r17,0x1390[r29]
ram:000901da  st.b r0,0x139c[r29]
ram:000901de  movea 0x139c,r29,r15
ram:000901e2  addi 0x1,r15,r16
ram:000901e6  st.b r0,0x0[r16]
ram:000901ea  mov 0xd4834,r14
ram:000901f0  st.w r14,0x13a0[r29]
ram:000901f4  mov 0xd42b0,r13
ram:000901fa  st.w r13,0x13a0[r29]
ram:000901fe  st.b r0,0x13a4[r29]
ram:00090202  st.b r0,0x13a5[r29]
ram:00090206  st.h r0,0x13a6[r29]
ram:0009020a  mov 0x1,r12
ram:0009020c  st.b r12,0x13a8[r29]
ram:00090210  mov 0xd42f0,r11
ram:00090216  st.w r11,0x13a0[r29]
ram:0009021a  st.b r0,0x13ac[r29]
ram:0009021e  movea 0x13ac,r29,r17
ram:00090222  addi 0x1,r17,r10
ram:00090226  st.b r0,0x0[r10]
ram:0009022a  mov 0xd4834,r16
ram:00090230  st.w r16,0x13b0[r29]
ram:00090234  mov 0xd42b0,r15
ram:0009023a  st.w r15,0x13b0[r29]
ram:0009023e  st.b r0,0x13b4[r29]
ram:00090242  st.b r0,0x13b5[r29]
ram:00090246  st.h r0,0x13b6[r29]
ram:0009024a  mov 0x1,r14
ram:0009024c  st.b r14,0x13b8[r29]
ram:00090250  mov 0xd42f0,r13
ram:00090256  st.w r13,0x13b0[r29]
ram:0009025a  st.b r0,0x13bc[r29]
ram:0009025e  movea 0x13bc,r29,r11
ram:00090262  addi 0x1,r11,r12
ram:00090266  st.b r0,0x0[r12]
ram:0009026a  mov 0xd4834,r10
ram:00090270  st.w r10,0x13c0[r29]
ram:00090274  mov 0xd42b0,r17
ram:0009027a  st.w r17,0x13c0[r29]
ram:0009027e  st.b r0,0x13c4[r29]
ram:00090282  st.b r0,0x13c5[r29]
ram:00090286  st.h r0,0x13c6[r29]
ram:0009028a  mov 0x1,r16
ram:0009028c  st.b r16,0x13c8[r29]
ram:00090290  mov 0xd42f0,r15
ram:00090296  st.w r15,0x13c0[r29]
ram:0009029a  st.b r0,0x13cc[r29]
ram:0009029e  movea 0x13cc,r29,r13
ram:000902a2  addi 0x1,r13,r14
ram:000902a6  st.b r0,0x0[r14]
ram:000902aa  mov 0xd4834,r12
ram:000902b0  st.w r12,0x13d0[r29]
ram:000902b4  mov 0xd42b0,r11
ram:000902ba  st.w r11,0x13d0[r29]
ram:000902be  st.b r0,0x13d4[r29]
ram:000902c2  st.b r0,0x13d5[r29]
ram:000902c6  st.h r0,0x13d6[r29]
ram:000902ca  mov 0x1,r10
ram:000902cc  st.b r10,0x13d8[r29]
ram:000902d0  mov 0xd42f0,r17
ram:000902d6  st.w r17,0x13d0[r29]
ram:000902da  st.b r0,0x13dc[r29]
ram:000902de  movea 0x13dc,r29,r15
ram:000902e2  addi 0x1,r15,r16
ram:000902e6  st.b r0,0x0[r16]
ram:000902ea  mov 0xd4834,r14
ram:000902f0  st.w r14,0x13e0[r29]
ram:000902f4  mov 0xd42b0,r13
ram:000902fa  st.w r13,0x13e0[r29]
ram:000902fe  st.b r0,0x13e4[r29]
ram:00090302  st.b r0,0x13e5[r29]
ram:00090306  st.h r0,0x13e6[r29]
ram:0009030a  mov 0x1,r12
ram:0009030c  st.b r12,0x13e8[r29]
ram:00090310  mov 0xd42f0,r11
ram:00090316  st.w r11,0x13e0[r29]
ram:0009031a  st.b r0,0x13ec[r29]
ram:0009031e  movea 0x13ec,r29,r17
ram:00090322  addi 0x1,r17,r10
ram:00090326  st.b r0,0x0[r10]
ram:0009032a  movea 0x13f0,r29,r6
ram:0009032e  jarl 0x00093328,lp
ram:00090332  movea 0x14dc,r29,r6
ram:00090336  jarl 0x0009481e,lp
ram:0009033a  mov 0xd4834,r16
ram:00090340  st.w r16,0x16e8[r29]
ram:00090344  mov 0xd44f8,r15
ram:0009034a  st.w r15,0x16e8[r29]
ram:0009034e  st.w r0,0x16ec[r29]
ram:00090352  st.b r0,0x16f0[r29]
ram:00090356  mov 0x1,r14
ram:00090358  st.b r14,0x16f1[r29]
ram:0009035c  st.b r0,0x16f2[r29]
ram:00090360  st.b r0,0x16f3[r29]
ram:00090364  st.b r0,0x16f4[r29]
ram:00090368  st.b r0,0x16f5[r29]
ram:0009036c  st.b r0,0x16f6[r29]
ram:00090370  st.h r0,0x16f8[r29]
ram:00090374  mov 0xd48cc,r13
ram:0009037a  st.w r13,0x16e8[r29]
ram:0009037e  movea 0x1774,r29,r6
ram:00090382  mov 0x8f72c,r9
ram:00090388  mov 0x5,r7
ram:0009038a  movea 0x10,r0,r8
ram:0009038e  jarl 0x000af85e,lp
ram:00090392  mov 0xd4834,r12
ram:00090398  st.w r12,0x17c4[r29]
ram:0009039c  mov 0xd42b0,r11
ram:000903a2  st.w r11,0x17c4[r29]
ram:000903a6  st.b r0,0x17c8[r29]
ram:000903aa  st.b r0,0x17c9[r29]
ram:000903ae  st.h r0,0x17ca[r29]
ram:000903b2  mov 0x1,r10
ram:000903b4  st.b r10,0x17cc[r29]
ram:000903b8  mov 0xd43b0,r17
ram:000903be  st.w r17,0x17c4[r29]
ram:000903c2  movea 0x18d4,r29,r6
ram:000903c6  jarl 0x000942c8,lp
ram:000903ca  movea 0x1960,r29,r6
ram:000903ce  jarl 0x000943da,lp
ram:000903d2  mov 0xd4834,r16
ram:000903d8  st.w r16,0x1a4c[r29]
ram:000903dc  mov 0xd42b0,r15
ram:000903e2  st.w r15,0x1a4c[r29]
ram:000903e6  st.b r0,0x1a50[r29]
ram:000903ea  st.b r0,0x1a51[r29]
ram:000903ee  st.h r0,0x1a52[r29]
ram:000903f2  mov 0x1,r14
ram:000903f4  st.b r14,0x1a54[r29]
ram:000903f8  mov 0xd42f0,r13
ram:000903fe  st.w r13,0x1a4c[r29]
ram:00090402  st.b r0,0x1a58[r29]
ram:00090406  movea 0x1a58,r29,r11
ram:0009040a  addi 0x1,r11,r12
ram:0009040e  st.b r0,0x0[r12]
ram:00090412  mov 0xd488c,r10
ram:00090418  st.w r10,0x1a4c[r29]
ram:0009041c  mov 0xd4834,r17
ram:00090422  st.w r17,0x1c5c[r29]
ram:00090426  mov 0xd42b0,r16
ram:0009042c  st.w r16,0x1c5c[r29]
ram:00090430  st.b r0,0x1c60[r29]
ram:00090434  st.b r0,0x1c61[r29]
ram:00090438  st.h r0,0x1c62[r29]
ram:0009043c  mov 0x1,r15
ram:0009043e  st.b r15,0x1c64[r29]
ram:00090442  mov 0xd42f0,r14
ram:00090448  st.w r14,0x1c5c[r29]
ram:0009044c  st.b r0,0x1c68[r29]
ram:00090450  movea 0x1c68,r29,r12
ram:00090454  addi 0x1,r12,r13
ram:00090458  st.b r0,0x0[r13]
ram:0009045c  mov 0xd488c,r11
ram:00090462  st.w r11,0x1c5c[r29]
ram:00090466  mov 0xd4834,r10
ram:0009046c  st.w r10,0x1e6c[r29]
ram:00090470  mov 0xd42b0,r17
ram:00090476  st.w r17,0x1e6c[r29]
ram:0009047a  st.b r0,0x1e70[r29]
ram:0009047e  st.b r0,0x1e71[r29]
ram:00090482  st.h r0,0x1e72[r29]
ram:00090486  mov 0x1,r16
ram:00090488  st.b r16,0x1e74[r29]
ram:0009048c  mov 0xd42f0,r15
ram:00090492  st.w r15,0x1e6c[r29]
ram:00090496  st.b r0,0x1e78[r29]
ram:0009049a  movea 0x1e78,r29,r13
ram:0009049e  addi 0x1,r13,r14
ram:000904a2  st.b r0,0x0[r14]
ram:000904a6  mov 0xd488c,r12
ram:000904ac  st.w r12,0x1e6c[r29]
ram:000904b0  mov 0xd4834,r11
ram:000904b6  st.w r11,0x207c[r29]
ram:000904ba  mov 0xd42b0,r10
ram:000904c0  st.w r10,0x207c[r29]
ram:000904c4  st.b r0,0x2080[r29]
ram:000904c8  st.b r0,0x2081[r29]
ram:000904cc  st.h r0,0x2082[r29]
ram:000904d0  mov 0x1,r17
ram:000904d2  st.b r17,0x2084[r29]
ram:000904d6  mov 0xd42f0,r16
ram:000904dc  st.w r16,0x207c[r29]
ram:000904e0  st.b r0,0x2088[r29]
ram:000904e4  movea 0x2088,r29,r14
ram:000904e8  addi 0x1,r14,r15
ram:000904ec  st.b r0,0x0[r15]
ram:000904f0  mov 0xd484c,r13
ram:000904f6  st.w r13,0x207c[r29]
ram:000904fa  LAB_ram_000904fa: mov r29,r11
ram:000904fc  mov r11,r10
ram:000904fe  ld.w 0x4[sp],lp
ram:00090502  ld.w 0x0[sp],r29
ram:00090506  add 0x8,sp
ram:00090508  jmp [lp]
*/
