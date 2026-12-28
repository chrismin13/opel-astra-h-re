// CTyrePressurePage_OnItemSelected @ ram:00078b36  (72 bytes)

/* 0 = back to the BC menu, otherwise the main page */

undefined4 CTyrePressurePage_OnItemSelected(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x100);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
  }
  else {
    uVar1 = FuBC_get();
    FuBC_request_main_page(uVar1);
  }
  return 1;
}


/* ---- disassembly ----
ram:00078b36  add -0x8,sp
ram:00078b38  st.w lp,0x4[sp]
ram:00078b3c  st.w r29,0x0[sp]
ram:00078b40  mov r6,r29
ram:00078b42  zxb r7
ram:00078b44  mov r7,r17
ram:00078b46  cmp r0,r17
ram:00078b48  bne 0x00078b64
ram:00078b4a  ld.w 0x4[r29],r6
ram:00078b4e  movea 0x100,r0,r7
ram:00078b52  jarl 0x0008c4ce,lp
ram:00078b56  ld.w 0x4[r29],r6
ram:00078b5a  mov 0x0,r7
ram:00078b5c  jarl 0x0008c892,lp
ram:00078b60  mov 0x1,r11
ram:00078b62  br 0x00078b70
ram:00078b64  LAB_ram_00078b64: jarl 0x00071a1c,lp
ram:00078b68  mov r10,r6
ram:00078b6a  jarl 0x00072e74,lp
ram:00078b6e  mov 0x1,r11
ram:00078b70  LAB_ram_00078b70: mov r11,r10
ram:00078b72  ld.w 0x4[sp],lp
ram:00078b76  ld.w 0x0[sp],r29
ram:00078b7a  add 0x8,sp
ram:00078b7c  jmp [lp]
*/
