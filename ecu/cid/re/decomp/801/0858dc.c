// CCcPopupItemB_dtor @ ram:000858dc  (34 bytes)

/* Destructor */

void CCcPopupItemB_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000858dc  add -0x4,sp
ram:000858de  st.w lp,0x0[sp]
ram:000858e2  mov r6,r10
ram:000858e4  cmp r0,r10
ram:000858e6  be 0x000858f6
ram:000858e8  andi 0x1,r7,r17
ram:000858ec  cmp r0,r17
ram:000858ee  be 0x000858f6
ram:000858f0  mov r10,r6
ram:000858f2  jarl 0x000b0c1e,lp
ram:000858f6  LAB_ram_000858f6: ld.w 0x0[sp],lp
ram:000858fa  add 0x4,sp
ram:000858fc  jmp [lp]
*/
