// can_rx_search @ ram:0000bd9c  (488 bytes)

/* Finds the frame in the range filter (0x500-0x51F on MS, 0x620-0x63F on LS) or the identifier
   table */

void can_rx_search(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  
  iVar4 = can_read_buffer(param_1,param_2,8);
  if (iVar4 != 0) {
    *(undefined2 *)(&DAT_ram_010d4920 + param_1 * 0x10) = 0xffff;
    uVar1 = *(ushort *)(&DAT_ram_010d4946 + param_1 * 0x20) >> 2;
    sVar5 = (short)param_1;
    if ((~*(uint *)(&DAT_ram_000bc8ec + sVar5 * 0x98) & (uint)uVar1) ==
        *(uint *)(&DAT_ram_000bc8f0 + sVar5 * 0x98)) {
      (&DAT_ram_010d4922)[param_1 * 0x10] =
           (byte)*(undefined4 *)(&DAT_ram_000bc8ec + sVar5 * 0x98) & (byte)uVar1;
      (**(code **)(&DAT_ram_000bc8f4 + sVar5 * 0x98))(&DAT_ram_010d4914 + param_1 * 4);
    }
    else {
      uVar3 = (uint)(byte)(&UNK_ram_000bc897)
                          [(param_2 - (uint)(byte)(&DAT_ram_000bc893)[sVar5 * 0x98]) + sVar5 * 0x98]
      ;
      uVar2 = (uint)*(ushort *)(&UNK_ram_000bc8ba + uVar3 * 2 + sVar5 * 0x98);
      while (((int)uVar2 <
              (int)(uint)*(ushort *)(&UNK_ram_000bc8ba + (uVar3 + 1) * 2 + sVar5 * 0x98) &&
             ((uint)uVar1 * 4 != (uint)*(ushort *)(&can_rx_ids + uVar2 * 2)))) {
        uVar2 = uVar2 + 1;
      }
      if ((int)uVar2 < (int)(uint)*(ushort *)(&UNK_ram_000bc8ba + (uVar3 + 1) * 2 + sVar5 * 0x98)) {
        can_handle_rx(param_1,uVar2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000bd9c  add -0x10,sp
ram:0000bd9e  st.w lp,0xc[sp]
ram:0000bda2  st.w r27,0x8[sp]
ram:0000bda6  st.w r28,0x4[sp]
ram:0000bdaa  st.w r29,0x0[sp]
ram:0000bdae  mov r6,r29
ram:0000bdb0  mov r7,r27
ram:0000bdb2  mov 0x0,r28
ram:0000bdb4  mov r29,r6
ram:0000bdb6  mov r27,r7
ram:0000bdb8  mov 0x8,r8
ram:0000bdba  jarl 0x0000b93a,lp
ram:0000bdbe  cmp r0,r10
ram:0000bdc0  bne 0x0000bdc6
ram:0000bdc2  jr 0x0000bf6e
ram:0000bdc6  LAB_ram_0000bdc6: mov r29,r16
ram:0000bdc8  shl 0x4,r16
ram:0000bdca  mov r16,r17
ram:0000bdcc  mov 0x10d4914,r14
ram:0000bdd2  mov r17,r15
ram:0000bdd4  add r14,r15
ram:0000bdd6  ori 0xffff,r0,r13
ram:0000bdda  st.h r13,0xc[r15]
ram:0000bdde  mov r29,r11
ram:0000bde0  shl 0x5,r11
ram:0000bde2  mov r11,r12
ram:0000bde4  mov 0x10d4934,r17
ram:0000bdea  mov r12,r10
ram:0000bdec  add r17,r10
ram:0000bdee  ld.hu 0x12[r10],r16
ram:0000bdf2  mov r16,r28
ram:0000bdf4  shr 0x2,r28
ram:0000bdf6  mov r29,r15
ram:0000bdf8  sxh r15
ram:0000bdfa  mulhi 0x98,r15,r14
ram:0000bdfe  mov 0xbc890,r12
ram:0000be04  mov r14,r13
ram:0000be06  add r12,r13
ram:0000be08  ld.w 0x5c[r13],r10
ram:0000be0c  not r10,r11
ram:0000be0e  mov r11,r17
ram:0000be10  and r28,r17
ram:0000be12  mov r29,r16
ram:0000be14  sxh r16
ram:0000be16  mulhi 0x98,r16,r15
ram:0000be1a  mov 0xbc890,r13
ram:0000be20  mov r15,r14
ram:0000be22  add r13,r14
ram:0000be24  ld.w 0x60[r14],r12
ram:0000be28  cmp r12,r17
ram:0000be2a  bne 0x0000be8c
ram:0000be2c  mov r29,r10
ram:0000be2e  shl 0x4,r10
ram:0000be30  mov r10,r11
ram:0000be32  mov 0x10d4914,r16
ram:0000be38  mov r11,r17
ram:0000be3a  add r16,r17
ram:0000be3c  mov r29,r14
ram:0000be3e  sxh r14
ram:0000be40  mulhi 0x98,r14,r13
ram:0000be44  mov 0xbc890,r11
ram:0000be4a  mov r13,r12
ram:0000be4c  add r11,r12
ram:0000be4e  ld.w 0x5c[r12],r15
ram:0000be52  and r28,r15
ram:0000be54  mov r15,r10
ram:0000be56  zxb r10
ram:0000be58  st.b r10,0xe[r17]
ram:0000be5c  mov r29,r10
ram:0000be5e  sxh r10
ram:0000be60  mulhi 0x98,r10,r10
ram:0000be64  mov 0xbc890,r11
ram:0000be6a  add r11,r10
ram:0000be6c  mov r29,r16
ram:0000be6e  shl 0x4,r16
ram:0000be70  mov r16,r17
ram:0000be72  mov 0x10d4914,r14
ram:0000be78  mov r17,r15
ram:0000be7a  add r14,r15
ram:0000be7c  mov r15,r6
ram:0000be7e  ld.w 0x64[r10],r13
ram:0000be82  mov 0xbe8a,lp
ram:0000be88  jmp [r13]
ram:0000be8a  br 0x0000bf6e
ram:0000be8c  LAB_ram_0000be8c: mov r28,r12
ram:0000be8e  shl 0x2,r12
ram:0000be90  mov r12,r11
ram:0000be92  zxh r11
ram:0000be94  mov r11,r28
ram:0000be96  mov r29,r10
ram:0000be98  sxh r10
ram:0000be9a  mulhi 0x98,r10,r17
ram:0000be9e  mov 0xbc890,r15
ram:0000bea4  mov r17,r16
ram:0000bea6  add r15,r16
ram:0000bea8  ld.bu 0x3[r16],r14
ram:0000beac  mov r27,r9
ram:0000beae  sub r14,r9
ram:0000beb0  mov r29,r13
ram:0000beb2  sxh r13
ram:0000beb4  mulhi 0x98,r13,r12
ram:0000beb8  mov 0xbc890,r10
ram:0000bebe  mov r12,r11
ram:0000bec0  add r10,r11
ram:0000bec2  movea 0x7,r11,r16
ram:0000bec6  mov r9,r17
ram:0000bec8  add r16,r17
ram:0000beca  ld.bu 0x0[r17],r9
ram:0000bece  mov r29,r15
ram:0000bed0  sxh r15
ram:0000bed2  mulhi 0x98,r15,r14
ram:0000bed6  mov 0xbc890,r12
ram:0000bedc  mov r14,r13
ram:0000bede  add r12,r13
ram:0000bee0  mov r9,r10
ram:0000bee2  shl 0x1,r10
ram:0000bee4  mov r10,r11
ram:0000bee6  movea 0x2a,r13,r16
ram:0000beea  mov r11,r17
ram:0000beec  add r16,r17
ram:0000beee  ld.hu 0x0[r17],r8
ram:0000bef2  br 0x0000bf0e
ram:0000bef4  LAB_ram_0000bef4: mov r8,r14
ram:0000bef6  shl 0x1,r14
ram:0000bef8  mov r14,r15
ram:0000befa  mov 0xbc270,r12
ram:0000bf00  mov r15,r13
ram:0000bf02  add r12,r13
ram:0000bf04  ld.hu 0x0[r13],r11
ram:0000bf08  cmp r11,r28
ram:0000bf0a  be 0x0000bf3a
ram:0000bf0c  add 0x1,r8
ram:0000bf0e  LAB_ram_0000bf0e: mov r29,r10
ram:0000bf10  sxh r10
ram:0000bf12  mulhi 0x98,r10,r17
ram:0000bf16  mov 0xbc890,r15
ram:0000bf1c  mov r17,r16
ram:0000bf1e  add r15,r16
ram:0000bf20  addi 0x1,r9,r14
ram:0000bf24  mov r14,r12
ram:0000bf26  shl 0x1,r12
ram:0000bf28  mov r12,r13
ram:0000bf2a  movea 0x2a,r16,r10
ram:0000bf2e  mov r13,r11
ram:0000bf30  add r10,r11
ram:0000bf32  ld.hu 0x0[r11],r17
ram:0000bf36  cmp r17,r8
ram:0000bf38  blt 0x0000bef4
ram:0000bf3a  LAB_ram_0000bf3a: mov r29,r16
ram:0000bf3c  sxh r16
ram:0000bf3e  mulhi 0x98,r16,r15
ram:0000bf42  mov 0xbc890,r13
ram:0000bf48  mov r15,r14
ram:0000bf4a  add r13,r14
ram:0000bf4c  addi 0x1,r9,r12
ram:0000bf50  mov r12,r10
ram:0000bf52  shl 0x1,r10
ram:0000bf54  mov r10,r11
ram:0000bf56  movea 0x2a,r14,r16
ram:0000bf5a  mov r11,r17
ram:0000bf5c  add r16,r17
ram:0000bf5e  ld.hu 0x0[r17],r15
ram:0000bf62  cmp r15,r8
ram:0000bf64  bge 0x0000bf6e
ram:0000bf66  mov r29,r6
ram:0000bf68  mov r8,r7
ram:0000bf6a  jarl 0x0000bbc8,lp
ram:0000bf6e  LAB_ram_0000bf6e: ld.w 0xc[sp],lp
ram:0000bf72  ld.w 0x0[sp],r29
ram:0000bf76  ld.w 0x4[sp],r28
ram:0000bf7a  ld.w 0x8[sp],r27
ram:0000bf7e  addi 0x10,sp,sp
ram:0000bf82  jmp [lp]
*/
