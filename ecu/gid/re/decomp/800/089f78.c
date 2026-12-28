// FUN_ram_00089f78 @ ram:00089f78  (24 bytes)

void FUN_ram_00089f78(undefined4 param_1)

{
  dpid_vehicle_data(param_1,8);
  return;
}


/* ---- disassembly ----
ram:00089f78  add -0x4,sp
ram:00089f7a  st.w lp,0x0[sp]
ram:00089f7e  mov r6,r10
ram:00089f80  mov r10,r6
ram:00089f82  mov 0x8,r7
ram:00089f84  jarl 0x00089eda,lp
ram:00089f88  ld.w 0x0[sp],lp
ram:00089f8c  add 0x4,sp
ram:00089f8e  jmp [lp]
*/
