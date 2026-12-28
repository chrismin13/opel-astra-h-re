// CMainScreen_ctor @ ram:00090316  (3234 bytes)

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
ram:00090316  add -0x8,sp
ram:00090318  st.w lp,0x4[sp]
ram:0009031c  st.w r29,0x0[sp]
ram:00090320  mov r6,r29
ram:00090322  cmp r0,r29
ram:00090324  bne 0x0009033a
ram:00090326  movea 0x20a4,r0,r6
ram:0009032a  jarl 0x000b0a9c,lp
ram:0009032e  mov r10,r11
ram:00090330  mov r11,r29
ram:00090332  cmp r0,r29
ram:00090334  bne 0x0009033a
ram:00090336  jr 0x00090fa8
ram:0009033a  LAB_ram_0009033a: mov 0xd59c4,r17
ram:00090340  st.w r17,0x0[r29]
ram:00090344  mov 0xd5718,r16
ram:0009034a  st.w r16,0x0[r29]
ram:0009034e  st.b r0,0x4[r29]
ram:00090352  st.w r0,0x8[r29]
ram:00090356  mov 0xd637c,r15
ram:0009035c  st.w r15,0x0[r29]
ram:00090360  movea 0xc,r29,r6
ram:00090364  movea 0x110,r0,r7
ram:00090368  jarl 0x000b0b1a,lp
ram:0009036c  mov 0xd59c4,r14
ram:00090372  st.w r14,0xc[r29]
ram:00090376  mov 0xd5440,r13
ram:0009037c  st.w r13,0xc[r29]
ram:00090380  st.b r0,0x10[r29]
ram:00090384  st.b r0,0x11[r29]
ram:00090388  st.h r0,0x12[r29]
ram:0009038c  mov 0x1,r12
ram:0009038e  st.b r12,0x14[r29]
ram:00090392  mov 0xd5540,r11
ram:00090398  st.w r11,0xc[r29]
ram:0009039c  mov 0xd55d0,r10
ram:000903a2  st.w r10,0xc[r29]
ram:000903a6  st.w r0,0x11c[r29]
ram:000903aa  st.w r0,0x120[r29]
ram:000903ae  movea 0x124,r29,r6
ram:000903b2  movea 0x110,r0,r7
ram:000903b6  jarl 0x000b0b1a,lp
ram:000903ba  mov 0xd59c4,r17
ram:000903c0  st.w r17,0x124[r29]
ram:000903c4  mov 0xd5440,r16
ram:000903ca  st.w r16,0x124[r29]
ram:000903ce  st.b r0,0x128[r29]
ram:000903d2  st.b r0,0x129[r29]
ram:000903d6  st.h r0,0x12a[r29]
ram:000903da  mov 0x1,r15
ram:000903dc  st.b r15,0x12c[r29]
ram:000903e0  mov 0xd5540,r14
ram:000903e6  st.w r14,0x124[r29]
ram:000903ea  mov 0xd55d0,r13
ram:000903f0  st.w r13,0x124[r29]
ram:000903f4  st.w r0,0x234[r29]
ram:000903f8  st.w r0,0x238[r29]
ram:000903fc  movea 0x23c,r29,r6
ram:00090400  movea 0x110,r0,r7
ram:00090404  jarl 0x000b0b1a,lp
ram:00090408  mov 0xd59c4,r12
ram:0009040e  st.w r12,0x23c[r29]
ram:00090412  mov 0xd5440,r11
ram:00090418  st.w r11,0x23c[r29]
ram:0009041c  st.b r0,0x240[r29]
ram:00090420  st.b r0,0x241[r29]
ram:00090424  st.h r0,0x242[r29]
ram:00090428  mov 0x1,r10
ram:0009042a  st.b r10,0x244[r29]
ram:0009042e  mov 0xd5540,r17
ram:00090434  st.w r17,0x23c[r29]
ram:00090438  mov 0xd55d0,r16
ram:0009043e  st.w r16,0x23c[r29]
ram:00090442  st.w r0,0x34c[r29]
ram:00090446  st.w r0,0x350[r29]
ram:0009044a  movea 0x354,r29,r6
ram:0009044e  movea 0x110,r0,r7
ram:00090452  jarl 0x000b0b1a,lp
ram:00090456  mov 0xd59c4,r15
ram:0009045c  st.w r15,0x354[r29]
ram:00090460  mov 0xd5440,r14
ram:00090466  st.w r14,0x354[r29]
ram:0009046a  st.b r0,0x358[r29]
ram:0009046e  st.b r0,0x359[r29]
ram:00090472  st.h r0,0x35a[r29]
ram:00090476  mov 0x1,r13
ram:00090478  st.b r13,0x35c[r29]
ram:0009047c  mov 0xd5540,r12
ram:00090482  st.w r12,0x354[r29]
ram:00090486  mov 0xd55d0,r11
ram:0009048c  st.w r11,0x354[r29]
ram:00090490  st.w r0,0x464[r29]
ram:00090494  st.w r0,0x468[r29]
ram:00090498  movea 0x46c,r29,r6
ram:0009049c  movea 0x110,r0,r7
ram:000904a0  jarl 0x000b0b1a,lp
ram:000904a4  mov 0xd59c4,r10
ram:000904aa  st.w r10,0x46c[r29]
ram:000904ae  mov 0xd5440,r17
ram:000904b4  st.w r17,0x46c[r29]
ram:000904b8  st.b r0,0x470[r29]
ram:000904bc  st.b r0,0x471[r29]
ram:000904c0  st.h r0,0x472[r29]
ram:000904c4  mov 0x1,r16
ram:000904c6  st.b r16,0x474[r29]
ram:000904ca  mov 0xd5540,r15
ram:000904d0  st.w r15,0x46c[r29]
ram:000904d4  mov 0xd55d0,r14
ram:000904da  st.w r14,0x46c[r29]
ram:000904de  st.w r0,0x57c[r29]
ram:000904e2  st.w r0,0x580[r29]
ram:000904e6  movea 0x584,r29,r6
ram:000904ea  mov 0x92e12,r9
ram:000904f0  mov 0x2,r7
ram:000904f2  movea 0x118,r0,r8
ram:000904f6  jarl 0x000b070e,lp
ram:000904fa  movea 0x7b4,r29,r6
ram:000904fe  movea 0x110,r0,r7
ram:00090502  jarl 0x000b0b1a,lp
ram:00090506  mov 0xd59c4,r13
ram:0009050c  st.w r13,0x7b4[r29]
ram:00090510  mov 0xd5440,r12
ram:00090516  st.w r12,0x7b4[r29]
ram:0009051a  st.b r0,0x7b8[r29]
ram:0009051e  st.b r0,0x7b9[r29]
ram:00090522  st.h r0,0x7ba[r29]
ram:00090526  mov 0x1,r11
ram:00090528  st.b r11,0x7bc[r29]
ram:0009052c  mov 0xd5540,r10
ram:00090532  st.w r10,0x7b4[r29]
ram:00090536  mov 0xd55d0,r17
ram:0009053c  st.w r17,0x7b4[r29]
ram:00090540  st.w r0,0x8c4[r29]
ram:00090544  st.w r0,0x8c8[r29]
ram:00090548  movea 0x8cc,r29,r6
ram:0009054c  movea 0x110,r0,r7
ram:00090550  jarl 0x000b0b1a,lp
ram:00090554  mov 0xd59c4,r16
ram:0009055a  st.w r16,0x8cc[r29]
ram:0009055e  mov 0xd5440,r15
ram:00090564  st.w r15,0x8cc[r29]
ram:00090568  st.b r0,0x8d0[r29]
ram:0009056c  st.b r0,0x8d1[r29]
ram:00090570  st.h r0,0x8d2[r29]
ram:00090574  mov 0x1,r14
ram:00090576  st.b r14,0x8d4[r29]
ram:0009057a  mov 0xd5540,r13
ram:00090580  st.w r13,0x8cc[r29]
ram:00090584  mov 0xd55d0,r12
ram:0009058a  st.w r12,0x8cc[r29]
ram:0009058e  st.w r0,0x9dc[r29]
ram:00090592  st.w r0,0x9e0[r29]
ram:00090596  movea 0x9e4,r29,r6
ram:0009059a  movea 0x110,r0,r7
ram:0009059e  jarl 0x000b0b1a,lp
ram:000905a2  mov 0xd59c4,r11
ram:000905a8  st.w r11,0x9e4[r29]
ram:000905ac  mov 0xd5440,r10
ram:000905b2  st.w r10,0x9e4[r29]
ram:000905b6  st.b r0,0x9e8[r29]
ram:000905ba  st.b r0,0x9e9[r29]
ram:000905be  st.h r0,0x9ea[r29]
ram:000905c2  mov 0x1,r17
ram:000905c4  st.b r17,0x9ec[r29]
ram:000905c8  mov 0xd5540,r16
ram:000905ce  st.w r16,0x9e4[r29]
ram:000905d2  mov 0xd55d0,r15
ram:000905d8  st.w r15,0x9e4[r29]
ram:000905dc  st.w r0,0xaf4[r29]
ram:000905e0  st.w r0,0xaf8[r29]
ram:000905e4  movea 0xafc,r29,r6
ram:000905e8  jarl 0x0008ced8,lp
ram:000905ec  movea 0xb20,r29,r6
ram:000905f0  movea 0x110,r0,r7
ram:000905f4  jarl 0x000b0b1a,lp
ram:000905f8  mov 0xd59c4,r14
ram:000905fe  st.w r14,0xb20[r29]
ram:00090602  mov 0xd5440,r13
ram:00090608  st.w r13,0xb20[r29]
ram:0009060c  st.b r0,0xb24[r29]
ram:00090610  st.b r0,0xb25[r29]
ram:00090614  st.h r0,0xb26[r29]
ram:00090618  mov 0x1,r12
ram:0009061a  st.b r12,0xb28[r29]
ram:0009061e  mov 0xd5540,r11
ram:00090624  st.w r11,0xb20[r29]
ram:00090628  mov 0xd55d0,r10
ram:0009062e  st.w r10,0xb20[r29]
ram:00090632  st.w r0,0xc30[r29]
ram:00090636  st.w r0,0xc34[r29]
ram:0009063a  movea 0xc38,r29,r6
ram:0009063e  jarl 0x0008ced8,lp
ram:00090642  movea 0xc5c,r29,r6
ram:00090646  jarl 0x0008ced8,lp
ram:0009064a  movea 0xc80,r29,r6
ram:0009064e  jarl 0x0008ced8,lp
ram:00090652  movea 0xca4,r29,r6
ram:00090656  jarl 0x00093dd6,lp
ram:0009065a  mov 0xd642c,r17
ram:00090660  st.w r17,0xca4[r29]
ram:00090664  mov 0xd59c4,r16
ram:0009066a  st.w r16,0xd90[r29]
ram:0009066e  mov 0xd5440,r15
ram:00090674  st.w r15,0xd90[r29]
ram:00090678  st.b r0,0xd94[r29]
ram:0009067c  st.b r0,0xd95[r29]
ram:00090680  st.h r0,0xd96[r29]
ram:00090684  mov 0x1,r14
ram:00090686  st.b r14,0xd98[r29]
ram:0009068a  mov 0xd5480,r13
ram:00090690  st.w r13,0xd90[r29]
ram:00090694  st.b r0,0xd9c[r29]
ram:00090698  movea 0xd9c,r29,r11
ram:0009069c  addi 0x1,r11,r12
ram:000906a0  st.b r0,0x0[r12]
ram:000906a4  mov 0xd59c4,r10
ram:000906aa  st.w r10,0xda0[r29]
ram:000906ae  mov 0xd5440,r17
ram:000906b4  st.w r17,0xda0[r29]
ram:000906b8  st.b r0,0xda4[r29]
ram:000906bc  st.b r0,0xda5[r29]
ram:000906c0  st.h r0,0xda6[r29]
ram:000906c4  mov 0x1,r16
ram:000906c6  st.b r16,0xda8[r29]
ram:000906ca  mov 0xd5480,r15
ram:000906d0  st.w r15,0xda0[r29]
ram:000906d4  st.b r0,0xdac[r29]
ram:000906d8  movea 0xdac,r29,r13
ram:000906dc  addi 0x1,r13,r14
ram:000906e0  st.b r0,0x0[r14]
ram:000906e4  mov 0xd59c4,r12
ram:000906ea  st.w r12,0xdb0[r29]
ram:000906ee  mov 0xd5440,r11
ram:000906f4  st.w r11,0xdb0[r29]
ram:000906f8  st.b r0,0xdb4[r29]
ram:000906fc  st.b r0,0xdb5[r29]
ram:00090700  st.h r0,0xdb6[r29]
ram:00090704  mov 0x1,r10
ram:00090706  st.b r10,0xdb8[r29]
ram:0009070a  mov 0xd5480,r17
ram:00090710  st.w r17,0xdb0[r29]
ram:00090714  st.b r0,0xdbc[r29]
ram:00090718  movea 0xdbc,r29,r15
ram:0009071c  addi 0x1,r15,r16
ram:00090720  st.b r0,0x0[r16]
ram:00090724  mov 0xd59c4,r14
ram:0009072a  st.w r14,0xdc0[r29]
ram:0009072e  mov 0xd5440,r13
ram:00090734  st.w r13,0xdc0[r29]
ram:00090738  st.b r0,0xdc4[r29]
ram:0009073c  st.b r0,0xdc5[r29]
ram:00090740  st.h r0,0xdc6[r29]
ram:00090744  mov 0x1,r12
ram:00090746  st.b r12,0xdc8[r29]
ram:0009074a  mov 0xd5480,r11
ram:00090750  st.w r11,0xdc0[r29]
ram:00090754  st.b r0,0xdcc[r29]
ram:00090758  movea 0xdcc,r29,r17
ram:0009075c  addi 0x1,r17,r10
ram:00090760  st.b r0,0x0[r10]
ram:00090764  mov 0xd59c4,r16
ram:0009076a  st.w r16,0xdd0[r29]
ram:0009076e  mov 0xd5440,r15
ram:00090774  st.w r15,0xdd0[r29]
ram:00090778  st.b r0,0xdd4[r29]
ram:0009077c  st.b r0,0xdd5[r29]
ram:00090780  st.h r0,0xdd6[r29]
ram:00090784  mov 0x1,r14
ram:00090786  st.b r14,0xdd8[r29]
ram:0009078a  mov 0xd5480,r13
ram:00090790  st.w r13,0xdd0[r29]
ram:00090794  st.b r0,0xddc[r29]
ram:00090798  movea 0xddc,r29,r11
ram:0009079c  addi 0x1,r11,r12
ram:000907a0  st.b r0,0x0[r12]
ram:000907a4  mov 0xd59c4,r10
ram:000907aa  st.w r10,0xde0[r29]
ram:000907ae  mov 0xd5440,r17
ram:000907b4  st.w r17,0xde0[r29]
ram:000907b8  st.b r0,0xde4[r29]
ram:000907bc  st.b r0,0xde5[r29]
ram:000907c0  st.h r0,0xde6[r29]
ram:000907c4  mov 0x1,r16
ram:000907c6  st.b r16,0xde8[r29]
ram:000907ca  mov 0xd5480,r15
ram:000907d0  st.w r15,0xde0[r29]
ram:000907d4  st.b r0,0xdec[r29]
ram:000907d8  movea 0xdec,r29,r13
ram:000907dc  addi 0x1,r13,r14
ram:000907e0  st.b r0,0x0[r14]
ram:000907e4  mov 0xd59c4,r12
ram:000907ea  st.w r12,0xdf0[r29]
ram:000907ee  mov 0xd5440,r11
ram:000907f4  st.w r11,0xdf0[r29]
ram:000907f8  st.b r0,0xdf4[r29]
ram:000907fc  st.b r0,0xdf5[r29]
ram:00090800  st.h r0,0xdf6[r29]
ram:00090804  mov 0x1,r10
ram:00090806  st.b r10,0xdf8[r29]
ram:0009080a  mov 0xd5480,r17
ram:00090810  st.w r17,0xdf0[r29]
ram:00090814  st.b r0,0xdfc[r29]
ram:00090818  movea 0xdfc,r29,r15
ram:0009081c  addi 0x1,r15,r16
ram:00090820  st.b r0,0x0[r16]
ram:00090824  mov 0xd59c4,r14
ram:0009082a  st.w r14,0xe00[r29]
ram:0009082e  mov 0xd5440,r13
ram:00090834  st.w r13,0xe00[r29]
ram:00090838  st.b r0,0xe04[r29]
ram:0009083c  st.b r0,0xe05[r29]
ram:00090840  st.h r0,0xe06[r29]
ram:00090844  mov 0x1,r12
ram:00090846  st.b r12,0xe08[r29]
ram:0009084a  mov 0xd5480,r11
ram:00090850  st.w r11,0xe00[r29]
ram:00090854  st.b r0,0xe0c[r29]
ram:00090858  movea 0xe0c,r29,r17
ram:0009085c  addi 0x1,r17,r10
ram:00090860  st.b r0,0x0[r10]
ram:00090864  mov 0xd59c4,r16
ram:0009086a  st.w r16,0xe10[r29]
ram:0009086e  mov 0xd5440,r15
ram:00090874  st.w r15,0xe10[r29]
ram:00090878  st.b r0,0xe14[r29]
ram:0009087c  st.b r0,0xe15[r29]
ram:00090880  st.h r0,0xe16[r29]
ram:00090884  mov 0x1,r14
ram:00090886  st.b r14,0xe18[r29]
ram:0009088a  mov 0xd5480,r13
ram:00090890  st.w r13,0xe10[r29]
ram:00090894  st.b r0,0xe1c[r29]
ram:00090898  movea 0xe1c,r29,r11
ram:0009089c  addi 0x1,r11,r12
ram:000908a0  st.b r0,0x0[r12]
ram:000908a4  mov 0xd59c4,r10
ram:000908aa  st.w r10,0xe20[r29]
ram:000908ae  mov 0xd5440,r17
ram:000908b4  st.w r17,0xe20[r29]
ram:000908b8  st.b r0,0xe24[r29]
ram:000908bc  st.b r0,0xe25[r29]
ram:000908c0  st.h r0,0xe26[r29]
ram:000908c4  mov 0x1,r16
ram:000908c6  st.b r16,0xe28[r29]
ram:000908ca  mov 0xd5480,r15
ram:000908d0  st.w r15,0xe20[r29]
ram:000908d4  st.b r0,0xe2c[r29]
ram:000908d8  movea 0xe2c,r29,r13
ram:000908dc  addi 0x1,r13,r14
ram:000908e0  st.b r0,0x0[r14]
ram:000908e4  mov 0xd59c4,r12
ram:000908ea  st.w r12,0xe30[r29]
ram:000908ee  mov 0xd5440,r11
ram:000908f4  st.w r11,0xe30[r29]
ram:000908f8  st.b r0,0xe34[r29]
ram:000908fc  st.b r0,0xe35[r29]
ram:00090900  st.h r0,0xe36[r29]
ram:00090904  mov 0x1,r10
ram:00090906  st.b r10,0xe38[r29]
ram:0009090a  mov 0xd5480,r17
ram:00090910  st.w r17,0xe30[r29]
ram:00090914  st.b r0,0xe3c[r29]
ram:00090918  movea 0xe3c,r29,r15
ram:0009091c  addi 0x1,r15,r16
ram:00090920  st.b r0,0x0[r16]
ram:00090924  movea 0xe40,r29,r6
ram:00090928  jarl 0x00094762,lp
ram:0009092c  movea 0xf9c,r29,r6
ram:00090930  jarl 0x00094b0c,lp
ram:00090934  movea 0x10f8,r29,r6
ram:00090938  jarl 0x00093dd6,lp
ram:0009093c  mov 0xd6474,r14
ram:00090942  st.w r14,0x10f8[r29]
ram:00090946  mov 0xd59c4,r13
ram:0009094c  st.w r13,0x11e4[r29]
ram:00090950  mov 0xd5440,r12
ram:00090956  st.w r12,0x11e4[r29]
ram:0009095a  st.b r0,0x11e8[r29]
ram:0009095e  st.b r0,0x11e9[r29]
ram:00090962  st.h r0,0x11ea[r29]
ram:00090966  mov 0x1,r11
ram:00090968  st.b r11,0x11ec[r29]
ram:0009096c  mov 0xd5480,r10
ram:00090972  st.w r10,0x11e4[r29]
ram:00090976  st.b r0,0x11f0[r29]
ram:0009097a  movea 0x11f0,r29,r16
ram:0009097e  addi 0x1,r16,r17
ram:00090982  st.b r0,0x0[r17]
ram:00090986  mov 0xd59c4,r15
ram:0009098c  st.w r15,0x11f4[r29]
ram:00090990  mov 0xd5440,r14
ram:00090996  st.w r14,0x11f4[r29]
ram:0009099a  st.b r0,0x11f8[r29]
ram:0009099e  st.b r0,0x11f9[r29]
ram:000909a2  st.h r0,0x11fa[r29]
ram:000909a6  mov 0x1,r13
ram:000909a8  st.b r13,0x11fc[r29]
ram:000909ac  mov 0xd5480,r12
ram:000909b2  st.w r12,0x11f4[r29]
ram:000909b6  st.b r0,0x1200[r29]
ram:000909ba  movea 0x1200,r29,r10
ram:000909be  addi 0x1,r10,r11
ram:000909c2  st.b r0,0x0[r11]
ram:000909c6  mov 0xd59c4,r17
ram:000909cc  st.w r17,0x1204[r29]
ram:000909d0  mov 0xd5440,r16
ram:000909d6  st.w r16,0x1204[r29]
ram:000909da  st.b r0,0x1208[r29]
ram:000909de  st.b r0,0x1209[r29]
ram:000909e2  st.h r0,0x120a[r29]
ram:000909e6  mov 0x1,r15
ram:000909e8  st.b r15,0x120c[r29]
ram:000909ec  mov 0xd5480,r14
ram:000909f2  st.w r14,0x1204[r29]
ram:000909f6  st.b r0,0x1210[r29]
ram:000909fa  movea 0x1210,r29,r12
ram:000909fe  addi 0x1,r12,r13
ram:00090a02  st.b r0,0x0[r13]
ram:00090a06  mov 0xd59c4,r11
ram:00090a0c  st.w r11,0x1214[r29]
ram:00090a10  mov 0xd5440,r10
ram:00090a16  st.w r10,0x1214[r29]
ram:00090a1a  st.b r0,0x1218[r29]
ram:00090a1e  st.b r0,0x1219[r29]
ram:00090a22  st.h r0,0x121a[r29]
ram:00090a26  mov 0x1,r17
ram:00090a28  st.b r17,0x121c[r29]
ram:00090a2c  mov 0xd5480,r16
ram:00090a32  st.w r16,0x1214[r29]
ram:00090a36  st.b r0,0x1220[r29]
ram:00090a3a  movea 0x1220,r29,r14
ram:00090a3e  addi 0x1,r14,r15
ram:00090a42  st.b r0,0x0[r15]
ram:00090a46  mov 0xd59c4,r13
ram:00090a4c  st.w r13,0x1224[r29]
ram:00090a50  mov 0xd5440,r12
ram:00090a56  st.w r12,0x1224[r29]
ram:00090a5a  st.b r0,0x1228[r29]
ram:00090a5e  st.b r0,0x1229[r29]
ram:00090a62  st.h r0,0x122a[r29]
ram:00090a66  mov 0x1,r11
ram:00090a68  st.b r11,0x122c[r29]
ram:00090a6c  mov 0xd5480,r10
ram:00090a72  st.w r10,0x1224[r29]
ram:00090a76  st.b r0,0x1230[r29]
ram:00090a7a  movea 0x1230,r29,r16
ram:00090a7e  addi 0x1,r16,r17
ram:00090a82  st.b r0,0x0[r17]
ram:00090a86  mov 0xd59c4,r15
ram:00090a8c  st.w r15,0x1234[r29]
ram:00090a90  mov 0xd5440,r14
ram:00090a96  st.w r14,0x1234[r29]
ram:00090a9a  st.b r0,0x1238[r29]
ram:00090a9e  st.b r0,0x1239[r29]
ram:00090aa2  st.h r0,0x123a[r29]
ram:00090aa6  mov 0x1,r13
ram:00090aa8  st.b r13,0x123c[r29]
ram:00090aac  mov 0xd5480,r12
ram:00090ab2  st.w r12,0x1234[r29]
ram:00090ab6  st.b r0,0x1240[r29]
ram:00090aba  movea 0x1240,r29,r10
ram:00090abe  addi 0x1,r10,r11
ram:00090ac2  st.b r0,0x0[r11]
ram:00090ac6  mov 0xd59c4,r17
ram:00090acc  st.w r17,0x1244[r29]
ram:00090ad0  mov 0xd5440,r16
ram:00090ad6  st.w r16,0x1244[r29]
ram:00090ada  st.b r0,0x1248[r29]
ram:00090ade  st.b r0,0x1249[r29]
ram:00090ae2  st.h r0,0x124a[r29]
ram:00090ae6  mov 0x1,r15
ram:00090ae8  st.b r15,0x124c[r29]
ram:00090aec  mov 0xd5480,r14
ram:00090af2  st.w r14,0x1244[r29]
ram:00090af6  st.b r0,0x1250[r29]
ram:00090afa  movea 0x1250,r29,r12
ram:00090afe  addi 0x1,r12,r13
ram:00090b02  st.b r0,0x0[r13]
ram:00090b06  mov 0xd59c4,r11
ram:00090b0c  st.w r11,0x1254[r29]
ram:00090b10  mov 0xd5440,r10
ram:00090b16  st.w r10,0x1254[r29]
ram:00090b1a  st.b r0,0x1258[r29]
ram:00090b1e  st.b r0,0x1259[r29]
ram:00090b22  st.h r0,0x125a[r29]
ram:00090b26  mov 0x1,r17
ram:00090b28  st.b r17,0x125c[r29]
ram:00090b2c  mov 0xd5480,r16
ram:00090b32  st.w r16,0x1254[r29]
ram:00090b36  st.b r0,0x1260[r29]
ram:00090b3a  movea 0x1260,r29,r14
ram:00090b3e  addi 0x1,r14,r15
ram:00090b42  st.b r0,0x0[r15]
ram:00090b46  mov 0xd59c4,r13
ram:00090b4c  st.w r13,0x1264[r29]
ram:00090b50  mov 0xd5440,r12
ram:00090b56  st.w r12,0x1264[r29]
ram:00090b5a  st.b r0,0x1268[r29]
ram:00090b5e  st.b r0,0x1269[r29]
ram:00090b62  st.h r0,0x126a[r29]
ram:00090b66  mov 0x1,r11
ram:00090b68  st.b r11,0x126c[r29]
ram:00090b6c  mov 0xd5480,r10
ram:00090b72  st.w r10,0x1264[r29]
ram:00090b76  st.b r0,0x1270[r29]
ram:00090b7a  movea 0x1270,r29,r16
ram:00090b7e  addi 0x1,r16,r17
ram:00090b82  st.b r0,0x0[r17]
ram:00090b86  movea 0x1274,r29,r6
ram:00090b8a  jarl 0x00093dd6,lp
ram:00090b8e  mov 0xd669c,r15
ram:00090b94  st.w r15,0x1274[r29]
ram:00090b98  mov 0xd59c4,r14
ram:00090b9e  st.w r14,0x1360[r29]
ram:00090ba2  mov 0xd5440,r13
ram:00090ba8  st.w r13,0x1360[r29]
ram:00090bac  st.b r0,0x1364[r29]
ram:00090bb0  st.b r0,0x1365[r29]
ram:00090bb4  st.h r0,0x1366[r29]
ram:00090bb8  mov 0x1,r12
ram:00090bba  st.b r12,0x1368[r29]
ram:00090bbe  mov 0xd5480,r11
ram:00090bc4  st.w r11,0x1360[r29]
ram:00090bc8  st.b r0,0x136c[r29]
ram:00090bcc  movea 0x136c,r29,r17
ram:00090bd0  addi 0x1,r17,r10
ram:00090bd4  st.b r0,0x0[r10]
ram:00090bd8  mov 0xd59c4,r16
ram:00090bde  st.w r16,0x1370[r29]
ram:00090be2  mov 0xd5440,r15
ram:00090be8  st.w r15,0x1370[r29]
ram:00090bec  st.b r0,0x1374[r29]
ram:00090bf0  st.b r0,0x1375[r29]
ram:00090bf4  st.h r0,0x1376[r29]
ram:00090bf8  mov 0x1,r14
ram:00090bfa  st.b r14,0x1378[r29]
ram:00090bfe  mov 0xd5480,r13
ram:00090c04  st.w r13,0x1370[r29]
ram:00090c08  st.b r0,0x137c[r29]
ram:00090c0c  movea 0x137c,r29,r11
ram:00090c10  addi 0x1,r11,r12
ram:00090c14  st.b r0,0x0[r12]
ram:00090c18  mov 0xd59c4,r10
ram:00090c1e  st.w r10,0x1380[r29]
ram:00090c22  mov 0xd5440,r17
ram:00090c28  st.w r17,0x1380[r29]
ram:00090c2c  st.b r0,0x1384[r29]
ram:00090c30  st.b r0,0x1385[r29]
ram:00090c34  st.h r0,0x1386[r29]
ram:00090c38  mov 0x1,r16
ram:00090c3a  st.b r16,0x1388[r29]
ram:00090c3e  mov 0xd5480,r15
ram:00090c44  st.w r15,0x1380[r29]
ram:00090c48  st.b r0,0x138c[r29]
ram:00090c4c  movea 0x138c,r29,r13
ram:00090c50  addi 0x1,r13,r14
ram:00090c54  st.b r0,0x0[r14]
ram:00090c58  mov 0xd59c4,r12
ram:00090c5e  st.w r12,0x1390[r29]
ram:00090c62  mov 0xd5440,r11
ram:00090c68  st.w r11,0x1390[r29]
ram:00090c6c  st.b r0,0x1394[r29]
ram:00090c70  st.b r0,0x1395[r29]
ram:00090c74  st.h r0,0x1396[r29]
ram:00090c78  mov 0x1,r10
ram:00090c7a  st.b r10,0x1398[r29]
ram:00090c7e  mov 0xd5480,r17
ram:00090c84  st.w r17,0x1390[r29]
ram:00090c88  st.b r0,0x139c[r29]
ram:00090c8c  movea 0x139c,r29,r15
ram:00090c90  addi 0x1,r15,r16
ram:00090c94  st.b r0,0x0[r16]
ram:00090c98  mov 0xd59c4,r14
ram:00090c9e  st.w r14,0x13a0[r29]
ram:00090ca2  mov 0xd5440,r13
ram:00090ca8  st.w r13,0x13a0[r29]
ram:00090cac  st.b r0,0x13a4[r29]
ram:00090cb0  st.b r0,0x13a5[r29]
ram:00090cb4  st.h r0,0x13a6[r29]
ram:00090cb8  mov 0x1,r12
ram:00090cba  st.b r12,0x13a8[r29]
ram:00090cbe  mov 0xd5480,r11
ram:00090cc4  st.w r11,0x13a0[r29]
ram:00090cc8  st.b r0,0x13ac[r29]
ram:00090ccc  movea 0x13ac,r29,r17
ram:00090cd0  addi 0x1,r17,r10
ram:00090cd4  st.b r0,0x0[r10]
ram:00090cd8  mov 0xd59c4,r16
ram:00090cde  st.w r16,0x13b0[r29]
ram:00090ce2  mov 0xd5440,r15
ram:00090ce8  st.w r15,0x13b0[r29]
ram:00090cec  st.b r0,0x13b4[r29]
ram:00090cf0  st.b r0,0x13b5[r29]
ram:00090cf4  st.h r0,0x13b6[r29]
ram:00090cf8  mov 0x1,r14
ram:00090cfa  st.b r14,0x13b8[r29]
ram:00090cfe  mov 0xd5480,r13
ram:00090d04  st.w r13,0x13b0[r29]
ram:00090d08  st.b r0,0x13bc[r29]
ram:00090d0c  movea 0x13bc,r29,r11
ram:00090d10  addi 0x1,r11,r12
ram:00090d14  st.b r0,0x0[r12]
ram:00090d18  mov 0xd59c4,r10
ram:00090d1e  st.w r10,0x13c0[r29]
ram:00090d22  mov 0xd5440,r17
ram:00090d28  st.w r17,0x13c0[r29]
ram:00090d2c  st.b r0,0x13c4[r29]
ram:00090d30  st.b r0,0x13c5[r29]
ram:00090d34  st.h r0,0x13c6[r29]
ram:00090d38  mov 0x1,r16
ram:00090d3a  st.b r16,0x13c8[r29]
ram:00090d3e  mov 0xd5480,r15
ram:00090d44  st.w r15,0x13c0[r29]
ram:00090d48  st.b r0,0x13cc[r29]
ram:00090d4c  movea 0x13cc,r29,r13
ram:00090d50  addi 0x1,r13,r14
ram:00090d54  st.b r0,0x0[r14]
ram:00090d58  mov 0xd59c4,r12
ram:00090d5e  st.w r12,0x13d0[r29]
ram:00090d62  mov 0xd5440,r11
ram:00090d68  st.w r11,0x13d0[r29]
ram:00090d6c  st.b r0,0x13d4[r29]
ram:00090d70  st.b r0,0x13d5[r29]
ram:00090d74  st.h r0,0x13d6[r29]
ram:00090d78  mov 0x1,r10
ram:00090d7a  st.b r10,0x13d8[r29]
ram:00090d7e  mov 0xd5480,r17
ram:00090d84  st.w r17,0x13d0[r29]
ram:00090d88  st.b r0,0x13dc[r29]
ram:00090d8c  movea 0x13dc,r29,r15
ram:00090d90  addi 0x1,r15,r16
ram:00090d94  st.b r0,0x0[r16]
ram:00090d98  mov 0xd59c4,r14
ram:00090d9e  st.w r14,0x13e0[r29]
ram:00090da2  mov 0xd5440,r13
ram:00090da8  st.w r13,0x13e0[r29]
ram:00090dac  st.b r0,0x13e4[r29]
ram:00090db0  st.b r0,0x13e5[r29]
ram:00090db4  st.h r0,0x13e6[r29]
ram:00090db8  mov 0x1,r12
ram:00090dba  st.b r12,0x13e8[r29]
ram:00090dbe  mov 0xd5480,r11
ram:00090dc4  st.w r11,0x13e0[r29]
ram:00090dc8  st.b r0,0x13ec[r29]
ram:00090dcc  movea 0x13ec,r29,r17
ram:00090dd0  addi 0x1,r17,r10
ram:00090dd4  st.b r0,0x0[r10]
ram:00090dd8  movea 0x13f0,r29,r6
ram:00090ddc  jarl 0x00093dd6,lp
ram:00090de0  movea 0x14dc,r29,r6
ram:00090de4  jarl 0x00095410,lp
ram:00090de8  mov 0xd59c4,r16
ram:00090dee  st.w r16,0x16e8[r29]
ram:00090df2  mov 0xd5688,r15
ram:00090df8  st.w r15,0x16e8[r29]
ram:00090dfc  st.w r0,0x16ec[r29]
ram:00090e00  st.b r0,0x16f0[r29]
ram:00090e04  mov 0x1,r14
ram:00090e06  st.b r14,0x16f1[r29]
ram:00090e0a  st.b r0,0x16f2[r29]
ram:00090e0e  st.b r0,0x16f3[r29]
ram:00090e12  st.b r0,0x16f4[r29]
ram:00090e16  st.b r0,0x16f5[r29]
ram:00090e1a  st.b r0,0x16f6[r29]
ram:00090e1e  st.h r0,0x16f8[r29]
ram:00090e22  mov 0xd5a5c,r13
ram:00090e28  st.w r13,0x16e8[r29]
ram:00090e2c  movea 0x1774,r29,r6
ram:00090e30  mov 0x901da,r9
ram:00090e36  mov 0x5,r7
ram:00090e38  movea 0x10,r0,r8
ram:00090e3c  jarl 0x000b070e,lp
ram:00090e40  mov 0xd59c4,r12
ram:00090e46  st.w r12,0x17c4[r29]
ram:00090e4a  mov 0xd5440,r11
ram:00090e50  st.w r11,0x17c4[r29]
ram:00090e54  st.b r0,0x17c8[r29]
ram:00090e58  st.b r0,0x17c9[r29]
ram:00090e5c  st.h r0,0x17ca[r29]
ram:00090e60  mov 0x1,r10
ram:00090e62  st.b r10,0x17cc[r29]
ram:00090e66  mov 0xd5540,r17
ram:00090e6c  st.w r17,0x17c4[r29]
ram:00090e70  movea 0x18d4,r29,r6
ram:00090e74  jarl 0x00094eba,lp
ram:00090e78  movea 0x1960,r29,r6
ram:00090e7c  jarl 0x00094fcc,lp
ram:00090e80  mov 0xd59c4,r16
ram:00090e86  st.w r16,0x1a4c[r29]
ram:00090e8a  mov 0xd5440,r15
ram:00090e90  st.w r15,0x1a4c[r29]
ram:00090e94  st.b r0,0x1a50[r29]
ram:00090e98  st.b r0,0x1a51[r29]
ram:00090e9c  st.h r0,0x1a52[r29]
ram:00090ea0  mov 0x1,r14
ram:00090ea2  st.b r14,0x1a54[r29]
ram:00090ea6  mov 0xd5480,r13
ram:00090eac  st.w r13,0x1a4c[r29]
ram:00090eb0  st.b r0,0x1a58[r29]
ram:00090eb4  movea 0x1a58,r29,r11
ram:00090eb8  addi 0x1,r11,r12
ram:00090ebc  st.b r0,0x0[r12]
ram:00090ec0  mov 0xd5a1c,r10
ram:00090ec6  st.w r10,0x1a4c[r29]
ram:00090eca  mov 0xd59c4,r17
ram:00090ed0  st.w r17,0x1c5c[r29]
ram:00090ed4  mov 0xd5440,r16
ram:00090eda  st.w r16,0x1c5c[r29]
ram:00090ede  st.b r0,0x1c60[r29]
ram:00090ee2  st.b r0,0x1c61[r29]
ram:00090ee6  st.h r0,0x1c62[r29]
ram:00090eea  mov 0x1,r15
ram:00090eec  st.b r15,0x1c64[r29]
ram:00090ef0  mov 0xd5480,r14
ram:00090ef6  st.w r14,0x1c5c[r29]
ram:00090efa  st.b r0,0x1c68[r29]
ram:00090efe  movea 0x1c68,r29,r12
ram:00090f02  addi 0x1,r12,r13
ram:00090f06  st.b r0,0x0[r13]
ram:00090f0a  mov 0xd5a1c,r11
ram:00090f10  st.w r11,0x1c5c[r29]
ram:00090f14  mov 0xd59c4,r10
ram:00090f1a  st.w r10,0x1e6c[r29]
ram:00090f1e  mov 0xd5440,r17
ram:00090f24  st.w r17,0x1e6c[r29]
ram:00090f28  st.b r0,0x1e70[r29]
ram:00090f2c  st.b r0,0x1e71[r29]
ram:00090f30  st.h r0,0x1e72[r29]
ram:00090f34  mov 0x1,r16
ram:00090f36  st.b r16,0x1e74[r29]
ram:00090f3a  mov 0xd5480,r15
ram:00090f40  st.w r15,0x1e6c[r29]
ram:00090f44  st.b r0,0x1e78[r29]
ram:00090f48  movea 0x1e78,r29,r13
ram:00090f4c  addi 0x1,r13,r14
ram:00090f50  st.b r0,0x0[r14]
ram:00090f54  mov 0xd5a1c,r12
ram:00090f5a  st.w r12,0x1e6c[r29]
ram:00090f5e  mov 0xd59c4,r11
ram:00090f64  st.w r11,0x207c[r29]
ram:00090f68  mov 0xd5440,r10
ram:00090f6e  st.w r10,0x207c[r29]
ram:00090f72  st.b r0,0x2080[r29]
ram:00090f76  st.b r0,0x2081[r29]
ram:00090f7a  st.h r0,0x2082[r29]
ram:00090f7e  mov 0x1,r17
ram:00090f80  st.b r17,0x2084[r29]
ram:00090f84  mov 0xd5480,r16
ram:00090f8a  st.w r16,0x207c[r29]
ram:00090f8e  st.b r0,0x2088[r29]
ram:00090f92  movea 0x2088,r29,r14
ram:00090f96  addi 0x1,r14,r15
ram:00090f9a  st.b r0,0x0[r15]
ram:00090f9e  mov 0xd59dc,r13
ram:00090fa4  st.w r13,0x207c[r29]
ram:00090fa8  LAB_ram_00090fa8: mov r29,r11
ram:00090faa  mov r11,r10
ram:00090fac  ld.w 0x4[sp],lp
ram:00090fb0  ld.w 0x0[sp],r29
ram:00090fb4  add 0x8,sp
ram:00090fb6  jmp [lp]
*/
