// FuMain_ctor @ ram:000913d2  (158 bytes)

/* Function unit 0x0C */

int FuMain_ctor(int param_1,undefined1 param_2,undefined4 param_3)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x24c8), param_1 != 0)) {
    CFuMain_BaseCtor(param_1,param_2,param_3);
    *(undefined **)(param_1 + 0x70) = &CFuMain_vt;
    CMainScreen_ctor(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x211b) = 0;
    TimerObj_ctor(param_1 + 0x211c);
    TimerObj_ctor(param_1 + 0x2130);
    CDisplaySafePopup_ctor(param_1 + 0x2148,0xc);
    *(undefined1 *)(param_1 + 0x22ee) = 0;
    TimerObj_ctor(param_1 + 0x2304);
    FuMain_MenuPanel_ctor(param_1 + 9000,0xc);
    *(undefined1 *)(param_1 + 0x211a) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000913d2  add -0x10,sp
ram:000913d4  st.w lp,0xc[sp]
ram:000913d8  st.w r27,0x8[sp]
ram:000913dc  st.w r28,0x4[sp]
ram:000913e0  st.w r29,0x0[sp]
ram:000913e4  mov r6,r29
ram:000913e6  mov r7,r28
ram:000913e8  zxb r28
ram:000913ea  mov r8,r27
ram:000913ec  cmp r0,r29
ram:000913ee  bne 0x00091400
ram:000913f0  movea 0x24c8,r0,r6
ram:000913f4  jarl 0x000afbec,lp
ram:000913f8  mov r10,r11
ram:000913fa  mov r11,r29
ram:000913fc  cmp r0,r29
ram:000913fe  be 0x00091456
ram:00091400  LAB_ram_00091400: mov r29,r6
ram:00091402  mov r28,r17
ram:00091404  mov r17,r7
ram:00091406  mov r27,r8
ram:00091408  jarl 0x0009050a,lp
ram:0009140c  mov 0xd503c,r16
ram:00091412  st.w r16,0x70[r29]
ram:00091416  movea 0x74,r29,r6
ram:0009141a  jarl 0x0008f868,lp
ram:0009141e  st.b r0,0x211b[r29]
ram:00091422  movea 0x211c,r29,r6
ram:00091426  jarl 0x00038494,lp
ram:0009142a  movea 0x2130,r29,r6
ram:0009142e  jarl 0x00038494,lp
ram:00091432  movea 0x2148,r29,r6
ram:00091436  mov 0xc,r7
ram:00091438  jarl 0x00095410,lp
ram:0009143c  st.b r0,0x22ee[r29]
ram:00091440  movea 0x2304,r29,r6
ram:00091444  jarl 0x00038494,lp
ram:00091448  movea 0x2328,r29,r6
ram:0009144c  mov 0xc,r7
ram:0009144e  jarl 0x000af11c,lp
ram:00091452  st.b r0,0x211a[r29]
ram:00091456  LAB_ram_00091456: mov r29,r11
ram:00091458  mov r11,r10
ram:0009145a  ld.w 0xc[sp],lp
ram:0009145e  ld.w 0x0[sp],r29
ram:00091462  ld.w 0x4[sp],r28
ram:00091466  ld.w 0x8[sp],r27
ram:0009146a  addi 0x10,sp,sp
ram:0009146e  jmp [lp]
*/
