// GUI_PID_Init @ ram:000b6026  (18 bytes)

/* Installs the pointer handler */

void GUI_PID_Init(void)

{
  DAT_ram_010d5198 = WM_HandlePID;
  return;
}


/* ---- disassembly ----
ram:000b6026  movhi 0xb,r0,r17
ram:000b602a  movea 0x5a00,r17,r17
ram:000b602e  movhi 0x10d,r0,r1
ram:000b6032  st.w r17,0x5198[r1]
ram:000b6036  jmp [lp]
*/
