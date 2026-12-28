// FUN_ram_00027d36 @ ram:00027d36  (250 bytes)

byte * FUN_ram_00027d36(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_01045980 & 1;
  if ((DAT_ram_01045980 & 1) == 0) {
    DAT_ram_01045960 = DAT_ram_01045960 & 0xf3;
  }
  bVar3 = DAT_ram_0104634e & 0x80;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar4 = -1 < DAT_ram_010462f5;
  *param_2 = (byte)(((uint)DAT_ram_01045960 << 0x1c) >> 0x1e);
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00027d36  mov 0x0,r9
ram:00027d38  movhi 0x104,r0,r17
ram:00027d3c  ld.bu 0x5980[r17],r17
ram:00027d40  andi 0x1,r17,r17
ram:00027d44  mov r17,r10
ram:00027d46  mov r10,r16
ram:00027d48  cmp r0,r16
ram:00027d4a  bne 0x00027d62
ram:00027d4c  movhi 0x104,r0,r15
ram:00027d50  ld.b 0x5960[r15],r15
ram:00027d54  movea 0xf3,r0,r18
ram:00027d58  and r18,r15
ram:00027d5a  movhi 0x104,r0,r1
ram:00027d5e  st.b r15,0x5960[r1]
ram:00027d62  LAB_ram_00027d62: mov r10,r13
ram:00027d64  cmp r0,r13
ram:00027d66  be 0x00027d6c
ram:00027d68  mov 0x0,r10
ram:00027d6a  br 0x00027d6e
ram:00027d6c  LAB_ram_00027d6c: mov 0x1,r10
ram:00027d6e  LAB_ram_00027d6e: mov r9,r12
ram:00027d70  movea 0xef,r0,r18
ram:00027d74  and r18,r12
ram:00027d76  andi 0x1,r10,r11
ram:00027d7a  shl 0x4,r11
ram:00027d7c  or r11,r12
ram:00027d7e  mov r12,r9
ram:00027d80  zxb r9
ram:00027d82  mov 0x104633b,r17
ram:00027d88  addi 0x13,r17,r10
ram:00027d8c  ld.bu 0x0[r10],r15
ram:00027d90  andi 0x80,r15,r16
ram:00027d94  cmp r0,r16
ram:00027d96  be 0x00027d9c
ram:00027d98  mov 0x1,r10
ram:00027d9a  br 0x00027d9e
ram:00027d9c  LAB_ram_00027d9c: mov 0x0,r10
ram:00027d9e  LAB_ram_00027d9e: mov r9,r14
ram:00027da0  movea 0xfd,r0,r18
ram:00027da4  and r18,r14
ram:00027da6  andi 0x1,r10,r13
ram:00027daa  shl 0x1,r13
ram:00027dac  or r13,r14
ram:00027dae  mov r14,r9
ram:00027db0  zxb r9
ram:00027db2  movhi 0x104,r0,r11
ram:00027db6  ld.bu 0x6334[r11],r11
ram:00027dba  mov r11,r12
ram:00027dbc  shr 0x5,r12
ram:00027dbe  mov r12,r10
ram:00027dc0  zxb r10
ram:00027dc2  andi 0x1,r10,r17
ram:00027dc6  cmp r0,r17
ram:00027dc8  setfe r10
ram:00027dcc  mov r9,r16
ram:00027dce  movea 0xdf,r0,r18
ram:00027dd2  and r18,r16
ram:00027dd4  andi 0x1,r10,r15
ram:00027dd8  shl 0x5,r15
ram:00027dda  or r15,r16
ram:00027ddc  mov r16,r9
ram:00027dde  zxb r9
ram:00027de0  mov 0x10462e2,r13
ram:00027de6  addi 0x13,r13,r14
ram:00027dea  ld.bu 0x0[r14],r11
ram:00027dee  mov r11,r12
ram:00027df0  shr 0x7,r12
ram:00027df2  mov r12,r10
ram:00027df4  zxb r10
ram:00027df6  andi 0x1,r10,r17
ram:00027dfa  cmp r0,r17
ram:00027dfc  setfe r10
ram:00027e00  mov r9,r16
ram:00027e02  movea 0xfe,r0,r18
ram:00027e06  and r18,r16
ram:00027e08  andi 0x1,r10,r15
ram:00027e0c  or r15,r16
ram:00027e0e  mov r16,r9
ram:00027e10  zxb r9
ram:00027e12  movhi 0x104,r0,r14
ram:00027e16  ld.bu 0x5960[r14],r14
ram:00027e1a  mov r14,r13
ram:00027e1c  shl 0x1c,r13
ram:00027e1e  shr 0x1e,r13
ram:00027e20  mov r13,r14
ram:00027e22  st.b r14,0x0[r7]
ram:00027e26  st.b r9,0x0[r6]
ram:00027e2a  mov r6,r11
ram:00027e2c  mov r11,r10
ram:00027e2e  jmp [lp]
*/
