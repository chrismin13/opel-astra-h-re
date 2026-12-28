// CTimerOptScreen_ctor @ ram:0008204e  (388 bytes)

/* Screen 4: page, menu, title text 8 (Options), tone item every 2000 ms */

undefined4 * CTimerOptScreen_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x774), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTimerOptItem_vt;
    *param_1 = &CWodScreen_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &CTimerOptScreen_vt;
    CTimerOptPage_ctor(param_1 + 3);
    CTimerOptMenu_ctor(param_1 + 0x103);
    param_1[0x152] = 500;
    param_1[0x153] = 2000;
    param_1[0x154] = &CTimerOptItem_vt;
    param_1[0x154] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x155) = 0;
    *(undefined1 *)((int)param_1 + 0x555) = 0;
    *(undefined2 *)((int)param_1 + 0x556) = 0;
    *(undefined1 *)(param_1 + 0x156) = 1;
    param_1[0x154] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x157) = 0;
    *(undefined1 *)((int)param_1 + 0x55d) = 0;
    param_1[0x154] = &CTimerOptTitle_vt;
    param_1[0x1d8] = &CTimerOptItem_vt;
    param_1[0x1d8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    *(undefined1 *)((int)param_1 + 0x765) = 0;
    *(undefined2 *)((int)param_1 + 0x766) = 0;
    *(undefined1 *)(param_1 + 0x1da) = 1;
    param_1[0x1d8] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x1db) = 0;
    *(undefined1 *)((int)param_1 + 0x76d) = 0;
    param_1[0x1d8] = &CTimerOptTone_vt;
    *(undefined1 *)(param_1 + 1) = 4;
    param_1[2] = param_1 + 0x103;
    CWodMenuEntry_SetPage(param_1 + 0x10c,param_1 + 3);
    param_1[4] = param_1 + 0x103;
    CWodItem_SetIcon(param_1 + 0x1d8,0x60,0);
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    *(undefined1 *)((int)param_1 + 0x771) = 4;
    CWodItem_SetTwoBytesA(param_1 + 0x154,4,7);
    CWodTitleItem_SetTextId(param_1 + 0x154,8);
    CWodMenu_SetOpenEntry(param_1 + 0x103,1);
    CWodMenu_SetAttribute(param_1 + 0x103,*(ushort *)(param_1 + 0x105) | 1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008204e  add -0x8,sp
ram:00082050  st.w lp,0x4[sp]
ram:00082054  st.w r29,0x0[sp]
ram:00082058  mov r6,r29
ram:0008205a  cmp r0,r29
ram:0008205c  bne 0x00082072
ram:0008205e  movea 0x774,r0,r6
ram:00082062  jarl 0x000afbec,lp
ram:00082066  mov r10,r11
ram:00082068  mov r11,r29
ram:0008206a  cmp r0,r29
ram:0008206c  bne 0x00082072
ram:0008206e  jr 0x000821c2
ram:00082072  LAB_ram_00082072: mov 0xd25f0,r17
ram:00082078  st.w r17,0x0[r29]
ram:0008207c  mov 0xd4588,r16
ram:00082082  st.w r16,0x0[r29]
ram:00082086  st.b r0,0x4[r29]
ram:0008208a  st.w r0,0x8[r29]
ram:0008208e  mov 0xd275c,r15
ram:00082094  st.w r15,0x0[r29]
ram:00082098  movea 0xc,r29,r6
ram:0008209c  jarl 0x00082470,lp
ram:000820a0  movea 0x40c,r29,r6
ram:000820a4  jarl 0x0008233a,lp
ram:000820a8  movea 0x1f4,r0,r14
ram:000820ac  st.w r14,0x548[r29]
ram:000820b0  movea 0x7d0,r0,r13
ram:000820b4  st.w r13,0x54c[r29]
ram:000820b8  mov 0xd25f0,r12
ram:000820be  st.w r12,0x550[r29]
ram:000820c2  mov 0xd42b0,r11
ram:000820c8  st.w r11,0x550[r29]
ram:000820cc  st.b r0,0x554[r29]
ram:000820d0  st.b r0,0x555[r29]
ram:000820d4  st.h r0,0x556[r29]
ram:000820d8  mov 0x1,r10
ram:000820da  st.b r10,0x558[r29]
ram:000820de  mov 0xd42f0,r17
ram:000820e4  st.w r17,0x550[r29]
ram:000820e8  st.b r0,0x55c[r29]
ram:000820ec  movea 0x55c,r29,r15
ram:000820f0  addi 0x1,r15,r16
ram:000820f4  st.b r0,0x0[r16]
ram:000820f8  mov 0xd2648,r14
ram:000820fe  st.w r14,0x550[r29]
ram:00082102  mov 0xd25f0,r13
ram:00082108  st.w r13,0x760[r29]
ram:0008210c  mov 0xd42b0,r12
ram:00082112  st.w r12,0x760[r29]
ram:00082116  st.b r0,0x764[r29]
ram:0008211a  st.b r0,0x765[r29]
ram:0008211e  st.h r0,0x766[r29]
ram:00082122  mov 0x1,r11
ram:00082124  st.b r11,0x768[r29]
ram:00082128  mov 0xd42f0,r10
ram:0008212e  st.w r10,0x760[r29]
ram:00082132  st.b r0,0x76c[r29]
ram:00082136  movea 0x76c,r29,r16
ram:0008213a  addi 0x1,r16,r17
ram:0008213e  st.b r0,0x0[r17]
ram:00082142  mov 0xd2608,r15
ram:00082148  st.w r15,0x760[r29]
ram:0008214c  mov 0x4,r14
ram:0008214e  st.b r14,0x4[r29]
ram:00082152  movea 0x40c,r29,r13
ram:00082156  st.w r13,0x8[r29]
ram:0008215a  movea 0x430,r29,r6
ram:0008215e  movea 0xc,r29,r7
ram:00082162  jarl 0x0008c3c2,lp
ram:00082166  movea 0x40c,r29,r12
ram:0008216a  st.w r12,0x10[r29]
ram:0008216e  movea 0x760,r29,r6
ram:00082172  movea 0x60,r0,r7
ram:00082176  mov 0x0,r8
ram:00082178  jarl 0x00089c64,lp
ram:0008217c  mov 0x1,r11
ram:0008217e  st.b r11,0x770[r29]
ram:00082182  mov 0x4,r10
ram:00082184  st.b r10,0x771[r29]
ram:00082188  movea 0x550,r29,r6
ram:0008218c  mov 0x4,r7
ram:0008218e  mov 0x7,r8
ram:00082190  jarl 0x00089c42,lp
ram:00082194  movea 0x550,r29,r6
ram:00082198  mov 0x8,r7
ram:0008219a  jarl 0x0008a5a8,lp
ram:0008219e  movea 0x40c,r29,r6
ram:000821a2  mov 0x1,r7
ram:000821a4  jarl 0x0008c892,lp
ram:000821a8  ld.hu 0x414[r29],r10
ram:000821ac  movea 0x40c,r29,r6
ram:000821b0  mov r10,r17
ram:000821b2  ori 0x1,r17,r16
ram:000821b6  mov r16,r15
ram:000821b8  zxh r15
ram:000821ba  mov r15,r14
ram:000821bc  mov r14,r7
ram:000821be  jarl 0x0008c4ce,lp
ram:000821c2  LAB_ram_000821c2: mov r29,r11
ram:000821c4  mov r11,r10
ram:000821c6  ld.w 0x4[sp],lp
ram:000821ca  ld.w 0x0[sp],r29
ram:000821ce  add 0x8,sp
ram:000821d0  jmp [lp]
*/
