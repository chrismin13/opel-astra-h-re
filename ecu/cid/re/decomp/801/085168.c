// CCcMon_TyreCheck_GetSignal @ ram:00085168  (88 bytes)

/* 0x530 byte 7 bits 0-3 = 5, 6 or 10 */

undefined4 CCcMon_TyreCheck_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  sig_ls_530_b7_0(param_1,&cStack_d);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) &&
     ((cStack_d == '\x05' || ((cStack_d == '\x06' || (cStack_d == '\n')))))) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085168  add -0x10,sp
ram:0008516a  st.w lp,0xc[sp]
ram:0008516e  st.w r28,0x8[sp]
ram:00085172  st.w r29,0x4[sp]
ram:00085176  mov r6,r29
ram:00085178  mov 0x1,r28
ram:0008517a  mov r29,r6
ram:0008517c  movea 0x3,sp,r7
ram:00085180  jarl 0x0002a2d4,lp
ram:00085184  tst1 0x1,0x0[r29]
ram:00085188  bne 0x000851aa
ram:0008518a  tst1 0x4,0x0[r29]
ram:0008518e  bne 0x000851aa
ram:00085190  ld.bu 0x3[sp],r17
ram:00085194  cmp 0x5,r17
ram:00085196  be 0x000851a8
ram:00085198  ld.bu 0x3[sp],r16
ram:0008519c  cmp 0x6,r16
ram:0008519e  be 0x000851a8
ram:000851a0  ld.bu 0x3[sp],r15
ram:000851a4  cmp 0xa,r15
ram:000851a6  bne 0x000851aa
ram:000851a8  LAB_ram_000851a8: mov 0x0,r28
ram:000851aa  LAB_ram_000851aa: mov r28,r11
ram:000851ac  mov r11,r10
ram:000851ae  ld.w 0xc[sp],lp
ram:000851b2  ld.w 0x4[sp],r29
ram:000851b6  ld.w 0x8[sp],r28
ram:000851ba  addi 0x10,sp,sp
ram:000851be  jmp [lp]
*/
