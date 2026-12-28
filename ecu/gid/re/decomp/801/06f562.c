// FUN_ram_0006f562 @ ram:0006f562  (82 bytes)

undefined4 FUN_ram_0006f562(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0006f634();
  if ((iVar1 == 0) &&
     (0xfa < (uint)(DAT_ram_01045708 - *(int *)(&DAT_ram_01029fd4 + (uint)DAT_ram_01029ee0 * 0x20)))
     ) {
    FUN_ram_0006f5b4();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006f562  add -0x4,sp
ram:0006f564  st.w lp,0x0[sp]
ram:0006f568  jarl 0x0006f634,lp
ram:0006f56c  mov r10,r11
ram:0006f56e  cmp r0,r11
ram:0006f570  bne 0x0006f5a8
ram:0006f572  movhi 0x103,r0,r15
ram:0006f576  ld.hu -0x6120[r15],r15
ram:0006f57a  mov r15,r16
ram:0006f57c  shl 0x5,r16
ram:0006f57e  mov r16,r17
ram:0006f580  mov 0x1029fd0,r13
ram:0006f586  mov r17,r14
ram:0006f588  add r13,r14
ram:0006f58a  movhi 0x104,r0,r11
ram:0006f58e  ld.w 0x5708[r11],r11
ram:0006f592  ld.w 0x4[r14],r10
ram:0006f596  mov r11,r12
ram:0006f598  sub r10,r12
ram:0006f59a  addi -0xfb,r12,r0
ram:0006f59e  bnc 0x0006f5a8
ram:0006f5a0  jarl 0x0006f5b4,lp
ram:0006f5a4  mov 0x1,r11
ram:0006f5a6  br 0x0006f5aa
ram:0006f5a8  LAB_ram_0006f5a8: mov 0x0,r11
ram:0006f5aa  LAB_ram_0006f5aa: mov r11,r10
ram:0006f5ac  ld.w 0x0[sp],lp
ram:0006f5b0  add 0x4,sp
ram:0006f5b2  jmp [lp]
*/
