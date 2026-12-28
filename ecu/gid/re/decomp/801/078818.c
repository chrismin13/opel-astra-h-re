// FUN_ram_00078818 @ ram:00078818  (22 bytes)

void FUN_ram_00078818(undefined4 param_1)

{
  FUN_ram_00075d5e(param_1);
  return;
}


/* ---- disassembly ----
ram:00078818  add -0x4,sp
ram:0007881a  st.w lp,0x0[sp]
ram:0007881e  mov r6,r10
ram:00078820  mov r10,r6
ram:00078822  jarl 0x00075d5e,lp
ram:00078826  ld.w 0x0[sp],lp
ram:0007882a  add 0x4,sp
ram:0007882c  jmp [lp]
*/
