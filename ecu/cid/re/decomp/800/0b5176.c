// GUI_PID_Init @ ram:000b5176  (18 bytes)

/* Installs the pointer handler */

void GUI_PID_Init(void)

{
  DAT_ram_010d4870 = WM_HandlePID;
  return;
}


/* ---- disassembly ----
ram:000b5176  movhi 0xb,r0,r17
ram:000b517a  movea 0x4b50,r17,r17
ram:000b517e  movhi 0x10d,r0,r1
ram:000b5182  st.w r17,0x4870[r1]
ram:000b5186  jmp [lp]
*/
