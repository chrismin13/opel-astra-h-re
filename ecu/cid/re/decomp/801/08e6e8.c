// CWodScreen_SetOpenEntry @ ram:0008e6e8  (40 bytes)

/* Open entry of the menu */

void CWodScreen_SetOpenEntry(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0008e6e8  add -0x4,sp
ram:0008e6ea  st.w lp,0x0[sp]
ram:0008e6ee  mov r6,r11
ram:0008e6f0  mov r7,r10
ram:0008e6f2  zxb r10
ram:0008e6f4  ld.w 0x8[r11],r17
ram:0008e6f8  cmp r0,r17
ram:0008e6fa  be 0x0008e708
ram:0008e6fc  ld.w 0x8[r11],r6
ram:0008e700  mov r10,r16
ram:0008e702  mov r16,r7
ram:0008e704  jarl 0x0008d340,lp
ram:0008e708  LAB_ram_0008e708: ld.w 0x0[sp],lp
ram:0008e70c  add 0x4,sp
ram:0008e70e  jmp [lp]
*/
