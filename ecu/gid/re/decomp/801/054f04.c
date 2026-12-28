// FUN_ram_00054f04 @ ram:00054f04  (32 bytes)

void FUN_ram_00054f04(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  FUN_ram_000b6d92(param_2,(int)param_3,(int)param_4);
  FUN_ram_00054cfa();
  return;
}


/* ---- disassembly ----
ram:00054f04  add -0x4,sp
ram:00054f06  st.w lp,0x0[sp]
ram:00054f0a  sxh r9
ram:00054f0c  sxh r8
ram:00054f0e  mov r7,r6
ram:00054f10  mov r8,r7
ram:00054f12  mov r9,r8
ram:00054f14  jarl 0x000b6d92,lp
ram:00054f18  jarl 0x00054cfa,lp
ram:00054f1c  ld.w 0x0[sp],lp
ram:00054f20  add 0x4,sp
ram:00054f22  jmp [lp]
*/
