// irq_leave @ ram:000ab1ba  (192 bytes)

/* Restores the registers saved by irq_enter */

undefined8 irq_leave(void)

{
  int iVar1;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  __disable_irq();
  iVar1 = (int)DAT_ram_010d5472;
  DAT_ram_010d5472 = (char)(iVar1 + -1);
  if (iVar1 + -1 == 0) {
    DAT_ram_010d5e96 = 0;
  }
  return CONCAT44(in_stack_0000004c,in_stack_00000050);
}


/* ---- disassembly ----
ram:000ab1ba  di
ram:000ab1be  addi 0x7c,sp,sp
ram:000ab1c2  ld.w -0x7c[sp],ep
ram:000ab1c6  ld.w -0x78[sp],r29
ram:000ab1ca  ld.w -0x74[sp],r28
ram:000ab1ce  ld.w -0x70[sp],r27
ram:000ab1d2  ld.w -0x6c[sp],r26
ram:000ab1d6  ld.w -0x68[sp],r25
ram:000ab1da  ld.w -0x64[sp],r24
ram:000ab1de  ld.w -0x60[sp],r23
ram:000ab1e2  ld.w -0x5c[sp],r22
ram:000ab1e6  ld.w -0x58[sp],r21
ram:000ab1ea  ld.w -0x54[sp],r20
ram:000ab1ee  ld.w -0x50[sp],r19
ram:000ab1f2  ldsr r19,CTPSW
ram:000ab1f6  ld.w -0x4c[sp],r19
ram:000ab1fa  ldsr r19,CTPC
ram:000ab1fe  ld.w -0x48[sp],r19
ram:000ab202  ldsr r19,EIPSW
ram:000ab206  ld.w -0x44[sp],r19
ram:000ab20a  ldsr r19,EIPC
ram:000ab20e  ld.w -0x40[sp],r6
ram:000ab212  ld.w -0x3c[sp],r7
ram:000ab216  ld.w -0x38[sp],r8
ram:000ab21a  ld.w -0x34[sp],r9
ram:000ab21e  ld.w -0x30[sp],r10
ram:000ab222  ld.w -0x2c[sp],r11
ram:000ab226  ld.w -0x28[sp],r12
ram:000ab22a  ld.w -0x24[sp],r13
ram:000ab22e  ld.w -0x20[sp],r14
ram:000ab232  ld.w -0x1c[sp],r15
ram:000ab236  ld.w -0x18[sp],r16
ram:000ab23a  ld.w -0x14[sp],r17
ram:000ab23e  mov 0x10d5472,r18
ram:000ab244  ld.b 0x0[r18],r0
ram:000ab248  ld.b 0x0[r18],r19
ram:000ab24c  add -0x1,r19
ram:000ab24e  st.b r19,0x0[r18]
ram:000ab252  cmp r0,r19
ram:000ab254  bne 0x000ab266
ram:000ab256  mov 0x10d5e96,r18
ram:000ab25c  st.b r0,0x0[r18]
ram:000ab260  mov sp,r19
ram:000ab262  ld.w -0xc[r19],sp
ram:000ab266  LAB_ram_000ab266: ld.w -0x10[sp],r18
ram:000ab26a  ld.w -0xc[sp],r19
ram:000ab26e  ld.w -0x8[sp],r1
ram:000ab272  ld.w -0x4[sp],lp
ram:000ab276  reti
*/
