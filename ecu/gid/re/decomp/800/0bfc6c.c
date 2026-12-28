// FUN_ram_000bfc6c @ ram:000bfc6c  (58 bytes)

int FUN_ram_000bfc6c(int param_1)

{
  int unaff_gp;
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 - (unaff_gp + 0x3d514) >> 4;
  iVar2 = 0;
  if (uVar1 < 0x14) {
    iVar2 = uVar1 * 4 + unaff_gp + 0x3d890;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000bfc6c  add -0x8,sp
ram:000bfc6e  st.w lp,0x4[sp]
ram:000bfc72  st.w r28,0x0[sp]
ram:000bfc76  mov sp,r28
ram:000bfc78  movhi 0x4,gp,r11
ram:000bfc7c  movea -0x2aec,r11,r11
ram:000bfc80  sub r11,r6
ram:000bfc82  sar 0x4,r6
ram:000bfc84  mov 0x0,r10
ram:000bfc86  addi -0x14,r6,r0
ram:000bfc8a  bc 0x000bfc9a
ram:000bfc8c  mov r6,r10
ram:000bfc8e  shl 0x2,r10
ram:000bfc90  movhi 0x4,gp,r8
ram:000bfc94  movea -0x2770,r8,r8
ram:000bfc98  add r8,r10
ram:000bfc9a  LAB_ram_000bfc9a: ld.w 0x4[sp],lp
ram:000bfc9e  ld.w 0x0[sp],r28
ram:000bfca2  add 0x8,sp
ram:000bfca4  jmp [lp]
*/
