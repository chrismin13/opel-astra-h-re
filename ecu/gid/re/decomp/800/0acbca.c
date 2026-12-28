// FUN_ram_000acbca @ ram:000acbca  (30 bytes)

int FUN_ram_000acbca(void)

{
  return (int)DAT_ram_02000005;
}


/* ---- disassembly ----
ram:000acbca  movhi 0x200,r0,r17
ram:000acbce  ld.b 0x5[r17],r17
ram:000acbd2  nop
ram:000acbd4  nop
ram:000acbd6  nop
ram:000acbd8  nop
ram:000acbda  nop
ram:000acbdc  nop
ram:000acbde  nop
ram:000acbe0  nop
ram:000acbe2  mov r17,r10
ram:000acbe4  sxb r10
ram:000acbe6  jmp [lp]
*/
