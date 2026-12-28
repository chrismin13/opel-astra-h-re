// FUN_ram_00040e3c @ ram:00040e3c  (22 bytes)

void FUN_ram_00040e3c(undefined4 param_1)

{
  dpid_10(param_1);
  return;
}


/* ---- disassembly ----
ram:00040e3c  add -0x4,sp
ram:00040e3e  st.w lp,0x0[sp]
ram:00040e42  mov r6,r10
ram:00040e44  mov r10,r6
ram:00040e46  jarl 0x00074b10,lp
ram:00040e4a  ld.w 0x0[sp],lp
ram:00040e4e  add 0x4,sp
ram:00040e50  jmp [lp]
*/
