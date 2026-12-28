// FUN_ram_000ad0b6 @ ram:000ad0b6  (192 bytes)

undefined8 FUN_ram_000ad0b6(void)

{
  int iVar1;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  __disable_irq();
  iVar1 = (int)DAT_ram_01046262;
  DAT_ram_01046262 = (char)(iVar1 + -1);
  if (iVar1 + -1 == 0) {
    DAT_ram_01046c86 = 0;
  }
  return CONCAT44(in_stack_0000004c,in_stack_00000050);
}


/* ---- disassembly ----
ram:000ad0b6  di
ram:000ad0ba  addi 0x7c,sp,sp
ram:000ad0be  ld.w -0x7c[sp],ep
ram:000ad0c2  ld.w -0x78[sp],r29
ram:000ad0c6  ld.w -0x74[sp],r28
ram:000ad0ca  ld.w -0x70[sp],r27
ram:000ad0ce  ld.w -0x6c[sp],r26
ram:000ad0d2  ld.w -0x68[sp],r25
ram:000ad0d6  ld.w -0x64[sp],r24
ram:000ad0da  ld.w -0x60[sp],r23
ram:000ad0de  ld.w -0x5c[sp],r22
ram:000ad0e2  ld.w -0x58[sp],r21
ram:000ad0e6  ld.w -0x54[sp],r20
ram:000ad0ea  ld.w -0x50[sp],r19
ram:000ad0ee  ldsr r19,CTPSW
ram:000ad0f2  ld.w -0x4c[sp],r19
ram:000ad0f6  ldsr r19,CTPC
ram:000ad0fa  ld.w -0x48[sp],r19
ram:000ad0fe  ldsr r19,EIPSW
ram:000ad102  ld.w -0x44[sp],r19
ram:000ad106  ldsr r19,EIPC
ram:000ad10a  ld.w -0x40[sp],r6
ram:000ad10e  ld.w -0x3c[sp],r7
ram:000ad112  ld.w -0x38[sp],r8
ram:000ad116  ld.w -0x34[sp],r9
ram:000ad11a  ld.w -0x30[sp],r10
ram:000ad11e  ld.w -0x2c[sp],r11
ram:000ad122  ld.w -0x28[sp],r12
ram:000ad126  ld.w -0x24[sp],r13
ram:000ad12a  ld.w -0x20[sp],r14
ram:000ad12e  ld.w -0x1c[sp],r15
ram:000ad132  ld.w -0x18[sp],r16
ram:000ad136  ld.w -0x14[sp],r17
ram:000ad13a  mov 0x1046262,r18
ram:000ad140  ld.b 0x0[r18],r0
ram:000ad144  ld.b 0x0[r18],r19
ram:000ad148  add -0x1,r19
ram:000ad14a  st.b r19,0x0[r18]
ram:000ad14e  cmp r0,r19
ram:000ad150  bne 0x000ad162
ram:000ad152  mov 0x1046c86,r18
ram:000ad158  st.b r0,0x0[r18]
ram:000ad15c  mov sp,r19
ram:000ad15e  ld.w -0xc[r19],sp
ram:000ad162  LAB_ram_000ad162: ld.w -0x10[sp],r18
ram:000ad166  ld.w -0xc[sp],r19
ram:000ad16a  ld.w -0x8[sp],r1
ram:000ad16e  ld.w -0x4[sp],lp
ram:000ad172  reti
*/
