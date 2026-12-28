// FUN_ram_0006f5fa @ ram:0006f5fa  (58 bytes)

bool FUN_ram_0006f5fa(void)

{
  return (uint)DAT_ram_01029ee0 == (DAT_ram_01029ee2 + 1) - (DAT_ram_01029ee2 + 1 & 0xffffffe0);
}


/* ---- disassembly ----
ram:0006f5fa  movhi 0x103,r0,r17
ram:0006f5fe  ld.hu -0x611e[r17],r17
ram:0006f602  addi 0x1,r17,r10
ram:0006f606  movhi 0x103,r0,r16
ram:0006f60a  ld.hu -0x6120[r16],r16
ram:0006f60e  mov r10,r15
ram:0006f610  sar 0x1f,r15
ram:0006f612  andi 0x1f,r15,r14
ram:0006f616  mov r10,r13
ram:0006f618  add r14,r13
ram:0006f61a  movea -0x20,r0,r11
ram:0006f61e  mov r13,r12
ram:0006f620  and r11,r12
ram:0006f622  sub r12,r10
ram:0006f624  cmp r10,r16
ram:0006f626  setfe r10
ram:0006f62a  mov r10,r17
ram:0006f62c  mov r17,r11
ram:0006f62e  zxb r11
ram:0006f630  mov r11,r10
ram:0006f632  jmp [lp]
*/
