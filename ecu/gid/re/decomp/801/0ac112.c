// FUN_ram_000ac112 @ ram:000ac112  (40 bytes)

uint FUN_ram_000ac112(uint param_1)

{
  return (param_1 & 0xf) + ((param_1 & 0xff) >> 4) * 10 & 0xff;
}


/* ---- disassembly ----
ram:000ac112  zxb r6
ram:000ac114  mov r6,r17
ram:000ac116  shr 0x4,r17
ram:000ac118  mov r17,r16
ram:000ac11a  mov r16,r14
ram:000ac11c  mul 0xa,r14,r0
ram:000ac120  mov r14,r15
ram:000ac122  andi 0xf,r6,r13
ram:000ac126  mov r13,r12
ram:000ac128  mov r12,r11
ram:000ac12a  add r15,r11
ram:000ac12c  mov r11,r10
ram:000ac12e  zxb r10
ram:000ac130  mov r10,r17
ram:000ac132  mov r17,r11
ram:000ac134  zxb r11
ram:000ac136  mov r11,r10
ram:000ac138  jmp [lp]
*/
