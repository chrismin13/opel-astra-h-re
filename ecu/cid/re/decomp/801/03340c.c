// ClockDate_dtor @ ram:0003340c  (34 bytes)

/* Destructor */

void ClockDate_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003340c  add -0x4,sp
ram:0003340e  st.w lp,0x0[sp]
ram:00033412  mov r6,r10
ram:00033414  cmp r0,r10
ram:00033416  be 0x00033426
ram:00033418  andi 0x1,r7,r17
ram:0003341c  cmp r0,r17
ram:0003341e  be 0x00033426
ram:00033420  mov r10,r6
ram:00033422  jarl 0x000b0c1e,lp
ram:00033426  LAB_ram_00033426: ld.w 0x0[sp],lp
ram:0003342a  add 0x4,sp
ram:0003342c  jmp [lp]
*/
