// FUN_ram_00040e26 @ ram:00040e26  (22 bytes)

void FUN_ram_00040e26(undefined4 param_1)

{
  FUN_ram_00074ac2(param_1);
  return;
}


/* ---- disassembly ----
ram:00040e26  add -0x4,sp
ram:00040e28  st.w lp,0x0[sp]
ram:00040e2c  mov r6,r10
ram:00040e2e  mov r10,r6
ram:00040e30  jarl 0x00074ac2,lp
ram:00040e34  ld.w 0x0[sp],lp
ram:00040e38  add 0x4,sp
ram:00040e3a  jmp [lp]
*/
