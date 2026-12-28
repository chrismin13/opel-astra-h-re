// CTimerOptTitle_dtor @ ram:000828d6  (34 bytes)

/* Destructor */

void CTimerOptTitle_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000828d6  add -0x4,sp
ram:000828d8  st.w lp,0x0[sp]
ram:000828dc  mov r6,r10
ram:000828de  cmp r0,r10
ram:000828e0  be 0x000828f0
ram:000828e2  andi 0x1,r7,r17
ram:000828e6  cmp r0,r17
ram:000828e8  be 0x000828f0
ram:000828ea  mov r10,r6
ram:000828ec  jarl 0x000b0c1e,lp
ram:000828f0  LAB_ram_000828f0: ld.w 0x0[sp],lp
ram:000828f4  add 0x4,sp
ram:000828f6  jmp [lp]
*/
