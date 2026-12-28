// FUN_ram_00078e3e @ ram:00078e3e  (22 bytes)

void FUN_ram_00078e3e(undefined4 param_1)

{
  FUN_ram_00075d5e(param_1);
  return;
}


/* ---- disassembly ----
ram:00078e3e  add -0x4,sp
ram:00078e40  st.w lp,0x0[sp]
ram:00078e44  mov r6,r10
ram:00078e46  mov r10,r6
ram:00078e48  jarl 0x00075d5e,lp
ram:00078e4c  ld.w 0x0[sp],lp
ram:00078e50  add 0x4,sp
ram:00078e52  jmp [lp]
*/
