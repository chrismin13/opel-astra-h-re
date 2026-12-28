// FUN_ram_00028fe6 @ ram:00028fe6  (176 bytes)

byte * FUN_ram_00028fe6(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634e & 2;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f5 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045954 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028fe6  mov 0x0,r9
ram:00028fe8  mov 0x104633b,r16
ram:00028fee  addi 0x13,r16,r17
ram:00028ff2  ld.bu 0x0[r17],r14
ram:00028ff6  andi 0x2,r14,r15
ram:00028ffa  cmp r0,r15
ram:00028ffc  be 0x00029002
ram:00028ffe  mov 0x1,r10
ram:00029000  br 0x00029004
ram:00029002  LAB_ram_00029002: mov 0x0,r10
ram:00029004  LAB_ram_00029004: mov r9,r13
ram:00029006  movea 0xfd,r0,r18
ram:0002900a  and r18,r13
ram:0002900c  andi 0x1,r10,r12
ram:00029010  shl 0x1,r12
ram:00029012  or r12,r13
ram:00029014  mov r13,r9
ram:00029016  zxb r9
ram:00029018  movhi 0x104,r0,r10
ram:0002901c  ld.bu 0x6334[r10],r10
ram:00029020  mov r10,r11
ram:00029022  shr 0x5,r11
ram:00029024  mov r11,r17
ram:00029026  zxb r17
ram:00029028  andi 0x1,r17,r16
ram:0002902c  cmp r0,r16
ram:0002902e  setfe r10
ram:00029032  mov r9,r15
ram:00029034  movea 0xdf,r0,r18
ram:00029038  and r18,r15
ram:0002903a  andi 0x1,r10,r14
ram:0002903e  shl 0x5,r14
ram:00029040  or r14,r15
ram:00029042  mov r15,r9
ram:00029044  zxb r9
ram:00029046  mov 0x10462e2,r12
ram:0002904c  addi 0x13,r12,r13
ram:00029050  ld.bu 0x0[r13],r10
ram:00029054  mov r10,r11
ram:00029056  shr 0x1,r11
ram:00029058  mov r11,r17
ram:0002905a  zxb r17
ram:0002905c  andi 0x1,r17,r16
ram:00029060  cmp r0,r16
ram:00029062  setfe r10
ram:00029066  mov r9,r15
ram:00029068  movea 0xfe,r0,r18
ram:0002906c  and r18,r15
ram:0002906e  andi 0x1,r10,r14
ram:00029072  or r14,r15
ram:00029074  mov r15,r9
ram:00029076  zxb r9
ram:00029078  movhi 0x104,r0,r13
ram:0002907c  ld.bu 0x5954[r13],r13
ram:00029080  mov r13,r12
ram:00029082  shl 0x1c,r12
ram:00029084  shr 0x1f,r12
ram:00029086  mov r12,r13
ram:00029088  st.b r13,0x0[r7]
ram:0002908c  st.b r9,0x0[r6]
ram:00029090  mov r6,r11
ram:00029092  mov r11,r10
ram:00029094  jmp [lp]
*/
