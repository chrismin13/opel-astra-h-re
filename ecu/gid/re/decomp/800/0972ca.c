// FUN_ram_000972ca @ ram:000972ca  (34 bytes)

void FUN_ram_000972ca(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000972ca  add -0x4,sp
ram:000972cc  st.w lp,0x0[sp]
ram:000972d0  mov r6,r10
ram:000972d2  cmp r0,r10
ram:000972d4  be 0x000972e4
ram:000972d6  andi 0x1,r7,r17
ram:000972da  cmp r0,r17
ram:000972dc  be 0x000972e4
ram:000972de  mov r10,r6
ram:000972e0  jarl 0x000b5428,lp
ram:000972e4  LAB_ram_000972e4: ld.w 0x0[sp],lp
ram:000972e8  add 0x4,sp
ram:000972ea  jmp [lp]
*/
