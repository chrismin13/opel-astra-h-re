// FUN_ram_000849d8 @ ram:000849d8  (34 bytes)

void FUN_ram_000849d8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000849d8  add -0x4,sp
ram:000849da  st.w lp,0x0[sp]
ram:000849de  mov r6,r10
ram:000849e0  cmp r0,r10
ram:000849e2  be 0x000849f2
ram:000849e4  andi 0x1,r7,r17
ram:000849e8  cmp r0,r17
ram:000849ea  be 0x000849f2
ram:000849ec  mov r10,r6
ram:000849ee  jarl 0x000b5428,lp
ram:000849f2  LAB_ram_000849f2: ld.w 0x0[sp],lp
ram:000849f6  add 0x4,sp
ram:000849f8  jmp [lp]
*/
