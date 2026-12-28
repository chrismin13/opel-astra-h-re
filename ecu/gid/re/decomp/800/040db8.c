// FUN_ram_00040db8 @ ram:00040db8  (22 bytes)

void FUN_ram_00040db8(undefined4 param_1)

{
  FUN_ram_00089fa8(param_1);
  return;
}


/* ---- disassembly ----
ram:00040db8  add -0x4,sp
ram:00040dba  st.w lp,0x0[sp]
ram:00040dbe  mov r6,r10
ram:00040dc0  mov r10,r6
ram:00040dc2  jarl 0x00089fa8,lp
ram:00040dc6  ld.w 0x0[sp],lp
ram:00040dca  add 0x4,sp
ram:00040dcc  jmp [lp]
*/
