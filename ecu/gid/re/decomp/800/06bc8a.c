// FUN_ram_0006bc8a @ ram:0006bc8a  (36 bytes)

uint FUN_ram_0006bc8a(uint param_1)

{
  return (param_1 & 0xffff) + ((param_1 & 0xffff) / 0x1e) * 2 + 0x20 & 0xffff;
}


/* ---- disassembly ----
ram:0006bc8a  zxh r6
ram:0006bc8c  mov r6,r10
ram:0006bc8e  movea 0x1e,r0,r16
ram:0006bc92  mov r6,r15
ram:0006bc94  divh r16,r15
ram:0006bc96  mov r15,r17
ram:0006bc98  mov r17,r13
ram:0006bc9a  shl 0x1,r13
ram:0006bc9c  mov r13,r14
ram:0006bc9e  addi 0x20,r14,r12
ram:0006bca2  add r12,r10
ram:0006bca4  zxh r10
ram:0006bca6  mov r10,r11
ram:0006bca8  zxh r11
ram:0006bcaa  mov r11,r10
ram:0006bcac  jmp [lp]
*/
