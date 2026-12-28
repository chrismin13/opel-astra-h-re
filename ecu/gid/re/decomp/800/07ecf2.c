// FUN_ram_0007ecf2 @ ram:0007ecf2  (24 bytes)

void FUN_ram_0007ecf2(int param_1)

{
  FUN_ram_00089f90(param_1 + 0xb88);
  return;
}


/* ---- disassembly ----
ram:0007ecf2  add -0x4,sp
ram:0007ecf4  st.w lp,0x0[sp]
ram:0007ecf8  mov r6,r10
ram:0007ecfa  movea 0xb88,r10,r6
ram:0007ecfe  jarl 0x00089f90,lp
ram:0007ed02  ld.w 0x0[sp],lp
ram:0007ed06  add 0x4,sp
ram:0007ed08  jmp [lp]
*/
