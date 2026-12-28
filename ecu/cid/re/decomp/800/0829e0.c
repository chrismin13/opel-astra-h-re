// CCcMon_AccWindscreen_dtor @ ram:000829e0  (34 bytes)

/* Destructor */

void CCcMon_AccWindscreen_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000829e0  add -0x4,sp
ram:000829e2  st.w lp,0x0[sp]
ram:000829e6  mov r6,r10
ram:000829e8  cmp r0,r10
ram:000829ea  be 0x000829fa
ram:000829ec  andi 0x1,r7,r17
ram:000829f0  cmp r0,r17
ram:000829f2  be 0x000829fa
ram:000829f4  mov r10,r6
ram:000829f6  jarl 0x000afd6e,lp
ram:000829fa  LAB_ram_000829fa: ld.w 0x0[sp],lp
ram:000829fe  add 0x4,sp
ram:00082a00  jmp [lp]
*/
