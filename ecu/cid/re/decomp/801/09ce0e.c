// CSettingsRootScreen_OnItemSelected @ ram:0009ce0e  (80 bytes)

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
ram:0009ce0e  add -0x8,sp
ram:0009ce10  st.w lp,0x4[sp]
ram:0009ce14  st.w r29,0x0[sp]
ram:0009ce18  mov r6,r29
ram:0009ce1a  zxb r7
ram:0009ce1c  zxb r9
ram:0009ce1e  mov r9,r17
ram:0009ce20  addi -0xfe,r17,r0
ram:0009ce24  be 0x0009ce32
ram:0009ce26  mov r9,r16
ram:0009ce28  cmp r0,r16
ram:0009ce2a  bne 0x0009ce52
ram:0009ce2c  mov r7,r15
ram:0009ce2e  cmp r0,r15
ram:0009ce30  bne 0x0009ce52
ram:0009ce32  LAB_ram_0009ce32: movea 0x10,r29,r6
ram:0009ce36  movea 0x140,r0,r7
ram:0009ce3a  jarl 0x0008cf7c,lp
ram:0009ce3e  movea 0x10,r29,r6
ram:0009ce42  mov 0x0,r7
ram:0009ce44  jarl 0x0008d340,lp
ram:0009ce48  movea 0x10,r29,r6
ram:0009ce4c  mov 0x2,r7
ram:0009ce4e  jarl 0x0008cf94,lp
ram:0009ce52  LAB_ram_0009ce52: ld.w 0x4[sp],lp
ram:0009ce56  ld.w 0x0[sp],r29
ram:0009ce5a  add 0x8,sp
ram:0009ce5c  jmp [lp]
*/
