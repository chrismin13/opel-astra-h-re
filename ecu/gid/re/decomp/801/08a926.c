// FUN_ram_0008a926 @ ram:0008a926  (24 bytes)

void FUN_ram_0008a926(undefined4 param_1)

{
  dpid_vehicle_data(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0008a926  add -0x4,sp
ram:0008a928  st.w lp,0x0[sp]
ram:0008a92c  mov r6,r10
ram:0008a92e  mov r10,r6
ram:0008a930  mov 0x7,r7
ram:0008a932  jarl 0x0008a8a0,lp
ram:0008a936  ld.w 0x0[sp],lp
ram:0008a93a  add 0x4,sp
ram:0008a93c  jmp [lp]
*/
