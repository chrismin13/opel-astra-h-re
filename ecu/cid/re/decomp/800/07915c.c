// CBcMainMenu_ctor @ ram:0007915c  (624 bytes)

/* Entries BC 1, BC 2, Timer, Tyres */

undefined4 * CBcMainMenu_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x494), param_1 != (undefined4 *)0x0)) {
    CWodMenu_ctor(param_1);
    *param_1 = &CBcMainMenu_vt;
    memzero(param_1 + 9,0x110);
    param_1[9] = &CBcListItem_vt;
    param_1[9] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined2 *)((int)param_1 + 0x2a) = 0;
    *(undefined1 *)(param_1 + 0xb) = 1;
    param_1[9] = &CWodTextItem_vt;
    param_1[9] = &CWodMenuEntry_vt;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[9] = &CBcSubmenuItem_vt;
    memzero(param_1 + 0x4f,0x110);
    param_1[0x4f] = &CBcListItem_vt;
    param_1[0x4f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &CWodTextItem_vt;
    param_1[0x4f] = &CWodMenuEntry_vt;
    param_1[0x93] = 0;
    param_1[0x94] = 0;
    param_1[0x4f] = &CBcSubmenuItem_vt;
    memzero(param_1 + 0x95,0x110);
    param_1[0x95] = &CBcListItem_vt;
    param_1[0x95] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x96) = 0;
    *(undefined1 *)((int)param_1 + 0x259) = 0;
    *(undefined2 *)((int)param_1 + 0x25a) = 0;
    *(undefined1 *)(param_1 + 0x97) = 1;
    param_1[0x95] = &CWodTextItem_vt;
    param_1[0x95] = &CWodMenuEntry_vt;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
    param_1[0x95] = &CBcSubmenuItem_vt;
    memzero(param_1 + 0xdb,0x110);
    param_1[0xdb] = &CBcListItem_vt;
    param_1[0xdb] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)((int)param_1 + 0x371) = 0;
    *(undefined2 *)((int)param_1 + 0x372) = 0;
    *(undefined1 *)(param_1 + 0xdd) = 1;
    param_1[0xdb] = &CWodTextItem_vt;
    param_1[0xdb] = &CWodMenuEntry_vt;
    param_1[0x11f] = 0;
    param_1[0x120] = 0;
    param_1[0xdb] = &CBcSubmenuItem_vt;
    *(undefined1 *)(param_1 + 10) = 1;
    CWodTextItem_SetTextId(param_1 + 9,0x84);
    param_1[0x4e] = param_1;
    *(undefined1 *)(param_1 + 0x50) = 2;
    CWodTextItem_SetTextId(param_1 + 0x4f,0x85);
    param_1[0x94] = param_1;
    *(undefined1 *)(param_1 + 0x96) = 3;
    CWodTextItem_SetTextId(param_1 + 0x95,2);
    param_1[0xda] = param_1;
    *(undefined1 *)(param_1 + 0xdc) = 4;
    CWodTextItem_SetTextId(param_1 + 0xdb,3);
    param_1[0x120] = param_1;
    *(undefined1 *)((int)param_1 + 7) = 1;
    menu_set_cursor(param_1,1);
    CWodMenu_SetAttribute(param_1,0x100);
    CWodMenu_AddEntry(param_1,param_1 + 9);
    CWodMenu_AddEntry(param_1,param_1 + 0x4f);
    CWodMenu_AddEntry(param_1,param_1 + 0x95);
    CWodMenu_AddEntry(param_1,param_1 + 0xdb);
    param_1[0x121] = param_1 + 9;
    param_1[0x122] = param_1 + 0x4f;
    param_1[0x123] = param_1 + 0x95;
    param_1[0x124] = param_1 + 0xdb;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007915c  add -0x8,sp
ram:0007915e  st.w lp,0x4[sp]
ram:00079162  st.w r29,0x0[sp]
ram:00079166  mov r6,r29
ram:00079168  cmp r0,r29
ram:0007916a  bne 0x00079180
ram:0007916c  movea 0x494,r0,r6
ram:00079170  jarl 0x000afbec,lp
ram:00079174  mov r10,r11
ram:00079176  mov r11,r29
ram:00079178  cmp r0,r29
ram:0007917a  bne 0x00079180
ram:0007917c  jr 0x000793bc
ram:00079180  LAB_ram_00079180: mov r29,r6
ram:00079182  jarl 0x0008c42a,lp
ram:00079186  mov 0xd0908,r17
ram:0007918c  st.w r17,0x0[r29]
ram:00079190  movea 0x24,r29,r6
ram:00079194  movea 0x110,r0,r7
ram:00079198  jarl 0x000afc6a,lp
ram:0007919c  mov 0xd08a8,r16
ram:000791a2  st.w r16,0x24[r29]
ram:000791a6  mov 0xd42b0,r15
ram:000791ac  st.w r15,0x24[r29]
ram:000791b0  st.b r0,0x28[r29]
ram:000791b4  st.b r0,0x29[r29]
ram:000791b8  st.h r0,0x2a[r29]
ram:000791bc  mov 0x1,r14
ram:000791be  st.b r14,0x2c[r29]
ram:000791c2  mov 0xd43b0,r13
ram:000791c8  st.w r13,0x24[r29]
ram:000791cc  mov 0xd4440,r12
ram:000791d2  st.w r12,0x24[r29]
ram:000791d6  st.w r0,0x134[r29]
ram:000791da  st.w r0,0x138[r29]
ram:000791de  mov 0xd08c0,r11
ram:000791e4  st.w r11,0x24[r29]
ram:000791e8  movea 0x13c,r29,r6
ram:000791ec  movea 0x110,r0,r7
ram:000791f0  jarl 0x000afc6a,lp
ram:000791f4  mov 0xd08a8,r10
ram:000791fa  st.w r10,0x13c[r29]
ram:000791fe  mov 0xd42b0,r17
ram:00079204  st.w r17,0x13c[r29]
ram:00079208  st.b r0,0x140[r29]
ram:0007920c  st.b r0,0x141[r29]
ram:00079210  st.h r0,0x142[r29]
ram:00079214  mov 0x1,r16
ram:00079216  st.b r16,0x144[r29]
ram:0007921a  mov 0xd43b0,r15
ram:00079220  st.w r15,0x13c[r29]
ram:00079224  mov 0xd4440,r14
ram:0007922a  st.w r14,0x13c[r29]
ram:0007922e  st.w r0,0x24c[r29]
ram:00079232  st.w r0,0x250[r29]
ram:00079236  mov 0xd08c0,r13
ram:0007923c  st.w r13,0x13c[r29]
ram:00079240  movea 0x254,r29,r6
ram:00079244  movea 0x110,r0,r7
ram:00079248  jarl 0x000afc6a,lp
ram:0007924c  mov 0xd08a8,r12
ram:00079252  st.w r12,0x254[r29]
ram:00079256  mov 0xd42b0,r11
ram:0007925c  st.w r11,0x254[r29]
ram:00079260  st.b r0,0x258[r29]
ram:00079264  st.b r0,0x259[r29]
ram:00079268  st.h r0,0x25a[r29]
ram:0007926c  mov 0x1,r10
ram:0007926e  st.b r10,0x25c[r29]
ram:00079272  mov 0xd43b0,r17
ram:00079278  st.w r17,0x254[r29]
ram:0007927c  mov 0xd4440,r16
ram:00079282  st.w r16,0x254[r29]
ram:00079286  st.w r0,0x364[r29]
ram:0007928a  st.w r0,0x368[r29]
ram:0007928e  mov 0xd08c0,r15
ram:00079294  st.w r15,0x254[r29]
ram:00079298  movea 0x36c,r29,r6
ram:0007929c  movea 0x110,r0,r7
ram:000792a0  jarl 0x000afc6a,lp
ram:000792a4  mov 0xd08a8,r14
ram:000792aa  st.w r14,0x36c[r29]
ram:000792ae  mov 0xd42b0,r13
ram:000792b4  st.w r13,0x36c[r29]
ram:000792b8  st.b r0,0x370[r29]
ram:000792bc  st.b r0,0x371[r29]
ram:000792c0  st.h r0,0x372[r29]
ram:000792c4  mov 0x1,r12
ram:000792c6  st.b r12,0x374[r29]
ram:000792ca  mov 0xd43b0,r11
ram:000792d0  st.w r11,0x36c[r29]
ram:000792d4  mov 0xd4440,r10
ram:000792da  st.w r10,0x36c[r29]
ram:000792de  st.w r0,0x47c[r29]
ram:000792e2  st.w r0,0x480[r29]
ram:000792e6  mov 0xd08c0,r17
ram:000792ec  st.w r17,0x36c[r29]
ram:000792f0  mov 0x1,r16
ram:000792f2  st.b r16,0x28[r29]
ram:000792f6  movea 0x24,r29,r6
ram:000792fa  movea 0x84,r0,r7
ram:000792fe  jarl 0x00089d62,lp
ram:00079302  st.w r29,0x138[r29]
ram:00079306  mov 0x2,r15
ram:00079308  st.b r15,0x140[r29]
ram:0007930c  movea 0x13c,r29,r6
ram:00079310  movea 0x85,r0,r7
ram:00079314  jarl 0x00089d62,lp
ram:00079318  st.w r29,0x250[r29]
ram:0007931c  mov 0x3,r14
ram:0007931e  st.b r14,0x258[r29]
ram:00079322  movea 0x254,r29,r6
ram:00079326  mov 0x2,r7
ram:00079328  jarl 0x00089d62,lp
ram:0007932c  st.w r29,0x368[r29]
ram:00079330  mov 0x4,r13
ram:00079332  st.b r13,0x370[r29]
ram:00079336  movea 0x36c,r29,r6
ram:0007933a  mov 0x3,r7
ram:0007933c  jarl 0x00089d62,lp
ram:00079340  st.w r29,0x480[r29]
ram:00079344  mov 0x1,r12
ram:00079346  st.b r12,0x7[r29]
ram:0007934a  mov r29,r6
ram:0007934c  mov 0x1,r7
ram:0007934e  jarl 0x0008c4e6,lp
ram:00079352  mov r29,r6
ram:00079354  movea 0x100,r0,r7
ram:00079358  jarl 0x0008c4ce,lp
ram:0007935c  mov r29,r6
ram:0007935e  movea 0x24,r29,r7
ram:00079362  jarl 0x0008c49c,lp
ram:00079366  mov r29,r6
ram:00079368  movea 0x13c,r29,r7
ram:0007936c  jarl 0x0008c49c,lp
ram:00079370  mov r29,r6
ram:00079372  movea 0x254,r29,r7
ram:00079376  jarl 0x0008c49c,lp
ram:0007937a  mov r29,r6
ram:0007937c  movea 0x36c,r29,r7
ram:00079380  jarl 0x0008c49c,lp
ram:00079384  movea 0x24,r29,r11
ram:00079388  st.w r11,0x484[r29]
ram:0007938c  movea 0x484,r29,r17
ram:00079390  addi 0x4,r17,r10
ram:00079394  movea 0x13c,r29,r16
ram:00079398  st.w r16,0x0[r10]
ram:0007939c  movea 0x484,r29,r14
ram:000793a0  addi 0x8,r14,r15
ram:000793a4  movea 0x254,r29,r13
ram:000793a8  st.w r13,0x0[r15]
ram:000793ac  movea 0x484,r29,r11
ram:000793b0  addi 0xc,r11,r12
ram:000793b4  movea 0x36c,r29,r10
ram:000793b8  st.w r10,0x0[r12]
ram:000793bc  LAB_ram_000793bc: mov r29,r11
ram:000793be  mov r11,r10
ram:000793c0  ld.w 0x4[sp],lp
ram:000793c4  ld.w 0x0[sp],r29
ram:000793c8  add 0x8,sp
ram:000793ca  jmp [lp]
*/
