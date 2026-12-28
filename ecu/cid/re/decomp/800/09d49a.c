// SettingsDB_IsValid @ ram:0009d49a  (22 bytes)

/* Bit 17 */

uint SettingsDB_IsValid(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11 & 1;
}


/* ---- disassembly ----
ram:0009d49a  mov r7,r17
ram:0009d49c  shr 0x11,r17
ram:0009d49e  andi 0x1,r17,r16
ram:0009d4a2  mov r16,r15
ram:0009d4a4  zxb r15
ram:0009d4a6  mov r15,r14
ram:0009d4a8  mov r14,r11
ram:0009d4aa  zxb r11
ram:0009d4ac  mov r11,r10
ram:0009d4ae  jmp [lp]
*/
