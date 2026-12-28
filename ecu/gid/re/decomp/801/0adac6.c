// FUN_ram_000adac6 @ ram:000adac6  (30 bytes)

int FUN_ram_000adac6(void)

{
  return (int)DAT_ram_02000003;
}


/* ---- disassembly ----
ram:000adac6  movhi 0x200,r0,r17
ram:000adaca  ld.b 0x3[r17],r17
ram:000adace  nop
ram:000adad0  nop
ram:000adad2  nop
ram:000adad4  nop
ram:000adad6  nop
ram:000adad8  nop
ram:000adada  nop
ram:000adadc  nop
ram:000adade  mov r17,r10
ram:000adae0  sxb r10
ram:000adae2  jmp [lp]
*/
