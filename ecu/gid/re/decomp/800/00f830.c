// FUN_ram_0000f830 @ ram:0000f830  (60 bytes)

byte FUN_ram_0000f830(int param_1,char param_2)

{
  return (&DAT_ram_010030c8)[(byte)(param_2 + (&DAT_ram_000c192c)[param_1])] & 0x9e;
}


/* ---- disassembly ----
ram:0000f830  zxb r7
ram:0000f832  mov 0xc192c,r16
ram:0000f838  mov r6,r17
ram:0000f83a  add r16,r17
ram:0000f83c  ld.bu 0x0[r17],r15
ram:0000f840  mov r7,r14
ram:0000f842  mov r14,r13
ram:0000f844  add r15,r13
ram:0000f846  mov r13,r12
ram:0000f848  zxb r12
ram:0000f84a  mov r12,r7
ram:0000f84c  mov 0x10030c8,r10
ram:0000f852  mov r7,r11
ram:0000f854  add r10,r11
ram:0000f856  ld.bu 0x0[r11],r17
ram:0000f85a  andi 0x9e,r17,r16
ram:0000f85e  mov r16,r15
ram:0000f860  zxb r15
ram:0000f862  mov r15,r14
ram:0000f864  mov r14,r11
ram:0000f866  zxb r11
ram:0000f868  mov r11,r10
ram:0000f86a  jmp [lp]
*/
