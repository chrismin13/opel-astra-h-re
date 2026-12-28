// FUN_ram_000633b0 @ ram:000633b0  (32 bytes)

void FUN_ram_000633b0(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  FUN_ram_000b6d92(param_2,(int)param_3,(int)param_4);
  FUN_ram_0006334e();
  return;
}


/* ---- disassembly ----
ram:000633b0  add -0x4,sp
ram:000633b2  st.w lp,0x0[sp]
ram:000633b6  sxh r9
ram:000633b8  sxh r8
ram:000633ba  mov r7,r6
ram:000633bc  mov r8,r7
ram:000633be  mov r9,r8
ram:000633c0  jarl 0x000b6d92,lp
ram:000633c4  jarl 0x0006334e,lp
ram:000633c8  ld.w 0x0[sp],lp
ram:000633cc  add 0x4,sp
ram:000633ce  jmp [lp]
*/
