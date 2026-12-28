// CidHeaterControl_dtor @ ram:00044386  (34 bytes)

/* Frees the object; inferred: place beside its Instance function */

void CidHeaterControl_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00044386  add -0x4,sp
ram:00044388  st.w lp,0x0[sp]
ram:0004438c  mov r6,r10
ram:0004438e  cmp r0,r10
ram:00044390  be 0x000443a0
ram:00044392  andi 0x1,r7,r17
ram:00044396  cmp r0,r17
ram:00044398  be 0x000443a0
ram:0004439a  mov r10,r6
ram:0004439c  jarl 0x000b0c1e,lp
ram:000443a0  LAB_ram_000443a0: ld.w 0x0[sp],lp
ram:000443a4  add 0x4,sp
ram:000443a6  jmp [lp]
*/
