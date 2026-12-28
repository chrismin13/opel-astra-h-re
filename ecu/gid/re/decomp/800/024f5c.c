// FUN_ram_00024f5c @ ram:00024f5c  (28 bytes)

uint FUN_ram_00024f5c(uint param_1)

{
  return 1 << (param_1 & 0x1f) & 0xffff;
}


/* ---- disassembly ----
ram:00024f5c  zxb r6
ram:00024f5e  mov 0x1,r10
ram:00024f60  mov r10,r17
ram:00024f62  mov r6,r16
ram:00024f64  mov r17,r15
ram:00024f66  shl r16,r15
ram:00024f6a  mov r15,r14
ram:00024f6c  zxh r14
ram:00024f6e  mov r14,r13
ram:00024f70  mov r13,r11
ram:00024f72  zxh r11
ram:00024f74  mov r11,r10
ram:00024f76  jmp [lp]
*/
