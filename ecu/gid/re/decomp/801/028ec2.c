// FUN_ram_00028ec2 @ ram:00028ec2  (292 bytes)

byte * FUN_ram_00028ec2(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a81c(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a874(0,1);
  }
  bVar3 = DAT_ram_0104634e & 8;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x36) == 0) && ((DAT_ram_01046335 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f5 >> 3;
  FUN_ram_0001a81c(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028ec2  addi -0x14,sp,sp
ram:00028ec6  st.w lp,0x10[sp]
ram:00028eca  st.w r26,0xc[sp]
ram:00028ece  st.w r27,0x8[sp]
ram:00028ed2  st.w r28,0x4[sp]
ram:00028ed6  st.w r29,0x0[sp]
ram:00028eda  mov r6,r27
ram:00028edc  mov r7,r26
ram:00028ede  mov 0x0,r29
ram:00028ee0  mov r26,r6
ram:00028ee2  jarl 0x0001a81c,lp
ram:00028ee6  mov r10,r28
ram:00028ee8  mov r28,r17
ram:00028eea  cmp 0x1,r17
ram:00028eec  bne 0x00028ef8
ram:00028eee  mov r28,r16
ram:00028ef0  mov r16,r7
ram:00028ef2  mov 0x0,r6
ram:00028ef4  jarl 0x0001a874,lp
ram:00028ef8  LAB_ram_00028ef8: mov r28,r15
ram:00028efa  cmp r0,r15
ram:00028efc  be 0x00028f02
ram:00028efe  mov 0x1,r10
ram:00028f00  br 0x00028f04
ram:00028f02  LAB_ram_00028f02: mov 0x0,r10
ram:00028f04  LAB_ram_00028f04: mov r29,r14
ram:00028f06  movea 0xfb,r0,r18
ram:00028f0a  and r18,r14
ram:00028f0c  andi 0x1,r10,r13
ram:00028f10  shl 0x2,r13
ram:00028f12  or r13,r14
ram:00028f14  mov r14,r29
ram:00028f16  zxb r29
ram:00028f18  mov 0x104633b,r11
ram:00028f1e  addi 0x13,r11,r12
ram:00028f22  ld.bu 0x0[r12],r17
ram:00028f26  andi 0x8,r17,r10
ram:00028f2a  cmp r0,r10
ram:00028f2c  be 0x00028f32
ram:00028f2e  mov 0x1,r10
ram:00028f30  br 0x00028f34
ram:00028f32  LAB_ram_00028f32: mov 0x0,r10
ram:00028f34  LAB_ram_00028f34: mov r29,r16
ram:00028f36  movea 0xfd,r0,r18
ram:00028f3a  and r18,r16
ram:00028f3c  andi 0x1,r10,r15
ram:00028f40  shl 0x1,r15
ram:00028f42  or r15,r16
ram:00028f44  mov r16,r29
ram:00028f46  zxb r29
ram:00028f48  mov 0x1,r15
ram:00028f4a  movhi 0x104,r0,r13
ram:00028f4e  ld.bu 0x6334[r13],r13
ram:00028f52  andi 0x36,r13,r14
ram:00028f56  cmp r0,r14
ram:00028f58  bne 0x00028f72
ram:00028f5a  mov 0x1046334,r11
ram:00028f60  addi 0x1,r11,r12
ram:00028f64  ld.bu 0x0[r12],r17
ram:00028f68  andi 0xe0,r17,r10
ram:00028f6c  cmp r0,r10
ram:00028f6e  bne 0x00028f72
ram:00028f70  mov 0x0,r15
ram:00028f72  LAB_ram_00028f72: cmp r0,r15
ram:00028f74  setfe r10
ram:00028f78  mov r29,r16
ram:00028f7a  movea 0xdf,r0,r18
ram:00028f7e  and r18,r16
ram:00028f80  andi 0x1,r10,r15
ram:00028f84  shl 0x5,r15
ram:00028f86  or r15,r16
ram:00028f88  mov r16,r29
ram:00028f8a  zxb r29
ram:00028f8c  mov 0x10462e2,r13
ram:00028f92  addi 0x13,r13,r14
ram:00028f96  ld.bu 0x0[r14],r11
ram:00028f9a  mov r11,r12
ram:00028f9c  shr 0x3,r12
ram:00028f9e  mov r12,r10
ram:00028fa0  zxb r10
ram:00028fa2  andi 0x1,r10,r17
ram:00028fa6  cmp r0,r17
ram:00028fa8  setfe r10
ram:00028fac  mov r29,r16
ram:00028fae  movea 0xfe,r0,r18
ram:00028fb2  and r18,r16
ram:00028fb4  andi 0x1,r10,r15
ram:00028fb8  or r15,r16
ram:00028fba  mov r16,r29
ram:00028fbc  zxb r29
ram:00028fbe  mov r26,r6
ram:00028fc0  jarl 0x0001a81c,lp
ram:00028fc4  st.b r29,0x0[r27]
ram:00028fc8  mov r27,r11
ram:00028fca  mov r11,r10
ram:00028fcc  ld.w 0x10[sp],lp
ram:00028fd0  ld.w 0x0[sp],r29
ram:00028fd4  ld.w 0x4[sp],r28
ram:00028fd8  ld.w 0x8[sp],r27
ram:00028fdc  ld.w 0xc[sp],r26
ram:00028fe0  addi 0x14,sp,sp
ram:00028fe4  jmp [lp]
*/
