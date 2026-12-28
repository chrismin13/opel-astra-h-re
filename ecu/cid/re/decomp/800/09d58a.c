// SettingsDB_Pack @ ram:0009d58a  (68 bytes)

/* Same with bit 17 set */

uint SettingsDB_Pack(undefined1 *param_1)

{
  return (uint)CONCAT11(param_1[4],*param_1) | (uint)(byte)param_1[8] << 0xc |
         (uint)(byte)param_1[0xc] << 0xe | (uint)(byte)param_1[0x10] << 0xf | 0x20000;
}


/* ---- disassembly ----
ram:0009d58a  mov 0x0,r9
ram:0009d58c  ld.bu 0x0[r6],r17
ram:0009d590  mov r17,r16
ram:0009d592  or r16,r9
ram:0009d594  ld.bu 0x4[r6],r15
ram:0009d598  mov r15,r14
ram:0009d59a  mov r14,r13
ram:0009d59c  shl 0x8,r13
ram:0009d59e  or r13,r9
ram:0009d5a0  ld.bu 0x8[r6],r12
ram:0009d5a4  mov r12,r11
ram:0009d5a6  mov r11,r10
ram:0009d5a8  shl 0xc,r10
ram:0009d5aa  or r10,r9
ram:0009d5ac  ld.bu 0xc[r6],r17
ram:0009d5b0  mov r17,r16
ram:0009d5b2  shl 0xe,r16
ram:0009d5b4  or r16,r9
ram:0009d5b6  ld.bu 0x10[r6],r15
ram:0009d5ba  mov r15,r14
ram:0009d5bc  mov r14,r13
ram:0009d5be  shl 0xf,r13
ram:0009d5c0  or r13,r9
ram:0009d5c2  movhi 0x2,r0,r12
ram:0009d5c6  or r12,r9
ram:0009d5c8  mov r9,r11
ram:0009d5ca  mov r11,r10
ram:0009d5cc  jmp [lp]
*/
