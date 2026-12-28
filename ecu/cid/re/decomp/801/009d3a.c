// nm_config_lost @ ram:00009d3a  (50 bytes)

/* (config) Nodes that were in the last list and are gone */

ushort nm_config_lost(ushort param_1)

{
  return DAT_ram_01080006 & (param_1 ^ DAT_ram_01080006);
}


/* ---- disassembly ----
ram:00009d3a  zxh r6
ram:00009d3c  movhi 0x108,r0,r17
ram:00009d40  ld.hu 0x6[r17],r17
ram:00009d44  mov r6,r16
ram:00009d46  mov r16,r15
ram:00009d48  xor r17,r15
ram:00009d4a  mov r15,r14
ram:00009d4c  zxh r14
ram:00009d4e  mov r14,r10
ram:00009d50  mov r10,r13
ram:00009d52  movhi 0x108,r0,r12
ram:00009d56  ld.hu 0x6[r12],r12
ram:00009d5a  mov r12,r11
ram:00009d5c  and r13,r11
ram:00009d5e  mov r11,r10
ram:00009d60  zxh r10
ram:00009d62  mov r10,r17
ram:00009d64  mov r17,r11
ram:00009d66  zxh r11
ram:00009d68  mov r11,r10
ram:00009d6a  jmp [lp]
*/
