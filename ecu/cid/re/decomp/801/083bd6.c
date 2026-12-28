// CCcMon_TyreLowRR_dtor @ ram:00083bd6  (34 bytes)

/* Destructor */

void CCcMon_TyreLowRR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083bd6  add -0x4,sp
ram:00083bd8  st.w lp,0x0[sp]
ram:00083bdc  mov r6,r10
ram:00083bde  cmp r0,r10
ram:00083be0  be 0x00083bf0
ram:00083be2  andi 0x1,r7,r17
ram:00083be6  cmp r0,r17
ram:00083be8  be 0x00083bf0
ram:00083bea  mov r10,r6
ram:00083bec  jarl 0x000b0c1e,lp
ram:00083bf0  LAB_ram_00083bf0: ld.w 0x0[sp],lp
ram:00083bf4  add 0x4,sp
ram:00083bf6  jmp [lp]
*/
