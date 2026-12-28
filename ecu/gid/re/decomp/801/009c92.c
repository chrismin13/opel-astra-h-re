// FUN_ram_00009c92 @ ram:00009c92  (50 bytes)

ushort FUN_ram_00009c92(ushort param_1)

{
  return DAT_ram_01000006 & (param_1 ^ DAT_ram_01000006);
}


/* ---- disassembly ----
ram:00009c92  zxh r6
ram:00009c94  movhi 0x100,r0,r17
ram:00009c98  ld.hu 0x6[r17],r17
ram:00009c9c  mov r6,r16
ram:00009c9e  mov r16,r15
ram:00009ca0  xor r17,r15
ram:00009ca2  mov r15,r14
ram:00009ca4  zxh r14
ram:00009ca6  mov r14,r10
ram:00009ca8  mov r10,r13
ram:00009caa  movhi 0x100,r0,r12
ram:00009cae  ld.hu 0x6[r12],r12
ram:00009cb2  mov r12,r11
ram:00009cb4  and r13,r11
ram:00009cb6  mov r11,r10
ram:00009cb8  zxh r10
ram:00009cba  mov r10,r17
ram:00009cbc  mov r17,r11
ram:00009cbe  zxh r11
ram:00009cc0  mov r11,r10
ram:00009cc2  jmp [lp]
*/
