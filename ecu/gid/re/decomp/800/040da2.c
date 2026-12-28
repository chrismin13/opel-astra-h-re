// FUN_ram_00040da2 @ ram:00040da2  (22 bytes)

void FUN_ram_00040da2(undefined4 param_1)

{
  FUN_ram_00089f90(param_1);
  return;
}


/* ---- disassembly ----
ram:00040da2  add -0x4,sp
ram:00040da4  st.w lp,0x0[sp]
ram:00040da8  mov r6,r10
ram:00040daa  mov r10,r6
ram:00040dac  jarl 0x00089f90,lp
ram:00040db0  ld.w 0x0[sp],lp
ram:00040db4  add 0x4,sp
ram:00040db6  jmp [lp]
*/
