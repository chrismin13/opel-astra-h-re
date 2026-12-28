// Obj_71cec_dtor @ ram:000705da  (34 bytes)

/* Destructor */

void Obj_71cec_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000705da  add -0x4,sp
ram:000705dc  st.w lp,0x0[sp]
ram:000705e0  mov r6,r10
ram:000705e2  cmp r0,r10
ram:000705e4  be 0x000705f4
ram:000705e6  andi 0x1,r7,r17
ram:000705ea  cmp r0,r17
ram:000705ec  be 0x000705f4
ram:000705ee  mov r10,r6
ram:000705f0  jarl 0x000b0c1e,lp
ram:000705f4  LAB_ram_000705f4: ld.w 0x0[sp],lp
ram:000705f8  add 0x4,sp
ram:000705fa  jmp [lp]
*/
