// FUN_ram_000688ee @ ram:000688ee  (24 bytes)

void FUN_ram_000688ee(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  DAT_ram_010454c2 = param_2;
  DAT_ram_010454c4 = param_3;
  FUN_ram_00068812(param_1,param_4);
  return;
}


/* ---- disassembly ----
ram:000688ee  sxh r8
ram:000688f0  movhi 0x104,r0,r1
ram:000688f4  st.h r7,0x54c2[r1]
ram:000688f8  movhi 0x104,r0,r1
ram:000688fc  st.h r8,0x54c4[r1]
ram:00068900  mov r9,r7
ram:00068902  jr 0x00068812
*/
