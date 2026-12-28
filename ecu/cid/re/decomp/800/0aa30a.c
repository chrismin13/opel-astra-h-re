// irq_leave @ ram:000aa30a  (192 bytes)

/* Restores the registers saved by irq_enter */

undefined8 irq_leave(void)

{
  int iVar1;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  __disable_irq();
  iVar1 = (int)DAT_ram_010d4b4a;
  DAT_ram_010d4b4a = (char)(iVar1 + -1);
  if (iVar1 + -1 == 0) {
    DAT_ram_010d556e = 0;
  }
  return CONCAT44(in_stack_0000004c,in_stack_00000050);
}


/* ---- disassembly ----
ram:000aa30a  di
ram:000aa30e  addi 0x7c,sp,sp
ram:000aa312  ld.w -0x7c[sp],ep
ram:000aa316  ld.w -0x78[sp],r29
ram:000aa31a  ld.w -0x74[sp],r28
ram:000aa31e  ld.w -0x70[sp],r27
ram:000aa322  ld.w -0x6c[sp],r26
ram:000aa326  ld.w -0x68[sp],r25
ram:000aa32a  ld.w -0x64[sp],r24
ram:000aa32e  ld.w -0x60[sp],r23
ram:000aa332  ld.w -0x5c[sp],r22
ram:000aa336  ld.w -0x58[sp],r21
ram:000aa33a  ld.w -0x54[sp],r20
ram:000aa33e  ld.w -0x50[sp],r19
ram:000aa342  ldsr r19,CTPSW
ram:000aa346  ld.w -0x4c[sp],r19
ram:000aa34a  ldsr r19,CTPC
ram:000aa34e  ld.w -0x48[sp],r19
ram:000aa352  ldsr r19,EIPSW
ram:000aa356  ld.w -0x44[sp],r19
ram:000aa35a  ldsr r19,EIPC
ram:000aa35e  ld.w -0x40[sp],r6
ram:000aa362  ld.w -0x3c[sp],r7
ram:000aa366  ld.w -0x38[sp],r8
ram:000aa36a  ld.w -0x34[sp],r9
ram:000aa36e  ld.w -0x30[sp],r10
ram:000aa372  ld.w -0x2c[sp],r11
ram:000aa376  ld.w -0x28[sp],r12
ram:000aa37a  ld.w -0x24[sp],r13
ram:000aa37e  ld.w -0x20[sp],r14
ram:000aa382  ld.w -0x1c[sp],r15
ram:000aa386  ld.w -0x18[sp],r16
ram:000aa38a  ld.w -0x14[sp],r17
ram:000aa38e  mov 0x10d4b4a,r18
ram:000aa394  ld.b 0x0[r18],r0
ram:000aa398  ld.b 0x0[r18],r19
ram:000aa39c  add -0x1,r19
ram:000aa39e  st.b r19,0x0[r18]
ram:000aa3a2  cmp r0,r19
ram:000aa3a4  bne 0x000aa3b6
ram:000aa3a6  mov 0x10d556e,r18
ram:000aa3ac  st.b r0,0x0[r18]
ram:000aa3b0  mov sp,r19
ram:000aa3b2  ld.w -0xc[r19],sp
ram:000aa3b6  LAB_ram_000aa3b6: ld.w -0x10[sp],r18
ram:000aa3ba  ld.w -0xc[sp],r19
ram:000aa3be  ld.w -0x8[sp],r1
ram:000aa3c2  ld.w -0x4[sp],lp
ram:000aa3c6  reti
*/
