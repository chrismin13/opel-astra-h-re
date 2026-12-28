// CSettingsTone_dtor @ ram:0009572c  (34 bytes)

/* Destructor */

void CSettingsTone_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009572c  add -0x4,sp
ram:0009572e  st.w lp,0x0[sp]
ram:00095732  mov r6,r10
ram:00095734  cmp r0,r10
ram:00095736  be 0x00095746
ram:00095738  andi 0x1,r7,r17
ram:0009573c  cmp r0,r17
ram:0009573e  be 0x00095746
ram:00095740  mov r10,r6
ram:00095742  jarl 0x000afd6e,lp
ram:00095746  LAB_ram_00095746: ld.w 0x0[sp],lp
ram:0009574a  add 0x4,sp
ram:0009574c  jmp [lp]
*/
