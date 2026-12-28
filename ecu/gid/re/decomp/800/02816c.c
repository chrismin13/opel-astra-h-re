// FUN_ram_0002816c @ ram:0002816c  (160 bytes)

byte * FUN_ram_0002816c(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_01045a1a & 0x80;
  bVar2 = DAT_ram_01045a08 & 0x28;
  bVar3 = -1 < DAT_ram_010459c1;
  *param_2 = DAT_ram_01044ff6;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002816c  mov 0x0,r9
ram:0002816e  mov 0x1045a0f,r16
ram:00028174  addi 0xb,r16,r17
ram:00028178  ld.bu 0x0[r17],r14
ram:0002817c  andi 0x80,r14,r15
ram:00028180  cmp r0,r15
ram:00028182  be 0x00028188
ram:00028184  mov 0x1,r10
ram:00028186  br 0x0002818a
ram:00028188  LAB_ram_00028188: mov 0x0,r10
ram:0002818a  LAB_ram_0002818a: mov r9,r13
ram:0002818c  movea 0xfd,r0,r18
ram:00028190  and r18,r13
ram:00028192  andi 0x1,r10,r12
ram:00028196  shl 0x1,r12
ram:00028198  or r12,r13
ram:0002819a  mov r13,r9
ram:0002819c  zxb r9
ram:0002819e  movhi 0x104,r0,r10
ram:000281a2  ld.bu 0x5a08[r10],r10
ram:000281a6  andi 0x28,r10,r11
ram:000281aa  cmp r0,r11
ram:000281ac  setfe r10
ram:000281b0  mov r9,r17
ram:000281b2  movea 0xdf,r0,r18
ram:000281b6  and r18,r17
ram:000281b8  andi 0x1,r10,r16
ram:000281bc  shl 0x5,r16
ram:000281be  or r16,r17
ram:000281c0  mov r17,r9
ram:000281c2  zxb r9
ram:000281c4  mov 0x10459b6,r14
ram:000281ca  addi 0xb,r14,r15
ram:000281ce  ld.bu 0x0[r15],r12
ram:000281d2  mov r12,r13
ram:000281d4  shr 0x7,r13
ram:000281d6  mov r13,r11
ram:000281d8  zxb r11
ram:000281da  andi 0x1,r11,r10
ram:000281de  cmp r0,r10
ram:000281e0  setfe r10
ram:000281e4  mov r9,r17
ram:000281e6  movea 0xfe,r0,r18
ram:000281ea  and r18,r17
ram:000281ec  andi 0x1,r10,r16
ram:000281f0  or r16,r17
ram:000281f2  mov r17,r9
ram:000281f4  zxb r9
ram:000281f6  movhi 0x104,r0,r15
ram:000281fa  ld.bu 0x4ff6[r15],r15
ram:000281fe  st.b r15,0x0[r7]
ram:00028202  st.b r9,0x0[r6]
ram:00028206  mov r6,r11
ram:00028208  mov r11,r10
ram:0002820a  jmp [lp]
*/
