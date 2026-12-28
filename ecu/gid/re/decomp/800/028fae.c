// FUN_ram_00028fae @ ram:00028fae  (176 bytes)

byte * FUN_ram_00028fae(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a22 & 2;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c9 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_0104502c << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028fae  mov 0x0,r9
ram:00028fb0  mov 0x1045a0f,r16
ram:00028fb6  addi 0x13,r16,r17
ram:00028fba  ld.bu 0x0[r17],r14
ram:00028fbe  andi 0x2,r14,r15
ram:00028fc2  cmp r0,r15
ram:00028fc4  be 0x00028fca
ram:00028fc6  mov 0x1,r10
ram:00028fc8  br 0x00028fcc
ram:00028fca  LAB_ram_00028fca: mov 0x0,r10
ram:00028fcc  LAB_ram_00028fcc: mov r9,r13
ram:00028fce  movea 0xfd,r0,r18
ram:00028fd2  and r18,r13
ram:00028fd4  andi 0x1,r10,r12
ram:00028fd8  shl 0x1,r12
ram:00028fda  or r12,r13
ram:00028fdc  mov r13,r9
ram:00028fde  zxb r9
ram:00028fe0  movhi 0x104,r0,r10
ram:00028fe4  ld.bu 0x5a08[r10],r10
ram:00028fe8  mov r10,r11
ram:00028fea  shr 0x5,r11
ram:00028fec  mov r11,r17
ram:00028fee  zxb r17
ram:00028ff0  andi 0x1,r17,r16
ram:00028ff4  cmp r0,r16
ram:00028ff6  setfe r10
ram:00028ffa  mov r9,r15
ram:00028ffc  movea 0xdf,r0,r18
ram:00029000  and r18,r15
ram:00029002  andi 0x1,r10,r14
ram:00029006  shl 0x5,r14
ram:00029008  or r14,r15
ram:0002900a  mov r15,r9
ram:0002900c  zxb r9
ram:0002900e  mov 0x10459b6,r12
ram:00029014  addi 0x13,r12,r13
ram:00029018  ld.bu 0x0[r13],r10
ram:0002901c  mov r10,r11
ram:0002901e  shr 0x1,r11
ram:00029020  mov r11,r17
ram:00029022  zxb r17
ram:00029024  andi 0x1,r17,r16
ram:00029028  cmp r0,r16
ram:0002902a  setfe r10
ram:0002902e  mov r9,r15
ram:00029030  movea 0xfe,r0,r18
ram:00029034  and r18,r15
ram:00029036  andi 0x1,r10,r14
ram:0002903a  or r14,r15
ram:0002903c  mov r15,r9
ram:0002903e  zxb r9
ram:00029040  movhi 0x104,r0,r13
ram:00029044  ld.bu 0x502c[r13],r13
ram:00029048  mov r13,r12
ram:0002904a  shl 0x1c,r12
ram:0002904c  shr 0x1f,r12
ram:0002904e  mov r12,r13
ram:00029050  st.b r13,0x0[r7]
ram:00029054  st.b r9,0x0[r6]
ram:00029058  mov r6,r11
ram:0002905a  mov r11,r10
ram:0002905c  jmp [lp]
*/
