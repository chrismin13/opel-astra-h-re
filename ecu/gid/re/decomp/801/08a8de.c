// FUN_ram_0008a8de @ ram:0008a8de  (24 bytes)

void FUN_ram_0008a8de(undefined4 param_1)

{
  dpid_vehicle_data(param_1,4);
  return;
}


/* ---- disassembly ----
ram:0008a8de  add -0x4,sp
ram:0008a8e0  st.w lp,0x0[sp]
ram:0008a8e4  mov r6,r10
ram:0008a8e6  mov r10,r6
ram:0008a8e8  mov 0x4,r7
ram:0008a8ea  jarl 0x0008a8a0,lp
ram:0008a8ee  ld.w 0x0[sp],lp
ram:0008a8f2  add 0x4,sp
ram:0008a8f4  jmp [lp]
*/
