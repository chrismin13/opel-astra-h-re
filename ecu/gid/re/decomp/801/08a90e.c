// FUN_ram_0008a90e @ ram:0008a90e  (24 bytes)

void FUN_ram_0008a90e(undefined4 param_1)

{
  dpid_vehicle_data(param_1,6);
  return;
}


/* ---- disassembly ----
ram:0008a90e  add -0x4,sp
ram:0008a910  st.w lp,0x0[sp]
ram:0008a914  mov r6,r10
ram:0008a916  mov r10,r6
ram:0008a918  mov 0x6,r7
ram:0008a91a  jarl 0x0008a8a0,lp
ram:0008a91e  ld.w 0x0[sp],lp
ram:0008a922  add 0x4,sp
ram:0008a924  jmp [lp]
*/
