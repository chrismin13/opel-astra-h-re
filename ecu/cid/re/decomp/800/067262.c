// CWnd_DrawStringAt @ ram:00067262  (24 bytes)

void CWnd_DrawStringAt(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  DAT_ram_010d46d6 = param_2;
  DAT_ram_010d46d8 = param_3;
  FUN_ram_00067186(param_1,param_4);
  return;
}


/* ---- disassembly ----
ram:00067262  sxh r8
ram:00067264  movhi 0x10d,r0,r1
ram:00067268  st.h r7,0x46d6[r1]
ram:0006726c  movhi 0x10d,r0,r1
ram:00067270  st.h r8,0x46d8[r1]
ram:00067274  mov r9,r7
ram:00067276  jr 0x00067186
*/
