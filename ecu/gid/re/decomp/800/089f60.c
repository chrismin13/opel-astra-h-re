// FUN_ram_00089f60 @ ram:00089f60  (24 bytes)

void FUN_ram_00089f60(undefined4 param_1)

{
  dpid_vehicle_data(param_1,7);
  return;
}


/* ---- disassembly ----
ram:00089f60  add -0x4,sp
ram:00089f62  st.w lp,0x0[sp]
ram:00089f66  mov r6,r10
ram:00089f68  mov r10,r6
ram:00089f6a  mov 0x7,r7
ram:00089f6c  jarl 0x00089eda,lp
ram:00089f70  ld.w 0x0[sp],lp
ram:00089f74  add 0x4,sp
ram:00089f76  jmp [lp]
*/
