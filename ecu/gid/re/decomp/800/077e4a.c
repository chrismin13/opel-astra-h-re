// FUN_ram_00077e4a @ ram:00077e4a  (58 bytes)

short FUN_ram_00077e4a(int param_1)

{
  return *(short *)(param_1 + 0x70) + 500 +
         (ushort)*(byte *)(param_1 + 0x76) +
         (ushort)*(byte *)(param_1 + 0x75) + (ushort)*(byte *)(param_1 + 0x74) +
         (ushort)*(byte *)(param_1 + 0x82);
}


/* ---- disassembly ----
ram:00077e4a  movea 0x1f4,r0,r9
ram:00077e4e  ld.h 0x70[r6],r17
ram:00077e52  mov r17,r16
ram:00077e54  add r16,r9
ram:00077e56  zxh r9
ram:00077e58  ld.bu 0x74[r6],r15
ram:00077e5c  ld.bu 0x75[r6],r14
ram:00077e60  mov r14,r13
ram:00077e62  add r15,r13
ram:00077e64  ld.bu 0x76[r6],r12
ram:00077e68  mov r12,r11
ram:00077e6a  add r13,r11
ram:00077e6c  add r11,r9
ram:00077e6e  zxh r9
ram:00077e70  ld.bu 0x82[r6],r10
ram:00077e74  mov r10,r17
ram:00077e76  add r17,r9
ram:00077e78  zxh r9
ram:00077e7a  mov r9,r16
ram:00077e7c  mov r16,r11
ram:00077e7e  zxh r11
ram:00077e80  mov r11,r10
ram:00077e82  jmp [lp]
*/
