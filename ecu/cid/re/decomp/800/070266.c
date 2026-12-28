// CBcTitleItem_dtor @ ram:00070266  (34 bytes)

/* Destructor */

void CBcTitleItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070266  add -0x4,sp
ram:00070268  st.w lp,0x0[sp]
ram:0007026c  mov r6,r10
ram:0007026e  cmp r0,r10
ram:00070270  be 0x00070280
ram:00070272  andi 0x1,r7,r17
ram:00070276  cmp r0,r17
ram:00070278  be 0x00070280
ram:0007027a  mov r10,r6
ram:0007027c  jarl 0x000afd6e,lp
ram:00070280  LAB_ram_00070280: ld.w 0x0[sp],lp
ram:00070284  add 0x4,sp
ram:00070286  jmp [lp]
*/
