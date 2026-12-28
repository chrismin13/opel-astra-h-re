// FUN_ram_00089fa8 @ ram:00089fa8  (24 bytes)

void FUN_ram_00089fa8(undefined4 param_1)

{
  dpid_vehicle_data(param_1,10);
  return;
}


/* ---- disassembly ----
ram:00089fa8  add -0x4,sp
ram:00089faa  st.w lp,0x0[sp]
ram:00089fae  mov r6,r10
ram:00089fb0  mov r10,r6
ram:00089fb2  mov 0xa,r7
ram:00089fb4  jarl 0x00089eda,lp
ram:00089fb8  ld.w 0x0[sp],lp
ram:00089fbc  add 0x4,sp
ram:00089fbe  jmp [lp]
*/
