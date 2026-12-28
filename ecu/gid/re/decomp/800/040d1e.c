// FUN_ram_00040d1e @ ram:00040d1e  (22 bytes)

void FUN_ram_00040d1e(undefined4 param_1)

{
  FUN_ram_0003325c(param_1);
  return;
}


/* ---- disassembly ----
ram:00040d1e  add -0x4,sp
ram:00040d20  st.w lp,0x0[sp]
ram:00040d24  mov r6,r10
ram:00040d26  mov r10,r6
ram:00040d28  jarl 0x0003325c,lp
ram:00040d2c  ld.w 0x0[sp],lp
ram:00040d30  add 0x4,sp
ram:00040d32  jmp [lp]
*/
