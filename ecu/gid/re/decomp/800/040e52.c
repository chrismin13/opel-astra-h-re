// FUN_ram_00040e52 @ ram:00040e52  (22 bytes)

void FUN_ram_00040e52(undefined4 param_1)

{
  dpid_11(param_1);
  return;
}


/* ---- disassembly ----
ram:00040e52  add -0x4,sp
ram:00040e54  st.w lp,0x0[sp]
ram:00040e58  mov r6,r10
ram:00040e5a  mov r10,r6
ram:00040e5c  jarl 0x00074b8e,lp
ram:00040e60  ld.w 0x0[sp],lp
ram:00040e64  add 0x4,sp
ram:00040e66  jmp [lp]
*/
