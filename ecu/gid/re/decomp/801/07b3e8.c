// FUN_ram_0007b3e8 @ ram:0007b3e8  (34 bytes)

void FUN_ram_0007b3e8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b3e8  add -0x4,sp
ram:0007b3ea  st.w lp,0x0[sp]
ram:0007b3ee  mov r6,r10
ram:0007b3f0  cmp r0,r10
ram:0007b3f2  be 0x0007b402
ram:0007b3f4  andi 0x1,r7,r17
ram:0007b3f8  cmp r0,r17
ram:0007b3fa  be 0x0007b402
ram:0007b3fc  mov r10,r6
ram:0007b3fe  jarl 0x000b62e8,lp
ram:0007b402  LAB_ram_0007b402: ld.w 0x0[sp],lp
ram:0007b406  add 0x4,sp
ram:0007b408  jmp [lp]
*/
