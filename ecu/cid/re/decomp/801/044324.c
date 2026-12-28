// CidDimming_dtor @ ram:00044324  (34 bytes)

/* Frees the object */

void CidDimming_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00044324  add -0x4,sp
ram:00044326  st.w lp,0x0[sp]
ram:0004432a  mov r6,r10
ram:0004432c  cmp r0,r10
ram:0004432e  be 0x0004433e
ram:00044330  andi 0x1,r7,r17
ram:00044334  cmp r0,r17
ram:00044336  be 0x0004433e
ram:00044338  mov r10,r6
ram:0004433a  jarl 0x000b0c1e,lp
ram:0004433e  LAB_ram_0004433e: ld.w 0x0[sp],lp
ram:00044342  add 0x4,sp
ram:00044344  jmp [lp]
*/
