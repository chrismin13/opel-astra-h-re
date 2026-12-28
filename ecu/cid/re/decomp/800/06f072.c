// CBcFunction_dtor @ ram:0006f072  (34 bytes)

/* Destructor */

void CBcFunction_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006f072  add -0x4,sp
ram:0006f074  st.w lp,0x0[sp]
ram:0006f078  mov r6,r10
ram:0006f07a  cmp r0,r10
ram:0006f07c  be 0x0006f08c
ram:0006f07e  andi 0x1,r7,r17
ram:0006f082  cmp r0,r17
ram:0006f084  be 0x0006f08c
ram:0006f086  mov r10,r6
ram:0006f088  jarl 0x000afd6e,lp
ram:0006f08c  LAB_ram_0006f08c: ld.w 0x0[sp],lp
ram:0006f090  add 0x4,sp
ram:0006f092  jmp [lp]
*/
