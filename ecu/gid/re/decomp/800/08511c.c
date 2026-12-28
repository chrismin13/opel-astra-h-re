// FUN_ram_0008511c @ ram:0008511c  (36 bytes)

void FUN_ram_0008511c(undefined4 param_1)

{
  FUN_ram_00085140(param_1);
  FUN_ram_00084aa4(param_1);
  return;
}


/* ---- disassembly ----
ram:0008511c  add -0x8,sp
ram:0008511e  st.w lp,0x4[sp]
ram:00085122  st.w r29,0x0[sp]
ram:00085126  mov r6,r29
ram:00085128  mov r29,r6
ram:0008512a  jarl 0x00085140,lp
ram:0008512e  mov r29,r6
ram:00085130  jarl 0x00084aa4,lp
ram:00085134  ld.w 0x4[sp],lp
ram:00085138  ld.w 0x0[sp],r29
ram:0008513c  add 0x8,sp
ram:0008513e  jmp [lp]
*/
