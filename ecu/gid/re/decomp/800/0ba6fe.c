// FUN_ram_000ba6fe @ ram:000ba6fe  (22 bytes)

void FUN_ram_000ba6fe(void)

{
  int iVar1;
  
  do {
    iVar1 = FUN_ram_000ba6f0();
  } while (iVar1 != 0);
  return;
}


/* ---- disassembly ----
ram:000ba6fe  add -0x4,sp
ram:000ba700  st.w lp,0x0[sp]
ram:000ba704  LAB_ram_000ba704: jarl 0x000ba6f0,lp
ram:000ba708  cmp r0,r10
ram:000ba70a  bne 0x000ba704
ram:000ba70c  ld.w 0x0[sp],lp
ram:000ba710  add 0x4,sp
ram:000ba712  jmp [lp]
*/
