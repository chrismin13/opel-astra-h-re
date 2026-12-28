// FUN_ram_0006bcae @ ram:0006bcae  (78 bytes)

uint FUN_ram_0006bcae(uint param_1,uint param_2)

{
  return (param_2 & 0xffff) +
         (((param_2 & 0xffff) + (param_1 & 0xffff)) / 0x1e - (param_1 & 0xffff) / 0x1e) * 2 & 0xffff
  ;
}


/* ---- disassembly ----
ram:0006bcae  zxh r6
ram:0006bcb0  zxh r7
ram:0006bcb2  movea 0x1e,r0,r16
ram:0006bcb6  mov r6,r17
ram:0006bcb8  divh r16,r17
ram:0006bcba  mov r17,r15
ram:0006bcbc  zxh r15
ram:0006bcbe  mov r15,r9
ram:0006bcc0  mov r6,r14
ram:0006bcc2  mov r7,r13
ram:0006bcc4  mov r13,r12
ram:0006bcc6  add r14,r12
ram:0006bcc8  movea 0x1e,r0,r10
ram:0006bccc  mov r12,r17
ram:0006bcce  divh r10,r17
ram:0006bcd0  mov r17,r11
ram:0006bcd2  mov r11,r16
ram:0006bcd4  zxh r16
ram:0006bcd6  mov r16,r10
ram:0006bcd8  mov r10,r15
ram:0006bcda  mov r9,r14
ram:0006bcdc  mov r15,r13
ram:0006bcde  sub r14,r13
ram:0006bce0  mov r13,r11
ram:0006bce2  shl 0x1,r11
ram:0006bce4  mov r11,r12
ram:0006bce6  mov r7,r10
ram:0006bce8  mov r10,r17
ram:0006bcea  add r12,r17
ram:0006bcec  mov r17,r16
ram:0006bcee  zxh r16
ram:0006bcf0  mov r16,r10
ram:0006bcf2  mov r10,r15
ram:0006bcf4  mov r15,r11
ram:0006bcf6  zxh r11
ram:0006bcf8  mov r11,r10
ram:0006bcfa  jmp [lp]
*/
