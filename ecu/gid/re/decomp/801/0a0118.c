// FUN_ram_000a0118 @ ram:000a0118  (68 bytes)

uint FUN_ram_000a0118(undefined1 *param_1)

{
  return (uint)CONCAT11(param_1[4],*param_1) | (uint)(byte)param_1[8] << 0xc |
         (uint)(byte)param_1[0xc] << 0xe | (uint)(byte)param_1[0x10] << 0xf | 0x20000;
}


/* ---- disassembly ----
ram:000a0118  mov 0x0,r9
ram:000a011a  ld.bu 0x0[r6],r17
ram:000a011e  mov r17,r16
ram:000a0120  or r16,r9
ram:000a0122  ld.bu 0x4[r6],r15
ram:000a0126  mov r15,r14
ram:000a0128  mov r14,r13
ram:000a012a  shl 0x8,r13
ram:000a012c  or r13,r9
ram:000a012e  ld.bu 0x8[r6],r12
ram:000a0132  mov r12,r11
ram:000a0134  mov r11,r10
ram:000a0136  shl 0xc,r10
ram:000a0138  or r10,r9
ram:000a013a  ld.bu 0xc[r6],r17
ram:000a013e  mov r17,r16
ram:000a0140  shl 0xe,r16
ram:000a0142  or r16,r9
ram:000a0144  ld.bu 0x10[r6],r15
ram:000a0148  mov r15,r14
ram:000a014a  mov r14,r13
ram:000a014c  shl 0xf,r13
ram:000a014e  or r13,r9
ram:000a0150  movhi 0x2,r0,r12
ram:000a0154  or r12,r9
ram:000a0156  mov r9,r11
ram:000a0158  mov r11,r10
ram:000a015a  jmp [lp]
*/
