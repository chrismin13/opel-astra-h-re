// FUN_ram_00089f90 @ ram:00089f90  (24 bytes)

void FUN_ram_00089f90(undefined4 param_1)

{
  dpid_vehicle_data(param_1,9);
  return;
}


/* ---- disassembly ----
ram:00089f90  add -0x4,sp
ram:00089f92  st.w lp,0x0[sp]
ram:00089f96  mov r6,r10
ram:00089f98  mov r10,r6
ram:00089f9a  mov 0x9,r7
ram:00089f9c  jarl 0x00089eda,lp
ram:00089fa0  ld.w 0x0[sp],lp
ram:00089fa4  add 0x4,sp
ram:00089fa6  jmp [lp]
*/
