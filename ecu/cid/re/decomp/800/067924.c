// CWnd_SetOverlay @ ram:00067924  (48 bytes)

/* window above all others (test pictures) */

void CWnd_SetOverlay(int param_1)

{
  DAT_ram_0108085c = param_1;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:00067924  add -0x4,sp
ram:00067926  st.w lp,0x0[sp]
ram:0006792a  mov r6,r11
ram:0006792c  movhi 0x108,r0,r1
ram:00067930  st.w r11,0x85c[r1]
ram:00067934  ld.w 0x2c[r11],r10
ram:00067938  ld.h 0x10[r10],r16
ram:0006793c  ld.w 0x14[r10],r15
ram:00067940  mov 0x6794c,lp
ram:00067946  mov r16,r6
ram:00067948  add r11,r6
ram:0006794a  jmp [r15]
ram:0006794c  ld.w 0x0[sp],lp
ram:00067950  add 0x4,sp
ram:00067952  jmp [lp]
*/
