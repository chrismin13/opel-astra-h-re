// FUN_ram_0006f4a6 @ ram:0006f4a6  (82 bytes)

undefined4 FUN_ram_0006f4a6(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0006f578();
  if ((iVar1 == 0) &&
     (0xfa < (uint)(DAT_ram_01044de0 - *(int *)(&DAT_ram_01029ea8 + (uint)DAT_ram_01029db4 * 0x20)))
     ) {
    FUN_ram_0006f4f8();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006f4a6  add -0x4,sp
ram:0006f4a8  st.w lp,0x0[sp]
ram:0006f4ac  jarl 0x0006f578,lp
ram:0006f4b0  mov r10,r11
ram:0006f4b2  cmp r0,r11
ram:0006f4b4  bne 0x0006f4ec
ram:0006f4b6  movhi 0x103,r0,r15
ram:0006f4ba  ld.hu -0x624c[r15],r15
ram:0006f4be  mov r15,r16
ram:0006f4c0  shl 0x5,r16
ram:0006f4c2  mov r16,r17
ram:0006f4c4  mov 0x1029ea4,r13
ram:0006f4ca  mov r17,r14
ram:0006f4cc  add r13,r14
ram:0006f4ce  movhi 0x104,r0,r11
ram:0006f4d2  ld.w 0x4de0[r11],r11
ram:0006f4d6  ld.w 0x4[r14],r10
ram:0006f4da  mov r11,r12
ram:0006f4dc  sub r10,r12
ram:0006f4de  addi -0xfb,r12,r0
ram:0006f4e2  bnc 0x0006f4ec
ram:0006f4e4  jarl 0x0006f4f8,lp
ram:0006f4e8  mov 0x1,r11
ram:0006f4ea  br 0x0006f4ee
ram:0006f4ec  LAB_ram_0006f4ec: mov 0x0,r11
ram:0006f4ee  LAB_ram_0006f4ee: mov r11,r10
ram:0006f4f0  ld.w 0x0[sp],lp
ram:0006f4f4  add 0x4,sp
ram:0006f4f6  jmp [lp]
*/
