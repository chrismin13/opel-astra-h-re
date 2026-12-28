// FUN_ram_00027df8 @ ram:00027df8  (236 bytes)

byte * FUN_ram_00027df8(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045058 & 1;
  if ((DAT_ram_01045058 & 1) == 0) {
    DAT_ram_01045038 = DAT_ram_01045038 & 0xfd;
  }
  bVar4 = DAT_ram_01045a22 & 0x40;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c9 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045038 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027df8  mov 0x0,r9
ram:00027dfa  movhi 0x104,r0,r17
ram:00027dfe  ld.bu 0x5058[r17],r17
ram:00027e02  andi 0x1,r17,r17
ram:00027e06  mov r17,r10
ram:00027e08  mov r10,r16
ram:00027e0a  cmp r0,r16
ram:00027e0c  bne 0x00027e16
ram:00027e0e  movhi 0x104,r0,r1
ram:00027e12  clr1 0x1,0x5038[r1]
ram:00027e16  LAB_ram_00027e16: mov r10,r15
ram:00027e18  cmp r0,r15
ram:00027e1a  be 0x00027e20
ram:00027e1c  mov 0x0,r10
ram:00027e1e  br 0x00027e22
ram:00027e20  LAB_ram_00027e20: mov 0x1,r10
ram:00027e22  LAB_ram_00027e22: mov r9,r14
ram:00027e24  movea 0xef,r0,r18
ram:00027e28  and r18,r14
ram:00027e2a  andi 0x1,r10,r13
ram:00027e2e  shl 0x4,r13
ram:00027e30  or r13,r14
ram:00027e32  mov r14,r9
ram:00027e34  zxb r9
ram:00027e36  mov 0x1045a0f,r11
ram:00027e3c  addi 0x13,r11,r12
ram:00027e40  ld.bu 0x0[r12],r17
ram:00027e44  andi 0x40,r17,r10
ram:00027e48  cmp r0,r10
ram:00027e4a  be 0x00027e50
ram:00027e4c  mov 0x1,r10
ram:00027e4e  br 0x00027e52
ram:00027e50  LAB_ram_00027e50: mov 0x0,r10
ram:00027e52  LAB_ram_00027e52: mov r9,r16
ram:00027e54  movea 0xfd,r0,r18
ram:00027e58  and r18,r16
ram:00027e5a  andi 0x1,r10,r15
ram:00027e5e  shl 0x1,r15
ram:00027e60  or r15,r16
ram:00027e62  mov r16,r9
ram:00027e64  zxb r9
ram:00027e66  movhi 0x104,r0,r13
ram:00027e6a  ld.bu 0x5a08[r13],r13
ram:00027e6e  mov r13,r14
ram:00027e70  shr 0x5,r14
ram:00027e72  mov r14,r12
ram:00027e74  zxb r12
ram:00027e76  andi 0x1,r12,r11
ram:00027e7a  cmp r0,r11
ram:00027e7c  setfe r11
ram:00027e80  mov r9,r10
ram:00027e82  movea 0xdf,r0,r18
ram:00027e86  and r18,r10
ram:00027e88  andi 0x1,r11,r17
ram:00027e8c  shl 0x5,r17
ram:00027e8e  or r17,r10
ram:00027e90  mov r10,r9
ram:00027e92  zxb r9
ram:00027e94  mov 0x10459b6,r15
ram:00027e9a  addi 0x13,r15,r16
ram:00027e9e  ld.bu 0x0[r16],r13
ram:00027ea2  mov r13,r14
ram:00027ea4  shr 0x6,r14
ram:00027ea6  mov r14,r12
ram:00027ea8  zxb r12
ram:00027eaa  andi 0x1,r12,r11
ram:00027eae  cmp r0,r11
ram:00027eb0  setfe r11
ram:00027eb4  mov r9,r10
ram:00027eb6  movea 0xfe,r0,r18
ram:00027eba  and r18,r10
ram:00027ebc  andi 0x1,r11,r17
ram:00027ec0  or r17,r10
ram:00027ec2  mov r10,r9
ram:00027ec4  zxb r9
ram:00027ec6  movhi 0x104,r0,r16
ram:00027eca  ld.bu 0x5038[r16],r16
ram:00027ece  mov r16,r15
ram:00027ed0  shl 0x1e,r15
ram:00027ed2  shr 0x1f,r15
ram:00027ed4  mov r15,r16
ram:00027ed6  st.b r16,0x0[r7]
ram:00027eda  st.b r9,0x0[r6]
ram:00027ede  mov r6,r11
ram:00027ee0  mov r11,r10
ram:00027ee2  jmp [lp]
*/
