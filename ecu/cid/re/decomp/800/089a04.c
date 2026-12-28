// CWodSliderItem_dtor @ ram:00089a04  (34 bytes)

/* Destructor */

void CWodSliderItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00089a04  add -0x4,sp
ram:00089a06  st.w lp,0x0[sp]
ram:00089a0a  mov r6,r10
ram:00089a0c  cmp r0,r10
ram:00089a0e  be 0x00089a1e
ram:00089a10  andi 0x1,r7,r17
ram:00089a14  cmp r0,r17
ram:00089a16  be 0x00089a1e
ram:00089a18  mov r10,r6
ram:00089a1a  jarl 0x000afd6e,lp
ram:00089a1e  LAB_ram_00089a1e: ld.w 0x0[sp],lp
ram:00089a22  add 0x4,sp
ram:00089a24  jmp [lp]
*/
