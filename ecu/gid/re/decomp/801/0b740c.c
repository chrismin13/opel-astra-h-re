// FUN_ram_000b740c @ ram:000b740c  (14 bytes)

int FUN_ram_000b740c(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_01045df6;
  DAT_ram_01045df6 = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b740c  movhi 0x104,r0,r1
ram:000b7410  ld.h 0x5df6[r1],r10
ram:000b7414  st.h r6,0x5df6[r1]
ram:000b7418  jmp [lp]
*/
