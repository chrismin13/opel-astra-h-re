// CCcPopupItemA_dtor @ ram:000858a0  (34 bytes)

/* Destructor */

void CCcPopupItemA_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000858a0  add -0x4,sp
ram:000858a2  st.w lp,0x0[sp]
ram:000858a6  mov r6,r10
ram:000858a8  cmp r0,r10
ram:000858aa  be 0x000858ba
ram:000858ac  andi 0x1,r7,r17
ram:000858b0  cmp r0,r17
ram:000858b2  be 0x000858ba
ram:000858b4  mov r10,r6
ram:000858b6  jarl 0x000b0c1e,lp
ram:000858ba  LAB_ram_000858ba: ld.w 0x0[sp],lp
ram:000858be  add 0x4,sp
ram:000858c0  jmp [lp]
*/
