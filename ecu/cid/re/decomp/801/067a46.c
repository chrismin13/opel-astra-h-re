// CWnd_SetOverlay @ ram:00067a46  (48 bytes)

/* window above all others (test pictures) */

void CWnd_SetOverlay(int param_1)

{
  DAT_ram_0108085c = param_1;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:00067a46  add -0x4,sp
ram:00067a48  st.w lp,0x0[sp]
ram:00067a4c  mov r6,r11
ram:00067a4e  movhi 0x108,r0,r1
ram:00067a52  st.w r11,0x85c[r1]
ram:00067a56  ld.w 0x2c[r11],r10
ram:00067a5a  ld.h 0x10[r10],r16
ram:00067a5e  ld.w 0x14[r10],r15
ram:00067a62  mov 0x67a6e,lp
ram:00067a68  mov r16,r6
ram:00067a6a  add r11,r6
ram:00067a6c  jmp [r15]
ram:00067a6e  ld.w 0x0[sp],lp
ram:00067a72  add 0x4,sp
ram:00067a74  jmp [lp]
*/
