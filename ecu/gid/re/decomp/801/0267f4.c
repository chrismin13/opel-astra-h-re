// FUN_ram_000267f4 @ ram:000267f4  (168 bytes)

void FUN_ram_000267f4(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458ac & 3) >> 1) | 0xf00;
  FUN_ram_00024868(&DAT_ram_010458a8);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000192 != '\0') {
    DAT_ram_01000192 = '\0';
    DAT_ram_010462f9 = DAT_ram_010462f9 | 8;
  }
  if (((DAT_ram_010462f9 & 8) != 0) && ((DAT_ram_010458ac & 8) != 0)) {
    uStack_7 = 0x4f;
    DAT_ram_010462f9 = DAT_ram_010462f9 & 0xf7;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000267f4  add -0x8,sp
ram:000267f6  st.w lp,0x4[sp]
ram:000267fa  mov 0x10458a8,r10
ram:00026800  movhi 0x104,r0,r17
ram:00026804  ld.bu 0x58ac[r17],r17
ram:00026808  mov r17,r16
ram:0002680a  shl 0x1e,r16
ram:0002680c  shr 0x1f,r16
ram:0002680e  mov r16,r17
ram:00026810  mov r17,r15
ram:00026812  ori 0xf00,r15,r14
ram:00026816  mov r14,r13
ram:00026818  zxh r13
ram:0002681a  st.h r13,0x2[sp]
ram:0002681e  mov r10,r6
ram:00026820  jarl 0x00024868,lp
ram:00026824  movea 0x2,sp,r7
ram:00026828  movea 0x8b,r0,r6
ram:0002682c  mov 0x2,r8
ram:0002682e  jarl 0x0003a3a2,lp
ram:00026832  movhi 0x100,r0,r12
ram:00026836  ld.bu 0x192[r12],r12
ram:0002683a  cmp r0,r12
ram:0002683c  be 0x00026852
ram:0002683e  mov 0x0,r19
ram:00026840  movhi 0x100,r0,r1
ram:00026844  st.b r19,0x192[r1]
ram:00026848  mov 0x10462f9,r11
ram:0002684e  set1 0x3,0x0[r11]
ram:00026852  LAB_ram_00026852: movhi 0x104,r0,r17
ram:00026856  ld.bu 0x62f9[r17],r17
ram:0002685a  andi 0x8,r17,r10
ram:0002685e  cmp r0,r10
ram:00026860  be 0x00026894
ram:00026862  movhi 0x104,r0,r1
ram:00026866  tst1 0x3,0x58ac[r1]
ram:0002686a  be 0x00026894
ram:0002686c  movea 0x4f,r0,r16
ram:00026870  st.b r16,0x1[sp]
ram:00026874  mov 0x10462f9,r15
ram:0002687a  ld.bu 0x0[r15],r14
ram:0002687e  andi 0xf7,r14,r14
ram:00026882  st.b r14,0x0[r15]
ram:00026886  movea 0x98,r0,r6
ram:0002688a  movea 0x1,sp,r7
ram:0002688e  mov 0x1,r8
ram:00026890  jarl 0x0003a3a2,lp
ram:00026894  LAB_ram_00026894: ld.w 0x4[sp],lp
ram:00026898  add 0x8,sp
ram:0002689a  jmp [lp]
*/
