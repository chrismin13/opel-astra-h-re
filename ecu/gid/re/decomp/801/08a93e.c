// FUN_ram_0008a93e @ ram:0008a93e  (24 bytes)

void FUN_ram_0008a93e(undefined4 param_1)

{
  dpid_vehicle_data(param_1,8);
  return;
}


/* ---- disassembly ----
ram:0008a93e  add -0x4,sp
ram:0008a940  st.w lp,0x0[sp]
ram:0008a944  mov r6,r10
ram:0008a946  mov r10,r6
ram:0008a948  mov 0x8,r7
ram:0008a94a  jarl 0x0008a8a0,lp
ram:0008a94e  ld.w 0x0[sp],lp
ram:0008a952  add 0x4,sp
ram:0008a954  jmp [lp]
*/
