// FUN_ram_00010e8a @ ram:00010e8a  (522 bytes)

void FUN_ram_00010e8a(int param_1)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (((&DAT_ram_0104598e)[param_1] & 2) != 0) {
    bVar2 = (char)*(undefined2 *)(&DAT_ram_000c1538 + (param_1 + 1) * 2) - 1;
    uVar4 = (uint)(byte)(&DAT_ram_000c0a4e)[bVar2 & 7];
    uVar5 = (uint)(bVar2 >> 3);
    sVar1 = *(short *)(&DAT_ram_000c1538 + (param_1 + 1) * 2);
    while( true ) {
      sVar1 = sVar1 + -1;
      iVar6 = (int)sVar1;
      if (iVar6 < *(short *)(&DAT_ram_000c1538 + param_1 * 2)) break;
      if (((&DAT_ram_01045976)[iVar6] != -1) && ((&DAT_ram_01045976)[iVar6] != '\0')) {
        (&DAT_ram_01045976)[iVar6] = (&DAT_ram_01045976)[iVar6] + -1;
      }
      uVar3 = uVar4 & (byte)(&DAT_ram_01045a0c)[uVar5];
      if (uVar4 == 1) {
        uVar5 = uVar5 - 1 & 0xff;
        uVar4 = 0x80;
      }
      else {
        uVar4 = uVar4 >> 1;
      }
      if (uVar3 != 0) {
        if (((&DAT_ram_0104595e)[iVar6] & 1) != 0) {
          if ((&DAT_ram_010030d5)[iVar6] != '\0') {
            (&DAT_ram_010030d5)[iVar6] = (&DAT_ram_010030d5)[iVar6] + -1;
          }
          if ((&DAT_ram_010030d5)[iVar6] == '\0') {
            (&DAT_ram_010030d5)[iVar6] = (&DAT_ram_000c1b30)[iVar6];
            FUN_ram_0000a558();
            (&DAT_ram_0104595e)[iVar6] = (&DAT_ram_0104595e)[iVar6] | 0x80;
            FUN_ram_0000a526();
          }
        }
        if ((((&DAT_ram_0104595e)[iVar6] & 0x80) != 0) && ((&DAT_ram_01045976)[iVar6] == '\0')) {
          FUN_ram_0000fdd0(sVar1);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00010e8a  addi -0x14,sp,sp
ram:00010e8e  st.w lp,0x10[sp]
ram:00010e92  st.w r26,0xc[sp]
ram:00010e96  st.w r27,0x8[sp]
ram:00010e9a  st.w r28,0x4[sp]
ram:00010e9e  st.w r29,0x0[sp]
ram:00010ea2  mov r6,r27
ram:00010ea4  mov 0x104598e,r16
ram:00010eaa  mov r27,r17
ram:00010eac  add r16,r17
ram:00010eae  ld.bu 0x0[r17],r14
ram:00010eb2  andi 0x2,r14,r15
ram:00010eb6  cmp r0,r15
ram:00010eb8  bne 0x00010ebe
ram:00010eba  jr 0x0001107a
ram:00010ebe  LAB_ram_00010ebe: addi 0x1,r27,r13
ram:00010ec2  mov r13,r11
ram:00010ec4  shl 0x1,r11
ram:00010ec6  mov r11,r12
ram:00010ec8  mov 0xc1538,r17
ram:00010ece  mov r12,r10
ram:00010ed0  add r17,r10
ram:00010ed2  ld.hu 0x0[r10],r16
ram:00010ed6  addi -0x1,r16,r15
ram:00010eda  mov r15,r14
ram:00010edc  zxb r14
ram:00010ede  mov r14,r28
ram:00010ee0  mov r28,r13
ram:00010ee2  andi 0x7,r13,r12
ram:00010ee6  mov 0xc0a4e,r10
ram:00010eec  mov r12,r11
ram:00010eee  add r10,r11
ram:00010ef0  ld.bu 0x0[r11],r26
ram:00010ef4  shr 0x3,r28
ram:00010ef6  addi 0x1,r27,r17
ram:00010efa  mov r17,r15
ram:00010efc  shl 0x1,r15
ram:00010efe  mov r15,r16
ram:00010f00  mov 0xc1538,r13
ram:00010f06  mov r16,r14
ram:00010f08  add r13,r14
ram:00010f0a  ld.hu 0x0[r14],r12
ram:00010f0e  addi -0x1,r12,r11
ram:00010f12  mov r11,r10
ram:00010f14  sxh r10
ram:00010f16  mov r10,r29
ram:00010f18  jr 0x0001105a
ram:00010f1c  LAB_ram_00010f1c: mov 0x1045976,r16
ram:00010f22  mov r29,r15
ram:00010f24  add r16,r15
ram:00010f26  mov r15,r17
ram:00010f28  ld.bu 0x0[r17],r14
ram:00010f2c  addi -0xff,r14,r0
ram:00010f30  be 0x00010f5c
ram:00010f32  mov 0x1045976,r12
ram:00010f38  mov r29,r11
ram:00010f3a  add r12,r11
ram:00010f3c  mov r11,r13
ram:00010f3e  ld.bu 0x0[r13],r10
ram:00010f42  cmp r0,r10
ram:00010f44  bnh 0x00010f5c
ram:00010f46  mov 0x1045976,r16
ram:00010f4c  mov r29,r15
ram:00010f4e  add r16,r15
ram:00010f50  mov r15,r17
ram:00010f52  ld.bu 0x0[r17],r14
ram:00010f56  add -0x1,r14
ram:00010f58  st.b r14,0x0[r17]
ram:00010f5c  LAB_ram_00010f5c: mov 0x1045a0c,r12
ram:00010f62  mov r28,r13
ram:00010f64  add r12,r13
ram:00010f66  ld.bu 0x0[r13],r11
ram:00010f6a  mov r26,r10
ram:00010f6c  mov r10,r17
ram:00010f6e  and r11,r17
ram:00010f70  mov r17,r16
ram:00010f72  zxb r16
ram:00010f74  mov r16,r10
ram:00010f76  mov r26,r15
ram:00010f78  cmp 0x1,r15
ram:00010f7a  bne 0x00010f86
ram:00010f7c  add -0x1,r28
ram:00010f7e  zxb r28
ram:00010f80  movea 0x80,r0,r26
ram:00010f84  br 0x00010f88
ram:00010f86  LAB_ram_00010f86: shr 0x1,r26
ram:00010f88  LAB_ram_00010f88: mov r10,r14
ram:00010f8a  cmp r0,r14
ram:00010f8c  be 0x00011056
ram:00010f8e  mov 0x104595e,r12
ram:00010f94  mov r29,r11
ram:00010f96  add r12,r11
ram:00010f98  mov r11,r13
ram:00010f9a  ld.bu 0x0[r13],r17
ram:00010f9e  andi 0x1,r17,r10
ram:00010fa2  cmp r0,r10
ram:00010fa4  be 0x0001101e
ram:00010fa6  mov 0x10030d5,r15
ram:00010fac  mov r29,r14
ram:00010fae  add r15,r14
ram:00010fb0  mov r14,r16
ram:00010fb2  ld.bu 0x0[r16],r13
ram:00010fb6  cmp r0,r13
ram:00010fb8  be 0x00010fd0
ram:00010fba  mov 0x10030d5,r11
ram:00010fc0  mov r29,r10
ram:00010fc2  add r11,r10
ram:00010fc4  mov r10,r12
ram:00010fc6  ld.bu 0x0[r12],r17
ram:00010fca  add -0x1,r17
ram:00010fcc  st.b r17,0x0[r12]
ram:00010fd0  LAB_ram_00010fd0: mov 0x10030d5,r15
ram:00010fd6  mov r29,r14
ram:00010fd8  add r15,r14
ram:00010fda  mov r14,r16
ram:00010fdc  ld.bu 0x0[r16],r13
ram:00010fe0  cmp r0,r13
ram:00010fe2  bne 0x0001101e
ram:00010fe4  mov 0x10030d5,r11
ram:00010fea  mov r29,r10
ram:00010fec  add r11,r10
ram:00010fee  mov r10,r12
ram:00010ff0  mov 0xc1b30,r16
ram:00010ff6  mov r29,r15
ram:00010ff8  add r16,r15
ram:00010ffa  mov r15,r17
ram:00010ffc  ld.bu 0x0[r17],r14
ram:00011000  st.b r14,0x0[r12]
ram:00011004  jarl 0x0000a558,lp
ram:00011008  mov 0x104595e,r12
ram:0001100e  mov r29,r11
ram:00011010  add r12,r11
ram:00011012  mov r11,r13
ram:00011014  mov r13,r10
ram:00011016  set1 0x7,0x0[r10]
ram:0001101a  jarl 0x0000a526,lp
ram:0001101e  LAB_ram_0001101e: mov 0x104595e,r16
ram:00011024  mov r29,r15
ram:00011026  add r16,r15
ram:00011028  mov r15,r17
ram:0001102a  ld.bu 0x0[r17],r13
ram:0001102e  andi 0x80,r13,r14
ram:00011032  cmp r0,r14
ram:00011034  be 0x00011056
ram:00011036  mov 0x1045976,r11
ram:0001103c  mov r29,r10
ram:0001103e  add r11,r10
ram:00011040  mov r10,r12
ram:00011042  ld.bu 0x0[r12],r17
ram:00011046  cmp r0,r17
ram:00011048  bne 0x00011056
ram:0001104a  mov r29,r16
ram:0001104c  zxh r16
ram:0001104e  mov r16,r15
ram:00011050  mov r15,r6
ram:00011052  jarl 0x0000fdd0,lp
ram:00011056  LAB_ram_00011056: add -0x1,r29
ram:00011058  sxh r29
ram:0001105a  LAB_ram_0001105a: mov r29,r14
ram:0001105c  mov r27,r12
ram:0001105e  shl 0x1,r12
ram:00011060  mov r12,r13
ram:00011062  mov 0xc1538,r10
ram:00011068  mov r13,r11
ram:0001106a  add r10,r11
ram:0001106c  ld.h 0x0[r11],r17
ram:00011070  mov r17,r16
ram:00011072  cmp r16,r14
ram:00011074  blt 0x0001107a
ram:00011076  jr 0x00010f1c
ram:0001107a  LAB_ram_0001107a: ld.w 0x10[sp],lp
ram:0001107e  ld.w 0x0[sp],r29
ram:00011082  ld.w 0x4[sp],r28
ram:00011086  ld.w 0x8[sp],r27
ram:0001108a  ld.w 0xc[sp],r26
ram:0001108e  addi 0x14,sp,sp
ram:00011092  jmp [lp]
*/
