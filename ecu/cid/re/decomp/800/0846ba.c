// CCcMon_TyreCheck_GetSignal @ ram:000846ba  (88 bytes)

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
ram:000846ba  add -0x10,sp
ram:000846bc  st.w lp,0xc[sp]
ram:000846c0  st.w r28,0x8[sp]
ram:000846c4  st.w r29,0x4[sp]
ram:000846c8  mov r6,r29
ram:000846ca  mov 0x1,r28
ram:000846cc  mov r29,r6
ram:000846ce  movea 0x3,sp,r7
ram:000846d2  jarl 0x0002a2c2,lp
ram:000846d6  tst1 0x1,0x0[r29]
ram:000846da  bne 0x000846fc
ram:000846dc  tst1 0x4,0x0[r29]
ram:000846e0  bne 0x000846fc
ram:000846e2  ld.bu 0x3[sp],r17
ram:000846e6  cmp 0x5,r17
ram:000846e8  be 0x000846fa
ram:000846ea  ld.bu 0x3[sp],r16
ram:000846ee  cmp 0x6,r16
ram:000846f0  be 0x000846fa
ram:000846f2  ld.bu 0x3[sp],r15
ram:000846f6  cmp 0xa,r15
ram:000846f8  bne 0x000846fc
ram:000846fa  LAB_ram_000846fa: mov 0x0,r28
ram:000846fc  LAB_ram_000846fc: mov r28,r11
ram:000846fe  mov r11,r10
ram:00084700  ld.w 0xc[sp],lp
ram:00084704  ld.w 0x4[sp],r29
ram:00084708  ld.w 0x8[sp],r28
ram:0008470c  addi 0x10,sp,sp
ram:00084710  jmp [lp]
*/
