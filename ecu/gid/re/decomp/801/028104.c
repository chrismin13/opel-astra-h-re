// FUN_ram_00028104 @ ram:00028104  (160 bytes)

byte * FUN_ram_00028104(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01046346 & 0x40;
  bVar3 = DAT_ram_01046334 & 0x28;
  bVar1 = DAT_ram_010462ed >> 6;
  *param_2 = DAT_ram_0104591d;
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028104  mov 0x0,r9
ram:00028106  mov 0x104633b,r16
ram:0002810c  addi 0xb,r16,r17
ram:00028110  ld.bu 0x0[r17],r14
ram:00028114  andi 0x40,r14,r15
ram:00028118  cmp r0,r15
ram:0002811a  be 0x00028120
ram:0002811c  mov 0x1,r10
ram:0002811e  br 0x00028122
ram:00028120  LAB_ram_00028120: mov 0x0,r10
ram:00028122  LAB_ram_00028122: mov r9,r13
ram:00028124  movea 0xfd,r0,r18
ram:00028128  and r18,r13
ram:0002812a  andi 0x1,r10,r12
ram:0002812e  shl 0x1,r12
ram:00028130  or r12,r13
ram:00028132  mov r13,r9
ram:00028134  zxb r9
ram:00028136  movhi 0x104,r0,r10
ram:0002813a  ld.bu 0x6334[r10],r10
ram:0002813e  andi 0x28,r10,r11
ram:00028142  cmp r0,r11
ram:00028144  setfe r10
ram:00028148  mov r9,r17
ram:0002814a  movea 0xdf,r0,r18
ram:0002814e  and r18,r17
ram:00028150  andi 0x1,r10,r16
ram:00028154  shl 0x5,r16
ram:00028156  or r16,r17
ram:00028158  mov r17,r9
ram:0002815a  zxb r9
ram:0002815c  mov 0x10462e2,r14
ram:00028162  addi 0xb,r14,r15
ram:00028166  ld.bu 0x0[r15],r12
ram:0002816a  mov r12,r13
ram:0002816c  shr 0x6,r13
ram:0002816e  mov r13,r11
ram:00028170  zxb r11
ram:00028172  andi 0x1,r11,r10
ram:00028176  cmp r0,r10
ram:00028178  setfe r10
ram:0002817c  mov r9,r17
ram:0002817e  movea 0xfe,r0,r18
ram:00028182  and r18,r17
ram:00028184  andi 0x1,r10,r16
ram:00028188  or r16,r17
ram:0002818a  mov r17,r9
ram:0002818c  zxb r9
ram:0002818e  movhi 0x104,r0,r15
ram:00028192  ld.bu 0x591d[r15],r15
ram:00028196  st.b r15,0x0[r7]
ram:0002819a  st.b r9,0x0[r6]
ram:0002819e  mov r6,r11
ram:000281a0  mov r11,r10
ram:000281a2  jmp [lp]
*/
