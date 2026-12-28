// FuRuCom_IsQueueFull @ ram:0006de2c  (58 bytes)

/* Queue full test */

bool FuRuCom_IsQueueFull(void)

{
  return (uint)DAT_ram_010aa548 == (DAT_ram_010aa54a + 1) - (DAT_ram_010aa54a + 1 & 0xffffffe0);
}


/* ---- disassembly ----
ram:0006de2c  movhi 0x10b,r0,r17
ram:0006de30  ld.hu -0x5ab6[r17],r17
ram:0006de34  addi 0x1,r17,r10
ram:0006de38  movhi 0x10b,r0,r16
ram:0006de3c  ld.hu -0x5ab8[r16],r16
ram:0006de40  mov r10,r15
ram:0006de42  sar 0x1f,r15
ram:0006de44  andi 0x1f,r15,r14
ram:0006de48  mov r10,r13
ram:0006de4a  add r14,r13
ram:0006de4c  movea -0x20,r0,r11
ram:0006de50  mov r13,r12
ram:0006de52  and r11,r12
ram:0006de54  sub r12,r10
ram:0006de56  cmp r10,r16
ram:0006de58  setfe r10
ram:0006de5c  mov r10,r17
ram:0006de5e  mov r17,r11
ram:0006de60  zxb r11
ram:0006de62  mov r11,r10
ram:0006de64  jmp [lp]
*/
