// CWnd_DrawStringAt @ ram:00067384  (24 bytes)

void CWnd_DrawStringAt(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  DAT_ram_010d4ffe = param_2;
  DAT_ram_010d5000 = param_3;
  FUN_ram_000672a8(param_1,param_4);
  return;
}


/* ---- disassembly ----
ram:00067384  sxh r8
ram:00067386  movhi 0x10d,r0,r1
ram:0006738a  st.h r7,0x4ffe[r1]
ram:0006738e  movhi 0x10d,r0,r1
ram:00067392  st.h r8,0x5000[r1]
ram:00067396  mov r9,r7
ram:00067398  jr 0x000672a8
*/
