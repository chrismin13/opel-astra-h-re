// FUN_ram_0000c700 @ ram:0000c700  (42 bytes)

int FUN_ram_0000c700(int param_1)

{
  return (int)(uint)*(ushort *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x16) >> 8;
}


/* ---- disassembly ----
ram:0000c700  mov r6,r16
ram:0000c702  shl 0x2,r16
ram:0000c704  mov r16,r17
ram:0000c706  mov 0xc18c8,r14
ram:0000c70c  mov r17,r15
ram:0000c70e  add r14,r15
ram:0000c710  ld.w 0x0[r15],r13
ram:0000c714  ld.hu 0x16[r13],r12
ram:0000c718  mov r12,r11
ram:0000c71a  sar 0x8,r11
ram:0000c71c  mov r11,r10
ram:0000c71e  zxb r10
ram:0000c720  mov r10,r17
ram:0000c722  mov r17,r11
ram:0000c724  zxb r11
ram:0000c726  mov r11,r10
ram:0000c728  jmp [lp]
*/
