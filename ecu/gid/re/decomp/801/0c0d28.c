// FUN_ram_000c0d28 @ ram:000c0d28  (50 bytes)

int FUN_ram_000c0d28(void)

{
  int unaff_gp;
  int iVar1;
  int unaff_r29;
  
  if (unaff_r29 == 0x3d6) {
    iVar1 = unaff_gp + 0x3e20c;
  }
  else {
    iVar1 = FUN_ram_000c0952();
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000c0d28  movhi 0x0,r29,r12
ram:000c0d2c  movea -0x3d6,r12,r12
ram:000c0d30  cmp r0,r12
ram:000c0d32  bne 0x000c0d3e
ram:000c0d34  movhi 0x4,gp,r10
ram:000c0d38  movea -0x1df4,r10,r10
ram:000c0d3c  br 0x000c0d4a
ram:000c0d3e  LAB_ram_000c0d3e: jarl 0x000c0952,lp
ram:000c0d42  mov r10,r6
ram:000c0d44  cmp r0,r10
ram:000c0d46  be 0x000c0d4a
ram:000c0d48  mov r6,r10
ram:000c0d4a  LAB_ram_000c0d4a: ld.w 0x0[sp],r29
ram:000c0d4e  ld.w 0x8[sp],lp
ram:000c0d52  ld.w 0x4[sp],r28
ram:000c0d56  add 0xc,sp
ram:000c0d58  jmp [lp]
*/
