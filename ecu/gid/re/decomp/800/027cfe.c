// FUN_ram_00027cfe @ ram:00027cfe  (250 bytes)

byte * FUN_ram_00027cfe(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_01045058 & 1;
  if ((DAT_ram_01045058 & 1) == 0) {
    DAT_ram_01045038 = DAT_ram_01045038 & 0xf3;
  }
  bVar3 = DAT_ram_01045a22 & 0x80;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar4 = -1 < DAT_ram_010459c9;
  *param_2 = (byte)(((uint)DAT_ram_01045038 << 0x1c) >> 0x1e);
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00027cfe  mov 0x0,r9
ram:00027d00  movhi 0x104,r0,r17
ram:00027d04  ld.bu 0x5058[r17],r17
ram:00027d08  andi 0x1,r17,r17
ram:00027d0c  mov r17,r10
ram:00027d0e  mov r10,r16
ram:00027d10  cmp r0,r16
ram:00027d12  bne 0x00027d2a
ram:00027d14  movhi 0x104,r0,r15
ram:00027d18  ld.b 0x5038[r15],r15
ram:00027d1c  movea 0xf3,r0,r18
ram:00027d20  and r18,r15
ram:00027d22  movhi 0x104,r0,r1
ram:00027d26  st.b r15,0x5038[r1]
ram:00027d2a  LAB_ram_00027d2a: mov r10,r13
ram:00027d2c  cmp r0,r13
ram:00027d2e  be 0x00027d34
ram:00027d30  mov 0x0,r10
ram:00027d32  br 0x00027d36
ram:00027d34  LAB_ram_00027d34: mov 0x1,r10
ram:00027d36  LAB_ram_00027d36: mov r9,r12
ram:00027d38  movea 0xef,r0,r18
ram:00027d3c  and r18,r12
ram:00027d3e  andi 0x1,r10,r11
ram:00027d42  shl 0x4,r11
ram:00027d44  or r11,r12
ram:00027d46  mov r12,r9
ram:00027d48  zxb r9
ram:00027d4a  mov 0x1045a0f,r17
ram:00027d50  addi 0x13,r17,r10
ram:00027d54  ld.bu 0x0[r10],r15
ram:00027d58  andi 0x80,r15,r16
ram:00027d5c  cmp r0,r16
ram:00027d5e  be 0x00027d64
ram:00027d60  mov 0x1,r10
ram:00027d62  br 0x00027d66
ram:00027d64  LAB_ram_00027d64: mov 0x0,r10
ram:00027d66  LAB_ram_00027d66: mov r9,r14
ram:00027d68  movea 0xfd,r0,r18
ram:00027d6c  and r18,r14
ram:00027d6e  andi 0x1,r10,r13
ram:00027d72  shl 0x1,r13
ram:00027d74  or r13,r14
ram:00027d76  mov r14,r9
ram:00027d78  zxb r9
ram:00027d7a  movhi 0x104,r0,r11
ram:00027d7e  ld.bu 0x5a08[r11],r11
ram:00027d82  mov r11,r12
ram:00027d84  shr 0x5,r12
ram:00027d86  mov r12,r10
ram:00027d88  zxb r10
ram:00027d8a  andi 0x1,r10,r17
ram:00027d8e  cmp r0,r17
ram:00027d90  setfe r10
ram:00027d94  mov r9,r16
ram:00027d96  movea 0xdf,r0,r18
ram:00027d9a  and r18,r16
ram:00027d9c  andi 0x1,r10,r15
ram:00027da0  shl 0x5,r15
ram:00027da2  or r15,r16
ram:00027da4  mov r16,r9
ram:00027da6  zxb r9
ram:00027da8  mov 0x10459b6,r13
ram:00027dae  addi 0x13,r13,r14
ram:00027db2  ld.bu 0x0[r14],r11
ram:00027db6  mov r11,r12
ram:00027db8  shr 0x7,r12
ram:00027dba  mov r12,r10
ram:00027dbc  zxb r10
ram:00027dbe  andi 0x1,r10,r17
ram:00027dc2  cmp r0,r17
ram:00027dc4  setfe r10
ram:00027dc8  mov r9,r16
ram:00027dca  movea 0xfe,r0,r18
ram:00027dce  and r18,r16
ram:00027dd0  andi 0x1,r10,r15
ram:00027dd4  or r15,r16
ram:00027dd6  mov r16,r9
ram:00027dd8  zxb r9
ram:00027dda  movhi 0x104,r0,r14
ram:00027dde  ld.bu 0x5038[r14],r14
ram:00027de2  mov r14,r13
ram:00027de4  shl 0x1c,r13
ram:00027de6  shr 0x1e,r13
ram:00027de8  mov r13,r14
ram:00027dea  st.b r14,0x0[r7]
ram:00027dee  st.b r9,0x0[r6]
ram:00027df2  mov r6,r11
ram:00027df4  mov r11,r10
ram:00027df6  jmp [lp]
*/
