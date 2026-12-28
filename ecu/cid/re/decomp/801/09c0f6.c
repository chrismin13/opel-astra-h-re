// CSetContrastPage_OnItemSelected @ ram:0009c0f6  (110 bytes)

/* Back and main page */

undefined1 CSetContrastPage_OnItemSelected(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\0') {
    CSetContrastPage_Close(param_1);
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    CSetContrastPage_Close(param_1);
    uVar1 = 1;
  }
  else {
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009c0f6  add -0x8,sp
ram:0009c0f8  st.w lp,0x4[sp]
ram:0009c0fc  st.w r29,0x0[sp]
ram:0009c100  mov r6,r29
ram:0009c102  mov r7,r10
ram:0009c104  zxb r10
ram:0009c106  mov r10,r17
ram:0009c108  cmp r0,r17
ram:0009c10a  bne 0x0009c136
ram:0009c10c  mov r29,r6
ram:0009c10e  jarl 0x0009c212,lp
ram:0009c112  ld.w 0x4[r29],r6
ram:0009c116  movea 0x140,r0,r7
ram:0009c11a  jarl 0x0008cf7c,lp
ram:0009c11e  ld.w 0x4[r29],r6
ram:0009c122  mov 0x3,r7
ram:0009c124  jarl 0x0008cf94,lp
ram:0009c128  ld.w 0x4[r29],r6
ram:0009c12c  mov 0x0,r7
ram:0009c12e  jarl 0x0008d340,lp
ram:0009c132  mov 0x1,r11
ram:0009c134  br 0x0009c156
ram:0009c136  LAB_ram_0009c136: mov r10,r16
ram:0009c138  addi -0xfe,r16,r0
ram:0009c13c  bne 0x0009c148
ram:0009c13e  mov r29,r6
ram:0009c140  jarl 0x0009c212,lp
ram:0009c144  mov 0x1,r11
ram:0009c146  br 0x0009c156
ram:0009c148  LAB_ram_0009c148: mov r29,r6
ram:0009c14a  mov r10,r15
ram:0009c14c  mov r15,r7
ram:0009c14e  jarl 0x0008dd66,lp
ram:0009c152  mov r10,r11
ram:0009c154  zxb r11
ram:0009c156  LAB_ram_0009c156: mov r11,r10
ram:0009c158  ld.w 0x4[sp],lp
ram:0009c15c  ld.w 0x0[sp],r29
ram:0009c160  add 0x8,sp
ram:0009c162  jmp [lp]
*/
