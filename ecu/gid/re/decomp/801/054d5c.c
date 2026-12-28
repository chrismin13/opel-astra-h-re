// FUN_ram_00054d5c @ ram:00054d5c  (38 bytes)

void FUN_ram_00054d5c(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b8408((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_00054cfa();
  return;
}


/* ---- disassembly ----
ram:00054d5c  add -0x4,sp
ram:00054d5e  st.w lp,0x0[sp]
ram:00054d62  mov r7,r6
ram:00054d64  mov r8,r7
ram:00054d66  mov r9,r8
ram:00054d68  ld.h 0x4[sp],r9
ram:00054d6c  sxh r6
ram:00054d6e  sxh r7
ram:00054d70  sxh r8
ram:00054d72  jarl 0x000b8408,lp
ram:00054d76  jarl 0x00054cfa,lp
ram:00054d7a  ld.w 0x0[sp],lp
ram:00054d7e  add 0x4,sp
ram:00054d80  jmp [lp]
*/
