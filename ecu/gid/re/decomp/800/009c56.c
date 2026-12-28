// FUN_ram_00009c56 @ ram:00009c56  (28 bytes)

bool FUN_ram_00009c56(short param_1)

{
  return param_1 != DAT_ram_01000006;
}


/* ---- disassembly ----
ram:00009c56  zxh r6
ram:00009c58  mov r6,r17
ram:00009c5a  movhi 0x100,r0,r16
ram:00009c5e  ld.hu 0x6[r16],r16
ram:00009c62  cmp r16,r17
ram:00009c64  setfne r10
ram:00009c68  mov r10,r15
ram:00009c6a  mov r15,r11
ram:00009c6c  zxb r11
ram:00009c6e  mov r11,r10
ram:00009c70  jmp [lp]
*/
