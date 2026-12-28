// FUN_ram_0006f53e @ ram:0006f53e  (58 bytes)

bool FUN_ram_0006f53e(void)

{
  return (uint)DAT_ram_01029db4 == (DAT_ram_01029db6 + 1) - (DAT_ram_01029db6 + 1 & 0xffffffe0);
}


/* ---- disassembly ----
ram:0006f53e  movhi 0x103,r0,r17
ram:0006f542  ld.hu -0x624a[r17],r17
ram:0006f546  addi 0x1,r17,r10
ram:0006f54a  movhi 0x103,r0,r16
ram:0006f54e  ld.hu -0x624c[r16],r16
ram:0006f552  mov r10,r15
ram:0006f554  sar 0x1f,r15
ram:0006f556  andi 0x1f,r15,r14
ram:0006f55a  mov r10,r13
ram:0006f55c  add r14,r13
ram:0006f55e  movea -0x20,r0,r11
ram:0006f562  mov r13,r12
ram:0006f564  and r11,r12
ram:0006f566  sub r12,r10
ram:0006f568  cmp r10,r16
ram:0006f56a  setfe r10
ram:0006f56e  mov r10,r17
ram:0006f570  mov r17,r11
ram:0006f572  zxb r11
ram:0006f574  mov r11,r10
ram:0006f576  jmp [lp]
*/
