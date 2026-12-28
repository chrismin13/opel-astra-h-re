// CTextItem256_dtor @ ram:00079160  (34 bytes)

/* Destructor */

void CTextItem256_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079160  add -0x4,sp
ram:00079162  st.w lp,0x0[sp]
ram:00079166  mov r6,r10
ram:00079168  cmp r0,r10
ram:0007916a  be 0x0007917a
ram:0007916c  andi 0x1,r7,r17
ram:00079170  cmp r0,r17
ram:00079172  be 0x0007917a
ram:00079174  mov r10,r6
ram:00079176  jarl 0x000b0c1e,lp
ram:0007917a  LAB_ram_0007917a: ld.w 0x0[sp],lp
ram:0007917e  add 0x4,sp
ram:00079180  jmp [lp]
*/
