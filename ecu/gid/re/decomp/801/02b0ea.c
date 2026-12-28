// FUN_ram_0002b0ea @ ram:0002b0ea  (176 bytes)

byte * FUN_ram_0002b0ea(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01046342 & 0x20;
  bVar3 = -1 < DAT_ram_01046334;
  bVar1 = DAT_ram_010462e9 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045901 << 0x1e) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b0ea  mov 0x0,r9
ram:0002b0ec  mov 0x104633b,r16
ram:0002b0f2  addi 0x7,r16,r17
ram:0002b0f6  ld.bu 0x0[r17],r14
ram:0002b0fa  andi 0x20,r14,r15
ram:0002b0fe  cmp r0,r15
ram:0002b100  be 0x0002b106
ram:0002b102  mov 0x1,r10
ram:0002b104  br 0x0002b108
ram:0002b106  LAB_ram_0002b106: mov 0x0,r10
ram:0002b108  LAB_ram_0002b108: mov r9,r13
ram:0002b10a  movea 0xfd,r0,r18
ram:0002b10e  and r18,r13
ram:0002b110  andi 0x1,r10,r12
ram:0002b114  shl 0x1,r12
ram:0002b116  or r12,r13
ram:0002b118  mov r13,r9
ram:0002b11a  zxb r9
ram:0002b11c  movhi 0x104,r0,r10
ram:0002b120  ld.bu 0x6334[r10],r10
ram:0002b124  mov r10,r11
ram:0002b126  shr 0x7,r11
ram:0002b128  mov r11,r17
ram:0002b12a  zxb r17
ram:0002b12c  andi 0x1,r17,r16
ram:0002b130  cmp r0,r16
ram:0002b132  setfe r10
ram:0002b136  mov r9,r15
ram:0002b138  movea 0xdf,r0,r18
ram:0002b13c  and r18,r15
ram:0002b13e  andi 0x1,r10,r14
ram:0002b142  shl 0x5,r14
ram:0002b144  or r14,r15
ram:0002b146  mov r15,r9
ram:0002b148  zxb r9
ram:0002b14a  mov 0x10462e2,r12
ram:0002b150  addi 0x7,r12,r13
ram:0002b154  ld.bu 0x0[r13],r10
ram:0002b158  mov r10,r11
ram:0002b15a  shr 0x5,r11
ram:0002b15c  mov r11,r17
ram:0002b15e  zxb r17
ram:0002b160  andi 0x1,r17,r16
ram:0002b164  cmp r0,r16
ram:0002b166  setfe r10
ram:0002b16a  mov r9,r15
ram:0002b16c  movea 0xfe,r0,r18
ram:0002b170  and r18,r15
ram:0002b172  andi 0x1,r10,r14
ram:0002b176  or r14,r15
ram:0002b178  mov r15,r9
ram:0002b17a  zxb r9
ram:0002b17c  movhi 0x104,r0,r13
ram:0002b180  ld.bu 0x5901[r13],r13
ram:0002b184  mov r13,r12
ram:0002b186  shl 0x1e,r12
ram:0002b188  shr 0x1f,r12
ram:0002b18a  mov r12,r13
ram:0002b18c  st.b r13,0x0[r7]
ram:0002b190  st.b r9,0x0[r6]
ram:0002b194  mov r6,r11
ram:0002b196  mov r11,r10
ram:0002b198  jmp [lp]
*/
