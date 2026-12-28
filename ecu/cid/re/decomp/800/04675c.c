// TempUpdateLed_dtor @ ram:0004675c  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateLed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004675c  add -0x4,sp
ram:0004675e  st.w lp,0x0[sp]
ram:00046762  mov r6,r10
ram:00046764  cmp r0,r10
ram:00046766  be 0x00046776
ram:00046768  andi 0x1,r7,r17
ram:0004676c  cmp r0,r17
ram:0004676e  be 0x00046776
ram:00046770  mov r10,r6
ram:00046772  jarl 0x000afd6e,lp
ram:00046776  LAB_ram_00046776: ld.w 0x0[sp],lp
ram:0004677a  add 0x4,sp
ram:0004677c  jmp [lp]
*/
