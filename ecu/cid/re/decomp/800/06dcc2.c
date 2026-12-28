// FuRuCom_IsQueueEmpty @ ram:0006dcc2  (32 bytes)

/* Queue empty test */

bool FuRuCom_IsQueueEmpty(void)

{
  return DAT_ram_010aa41c == DAT_ram_010aa41e;
}


/* ---- disassembly ----
ram:0006dcc2  movhi 0x10b,r0,r17
ram:0006dcc6  ld.hu -0x5be4[r17],r17
ram:0006dcca  movhi 0x10b,r0,r16
ram:0006dcce  ld.hu -0x5be2[r16],r16
ram:0006dcd2  cmp r16,r17
ram:0006dcd4  setfe r10
ram:0006dcd8  mov r10,r15
ram:0006dcda  mov r15,r11
ram:0006dcdc  zxb r11
ram:0006dcde  mov r11,r10
ram:0006dce0  jmp [lp]
*/
