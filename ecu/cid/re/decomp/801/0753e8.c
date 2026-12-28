// OAT_dtor @ ram:000753e8  (34 bytes)

/* Destructor */

void OAT_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000753e8  add -0x4,sp
ram:000753ea  st.w lp,0x0[sp]
ram:000753ee  mov r6,r10
ram:000753f0  cmp r0,r10
ram:000753f2  be 0x00075402
ram:000753f4  andi 0x1,r7,r17
ram:000753f8  cmp r0,r17
ram:000753fa  be 0x00075402
ram:000753fc  mov r10,r6
ram:000753fe  jarl 0x000b0c1e,lp
ram:00075402  LAB_ram_00075402: ld.w 0x0[sp],lp
ram:00075406  add 0x4,sp
ram:00075408  jmp [lp]
*/
