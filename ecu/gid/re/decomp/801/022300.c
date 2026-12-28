// FUN_ram_00022300 @ ram:00022300  (42 bytes)

void FUN_ram_00022300(undefined4 param_1)

{
  FUN_ram_00023066(param_1);
  FUN_ram_00022a88(param_1);
  FUN_ram_00022cdc(param_1);
  return;
}


/* ---- disassembly ----
ram:00022300  add -0x8,sp
ram:00022302  st.w lp,0x4[sp]
ram:00022306  st.w r29,0x0[sp]
ram:0002230a  mov r6,r29
ram:0002230c  mov r29,r6
ram:0002230e  jarl 0x00023066,lp
ram:00022312  mov r29,r6
ram:00022314  jarl 0x00022a88,lp
ram:00022318  mov r29,r6
ram:0002231a  jarl 0x00022cdc,lp
ram:0002231e  ld.w 0x4[sp],lp
ram:00022322  ld.w 0x0[sp],r29
ram:00022326  add 0x8,sp
ram:00022328  jmp [lp]
*/
