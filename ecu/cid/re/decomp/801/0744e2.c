// CParkHeaterCounter_dtor @ ram:000744e2  (34 bytes)

/* Destructor */

void CParkHeaterCounter_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000744e2  add -0x4,sp
ram:000744e4  st.w lp,0x0[sp]
ram:000744e8  mov r6,r10
ram:000744ea  cmp r0,r10
ram:000744ec  be 0x000744fc
ram:000744ee  andi 0x1,r7,r17
ram:000744f2  cmp r0,r17
ram:000744f4  be 0x000744fc
ram:000744f6  mov r10,r6
ram:000744f8  jarl 0x000b0c1e,lp
ram:000744fc  LAB_ram_000744fc: ld.w 0x0[sp],lp
ram:00074500  add 0x4,sp
ram:00074502  jmp [lp]
*/
