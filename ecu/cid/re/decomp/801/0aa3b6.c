// bit_reverse @ ram:000aa3b6  (64 bytes)

/* (byte) */

byte bit_reverse(uint param_1)

{
  return (&DAT_ram_000ed6a8)[(int)(param_1 & 0xff) >> 4] | (&DAT_ram_000ed6a8)[param_1 & 0xf] << 4;
}


/* ---- disassembly ----
ram:000aa3b6  zxb r6
ram:000aa3b8  mov r6,r17
ram:000aa3ba  andi 0xf,r17,r16
ram:000aa3be  mov 0xed6a8,r14
ram:000aa3c4  mov r16,r15
ram:000aa3c6  add r14,r15
ram:000aa3c8  ld.bu 0x0[r15],r13
ram:000aa3cc  mov r13,r12
ram:000aa3ce  shl 0x4,r12
ram:000aa3d0  mov r6,r11
ram:000aa3d2  mov r11,r10
ram:000aa3d4  sar 0x4,r10
ram:000aa3d6  mov 0xed6a8,r16
ram:000aa3dc  mov r10,r17
ram:000aa3de  add r16,r17
ram:000aa3e0  ld.bu 0x0[r17],r15
ram:000aa3e4  mov r15,r14
ram:000aa3e6  or r12,r14
ram:000aa3e8  mov r14,r13
ram:000aa3ea  zxb r13
ram:000aa3ec  mov r13,r12
ram:000aa3ee  mov r12,r11
ram:000aa3f0  zxb r11
ram:000aa3f2  mov r11,r10
ram:000aa3f4  jmp [lp]
*/
