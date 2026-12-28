// FUN_ram_00040e68 @ ram:00040e68  (22 bytes)

void FUN_ram_00040e68(undefined4 param_1)

{
  dpid_12(param_1);
  return;
}


/* ---- disassembly ----
ram:00040e68  add -0x4,sp
ram:00040e6a  st.w lp,0x0[sp]
ram:00040e6e  mov r6,r10
ram:00040e70  mov r10,r6
ram:00040e72  jarl 0x00074be0,lp
ram:00040e76  ld.w 0x0[sp],lp
ram:00040e7a  add 0x4,sp
ram:00040e7c  jmp [lp]
*/
