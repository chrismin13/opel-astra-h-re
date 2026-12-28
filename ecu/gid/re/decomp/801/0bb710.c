// FUN_ram_000bb710 @ ram:000bb710  (14 bytes)

int FUN_ram_000bb710(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_01045df8;
  DAT_ram_01045df8 = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000bb710  movhi 0x104,r0,r1
ram:000bb714  ld.h 0x5df8[r1],r10
ram:000bb718  st.h r6,0x5df8[r1]
ram:000bb71c  jmp [lp]
*/
