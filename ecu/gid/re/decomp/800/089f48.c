// FUN_ram_00089f48 @ ram:00089f48  (24 bytes)

void FUN_ram_00089f48(undefined4 param_1)

{
  dpid_vehicle_data(param_1,6);
  return;
}


/* ---- disassembly ----
ram:00089f48  add -0x4,sp
ram:00089f4a  st.w lp,0x0[sp]
ram:00089f4e  mov r6,r10
ram:00089f50  mov r10,r6
ram:00089f52  mov 0x6,r7
ram:00089f54  jarl 0x00089eda,lp
ram:00089f58  ld.w 0x0[sp],lp
ram:00089f5c  add 0x4,sp
ram:00089f5e  jmp [lp]
*/
