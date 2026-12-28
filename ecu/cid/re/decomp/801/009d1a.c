// nm_config_changed_bits @ ram:00009d1a  (32 bytes)

/* (config) XOR with the last reported node list */

ushort nm_config_changed_bits(ushort param_1)

{
  return param_1 ^ DAT_ram_01080006;
}


/* ---- disassembly ----
ram:00009d1a  zxh r6
ram:00009d1c  movhi 0x108,r0,r17
ram:00009d20  ld.hu 0x6[r17],r17
ram:00009d24  mov r6,r16
ram:00009d26  mov r16,r15
ram:00009d28  xor r17,r15
ram:00009d2a  mov r15,r14
ram:00009d2c  zxh r14
ram:00009d2e  mov r14,r10
ram:00009d30  mov r10,r13
ram:00009d32  mov r13,r11
ram:00009d34  zxh r11
ram:00009d36  mov r11,r10
ram:00009d38  jmp [lp]
*/
