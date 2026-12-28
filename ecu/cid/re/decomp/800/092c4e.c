// CMainScreen_SetBlankPage @ ram:00092c4e  (28 bytes)

/* Tab menu or blank page */

void CMainScreen_SetBlankPage(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(int *)(param_1 + 8) = param_1 + 0xafc;
  }
  else {
    *(int *)(param_1 + 8) = param_1 + 0xc38;
  }
  return;
}


/* ---- disassembly ----
ram:00092c4e  zxb r7
ram:00092c50  mov r7,r17
ram:00092c52  cmp r0,r17
ram:00092c54  be 0x00092c60
ram:00092c56  movea 0xc38,r6,r16
ram:00092c5a  st.w r16,0x8[r6]
ram:00092c5e  br 0x00092c68
ram:00092c60  LAB_ram_00092c60: movea 0xafc,r6,r15
ram:00092c64  st.w r15,0x8[r6]
ram:00092c68  LAB_ram_00092c68: jmp [lp]
*/
