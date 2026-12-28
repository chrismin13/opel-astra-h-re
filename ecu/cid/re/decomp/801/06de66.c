// FuRuCom_IsQueueEmpty @ ram:0006de66  (32 bytes)

/* Queue empty test */

bool FuRuCom_IsQueueEmpty(void)

{
  return DAT_ram_010aa548 == DAT_ram_010aa54a;
}


/* ---- disassembly ----
ram:0006de66  movhi 0x10b,r0,r17
ram:0006de6a  ld.hu -0x5ab8[r17],r17
ram:0006de6e  movhi 0x10b,r0,r16
ram:0006de72  ld.hu -0x5ab6[r16],r16
ram:0006de76  cmp r16,r17
ram:0006de78  setfe r10
ram:0006de7c  mov r10,r15
ram:0006de7e  mov r15,r11
ram:0006de80  zxb r11
ram:0006de82  mov r11,r10
ram:0006de84  jmp [lp]
*/
