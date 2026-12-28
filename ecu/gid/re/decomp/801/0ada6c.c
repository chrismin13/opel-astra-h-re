// FUN_ram_000ada6c @ ram:000ada6c  (30 bytes)

int FUN_ram_000ada6c(void)

{
  return (int)DAT_ram_02000004;
}


/* ---- disassembly ----
ram:000ada6c  movhi 0x200,r0,r17
ram:000ada70  ld.b 0x4[r17],r17
ram:000ada74  nop
ram:000ada76  nop
ram:000ada78  nop
ram:000ada7a  nop
ram:000ada7c  nop
ram:000ada7e  nop
ram:000ada80  nop
ram:000ada82  nop
ram:000ada84  mov r17,r10
ram:000ada86  sxb r10
ram:000ada88  jmp [lp]
*/
