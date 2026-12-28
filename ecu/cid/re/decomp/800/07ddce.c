// CTimerTextItem_dtor @ ram:0007ddce  (34 bytes)

/* Destructor */

void CTimerTextItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ddce  add -0x4,sp
ram:0007ddd0  st.w lp,0x0[sp]
ram:0007ddd4  mov r6,r10
ram:0007ddd6  cmp r0,r10
ram:0007ddd8  be 0x0007dde8
ram:0007ddda  andi 0x1,r7,r17
ram:0007ddde  cmp r0,r17
ram:0007dde0  be 0x0007dde8
ram:0007dde2  mov r10,r6
ram:0007dde4  jarl 0x000afd6e,lp
ram:0007dde8  LAB_ram_0007dde8: ld.w 0x0[sp],lp
ram:0007ddec  add 0x4,sp
ram:0007ddee  jmp [lp]
*/
