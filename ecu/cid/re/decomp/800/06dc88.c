// FuRuCom_IsQueueFull @ ram:0006dc88  (58 bytes)

/* Queue full test */

bool FuRuCom_IsQueueFull(void)

{
  return (uint)DAT_ram_010aa41c == (DAT_ram_010aa41e + 1) - (DAT_ram_010aa41e + 1 & 0xffffffe0);
}


/* ---- disassembly ----
ram:0006dc88  movhi 0x10b,r0,r17
ram:0006dc8c  ld.hu -0x5be2[r17],r17
ram:0006dc90  addi 0x1,r17,r10
ram:0006dc94  movhi 0x10b,r0,r16
ram:0006dc98  ld.hu -0x5be4[r16],r16
ram:0006dc9c  mov r10,r15
ram:0006dc9e  sar 0x1f,r15
ram:0006dca0  andi 0x1f,r15,r14
ram:0006dca4  mov r10,r13
ram:0006dca6  add r14,r13
ram:0006dca8  movea -0x20,r0,r11
ram:0006dcac  mov r13,r12
ram:0006dcae  and r11,r12
ram:0006dcb0  sub r12,r10
ram:0006dcb2  cmp r10,r16
ram:0006dcb4  setfe r10
ram:0006dcb8  mov r10,r17
ram:0006dcba  mov r17,r11
ram:0006dcbc  zxb r11
ram:0006dcbe  mov r11,r10
ram:0006dcc0  jmp [lp]
*/
