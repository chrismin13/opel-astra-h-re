// FuBC_OnPopupLost @ ram:00072976  (64 bytes)

/* Popup gone; tyre pressure list is updated again after 500 ms; inferred: read in the code, not
   tried in the emulator */

void FuBC_OnPopupLost(int param_1,char param_2)

{
  CFuBase_UpdateScreen(param_1);
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x4454) = DAT_ram_010d3fac + 500;
  }
  return;
}


/* ---- disassembly ----
ram:00072976  add -0xc,sp
ram:00072978  st.w lp,0x8[sp]
ram:0007297c  st.w r28,0x4[sp]
ram:00072980  st.w r29,0x0[sp]
ram:00072984  mov r6,r28
ram:00072986  mov r7,r29
ram:00072988  zxb r29
ram:0007298a  mov r28,r6
ram:0007298c  jarl 0x0008e870,lp
ram:00072990  mov r29,r17
ram:00072992  cmp r0,r17
ram:00072994  be 0x000729a6
ram:00072996  movhi 0x10d,r0,r16
ram:0007299a  ld.w 0x3fac[r16],r16
ram:0007299e  addi 0x1f4,r16,r16
ram:000729a2  st.w r16,0x4454[r28]
ram:000729a6  LAB_ram_000729a6: ld.w 0x8[sp],lp
ram:000729aa  ld.w 0x0[sp],r29
ram:000729ae  ld.w 0x4[sp],r28
ram:000729b2  add 0xc,sp
ram:000729b4  jmp [lp]
*/
