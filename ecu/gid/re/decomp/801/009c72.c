// FUN_ram_00009c72 @ ram:00009c72  (32 bytes)

ushort FUN_ram_00009c72(ushort param_1)

{
  return param_1 ^ DAT_ram_01000006;
}


/* ---- disassembly ----
ram:00009c72  zxh r6
ram:00009c74  movhi 0x100,r0,r17
ram:00009c78  ld.hu 0x6[r17],r17
ram:00009c7c  mov r6,r16
ram:00009c7e  mov r16,r15
ram:00009c80  xor r17,r15
ram:00009c82  mov r15,r14
ram:00009c84  zxh r14
ram:00009c86  mov r14,r10
ram:00009c88  mov r10,r13
ram:00009c8a  mov r13,r11
ram:00009c8c  zxh r11
ram:00009c8e  mov r11,r10
ram:00009c90  jmp [lp]
*/
