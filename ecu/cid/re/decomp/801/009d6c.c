// nm_config_new @ ram:00009d6c  (44 bytes)

/* (config) Nodes that are new; the binary reads an uninitialised register, unused */

ushort nm_config_new(ushort param_1)

{
  ushort unaff_10000000;
  
  return param_1 & (unaff_10000000 ^ DAT_ram_01080006);
}


/* ---- disassembly ----
ram:00009d6c  zxh r6
ram:00009d6e  movhi 0x108,r0,r17
ram:00009d72  ld.hu 0x6[r17],r17
ram:00009d76  mov r6,r16
ram:00009d78  mov r16,r15
ram:00009d7a  xor r17,r15
ram:00009d7c  mov r15,r14
ram:00009d7e  zxh r14
ram:00009d80  mov r14,r10
ram:00009d82  mov r10,r13
ram:00009d84  mov r6,r12
ram:00009d86  mov r12,r11
ram:00009d88  and r13,r11
ram:00009d8a  mov r11,r10
ram:00009d8c  zxh r10
ram:00009d8e  mov r10,r17
ram:00009d90  mov r17,r11
ram:00009d92  zxh r11
ram:00009d94  mov r11,r10
ram:00009d96  jmp [lp]
*/
