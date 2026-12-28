// FUN_ram_00089f30 @ ram:00089f30  (24 bytes)

void FUN_ram_00089f30(undefined4 param_1)

{
  dpid_vehicle_data(param_1,5);
  return;
}


/* ---- disassembly ----
ram:00089f30  add -0x4,sp
ram:00089f32  st.w lp,0x0[sp]
ram:00089f36  mov r6,r10
ram:00089f38  mov r10,r6
ram:00089f3a  mov 0x5,r7
ram:00089f3c  jarl 0x00089eda,lp
ram:00089f40  ld.w 0x0[sp],lp
ram:00089f44  add 0x4,sp
ram:00089f46  jmp [lp]
*/
