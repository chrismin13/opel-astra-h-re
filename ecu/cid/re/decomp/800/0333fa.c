// ClockDate_dtor @ ram:000333fa  (34 bytes)

/* Destructor */

void ClockDate_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000333fa  add -0x4,sp
ram:000333fc  st.w lp,0x0[sp]
ram:00033400  mov r6,r10
ram:00033402  cmp r0,r10
ram:00033404  be 0x00033414
ram:00033406  andi 0x1,r7,r17
ram:0003340a  cmp r0,r17
ram:0003340c  be 0x00033414
ram:0003340e  mov r10,r6
ram:00033410  jarl 0x000afd6e,lp
ram:00033414  LAB_ram_00033414: ld.w 0x0[sp],lp
ram:00033418  add 0x4,sp
ram:0003341a  jmp [lp]
*/
