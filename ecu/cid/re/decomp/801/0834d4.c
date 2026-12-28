// CCcMon_CoolantLevel_dtor @ ram:000834d4  (34 bytes)

/* Destructor */

void CCcMon_CoolantLevel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000834d4  add -0x4,sp
ram:000834d6  st.w lp,0x0[sp]
ram:000834da  mov r6,r10
ram:000834dc  cmp r0,r10
ram:000834de  be 0x000834ee
ram:000834e0  andi 0x1,r7,r17
ram:000834e4  cmp r0,r17
ram:000834e6  be 0x000834ee
ram:000834e8  mov r10,r6
ram:000834ea  jarl 0x000b0c1e,lp
ram:000834ee  LAB_ram_000834ee: ld.w 0x0[sp],lp
ram:000834f2  add 0x4,sp
ram:000834f4  jmp [lp]
*/
