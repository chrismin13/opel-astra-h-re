// FUN_ram_000ba850 @ ram:000ba850  (14 bytes)

int FUN_ram_000ba850(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010454cc;
  DAT_ram_010454cc = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000ba850  movhi 0x104,r0,r1
ram:000ba854  ld.h 0x54cc[r1],r10
ram:000ba858  st.h r6,0x54cc[r1]
ram:000ba85c  jmp [lp]
*/
