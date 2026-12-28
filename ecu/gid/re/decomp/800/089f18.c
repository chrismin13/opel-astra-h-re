// FUN_ram_00089f18 @ ram:00089f18  (24 bytes)

void FUN_ram_00089f18(undefined4 param_1)

{
  dpid_vehicle_data(param_1,4);
  return;
}


/* ---- disassembly ----
ram:00089f18  add -0x4,sp
ram:00089f1a  st.w lp,0x0[sp]
ram:00089f1e  mov r6,r10
ram:00089f20  mov r10,r6
ram:00089f22  mov 0x4,r7
ram:00089f24  jarl 0x00089eda,lp
ram:00089f28  ld.w 0x0[sp],lp
ram:00089f2c  add 0x4,sp
ram:00089f2e  jmp [lp]
*/
