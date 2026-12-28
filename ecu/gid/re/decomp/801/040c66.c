// FUN_ram_00040c66 @ ram:00040c66  (22 bytes)

void FUN_ram_00040c66(undefined4 param_1)

{
  dpid_15_heater(param_1);
  return;
}


/* ---- disassembly ----
ram:00040c66  add -0x4,sp
ram:00040c68  st.w lp,0x0[sp]
ram:00040c6c  mov r6,r10
ram:00040c6e  mov r10,r6
ram:00040c70  jarl 0x000443d6,lp
ram:00040c74  ld.w 0x0[sp],lp
ram:00040c78  add 0x4,sp
ram:00040c7a  jmp [lp]
*/
