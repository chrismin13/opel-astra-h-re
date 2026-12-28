// CBcResetNameItem_dtor @ ram:00079200  (34 bytes)

/* Destructor */

void CBcResetNameItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079200  add -0x4,sp
ram:00079202  st.w lp,0x0[sp]
ram:00079206  mov r6,r10
ram:00079208  cmp r0,r10
ram:0007920a  be 0x0007921a
ram:0007920c  andi 0x1,r7,r17
ram:00079210  cmp r0,r17
ram:00079212  be 0x0007921a
ram:00079214  mov r10,r6
ram:00079216  jarl 0x000b0c1e,lp
ram:0007921a  LAB_ram_0007921a: ld.w 0x0[sp],lp
ram:0007921e  add 0x4,sp
ram:00079220  jmp [lp]
*/
