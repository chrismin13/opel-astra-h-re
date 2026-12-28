// CBcFunction_dtor @ ram:0006f216  (34 bytes)

/* Destructor */

void CBcFunction_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006f216  add -0x4,sp
ram:0006f218  st.w lp,0x0[sp]
ram:0006f21c  mov r6,r10
ram:0006f21e  cmp r0,r10
ram:0006f220  be 0x0006f230
ram:0006f222  andi 0x1,r7,r17
ram:0006f226  cmp r0,r17
ram:0006f228  be 0x0006f230
ram:0006f22a  mov r10,r6
ram:0006f22c  jarl 0x000b0c1e,lp
ram:0006f230  LAB_ram_0006f230: ld.w 0x0[sp],lp
ram:0006f234  add 0x4,sp
ram:0006f236  jmp [lp]
*/
