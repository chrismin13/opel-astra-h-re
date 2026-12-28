// FUN_ram_0008a8f6 @ ram:0008a8f6  (24 bytes)

void FUN_ram_0008a8f6(undefined4 param_1)

{
  dpid_vehicle_data(param_1,5);
  return;
}


/* ---- disassembly ----
ram:0008a8f6  add -0x4,sp
ram:0008a8f8  st.w lp,0x0[sp]
ram:0008a8fc  mov r6,r10
ram:0008a8fe  mov r10,r6
ram:0008a900  mov 0x5,r7
ram:0008a902  jarl 0x0008a8a0,lp
ram:0008a906  ld.w 0x0[sp],lp
ram:0008a90a  add 0x4,sp
ram:0008a90c  jmp [lp]
*/
