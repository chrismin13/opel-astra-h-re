// FUN_ram_000a5800 @ ram:000a5800  (38 bytes)

void FUN_ram_000a5800(void)

{
  FUN_ram_00039dda(FUN_ram_000a5826,1);
  FUN_ram_00039df2(0x19,0,1);
  return;
}


/* ---- disassembly ----
ram:000a5800  add -0x4,sp
ram:000a5802  st.w lp,0x0[sp]
ram:000a5806  mov 0xa5826,r6
ram:000a580c  mov 0x1,r7
ram:000a580e  jarl 0x00039dda,lp
ram:000a5812  movea 0x19,r0,r6
ram:000a5816  mov 0x0,r7
ram:000a5818  mov 0x1,r8
ram:000a581a  jarl 0x00039df2,lp
ram:000a581e  ld.w 0x0[sp],lp
ram:000a5822  add 0x4,sp
ram:000a5824  jmp [lp]
*/
