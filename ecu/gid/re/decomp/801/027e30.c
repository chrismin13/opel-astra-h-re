// FUN_ram_00027e30 @ ram:00027e30  (236 bytes)

byte * FUN_ram_00027e30(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045980 & 1;
  if ((DAT_ram_01045980 & 1) == 0) {
    DAT_ram_01045960 = DAT_ram_01045960 & 0xfd;
  }
  bVar4 = DAT_ram_0104634e & 0x40;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f5 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045960 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027e30  mov 0x0,r9
ram:00027e32  movhi 0x104,r0,r17
ram:00027e36  ld.bu 0x5980[r17],r17
ram:00027e3a  andi 0x1,r17,r17
ram:00027e3e  mov r17,r10
ram:00027e40  mov r10,r16
ram:00027e42  cmp r0,r16
ram:00027e44  bne 0x00027e4e
ram:00027e46  movhi 0x104,r0,r1
ram:00027e4a  clr1 0x1,0x5960[r1]
ram:00027e4e  LAB_ram_00027e4e: mov r10,r15
ram:00027e50  cmp r0,r15
ram:00027e52  be 0x00027e58
ram:00027e54  mov 0x0,r10
ram:00027e56  br 0x00027e5a
ram:00027e58  LAB_ram_00027e58: mov 0x1,r10
ram:00027e5a  LAB_ram_00027e5a: mov r9,r14
ram:00027e5c  movea 0xef,r0,r18
ram:00027e60  and r18,r14
ram:00027e62  andi 0x1,r10,r13
ram:00027e66  shl 0x4,r13
ram:00027e68  or r13,r14
ram:00027e6a  mov r14,r9
ram:00027e6c  zxb r9
ram:00027e6e  mov 0x104633b,r11
ram:00027e74  addi 0x13,r11,r12
ram:00027e78  ld.bu 0x0[r12],r17
ram:00027e7c  andi 0x40,r17,r10
ram:00027e80  cmp r0,r10
ram:00027e82  be 0x00027e88
ram:00027e84  mov 0x1,r10
ram:00027e86  br 0x00027e8a
ram:00027e88  LAB_ram_00027e88: mov 0x0,r10
ram:00027e8a  LAB_ram_00027e8a: mov r9,r16
ram:00027e8c  movea 0xfd,r0,r18
ram:00027e90  and r18,r16
ram:00027e92  andi 0x1,r10,r15
ram:00027e96  shl 0x1,r15
ram:00027e98  or r15,r16
ram:00027e9a  mov r16,r9
ram:00027e9c  zxb r9
ram:00027e9e  movhi 0x104,r0,r13
ram:00027ea2  ld.bu 0x6334[r13],r13
ram:00027ea6  mov r13,r14
ram:00027ea8  shr 0x5,r14
ram:00027eaa  mov r14,r12
ram:00027eac  zxb r12
ram:00027eae  andi 0x1,r12,r11
ram:00027eb2  cmp r0,r11
ram:00027eb4  setfe r11
ram:00027eb8  mov r9,r10
ram:00027eba  movea 0xdf,r0,r18
ram:00027ebe  and r18,r10
ram:00027ec0  andi 0x1,r11,r17
ram:00027ec4  shl 0x5,r17
ram:00027ec6  or r17,r10
ram:00027ec8  mov r10,r9
ram:00027eca  zxb r9
ram:00027ecc  mov 0x10462e2,r15
ram:00027ed2  addi 0x13,r15,r16
ram:00027ed6  ld.bu 0x0[r16],r13
ram:00027eda  mov r13,r14
ram:00027edc  shr 0x6,r14
ram:00027ede  mov r14,r12
ram:00027ee0  zxb r12
ram:00027ee2  andi 0x1,r12,r11
ram:00027ee6  cmp r0,r11
ram:00027ee8  setfe r11
ram:00027eec  mov r9,r10
ram:00027eee  movea 0xfe,r0,r18
ram:00027ef2  and r18,r10
ram:00027ef4  andi 0x1,r11,r17
ram:00027ef8  or r17,r10
ram:00027efa  mov r10,r9
ram:00027efc  zxb r9
ram:00027efe  movhi 0x104,r0,r16
ram:00027f02  ld.bu 0x5960[r16],r16
ram:00027f06  mov r16,r15
ram:00027f08  shl 0x1e,r15
ram:00027f0a  shr 0x1f,r15
ram:00027f0c  mov r15,r16
ram:00027f0e  st.b r16,0x0[r7]
ram:00027f12  st.b r9,0x0[r6]
ram:00027f16  mov r6,r11
ram:00027f18  mov r11,r10
ram:00027f1a  jmp [lp]
*/
