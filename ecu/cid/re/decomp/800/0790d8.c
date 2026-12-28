// CBcListItem_dtor @ ram:000790d8  (34 bytes)

/* Destructor */

void CBcListItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000790d8  add -0x4,sp
ram:000790da  st.w lp,0x0[sp]
ram:000790de  mov r6,r10
ram:000790e0  cmp r0,r10
ram:000790e2  be 0x000790f2
ram:000790e4  andi 0x1,r7,r17
ram:000790e8  cmp r0,r17
ram:000790ea  be 0x000790f2
ram:000790ec  mov r10,r6
ram:000790ee  jarl 0x000afd6e,lp
ram:000790f2  LAB_ram_000790f2: ld.w 0x0[sp],lp
ram:000790f6  add 0x4,sp
ram:000790f8  jmp [lp]
*/
