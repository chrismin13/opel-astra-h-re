// FUN_ram_00040ada @ ram:00040ada  (22 bytes)

void FUN_ram_00040ada(undefined4 param_1)

{
  FUN_ram_00032fba(param_1);
  return;
}


/* ---- disassembly ----
ram:00040ada  add -0x4,sp
ram:00040adc  st.w lp,0x0[sp]
ram:00040ae0  mov r6,r10
ram:00040ae2  mov r10,r6
ram:00040ae4  jarl 0x00032fba,lp
ram:00040ae8  ld.w 0x0[sp],lp
ram:00040aec  add 0x4,sp
ram:00040aee  jmp [lp]
*/
