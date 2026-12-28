// CBcSubmenuItem_dtor @ ram:00079696  (34 bytes)

/* Destructor */

void CBcSubmenuItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079696  add -0x4,sp
ram:00079698  st.w lp,0x0[sp]
ram:0007969c  mov r6,r10
ram:0007969e  cmp r0,r10
ram:000796a0  be 0x000796b0
ram:000796a2  andi 0x1,r7,r17
ram:000796a6  cmp r0,r17
ram:000796a8  be 0x000796b0
ram:000796aa  mov r10,r6
ram:000796ac  jarl 0x000b0c1e,lp
ram:000796b0  LAB_ram_000796b0: ld.w 0x0[sp],lp
ram:000796b4  add 0x4,sp
ram:000796b6  jmp [lp]
*/
