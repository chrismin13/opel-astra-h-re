// SettingsDB_IsValid @ ram:0009e34c  (22 bytes)

/* Bit 17 */

uint SettingsDB_IsValid(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11 & 1;
}


/* ---- disassembly ----
ram:0009e34c  mov r7,r17
ram:0009e34e  shr 0x11,r17
ram:0009e350  andi 0x1,r17,r16
ram:0009e354  mov r16,r15
ram:0009e356  zxb r15
ram:0009e358  mov r15,r14
ram:0009e35a  mov r14,r11
ram:0009e35c  zxb r11
ram:0009e35e  mov r11,r10
ram:0009e360  jmp [lp]
*/
