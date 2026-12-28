// CCcMon_AccWindscreen_dtor @ ram:0008348e  (34 bytes)

/* Destructor */

void CCcMon_AccWindscreen_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008348e  add -0x4,sp
ram:00083490  st.w lp,0x0[sp]
ram:00083494  mov r6,r10
ram:00083496  cmp r0,r10
ram:00083498  be 0x000834a8
ram:0008349a  andi 0x1,r7,r17
ram:0008349e  cmp r0,r17
ram:000834a0  be 0x000834a8
ram:000834a2  mov r10,r6
ram:000834a4  jarl 0x000b0c1e,lp
ram:000834a8  LAB_ram_000834a8: ld.w 0x0[sp],lp
ram:000834ac  add 0x4,sp
ram:000834ae  jmp [lp]
*/
