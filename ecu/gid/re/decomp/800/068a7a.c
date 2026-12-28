// FUN_ram_00068a7a @ ram:00068a7a  (32 bytes)

void FUN_ram_00068a7a(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  FUN_ram_000b5ed2(param_2,(int)param_3,(int)param_4);
  FUN_ram_000683b8();
  return;
}


/* ---- disassembly ----
ram:00068a7a  add -0x4,sp
ram:00068a7c  st.w lp,0x0[sp]
ram:00068a80  sxh r9
ram:00068a82  sxh r8
ram:00068a84  mov r7,r6
ram:00068a86  mov r8,r7
ram:00068a88  mov r9,r8
ram:00068a8a  jarl 0x000b5ed2,lp
ram:00068a8e  jarl 0x000683b8,lp
ram:00068a92  ld.w 0x0[sp],lp
ram:00068a96  add 0x4,sp
ram:00068a98  jmp [lp]
*/
