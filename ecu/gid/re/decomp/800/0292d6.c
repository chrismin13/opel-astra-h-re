// FUN_ram_000292d6 @ ram:000292d6  (156 bytes)

byte * FUN_ram_000292d6(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = DAT_ram_01045a1b & 1;
  bVar2 = DAT_ram_01045a08 & 0x32;
  bVar3 = DAT_ram_010459c2 & 1;
  *param_2 = DAT_ram_01044ff8 & 0xf;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000292d6  mov 0x0,r9
ram:000292d8  mov 0x1045a0f,r16
ram:000292de  addi 0xc,r16,r17
ram:000292e2  ld.bu 0x0[r17],r14
ram:000292e6  andi 0x1,r14,r15
ram:000292ea  cmp r0,r15
ram:000292ec  be 0x000292f2
ram:000292ee  mov 0x1,r10
ram:000292f0  br 0x000292f4
ram:000292f2  LAB_ram_000292f2: mov 0x0,r10
ram:000292f4  LAB_ram_000292f4: mov r9,r13
ram:000292f6  movea 0xfd,r0,r18
ram:000292fa  and r18,r13
ram:000292fc  andi 0x1,r10,r12
ram:00029300  shl 0x1,r12
ram:00029302  or r12,r13
ram:00029304  mov r13,r9
ram:00029306  zxb r9
ram:00029308  movhi 0x104,r0,r10
ram:0002930c  ld.bu 0x5a08[r10],r10
ram:00029310  andi 0x32,r10,r11
ram:00029314  cmp r0,r11
ram:00029316  setfe r10
ram:0002931a  mov r9,r17
ram:0002931c  movea 0xdf,r0,r18
ram:00029320  and r18,r17
ram:00029322  andi 0x1,r10,r16
ram:00029326  shl 0x5,r16
ram:00029328  or r16,r17
ram:0002932a  mov r17,r9
ram:0002932c  zxb r9
ram:0002932e  mov 0x10459b6,r14
ram:00029334  addi 0xc,r14,r15
ram:00029338  ld.bu 0x0[r15],r12
ram:0002933c  andi 0x1,r12,r13
ram:00029340  cmp r0,r13
ram:00029342  setfe r10
ram:00029346  mov r9,r11
ram:00029348  movea 0xfe,r0,r18
ram:0002934c  and r18,r11
ram:0002934e  andi 0x1,r10,r10
ram:00029352  or r10,r11
ram:00029354  mov r11,r9
ram:00029356  zxb r9
ram:00029358  movhi 0x104,r0,r17
ram:0002935c  ld.bu 0x4ff8[r17],r17
ram:00029360  andi 0xf,r17,r17
ram:00029364  st.b r17,0x0[r7]
ram:00029368  st.b r9,0x0[r6]
ram:0002936c  mov r6,r11
ram:0002936e  mov r11,r10
ram:00029370  jmp [lp]
*/
