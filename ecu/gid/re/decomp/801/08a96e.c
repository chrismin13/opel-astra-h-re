// FUN_ram_0008a96e @ ram:0008a96e  (24 bytes)

void FUN_ram_0008a96e(undefined4 param_1)

{
  dpid_vehicle_data(param_1,10);
  return;
}


/* ---- disassembly ----
ram:0008a96e  add -0x4,sp
ram:0008a970  st.w lp,0x0[sp]
ram:0008a974  mov r6,r10
ram:0008a976  mov r10,r6
ram:0008a978  mov 0xa,r7
ram:0008a97a  jarl 0x0008a8a0,lp
ram:0008a97e  ld.w 0x0[sp],lp
ram:0008a982  add 0x4,sp
ram:0008a984  jmp [lp]
*/
