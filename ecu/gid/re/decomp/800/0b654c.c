// FUN_ram_000b654c @ ram:000b654c  (14 bytes)

int FUN_ram_000b654c(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010454ca;
  DAT_ram_010454ca = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b654c  movhi 0x104,r0,r1
ram:000b6550  ld.h 0x54ca[r1],r10
ram:000b6554  st.h r6,0x54ca[r1]
ram:000b6558  jmp [lp]
*/
