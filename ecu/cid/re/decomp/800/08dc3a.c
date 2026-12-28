// CWodScreen_SetOpenEntry @ ram:0008dc3a  (40 bytes)

/* Open entry of the menu */

void CWodScreen_SetOpenEntry(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0008dc3a  add -0x4,sp
ram:0008dc3c  st.w lp,0x0[sp]
ram:0008dc40  mov r6,r11
ram:0008dc42  mov r7,r10
ram:0008dc44  zxb r10
ram:0008dc46  ld.w 0x8[r11],r17
ram:0008dc4a  cmp r0,r17
ram:0008dc4c  be 0x0008dc5a
ram:0008dc4e  ld.w 0x8[r11],r6
ram:0008dc52  mov r10,r16
ram:0008dc54  mov r16,r7
ram:0008dc56  jarl 0x0008c892,lp
ram:0008dc5a  LAB_ram_0008dc5a: ld.w 0x0[sp],lp
ram:0008dc5e  add 0x4,sp
ram:0008dc60  jmp [lp]
*/
