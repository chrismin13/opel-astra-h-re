// FUN_ram_000286e4 @ ram:000286e4  (168 bytes)

byte * FUN_ram_000286e4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_0104634a & 1;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar3 = DAT_ram_010462f1 & 1;
  *param_2 = (byte)(((uint)DAT_ram_0104592d << 0x1c) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000286e4  mov 0x0,r9
ram:000286e6  mov 0x104633b,r16
ram:000286ec  addi 0xf,r16,r17
ram:000286f0  ld.bu 0x0[r17],r14
ram:000286f4  andi 0x1,r14,r15
ram:000286f8  cmp r0,r15
ram:000286fa  be 0x00028700
ram:000286fc  mov 0x1,r10
ram:000286fe  br 0x00028702
ram:00028700  LAB_ram_00028700: mov 0x0,r10
ram:00028702  LAB_ram_00028702: mov r9,r13
ram:00028704  movea 0xfd,r0,r18
ram:00028708  and r18,r13
ram:0002870a  andi 0x1,r10,r12
ram:0002870e  shl 0x1,r12
ram:00028710  or r12,r13
ram:00028712  mov r13,r9
ram:00028714  zxb r9
ram:00028716  movhi 0x104,r0,r10
ram:0002871a  ld.bu 0x6334[r10],r10
ram:0002871e  mov r10,r11
ram:00028720  shr 0x5,r11
ram:00028722  mov r11,r17
ram:00028724  zxb r17
ram:00028726  andi 0x1,r17,r16
ram:0002872a  cmp r0,r16
ram:0002872c  setfe r10
ram:00028730  mov r9,r15
ram:00028732  movea 0xdf,r0,r18
ram:00028736  and r18,r15
ram:00028738  andi 0x1,r10,r14
ram:0002873c  shl 0x5,r14
ram:0002873e  or r14,r15
ram:00028740  mov r15,r9
ram:00028742  zxb r9
ram:00028744  mov 0x10462e2,r12
ram:0002874a  addi 0xf,r12,r13
ram:0002874e  ld.bu 0x0[r13],r10
ram:00028752  andi 0x1,r10,r11
ram:00028756  cmp r0,r11
ram:00028758  setfe r10
ram:0002875c  mov r9,r17
ram:0002875e  movea 0xfe,r0,r18
ram:00028762  and r18,r17
ram:00028764  andi 0x1,r10,r16
ram:00028768  or r16,r17
ram:0002876a  mov r17,r9
ram:0002876c  zxb r9
ram:0002876e  movhi 0x104,r0,r15
ram:00028772  ld.bu 0x592d[r15],r15
ram:00028776  mov r15,r14
ram:00028778  shl 0x1c,r14
ram:0002877a  shr 0x1f,r14
ram:0002877c  mov r14,r15
ram:0002877e  st.b r15,0x0[r7]
ram:00028782  st.b r9,0x0[r6]
ram:00028786  mov r6,r11
ram:00028788  mov r11,r10
ram:0002878a  jmp [lp]
*/
