// CSettingsItem_dtor2 @ ram:0009570a  (34 bytes)

/* Destructor */

void CSettingsItem_dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009570a  add -0x4,sp
ram:0009570c  st.w lp,0x0[sp]
ram:00095710  mov r6,r10
ram:00095712  cmp r0,r10
ram:00095714  be 0x00095724
ram:00095716  andi 0x1,r7,r17
ram:0009571a  cmp r0,r17
ram:0009571c  be 0x00095724
ram:0009571e  mov r10,r6
ram:00095720  jarl 0x000afd6e,lp
ram:00095724  LAB_ram_00095724: ld.w 0x0[sp],lp
ram:00095728  add 0x4,sp
ram:0009572a  jmp [lp]
*/
