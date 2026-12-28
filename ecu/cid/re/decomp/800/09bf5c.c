// CSettingsRootScreen_OnItemSelected @ ram:0009bf5c  (80 bytes)

/* Back to the menu level */

void CSettingsRootScreen_OnItemSelected(int param_1,char param_2,undefined4 param_3,char param_4)

{
  if ((param_4 == -2) || ((param_4 == '\0' && (param_2 == '\0')))) {
    CWodMenu_SetAttribute(param_1 + 0x10,0x140);
    CWodMenu_SetOpenEntry(param_1 + 0x10,0);
    menu_set_cursor(param_1 + 0x10,2);
  }
  return;
}


/* ---- disassembly ----
ram:0009bf5c  add -0x8,sp
ram:0009bf5e  st.w lp,0x4[sp]
ram:0009bf62  st.w r29,0x0[sp]
ram:0009bf66  mov r6,r29
ram:0009bf68  zxb r7
ram:0009bf6a  zxb r9
ram:0009bf6c  mov r9,r17
ram:0009bf6e  addi -0xfe,r17,r0
ram:0009bf72  be 0x0009bf80
ram:0009bf74  mov r9,r16
ram:0009bf76  cmp r0,r16
ram:0009bf78  bne 0x0009bfa0
ram:0009bf7a  mov r7,r15
ram:0009bf7c  cmp r0,r15
ram:0009bf7e  bne 0x0009bfa0
ram:0009bf80  LAB_ram_0009bf80: movea 0x10,r29,r6
ram:0009bf84  movea 0x140,r0,r7
ram:0009bf88  jarl 0x0008c4ce,lp
ram:0009bf8c  movea 0x10,r29,r6
ram:0009bf90  mov 0x0,r7
ram:0009bf92  jarl 0x0008c892,lp
ram:0009bf96  movea 0x10,r29,r6
ram:0009bf9a  mov 0x2,r7
ram:0009bf9c  jarl 0x0008c4e6,lp
ram:0009bfa0  LAB_ram_0009bfa0: ld.w 0x4[sp],lp
ram:0009bfa4  ld.w 0x0[sp],r29
ram:0009bfa8  add 0x8,sp
ram:0009bfaa  jmp [lp]
*/
