// FUN_ram_00028bc2 @ ram:00028bc2  (222 bytes)

byte * FUN_ram_00028bc2(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_01045058 & 1;
  bVar3 = DAT_ram_01045a23 & 0x80;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar4 = -1 < DAT_ram_010459ca;
  *param_2 = DAT_ram_01045044 >> 7;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00028bc2  mov 0x0,r9
ram:00028bc4  movhi 0x104,r0,r17
ram:00028bc8  ld.bu 0x5058[r17],r17
ram:00028bcc  andi 0x1,r17,r17
ram:00028bd0  mov r17,r10
ram:00028bd2  mov r10,r16
ram:00028bd4  cmp r0,r16
ram:00028bd6  be 0x00028bdc
ram:00028bd8  mov 0x0,r10
ram:00028bda  br 0x00028bde
ram:00028bdc  LAB_ram_00028bdc: mov 0x1,r10
ram:00028bde  LAB_ram_00028bde: mov r9,r15
ram:00028be0  movea 0xef,r0,r18
ram:00028be4  and r18,r15
ram:00028be6  andi 0x1,r10,r14
ram:00028bea  shl 0x4,r14
ram:00028bec  or r14,r15
ram:00028bee  mov r15,r9
ram:00028bf0  zxb r9
ram:00028bf2  mov 0x1045a0f,r12
ram:00028bf8  addi 0x14,r12,r13
ram:00028bfc  ld.bu 0x0[r13],r10
ram:00028c00  andi 0x80,r10,r11
ram:00028c04  cmp r0,r11
ram:00028c06  be 0x00028c0c
ram:00028c08  mov 0x1,r10
ram:00028c0a  br 0x00028c0e
ram:00028c0c  LAB_ram_00028c0c: mov 0x0,r10
ram:00028c0e  LAB_ram_00028c0e: mov r9,r17
ram:00028c10  movea 0xfd,r0,r18
ram:00028c14  and r18,r17
ram:00028c16  andi 0x1,r10,r16
ram:00028c1a  shl 0x1,r16
ram:00028c1c  or r16,r17
ram:00028c1e  mov r17,r9
ram:00028c20  zxb r9
ram:00028c22  movhi 0x104,r0,r14
ram:00028c26  ld.bu 0x5a08[r14],r14
ram:00028c2a  mov r14,r15
ram:00028c2c  shr 0x5,r15
ram:00028c2e  mov r15,r13
ram:00028c30  zxb r13
ram:00028c32  andi 0x1,r13,r12
ram:00028c36  cmp r0,r12
ram:00028c38  setfe r10
ram:00028c3c  mov r9,r11
ram:00028c3e  movea 0xdf,r0,r18
ram:00028c42  and r18,r11
ram:00028c44  andi 0x1,r10,r10
ram:00028c48  shl 0x5,r10
ram:00028c4a  or r10,r11
ram:00028c4c  mov r11,r9
ram:00028c4e  zxb r9
ram:00028c50  mov 0x10459b6,r16
ram:00028c56  addi 0x14,r16,r17
ram:00028c5a  ld.bu 0x0[r17],r14
ram:00028c5e  mov r14,r15
ram:00028c60  shr 0x7,r15
ram:00028c62  mov r15,r13
ram:00028c64  zxb r13
ram:00028c66  andi 0x1,r13,r12
ram:00028c6a  cmp r0,r12
ram:00028c6c  setfe r10
ram:00028c70  mov r9,r11
ram:00028c72  movea 0xfe,r0,r18
ram:00028c76  and r18,r11
ram:00028c78  andi 0x1,r10,r10
ram:00028c7c  or r10,r11
ram:00028c7e  mov r11,r9
ram:00028c80  zxb r9
ram:00028c82  movhi 0x104,r0,r17
ram:00028c86  ld.bu 0x5044[r17],r17
ram:00028c8a  mov r17,r16
ram:00028c8c  shl 0x18,r16
ram:00028c8e  shr 0x1f,r16
ram:00028c90  mov r16,r17
ram:00028c92  st.b r17,0x0[r7]
ram:00028c96  st.b r9,0x0[r6]
ram:00028c9a  mov r6,r11
ram:00028c9c  mov r11,r10
ram:00028c9e  jmp [lp]
*/
