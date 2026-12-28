// FUN_ram_0009f34e @ ram:0009f34e  (68 bytes)

uint FUN_ram_0009f34e(undefined1 *param_1)

{
  return (uint)CONCAT11(param_1[4],*param_1) | (uint)(byte)param_1[8] << 0xc |
         (uint)(byte)param_1[0xc] << 0xe | (uint)(byte)param_1[0x10] << 0xf | 0x20000;
}


/* ---- disassembly ----
ram:0009f34e  mov 0x0,r9
ram:0009f350  ld.bu 0x0[r6],r17
ram:0009f354  mov r17,r16
ram:0009f356  or r16,r9
ram:0009f358  ld.bu 0x4[r6],r15
ram:0009f35c  mov r15,r14
ram:0009f35e  mov r14,r13
ram:0009f360  shl 0x8,r13
ram:0009f362  or r13,r9
ram:0009f364  ld.bu 0x8[r6],r12
ram:0009f368  mov r12,r11
ram:0009f36a  mov r11,r10
ram:0009f36c  shl 0xc,r10
ram:0009f36e  or r10,r9
ram:0009f370  ld.bu 0xc[r6],r17
ram:0009f374  mov r17,r16
ram:0009f376  shl 0xe,r16
ram:0009f378  or r16,r9
ram:0009f37a  ld.bu 0x10[r6],r15
ram:0009f37e  mov r15,r14
ram:0009f380  mov r14,r13
ram:0009f382  shl 0xf,r13
ram:0009f384  or r13,r9
ram:0009f386  movhi 0x2,r0,r12
ram:0009f38a  or r12,r9
ram:0009f38c  mov r9,r11
ram:0009f38e  mov r11,r10
ram:0009f390  jmp [lp]
*/
