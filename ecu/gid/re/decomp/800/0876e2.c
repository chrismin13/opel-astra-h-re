// FUN_ram_000876e2 @ ram:000876e2  (34 bytes)

void FUN_ram_000876e2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000876e2  add -0x4,sp
ram:000876e4  st.w lp,0x0[sp]
ram:000876e8  mov r6,r10
ram:000876ea  cmp r0,r10
ram:000876ec  be 0x000876fc
ram:000876ee  andi 0x1,r7,r17
ram:000876f2  cmp r0,r17
ram:000876f4  be 0x000876fc
ram:000876f6  mov r10,r6
ram:000876f8  jarl 0x000b5428,lp
ram:000876fc  LAB_ram_000876fc: ld.w 0x0[sp],lp
ram:00087700  add 0x4,sp
ram:00087702  jmp [lp]
*/
