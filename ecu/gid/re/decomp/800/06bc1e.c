// FUN_ram_0006bc1e @ ram:0006bc1e  (32 bytes)

bool FUN_ram_0006bc1e(void)

{
  return DAT_ram_03ffa193 == -0x5b;
}


/* ---- disassembly ----
ram:0006bc1e  mov 0x3ffa174,r16
ram:0006bc24  addi 0x1f,r16,r17
ram:0006bc28  ld.bu 0x0[r17],r15
ram:0006bc2c  addi -0xa5,r15,r0
ram:0006bc30  setfe r10
ram:0006bc34  mov r10,r14
ram:0006bc36  mov r14,r11
ram:0006bc38  zxb r11
ram:0006bc3a  mov r11,r10
ram:0006bc3c  jmp [lp]
*/
