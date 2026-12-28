// CBcScreen_dtor0 @ ram:00079bb8  (34 bytes)

/* Destructor */

void CBcScreen_dtor0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079bb8  add -0x4,sp
ram:00079bba  st.w lp,0x0[sp]
ram:00079bbe  mov r6,r10
ram:00079bc0  cmp r0,r10
ram:00079bc2  be 0x00079bd2
ram:00079bc4  andi 0x1,r7,r17
ram:00079bc8  cmp r0,r17
ram:00079bca  be 0x00079bd2
ram:00079bcc  mov r10,r6
ram:00079bce  jarl 0x000b0c1e,lp
ram:00079bd2  LAB_ram_00079bd2: ld.w 0x0[sp],lp
ram:00079bd6  add 0x4,sp
ram:00079bd8  jmp [lp]
*/
