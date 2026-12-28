// SettingsDB_Pack @ ram:0009e43c  (68 bytes)

/* Same with bit 17 set */

uint SettingsDB_Pack(undefined1 *param_1)

{
  return (uint)CONCAT11(param_1[4],*param_1) | (uint)(byte)param_1[8] << 0xc |
         (uint)(byte)param_1[0xc] << 0xe | (uint)(byte)param_1[0x10] << 0xf | 0x20000;
}


/* ---- disassembly ----
ram:0009e43c  mov 0x0,r9
ram:0009e43e  ld.bu 0x0[r6],r17
ram:0009e442  mov r17,r16
ram:0009e444  or r16,r9
ram:0009e446  ld.bu 0x4[r6],r15
ram:0009e44a  mov r15,r14
ram:0009e44c  mov r14,r13
ram:0009e44e  shl 0x8,r13
ram:0009e450  or r13,r9
ram:0009e452  ld.bu 0x8[r6],r12
ram:0009e456  mov r12,r11
ram:0009e458  mov r11,r10
ram:0009e45a  shl 0xc,r10
ram:0009e45c  or r10,r9
ram:0009e45e  ld.bu 0xc[r6],r17
ram:0009e462  mov r17,r16
ram:0009e464  shl 0xe,r16
ram:0009e466  or r16,r9
ram:0009e468  ld.bu 0x10[r6],r15
ram:0009e46c  mov r15,r14
ram:0009e46e  mov r14,r13
ram:0009e470  shl 0xf,r13
ram:0009e472  or r13,r9
ram:0009e474  movhi 0x2,r0,r12
ram:0009e478  or r12,r9
ram:0009e47a  mov r9,r11
ram:0009e47c  mov r11,r10
ram:0009e47e  jmp [lp]
*/
