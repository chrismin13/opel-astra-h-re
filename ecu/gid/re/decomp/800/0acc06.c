// FUN_ram_000acc06 @ ram:000acc06  (30 bytes)

int FUN_ram_000acc06(void)

{
  return (int)DAT_ram_02000003;
}


/* ---- disassembly ----
ram:000acc06  movhi 0x200,r0,r17
ram:000acc0a  ld.b 0x3[r17],r17
ram:000acc0e  nop
ram:000acc10  nop
ram:000acc12  nop
ram:000acc14  nop
ram:000acc16  nop
ram:000acc18  nop
ram:000acc1a  nop
ram:000acc1c  nop
ram:000acc1e  mov r17,r10
ram:000acc20  sxb r10
ram:000acc22  jmp [lp]
*/
