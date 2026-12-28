// CBcScreen_dtor0 @ ram:0007962e  (34 bytes)

/* Destructor */

void CBcScreen_dtor0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007962e  add -0x4,sp
ram:00079630  st.w lp,0x0[sp]
ram:00079634  mov r6,r10
ram:00079636  cmp r0,r10
ram:00079638  be 0x00079648
ram:0007963a  andi 0x1,r7,r17
ram:0007963e  cmp r0,r17
ram:00079640  be 0x00079648
ram:00079642  mov r10,r6
ram:00079644  jarl 0x000afd6e,lp
ram:00079648  LAB_ram_00079648: ld.w 0x0[sp],lp
ram:0007964c  add 0x4,sp
ram:0007964e  jmp [lp]
*/
