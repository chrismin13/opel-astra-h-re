// FuBC_OnPopupLost @ ram:00072dd6  (64 bytes)

/* Popup gone; tyre pressure list is updated again after 500 ms; inferred: read in the code, not
   tried in the emulator */

void FuBC_OnPopupLost(int param_1,char param_2)

{
  CFuBase_UpdateScreen(param_1);
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x4620) = DAT_ram_010d48d4 + 500;
  }
  return;
}


/* ---- disassembly ----
ram:00072dd6  add -0xc,sp
ram:00072dd8  st.w lp,0x8[sp]
ram:00072ddc  st.w r28,0x4[sp]
ram:00072de0  st.w r29,0x0[sp]
ram:00072de4  mov r6,r28
ram:00072de6  mov r7,r29
ram:00072de8  zxb r29
ram:00072dea  mov r28,r6
ram:00072dec  jarl 0x0008f31e,lp
ram:00072df0  mov r29,r17
ram:00072df2  cmp r0,r17
ram:00072df4  be 0x00072e06
ram:00072df6  movhi 0x10d,r0,r16
ram:00072dfa  ld.w 0x48d4[r16],r16
ram:00072dfe  addi 0x1f4,r16,r16
ram:00072e02  st.w r16,0x4620[r28]
ram:00072e06  LAB_ram_00072e06: ld.w 0x8[sp],lp
ram:00072e0a  ld.w 0x0[sp],r29
ram:00072e0e  ld.w 0x4[sp],r28
ram:00072e12  add 0xc,sp
ram:00072e14  jmp [lp]
*/
