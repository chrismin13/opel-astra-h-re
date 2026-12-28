// FUN_ram_000bfe68 @ ram:000bfe68  (50 bytes)

int FUN_ram_000bfe68(void)

{
  int unaff_gp;
  int iVar1;
  int unaff_r29;
  
  if (unaff_r29 == 0x3d6) {
    iVar1 = unaff_gp + 0x3d8e0;
  }
  else {
    iVar1 = FUN_ram_000bfa92();
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000bfe68  movhi 0x0,r29,r12
ram:000bfe6c  movea -0x3d6,r12,r12
ram:000bfe70  cmp r0,r12
ram:000bfe72  bne 0x000bfe7e
ram:000bfe74  movhi 0x4,gp,r10
ram:000bfe78  movea -0x2720,r10,r10
ram:000bfe7c  br 0x000bfe8a
ram:000bfe7e  LAB_ram_000bfe7e: jarl 0x000bfa92,lp
ram:000bfe82  mov r10,r6
ram:000bfe84  cmp r0,r10
ram:000bfe86  be 0x000bfe8a
ram:000bfe88  mov r6,r10
ram:000bfe8a  LAB_ram_000bfe8a: ld.w 0x0[sp],r29
ram:000bfe8e  ld.w 0x8[sp],lp
ram:000bfe92  ld.w 0x4[sp],r28
ram:000bfe96  add 0xc,sp
ram:000bfe98  jmp [lp]
*/
