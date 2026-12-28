// FUN_ram_0006bcc4 @ ram:0006bcc4  (32 bytes)

bool FUN_ram_0006bcc4(void)

{
  return DAT_ram_03ffa193 == -0x5b;
}


/* ---- disassembly ----
ram:0006bcc4  mov 0x3ffa174,r16
ram:0006bcca  addi 0x1f,r16,r17
ram:0006bcce  ld.bu 0x0[r17],r15
ram:0006bcd2  addi -0xa5,r15,r0
ram:0006bcd6  setfe r10
ram:0006bcda  mov r10,r14
ram:0006bcdc  mov r14,r11
ram:0006bcde  zxb r11
ram:0006bce0  mov r11,r10
ram:0006bce2  jmp [lp]
*/
