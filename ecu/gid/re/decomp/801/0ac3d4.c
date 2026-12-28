// FUN_ram_000ac3d4 @ ram:000ac3d4  (64 bytes)

byte FUN_ram_000ac3d4(uint param_1)

{
  return (&DAT_ram_000f1e18)[(int)(param_1 & 0xff) >> 4] | (&DAT_ram_000f1e18)[param_1 & 0xf] << 4;
}


/* ---- disassembly ----
ram:000ac3d4  zxb r6
ram:000ac3d6  mov r6,r17
ram:000ac3d8  andi 0xf,r17,r16
ram:000ac3dc  mov 0xf1e18,r14
ram:000ac3e2  mov r16,r15
ram:000ac3e4  add r14,r15
ram:000ac3e6  ld.bu 0x0[r15],r13
ram:000ac3ea  mov r13,r12
ram:000ac3ec  shl 0x4,r12
ram:000ac3ee  mov r6,r11
ram:000ac3f0  mov r11,r10
ram:000ac3f2  sar 0x4,r10
ram:000ac3f4  mov 0xf1e18,r16
ram:000ac3fa  mov r10,r17
ram:000ac3fc  add r16,r17
ram:000ac3fe  ld.bu 0x0[r17],r15
ram:000ac402  mov r15,r14
ram:000ac404  or r12,r14
ram:000ac406  mov r14,r13
ram:000ac408  zxb r13
ram:000ac40a  mov r13,r12
ram:000ac40c  mov r12,r11
ram:000ac40e  zxb r11
ram:000ac410  mov r11,r10
ram:000ac412  jmp [lp]
*/
