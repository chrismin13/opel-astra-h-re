// FUN_ram_00068ab4 @ ram:00068ab4  (32 bytes)

void FUN_ram_00068ab4(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  FUN_ram_000b6d92(param_2,(int)param_3,(int)param_4);
  FUN_ram_000683f2();
  return;
}


/* ---- disassembly ----
ram:00068ab4  add -0x4,sp
ram:00068ab6  st.w lp,0x0[sp]
ram:00068aba  sxh r9
ram:00068abc  sxh r8
ram:00068abe  mov r7,r6
ram:00068ac0  mov r8,r7
ram:00068ac2  mov r9,r8
ram:00068ac4  jarl 0x000b6d92,lp
ram:00068ac8  jarl 0x000683f2,lp
ram:00068acc  ld.w 0x0[sp],lp
ram:00068ad0  add 0x4,sp
ram:00068ad2  jmp [lp]
*/
