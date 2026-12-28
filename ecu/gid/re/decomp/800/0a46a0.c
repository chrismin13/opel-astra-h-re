// FUN_ram_000a46a0 @ ram:000a46a0  (92 bytes)

void FUN_ram_000a46a0(void)

{
  if ((((DAT_ram_010414e9 != '\0') && (DAT_ram_010414e4 != 0)) &&
      (FUN_ram_000a40ba(DAT_ram_010414e4), DAT_ram_010414e4 != 0x83)) && (DAT_ram_010414e4 != 0x93))
  {
    FUN_ram_0003aa74(0xbd,100,0xd);
  }
  return;
}


/* ---- disassembly ----
ram:000a46a0  add -0x4,sp
ram:000a46a2  st.w lp,0x0[sp]
ram:000a46a6  movhi 0x104,r0,r17
ram:000a46aa  ld.bu 0x14e9[r17],r17
ram:000a46ae  cmp r0,r17
ram:000a46b0  be 0x000a46f4
ram:000a46b2  movhi 0x104,r0,r16
ram:000a46b6  ld.w 0x14e4[r16],r16
ram:000a46ba  cmp r0,r16
ram:000a46bc  be 0x000a46f4
ram:000a46be  movhi 0x104,r0,r6
ram:000a46c2  ld.w 0x14e4[r6],r6
ram:000a46c6  jarl 0x000a40ba,lp
ram:000a46ca  movhi 0x104,r0,r15
ram:000a46ce  ld.w 0x14e4[r15],r15
ram:000a46d2  addi -0x83,r15,r0
ram:000a46d6  be 0x000a46f4
ram:000a46d8  movhi 0x104,r0,r14
ram:000a46dc  ld.w 0x14e4[r14],r14
ram:000a46e0  addi -0x93,r14,r0
ram:000a46e4  be 0x000a46f4
ram:000a46e6  movea 0xbd,r0,r6
ram:000a46ea  movea 0x64,r0,r7
ram:000a46ee  mov 0xd,r8
ram:000a46f0  jarl 0x0003aa74,lp
ram:000a46f4  LAB_ram_000a46f4: ld.w 0x0[sp],lp
ram:000a46f8  add 0x4,sp
ram:000a46fa  jmp [lp]
*/
