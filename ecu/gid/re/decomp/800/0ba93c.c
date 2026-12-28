// FUN_ram_000ba93c @ ram:000ba93c  (14 bytes)

undefined4 FUN_ram_000ba93c(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_ram_000ba92e();
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000ba93c  shl 0x10,r6
ram:000ba93e  sar 0x10,r6
ram:000ba940  mov 0x0,r10
ram:000ba942  be 0x000ba948
ram:000ba944  jr 0x000ba92e
ram:000ba948  LAB_ram_000ba948: jmp [lp]
*/
