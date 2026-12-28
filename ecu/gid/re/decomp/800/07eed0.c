// FUN_ram_0007eed0 @ ram:0007eed0  (44 bytes)

void FUN_ram_0007eed0(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007ed0a(param_1,param_2,"Warn:",FUN_ram_00089f48,2);
  return;
}


/* ---- disassembly ----
ram:0007eed0  add -0x8,sp
ram:0007eed2  st.w lp,0x4[sp]
ram:0007eed6  mov r6,r10
ram:0007eed8  mov r7,r11
ram:0007eeda  mov r10,r6
ram:0007eedc  mov r11,r7
ram:0007eede  mov 0x89f48,r9
ram:0007eee4  mov 0x2,r17
ram:0007eee6  st.w r17,0x0[sp]
ram:0007eeea  mov 0xd5b1c,r8
ram:0007eef0  jarl 0x0007ed0a,lp
ram:0007eef4  ld.w 0x4[sp],lp
ram:0007eef8  add 0x8,sp
ram:0007eefa  jmp [lp]
*/
