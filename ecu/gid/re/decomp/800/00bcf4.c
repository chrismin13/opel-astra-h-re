// FUN_ram_0000bcf4 @ ram:0000bcf4  (488 bytes)

void FUN_ram_0000bcf4(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  
  iVar4 = FUN_ram_0000b892(param_1,param_2,8);
  if (iVar4 != 0) {
    *(undefined2 *)(&DAT_ram_01044e2c + param_1 * 0x10) = 0xffff;
    uVar1 = *(ushort *)(&DAT_ram_01044e52 + param_1 * 0x20) >> 2;
    sVar5 = (short)param_1;
    if ((~*(uint *)(&DAT_ram_000c13a4 + sVar5 * 0x98) & (uint)uVar1) ==
        *(uint *)(&DAT_ram_000c13a8 + sVar5 * 0x98)) {
      (&DAT_ram_01044e2e)[param_1 * 0x10] =
           (byte)*(undefined4 *)(&DAT_ram_000c13a4 + sVar5 * 0x98) & (byte)uVar1;
      (**(code **)(&DAT_ram_000c13ac + sVar5 * 0x98))(&DAT_ram_01044e20 + param_1 * 4);
    }
    else {
      uVar3 = (uint)(byte)(&UNK_ram_000c134f)
                          [(param_2 - (uint)(byte)(&DAT_ram_000c134b)[sVar5 * 0x98]) + sVar5 * 0x98]
      ;
      uVar2 = (uint)*(ushort *)(&UNK_ram_000c1372 + uVar3 * 2 + sVar5 * 0x98);
      while (((int)uVar2 <
              (int)(uint)*(ushort *)(&UNK_ram_000c1372 + (uVar3 + 1) * 2 + sVar5 * 0x98) &&
             ((uint)uVar1 * 4 != (uint)*(ushort *)(&can_rx_ids + uVar2 * 2)))) {
        uVar2 = uVar2 + 1;
      }
      if ((int)uVar2 < (int)(uint)*(ushort *)(&UNK_ram_000c1372 + (uVar3 + 1) * 2 + sVar5 * 0x98)) {
        FUN_ram_0000bb20(param_1,uVar2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000bcf4  add -0x10,sp
ram:0000bcf6  st.w lp,0xc[sp]
ram:0000bcfa  st.w r27,0x8[sp]
ram:0000bcfe  st.w r28,0x4[sp]
ram:0000bd02  st.w r29,0x0[sp]
ram:0000bd06  mov r6,r29
ram:0000bd08  mov r7,r27
ram:0000bd0a  mov 0x0,r28
ram:0000bd0c  mov r29,r6
ram:0000bd0e  mov r27,r7
ram:0000bd10  mov 0x8,r8
ram:0000bd12  jarl 0x0000b892,lp
ram:0000bd16  cmp r0,r10
ram:0000bd18  bne 0x0000bd1e
ram:0000bd1a  jr 0x0000bec6
ram:0000bd1e  LAB_ram_0000bd1e: mov r29,r16
ram:0000bd20  shl 0x4,r16
ram:0000bd22  mov r16,r17
ram:0000bd24  mov 0x1044e20,r14
ram:0000bd2a  mov r17,r15
ram:0000bd2c  add r14,r15
ram:0000bd2e  ori 0xffff,r0,r13
ram:0000bd32  st.h r13,0xc[r15]
ram:0000bd36  mov r29,r11
ram:0000bd38  shl 0x5,r11
ram:0000bd3a  mov r11,r12
ram:0000bd3c  mov 0x1044e40,r17
ram:0000bd42  mov r12,r10
ram:0000bd44  add r17,r10
ram:0000bd46  ld.hu 0x12[r10],r16
ram:0000bd4a  mov r16,r28
ram:0000bd4c  shr 0x2,r28
ram:0000bd4e  mov r29,r15
ram:0000bd50  sxh r15
ram:0000bd52  mulhi 0x98,r15,r14
ram:0000bd56  mov 0xc1348,r12
ram:0000bd5c  mov r14,r13
ram:0000bd5e  add r12,r13
ram:0000bd60  ld.w 0x5c[r13],r10
ram:0000bd64  not r10,r11
ram:0000bd66  mov r11,r17
ram:0000bd68  and r28,r17
ram:0000bd6a  mov r29,r16
ram:0000bd6c  sxh r16
ram:0000bd6e  mulhi 0x98,r16,r15
ram:0000bd72  mov 0xc1348,r13
ram:0000bd78  mov r15,r14
ram:0000bd7a  add r13,r14
ram:0000bd7c  ld.w 0x60[r14],r12
ram:0000bd80  cmp r12,r17
ram:0000bd82  bne 0x0000bde4
ram:0000bd84  mov r29,r10
ram:0000bd86  shl 0x4,r10
ram:0000bd88  mov r10,r11
ram:0000bd8a  mov 0x1044e20,r16
ram:0000bd90  mov r11,r17
ram:0000bd92  add r16,r17
ram:0000bd94  mov r29,r14
ram:0000bd96  sxh r14
ram:0000bd98  mulhi 0x98,r14,r13
ram:0000bd9c  mov 0xc1348,r11
ram:0000bda2  mov r13,r12
ram:0000bda4  add r11,r12
ram:0000bda6  ld.w 0x5c[r12],r15
ram:0000bdaa  and r28,r15
ram:0000bdac  mov r15,r10
ram:0000bdae  zxb r10
ram:0000bdb0  st.b r10,0xe[r17]
ram:0000bdb4  mov r29,r10
ram:0000bdb6  sxh r10
ram:0000bdb8  mulhi 0x98,r10,r10
ram:0000bdbc  mov 0xc1348,r11
ram:0000bdc2  add r11,r10
ram:0000bdc4  mov r29,r16
ram:0000bdc6  shl 0x4,r16
ram:0000bdc8  mov r16,r17
ram:0000bdca  mov 0x1044e20,r14
ram:0000bdd0  mov r17,r15
ram:0000bdd2  add r14,r15
ram:0000bdd4  mov r15,r6
ram:0000bdd6  ld.w 0x64[r10],r13
ram:0000bdda  mov 0xbde2,lp
ram:0000bde0  jmp [r13]
ram:0000bde2  br 0x0000bec6
ram:0000bde4  LAB_ram_0000bde4: mov r28,r12
ram:0000bde6  shl 0x2,r12
ram:0000bde8  mov r12,r11
ram:0000bdea  zxh r11
ram:0000bdec  mov r11,r28
ram:0000bdee  mov r29,r10
ram:0000bdf0  sxh r10
ram:0000bdf2  mulhi 0x98,r10,r17
ram:0000bdf6  mov 0xc1348,r15
ram:0000bdfc  mov r17,r16
ram:0000bdfe  add r15,r16
ram:0000be00  ld.bu 0x3[r16],r14
ram:0000be04  mov r27,r9
ram:0000be06  sub r14,r9
ram:0000be08  mov r29,r13
ram:0000be0a  sxh r13
ram:0000be0c  mulhi 0x98,r13,r12
ram:0000be10  mov 0xc1348,r10
ram:0000be16  mov r12,r11
ram:0000be18  add r10,r11
ram:0000be1a  movea 0x7,r11,r16
ram:0000be1e  mov r9,r17
ram:0000be20  add r16,r17
ram:0000be22  ld.bu 0x0[r17],r9
ram:0000be26  mov r29,r15
ram:0000be28  sxh r15
ram:0000be2a  mulhi 0x98,r15,r14
ram:0000be2e  mov 0xc1348,r12
ram:0000be34  mov r14,r13
ram:0000be36  add r12,r13
ram:0000be38  mov r9,r10
ram:0000be3a  shl 0x1,r10
ram:0000be3c  mov r10,r11
ram:0000be3e  movea 0x2a,r13,r16
ram:0000be42  mov r11,r17
ram:0000be44  add r16,r17
ram:0000be46  ld.hu 0x0[r17],r8
ram:0000be4a  br 0x0000be66
ram:0000be4c  LAB_ram_0000be4c: mov r8,r14
ram:0000be4e  shl 0x1,r14
ram:0000be50  mov r14,r15
ram:0000be52  mov 0xc0d28,r12
ram:0000be58  mov r15,r13
ram:0000be5a  add r12,r13
ram:0000be5c  ld.hu 0x0[r13],r11
ram:0000be60  cmp r11,r28
ram:0000be62  be 0x0000be92
ram:0000be64  add 0x1,r8
ram:0000be66  LAB_ram_0000be66: mov r29,r10
ram:0000be68  sxh r10
ram:0000be6a  mulhi 0x98,r10,r17
ram:0000be6e  mov 0xc1348,r15
ram:0000be74  mov r17,r16
ram:0000be76  add r15,r16
ram:0000be78  addi 0x1,r9,r14
ram:0000be7c  mov r14,r12
ram:0000be7e  shl 0x1,r12
ram:0000be80  mov r12,r13
ram:0000be82  movea 0x2a,r16,r10
ram:0000be86  mov r13,r11
ram:0000be88  add r10,r11
ram:0000be8a  ld.hu 0x0[r11],r17
ram:0000be8e  cmp r17,r8
ram:0000be90  blt 0x0000be4c
ram:0000be92  LAB_ram_0000be92: mov r29,r16
ram:0000be94  sxh r16
ram:0000be96  mulhi 0x98,r16,r15
ram:0000be9a  mov 0xc1348,r13
ram:0000bea0  mov r15,r14
ram:0000bea2  add r13,r14
ram:0000bea4  addi 0x1,r9,r12
ram:0000bea8  mov r12,r10
ram:0000beaa  shl 0x1,r10
ram:0000beac  mov r10,r11
ram:0000beae  movea 0x2a,r14,r16
ram:0000beb2  mov r11,r17
ram:0000beb4  add r16,r17
ram:0000beb6  ld.hu 0x0[r17],r15
ram:0000beba  cmp r15,r8
ram:0000bebc  bge 0x0000bec6
ram:0000bebe  mov r29,r6
ram:0000bec0  mov r8,r7
ram:0000bec2  jarl 0x0000bb20,lp
ram:0000bec6  LAB_ram_0000bec6: ld.w 0xc[sp],lp
ram:0000beca  ld.w 0x0[sp],r29
ram:0000bece  ld.w 0x4[sp],r28
ram:0000bed2  ld.w 0x8[sp],r27
ram:0000bed6  addi 0x10,sp,sp
ram:0000beda  jmp [lp]
*/
