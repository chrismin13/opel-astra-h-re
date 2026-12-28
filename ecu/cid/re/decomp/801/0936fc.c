// CMainScreen_SetBlankPage @ ram:000936fc  (28 bytes)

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
ram:000936fc  zxb r7
ram:000936fe  mov r7,r17
ram:00093700  cmp r0,r17
ram:00093702  be 0x0009370e
ram:00093704  movea 0xc38,r6,r16
ram:00093708  st.w r16,0x8[r6]
ram:0009370c  br 0x00093716
ram:0009370e  LAB_ram_0009370e: movea 0xafc,r6,r15
ram:00093712  st.w r15,0x8[r6]
ram:00093716  LAB_ram_00093716: jmp [lp]
*/
