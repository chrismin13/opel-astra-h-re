// FUN_ram_000c0b2c @ ram:000c0b2c  (58 bytes)

code * FUN_ram_000c0b2c(int param_1)

{
  int unaff_gp;
  uint uVar1;
  code *pcVar2;
  
  uVar1 = param_1 - (unaff_gp + 0x3de40) >> 4;
  pcVar2 = (code *)0x0;
  if (uVar1 < 0x14) {
    pcVar2 = FUN_ram_0003e1bc + uVar1 * 4 + unaff_gp;
  }
  return pcVar2;
}


/* ---- disassembly ----
ram:000c0b2c  add -0x8,sp
ram:000c0b2e  st.w lp,0x4[sp]
ram:000c0b32  st.w r28,0x0[sp]
ram:000c0b36  mov sp,r28
ram:000c0b38  movhi 0x4,gp,r11
ram:000c0b3c  movea -0x21c0,r11,r11
ram:000c0b40  sub r11,r6
ram:000c0b42  sar 0x4,r6
ram:000c0b44  mov 0x0,r10
ram:000c0b46  addi -0x14,r6,r0
ram:000c0b4a  bc 0x000c0b5a
ram:000c0b4c  mov r6,r10
ram:000c0b4e  shl 0x2,r10
ram:000c0b50  movhi 0x4,gp,r8
ram:000c0b54  movea -0x1e44,r8,r8
ram:000c0b58  add r8,r10
ram:000c0b5a  LAB_ram_000c0b5a: ld.w 0x4[sp],lp
ram:000c0b5e  ld.w 0x0[sp],r28
ram:000c0b62  add 0x8,sp
ram:000c0b64  jmp [lp]
*/
