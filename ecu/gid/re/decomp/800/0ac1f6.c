// FUN_ram_000ac1f6 @ ram:000ac1f6  (192 bytes)

undefined8 FUN_ram_000ac1f6(void)

{
  int iVar1;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  __disable_irq();
  iVar1 = (int)DAT_ram_01045936;
  DAT_ram_01045936 = (char)(iVar1 + -1);
  if (iVar1 + -1 == 0) {
    DAT_ram_0104635e = 0;
  }
  return CONCAT44(in_stack_0000004c,in_stack_00000050);
}


/* ---- disassembly ----
ram:000ac1f6  di
ram:000ac1fa  addi 0x7c,sp,sp
ram:000ac1fe  ld.w -0x7c[sp],ep
ram:000ac202  ld.w -0x78[sp],r29
ram:000ac206  ld.w -0x74[sp],r28
ram:000ac20a  ld.w -0x70[sp],r27
ram:000ac20e  ld.w -0x6c[sp],r26
ram:000ac212  ld.w -0x68[sp],r25
ram:000ac216  ld.w -0x64[sp],r24
ram:000ac21a  ld.w -0x60[sp],r23
ram:000ac21e  ld.w -0x5c[sp],r22
ram:000ac222  ld.w -0x58[sp],r21
ram:000ac226  ld.w -0x54[sp],r20
ram:000ac22a  ld.w -0x50[sp],r19
ram:000ac22e  ldsr r19,CTPSW
ram:000ac232  ld.w -0x4c[sp],r19
ram:000ac236  ldsr r19,CTPC
ram:000ac23a  ld.w -0x48[sp],r19
ram:000ac23e  ldsr r19,EIPSW
ram:000ac242  ld.w -0x44[sp],r19
ram:000ac246  ldsr r19,EIPC
ram:000ac24a  ld.w -0x40[sp],r6
ram:000ac24e  ld.w -0x3c[sp],r7
ram:000ac252  ld.w -0x38[sp],r8
ram:000ac256  ld.w -0x34[sp],r9
ram:000ac25a  ld.w -0x30[sp],r10
ram:000ac25e  ld.w -0x2c[sp],r11
ram:000ac262  ld.w -0x28[sp],r12
ram:000ac266  ld.w -0x24[sp],r13
ram:000ac26a  ld.w -0x20[sp],r14
ram:000ac26e  ld.w -0x1c[sp],r15
ram:000ac272  ld.w -0x18[sp],r16
ram:000ac276  ld.w -0x14[sp],r17
ram:000ac27a  mov 0x1045936,r18
ram:000ac280  ld.b 0x0[r18],r0
ram:000ac284  ld.b 0x0[r18],r19
ram:000ac288  add -0x1,r19
ram:000ac28a  st.b r19,0x0[r18]
ram:000ac28e  cmp r0,r19
ram:000ac290  bne 0x000ac2a2
ram:000ac292  mov 0x104635e,r18
ram:000ac298  st.b r0,0x0[r18]
ram:000ac29c  mov sp,r19
ram:000ac29e  ld.w -0xc[r19],sp
ram:000ac2a2  LAB_ram_000ac2a2: ld.w -0x10[sp],r18
ram:000ac2a6  ld.w -0xc[sp],r19
ram:000ac2aa  ld.w -0x8[sp],r1
ram:000ac2ae  ld.w -0x4[sp],lp
ram:000ac2b2  reti
*/
