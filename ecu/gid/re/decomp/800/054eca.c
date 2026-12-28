// FUN_ram_00054eca @ ram:00054eca  (32 bytes)

void FUN_ram_00054eca(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  FUN_ram_000b5ed2(param_2,(int)param_3,(int)param_4);
  FUN_ram_00054cc0();
  return;
}


/* ---- disassembly ----
ram:00054eca  add -0x4,sp
ram:00054ecc  st.w lp,0x0[sp]
ram:00054ed0  sxh r9
ram:00054ed2  sxh r8
ram:00054ed4  mov r7,r6
ram:00054ed6  mov r8,r7
ram:00054ed8  mov r9,r8
ram:00054eda  jarl 0x000b5ed2,lp
ram:00054ede  jarl 0x00054cc0,lp
ram:00054ee2  ld.w 0x0[sp],lp
ram:00054ee6  add 0x4,sp
ram:00054ee8  jmp [lp]
*/
