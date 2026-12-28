// FUN_ram_0002930e @ ram:0002930e  (156 bytes)

byte * FUN_ram_0002930e(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = DAT_ram_01046347 & 1;
  bVar2 = DAT_ram_01046334 & 0x32;
  bVar3 = DAT_ram_010462ee & 1;
  *param_2 = DAT_ram_01045920 & 0xf;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002930e  mov 0x0,r9
ram:00029310  mov 0x104633b,r16
ram:00029316  addi 0xc,r16,r17
ram:0002931a  ld.bu 0x0[r17],r14
ram:0002931e  andi 0x1,r14,r15
ram:00029322  cmp r0,r15
ram:00029324  be 0x0002932a
ram:00029326  mov 0x1,r10
ram:00029328  br 0x0002932c
ram:0002932a  LAB_ram_0002932a: mov 0x0,r10
ram:0002932c  LAB_ram_0002932c: mov r9,r13
ram:0002932e  movea 0xfd,r0,r18
ram:00029332  and r18,r13
ram:00029334  andi 0x1,r10,r12
ram:00029338  shl 0x1,r12
ram:0002933a  or r12,r13
ram:0002933c  mov r13,r9
ram:0002933e  zxb r9
ram:00029340  movhi 0x104,r0,r10
ram:00029344  ld.bu 0x6334[r10],r10
ram:00029348  andi 0x32,r10,r11
ram:0002934c  cmp r0,r11
ram:0002934e  setfe r10
ram:00029352  mov r9,r17
ram:00029354  movea 0xdf,r0,r18
ram:00029358  and r18,r17
ram:0002935a  andi 0x1,r10,r16
ram:0002935e  shl 0x5,r16
ram:00029360  or r16,r17
ram:00029362  mov r17,r9
ram:00029364  zxb r9
ram:00029366  mov 0x10462e2,r14
ram:0002936c  addi 0xc,r14,r15
ram:00029370  ld.bu 0x0[r15],r12
ram:00029374  andi 0x1,r12,r13
ram:00029378  cmp r0,r13
ram:0002937a  setfe r10
ram:0002937e  mov r9,r11
ram:00029380  movea 0xfe,r0,r18
ram:00029384  and r18,r11
ram:00029386  andi 0x1,r10,r10
ram:0002938a  or r10,r11
ram:0002938c  mov r11,r9
ram:0002938e  zxb r9
ram:00029390  movhi 0x104,r0,r17
ram:00029394  ld.bu 0x5920[r17],r17
ram:00029398  andi 0xf,r17,r17
ram:0002939c  st.b r17,0x0[r7]
ram:000293a0  st.b r9,0x0[r6]
ram:000293a4  mov r6,r11
ram:000293a6  mov r11,r10
ram:000293a8  jmp [lp]
*/
