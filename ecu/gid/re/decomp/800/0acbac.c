// FUN_ram_000acbac @ ram:000acbac  (30 bytes)

int FUN_ram_000acbac(void)

{
  return (int)DAT_ram_02000004;
}


/* ---- disassembly ----
ram:000acbac  movhi 0x200,r0,r17
ram:000acbb0  ld.b 0x4[r17],r17
ram:000acbb4  nop
ram:000acbb6  nop
ram:000acbb8  nop
ram:000acbba  nop
ram:000acbbc  nop
ram:000acbbe  nop
ram:000acbc0  nop
ram:000acbc2  nop
ram:000acbc4  mov r17,r10
ram:000acbc6  sxb r10
ram:000acbc8  jmp [lp]
*/
