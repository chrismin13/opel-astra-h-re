// CWodMenuEntry_dtor @ ram:00089ac8  (34 bytes)

/* Destructor */

void CWodMenuEntry_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00089ac8  add -0x4,sp
ram:00089aca  st.w lp,0x0[sp]
ram:00089ace  mov r6,r10
ram:00089ad0  cmp r0,r10
ram:00089ad2  be 0x00089ae2
ram:00089ad4  andi 0x1,r7,r17
ram:00089ad8  cmp r0,r17
ram:00089ada  be 0x00089ae2
ram:00089adc  mov r10,r6
ram:00089ade  jarl 0x000afd6e,lp
ram:00089ae2  LAB_ram_00089ae2: ld.w 0x0[sp],lp
ram:00089ae6  add 0x4,sp
ram:00089ae8  jmp [lp]
*/
