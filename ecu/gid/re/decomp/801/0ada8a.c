// FUN_ram_000ada8a @ ram:000ada8a  (30 bytes)

int FUN_ram_000ada8a(void)

{
  return (int)DAT_ram_02000005;
}


/* ---- disassembly ----
ram:000ada8a  movhi 0x200,r0,r17
ram:000ada8e  ld.b 0x5[r17],r17
ram:000ada92  nop
ram:000ada94  nop
ram:000ada96  nop
ram:000ada98  nop
ram:000ada9a  nop
ram:000ada9c  nop
ram:000ada9e  nop
ram:000adaa0  nop
ram:000adaa2  mov r17,r10
ram:000adaa4  sxb r10
ram:000adaa6  jmp [lp]
*/
