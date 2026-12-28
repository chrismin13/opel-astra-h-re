// FUN_ram_00063376 @ ram:00063376  (32 bytes)

void FUN_ram_00063376(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  FUN_ram_000b5ed2(param_2,(int)param_3,(int)param_4);
  FUN_ram_00063314();
  return;
}


/* ---- disassembly ----
ram:00063376  add -0x4,sp
ram:00063378  st.w lp,0x0[sp]
ram:0006337c  sxh r9
ram:0006337e  sxh r8
ram:00063380  mov r7,r6
ram:00063382  mov r8,r7
ram:00063384  mov r9,r8
ram:00063386  jarl 0x000b5ed2,lp
ram:0006338a  jarl 0x00063314,lp
ram:0006338e  ld.w 0x0[sp],lp
ram:00063392  add 0x4,sp
ram:00063394  jmp [lp]
*/
