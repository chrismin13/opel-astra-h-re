// CTripDistance_dtor @ ram:000739e6  (34 bytes)

/* Destructor */

void CTripDistance_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000739e6  add -0x4,sp
ram:000739e8  st.w lp,0x0[sp]
ram:000739ec  mov r6,r10
ram:000739ee  cmp r0,r10
ram:000739f0  be 0x00073a00
ram:000739f2  andi 0x1,r7,r17
ram:000739f6  cmp r0,r17
ram:000739f8  be 0x00073a00
ram:000739fa  mov r10,r6
ram:000739fc  jarl 0x000afd6e,lp
ram:00073a00  LAB_ram_00073a00: ld.w 0x0[sp],lp
ram:00073a04  add 0x4,sp
ram:00073a06  jmp [lp]
*/
