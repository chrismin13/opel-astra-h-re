// stream_lock_ptr @ ram:000ba300  (58 bytes)

/* Lock of stream n */

int stream_lock_ptr(int param_1)

{
  int unaff_gp;
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 - (unaff_gp + 0x4c728) >> 4;
  iVar2 = 0;
  if (uVar1 < 0x14) {
    iVar2 = uVar1 * 4 + unaff_gp + 0x4caa4;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000ba300  add -0x8,sp
ram:000ba302  st.w lp,0x4[sp]
ram:000ba306  st.w r28,0x0[sp]
ram:000ba30a  mov sp,r28
ram:000ba30c  movhi 0x5,gp,r11
ram:000ba310  movea -0x38d8,r11,r11
ram:000ba314  sub r11,r6
ram:000ba316  sar 0x4,r6
ram:000ba318  mov 0x0,r10
ram:000ba31a  addi -0x14,r6,r0
ram:000ba31e  bc 0x000ba32e
ram:000ba320  mov r6,r10
ram:000ba322  shl 0x2,r10
ram:000ba324  movhi 0x5,gp,r8
ram:000ba328  movea -0x355c,r8,r8
ram:000ba32c  add r8,r10
ram:000ba32e  LAB_ram_000ba32e: ld.w 0x4[sp],lp
ram:000ba332  ld.w 0x0[sp],r28
ram:000ba336  add 0x8,sp
ram:000ba338  jmp [lp]
*/
