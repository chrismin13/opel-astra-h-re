// FUN_ram_00029e92 @ ram:00029e92  (240 bytes)

byte * FUN_ram_00029e92(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045917 = DAT_ram_01045917 & 0xdf;
  }
  bVar3 = DAT_ram_01046346 & 8;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ed >> 3;
  *param_2 = (byte)(((uint)DAT_ram_01045917 << 0x1a) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029e92  mov 0x0,r9
ram:00029e94  movhi 0x104,r0,r17
ram:00029e98  ld.bu 0x5968[r17],r17
ram:00029e9c  mov r17,r16
ram:00029e9e  shl 0x18,r16
ram:00029ea0  shr 0x1f,r16
ram:00029ea2  mov r16,r17
ram:00029ea4  mov r17,r10
ram:00029ea6  mov r10,r15
ram:00029ea8  cmp r0,r15
ram:00029eaa  bne 0x00029eb4
ram:00029eac  movhi 0x104,r0,r1
ram:00029eb0  clr1 0x5,0x5917[r1]
ram:00029eb4  LAB_ram_00029eb4: mov r10,r14
ram:00029eb6  cmp r0,r14
ram:00029eb8  be 0x00029ebe
ram:00029eba  mov 0x0,r10
ram:00029ebc  br 0x00029ec0
ram:00029ebe  LAB_ram_00029ebe: mov 0x1,r10
ram:00029ec0  LAB_ram_00029ec0: mov r9,r13
ram:00029ec2  movea 0xef,r0,r18
ram:00029ec6  and r18,r13
ram:00029ec8  andi 0x1,r10,r12
ram:00029ecc  shl 0x4,r12
ram:00029ece  or r12,r13
ram:00029ed0  mov r13,r9
ram:00029ed2  zxb r9
ram:00029ed4  mov 0x104633b,r10
ram:00029eda  addi 0xb,r10,r11
ram:00029ede  ld.bu 0x0[r11],r16
ram:00029ee2  andi 0x8,r16,r17
ram:00029ee6  cmp r0,r17
ram:00029ee8  be 0x00029eee
ram:00029eea  mov 0x1,r10
ram:00029eec  br 0x00029ef0
ram:00029eee  LAB_ram_00029eee: mov 0x0,r10
ram:00029ef0  LAB_ram_00029ef0: mov r9,r15
ram:00029ef2  movea 0xfd,r0,r18
ram:00029ef6  and r18,r15
ram:00029ef8  andi 0x1,r10,r14
ram:00029efc  shl 0x1,r14
ram:00029efe  or r14,r15
ram:00029f00  mov r15,r9
ram:00029f02  zxb r9
ram:00029f04  movhi 0x104,r0,r12
ram:00029f08  ld.bu 0x6334[r12],r12
ram:00029f0c  mov r12,r13
ram:00029f0e  shr 0x5,r13
ram:00029f10  mov r13,r11
ram:00029f12  zxb r11
ram:00029f14  andi 0x1,r11,r10
ram:00029f18  cmp r0,r10
ram:00029f1a  setfe r10
ram:00029f1e  mov r9,r17
ram:00029f20  movea 0xdf,r0,r18
ram:00029f24  and r18,r17
ram:00029f26  andi 0x1,r10,r16
ram:00029f2a  shl 0x5,r16
ram:00029f2c  or r16,r17
ram:00029f2e  mov r17,r9
ram:00029f30  zxb r9
ram:00029f32  mov 0x10462e2,r14
ram:00029f38  addi 0xb,r14,r15
ram:00029f3c  ld.bu 0x0[r15],r12
ram:00029f40  mov r12,r13
ram:00029f42  shr 0x3,r13
ram:00029f44  mov r13,r11
ram:00029f46  zxb r11
ram:00029f48  andi 0x1,r11,r10
ram:00029f4c  cmp r0,r10
ram:00029f4e  setfe r10
ram:00029f52  mov r9,r17
ram:00029f54  movea 0xfe,r0,r18
ram:00029f58  and r18,r17
ram:00029f5a  andi 0x1,r10,r16
ram:00029f5e  or r16,r17
ram:00029f60  mov r17,r9
ram:00029f62  zxb r9
ram:00029f64  movhi 0x104,r0,r15
ram:00029f68  ld.bu 0x5917[r15],r15
ram:00029f6c  mov r15,r14
ram:00029f6e  shl 0x1a,r14
ram:00029f70  shr 0x1f,r14
ram:00029f72  mov r14,r15
ram:00029f74  st.b r15,0x0[r7]
ram:00029f78  st.b r9,0x0[r6]
ram:00029f7c  mov r6,r11
ram:00029f7e  mov r11,r10
ram:00029f80  jmp [lp]
*/
