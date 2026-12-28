// FUN_ram_000a85a6 @ ram:000a85a6  (42 bytes)

uint FUN_ram_000a85a6(uint param_1)

{
  return ((param_1 & 0xff) / 10) * 0x10 + (param_1 & 0xff) % 10 & 0xff;
}


/* ---- disassembly ----
ram:000a85a6  zxb r6
ram:000a85a8  mov 0xa,r16
ram:000a85aa  mov r6,r15
ram:000a85ac  divh r16,r15,r17
ram:000a85b0  mov 0xa,r13
ram:000a85b2  mov r6,r12
ram:000a85b4  divh r13,r12
ram:000a85b6  mov r12,r14
ram:000a85b8  mov r14,r10
ram:000a85ba  shl 0x4,r10
ram:000a85bc  mov r10,r11
ram:000a85be  mov r11,r16
ram:000a85c0  add r17,r16
ram:000a85c2  mov r16,r15
ram:000a85c4  zxb r15
ram:000a85c6  mov r15,r14
ram:000a85c8  mov r14,r11
ram:000a85ca  zxb r11
ram:000a85cc  mov r11,r10
ram:000a85ce  jmp [lp]
*/
