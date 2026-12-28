// FUN_ram_00061052 @ ram:00061052  (466 bytes)

void FUN_ram_00061052(int param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 local_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = param_2;
  uStack_20 = param_3;
  if (((*(byte *)(param_1 + 0xbf) >> 1 & 3) != 0) && (*(char *)(param_1 + 0x8d) != '\0')) {
    uStack_2c = param_2;
    uStack_28 = param_3;
    uVar3 = FUN_ram_0005eea0(&DAT_ram_010289b4,*(undefined1 *)(param_1 + 0x8a));
    FUN_ram_000b652e(uVar3);
    sVar1 = FUN_ram_000b6670(*(undefined2 *)(param_1 + 0xbc));
    uVar2 = FUN_ram_000b6670(0x20);
    uVar6 = sVar1 + (ushort)*(byte *)(param_1 + 0xbe) * 2;
    bVar4 = *(byte *)(param_1 + 0xbf) >> 4;
    if (((bVar4 & 3) == 1) && (uVar5 = (uint)uVar2 + (uint)uVar6, uVar5 < (uStack_20 & 0xffff))) {
      uStack_34 = 0x72;
      sVar1 = (short)uVar5;
      uStack_24 = CONCAT22(uStack_24._2_2_,(short)uStack_24 + sVar1);
      uStack_20 = CONCAT22(uStack_20._2_2_,(short)uStack_20 - sVar1);
      uStack_28 = CONCAT22(uStack_28._2_2_,uVar6);
    }
    else if (((bVar4 & 3) == 0) && (uVar5 = (uint)uVar2 + (uint)uVar6, uVar5 < (uStack_20 & 0xffff))
            ) {
      uStack_34 = 0x6c;
      uStack_28 = CONCAT22(uStack_28._2_2_,uVar6);
      uStack_20._0_2_ = (short)uStack_20 - (short)uVar5;
      uStack_2c = CONCAT22(uStack_2c._2_2_,uVar2 + (short)uStack_20 + (short)uStack_24);
    }
    else {
      uStack_34 = 0x6c;
      uStack_20 = (uint)uStack_20._2_2_ << 0x10;
    }
    uStack_32 = 0x6d;
    uStack_36 = 0x5b;
    local_38 = 0x1b;
    uStack_30 = *(undefined2 *)(param_1 + 0xbc);
    uStack_2e = 0;
    bVar4 = *(byte *)(param_1 + 0xbf) >> 1 & 3;
    if ((((bVar4 == 1) || (bVar4 == 2)) && ((short)uStack_28 != 0)) ||
       (((bVar4 == 3 && ((short)uStack_28 != 0)) && ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0)))) {
      FUN_ram_00061a74(param_1,&uStack_2c,&local_38);
    }
  }
  if (*(char *)(param_1 + 0x8e) != '\0') {
    FUN_ram_00061aea(param_1,&uStack_24,param_1 + 0x9c);
  }
  return;
}


/* ---- disassembly ----
ram:00061052  addi -0x38,sp,sp
ram:00061056  st.w r8,0x30[sp]
ram:0006105a  st.w r7,0x2c[sp]
ram:0006105e  st.w lp,0x24[sp]
ram:00061062  st.w r28,0x20[sp]
ram:00061066  st.w r29,0x1c[sp]
ram:0006106a  mov r6,r29
ram:0006106c  st.w r7,0x14[sp]
ram:00061070  st.w r8,0x18[sp]
ram:00061074  ld.bu 0xbf[r29],r13
ram:00061078  shr 0x1,r13
ram:0006107a  andi 0x3,r13,r11
ram:0006107e  bne 0x00061084
ram:00061080  jr 0x000611fc
ram:00061084  LAB_ram_00061084: ld.bu 0x8d[r29],r10
ram:00061088  cmp r0,r10
ram:0006108a  bne 0x00061090
ram:0006108c  jr 0x000611fc
ram:00061090  LAB_ram_00061090: ld.w 0x14[sp],r15
ram:00061094  ld.w 0x18[sp],r14
ram:00061098  st.w r15,0xc[sp]
ram:0006109c  st.w r14,0x10[sp]
ram:000610a0  ld.bu 0x8a[r29],r7
ram:000610a4  mov 0x10289b4,r6
ram:000610aa  jarl 0x0005eea0,lp
ram:000610ae  mov r10,r6
ram:000610b0  jarl 0x000b652e,lp
ram:000610b4  ld.hu 0xbc[r29],r6
ram:000610b8  jarl 0x000b6670,lp
ram:000610bc  mov r10,r28
ram:000610be  movea 0x20,r0,r6
ram:000610c2  jarl 0x000b6670,lp
ram:000610c6  ld.bu 0xbe[r29],r17
ram:000610ca  mov r10,r9
ram:000610cc  zxh r9
ram:000610ce  ld.bu 0xbf[r29],r16
ram:000610d2  shl 0x1,r17
ram:000610d4  add r17,r28
ram:000610d6  zxh r28
ram:000610d8  shr 0x4,r16
ram:000610da  andi 0x3,r16,r10
ram:000610de  cmp 0x1,r10
ram:000610e0  bne 0x00061130
ram:000610e2  ld.hu 0x18[sp],r12
ram:000610e6  mov r9,r13
ram:000610e8  add r28,r13
ram:000610ea  cmp r12,r13
ram:000610ec  bge 0x00061130
ram:000610ee  movea 0x1b,r0,r11
ram:000610f2  st.h r11,0x0[sp]
ram:000610f6  movea 0x5b,r0,r10
ram:000610fa  st.h r10,0x2[sp]
ram:000610fe  movea 0x72,r0,r17
ram:00061102  ld.hu 0xbc[r29],r15
ram:00061106  st.h r17,0x4[sp]
ram:0006110a  movea 0x6d,r0,r16
ram:0006110e  ld.h 0x14[sp],r14
ram:00061112  st.h r16,0x6[sp]
ram:00061116  st.h r15,0x8[sp]
ram:0006111a  st.h r0,0xa[sp]
ram:0006111e  add r13,r14
ram:00061120  st.h r14,0x14[sp]
ram:00061124  sub r13,r12
ram:00061126  st.h r12,0x18[sp]
ram:0006112a  st.h r28,0x10[sp]
ram:0006112e  br 0x000611b6
ram:00061130  LAB_ram_00061130: cmp r0,r10
ram:00061132  bne 0x00061186
ram:00061134  ld.hu 0x18[sp],r17
ram:00061138  mov r9,r8
ram:0006113a  add r28,r8
ram:0006113c  cmp r17,r8
ram:0006113e  bge 0x00061186
ram:00061140  movea 0x1b,r0,r16
ram:00061144  st.h r16,0x0[sp]
ram:00061148  movea 0x5b,r0,r15
ram:0006114c  st.h r15,0x2[sp]
ram:00061150  movea 0x6c,r0,r14
ram:00061154  ld.hu 0xbc[r29],r12
ram:00061158  st.h r14,0x4[sp]
ram:0006115c  movea 0x6d,r0,r13
ram:00061160  st.h r13,0x6[sp]
ram:00061164  st.h r12,0x8[sp]
ram:00061168  st.h r0,0xa[sp]
ram:0006116c  mov r17,r10
ram:0006116e  ld.h 0x14[sp],r17
ram:00061172  st.h r28,0x10[sp]
ram:00061176  sub r8,r10
ram:00061178  st.h r10,0x18[sp]
ram:0006117c  add r17,r10
ram:0006117e  add r10,r9
ram:00061180  st.h r9,0xc[sp]
ram:00061184  br 0x000611b6
ram:00061186  LAB_ram_00061186: movea 0x1b,r0,r12
ram:0006118a  st.h r12,0x0[sp]
ram:0006118e  movea 0x5b,r0,r11
ram:00061192  st.h r11,0x2[sp]
ram:00061196  movea 0x6c,r0,r10
ram:0006119a  ld.hu 0xbc[r29],r16
ram:0006119e  st.h r10,0x4[sp]
ram:000611a2  movea 0x6d,r0,r17
ram:000611a6  st.h r17,0x6[sp]
ram:000611aa  st.h r16,0x8[sp]
ram:000611ae  st.h r0,0xa[sp]
ram:000611b2  st.h r0,0x18[sp]
ram:000611b6  LAB_ram_000611b6: ld.hu 0xbc[r29],r15
ram:000611ba  ld.bu 0xbf[r29],r10
ram:000611be  st.h r0,0xa[sp]
ram:000611c2  st.h r15,0x8[sp]
ram:000611c6  mov r10,r14
ram:000611c8  shr 0x1,r14
ram:000611ca  andi 0x3,r14,r11
ram:000611ce  cmp 0x1,r11
ram:000611d0  be 0x000611d6
ram:000611d2  cmp 0x2,r11
ram:000611d4  bne 0x000611de
ram:000611d6  LAB_ram_000611d6: ld.hu 0x10[sp],r13
ram:000611da  cmp r0,r13
ram:000611dc  bne 0x000611f0
ram:000611de  LAB_ram_000611de: cmp 0x3,r11
ram:000611e0  bne 0x000611fc
ram:000611e2  ld.hu 0x10[sp],r12
ram:000611e6  cmp r0,r12
ram:000611e8  be 0x000611fc
ram:000611ea  shr 0x3,r10
ram:000611ec  shr 0x1,r10
ram:000611ee  bnc 0x000611fc
ram:000611f0  LAB_ram_000611f0: mov r29,r6
ram:000611f2  movea 0xc,sp,r7
ram:000611f6  mov sp,r8
ram:000611f8  jarl 0x00061a74,lp
ram:000611fc  LAB_ram_000611fc: ld.bu 0x8e[r29],r15
ram:00061200  cmp r0,r15
ram:00061202  be 0x00061212
ram:00061204  mov r29,r6
ram:00061206  movea 0x9c,r29,r8
ram:0006120a  movea 0x14,sp,r7
ram:0006120e  jarl 0x00061aea,lp
ram:00061212  LAB_ram_00061212: ld.w 0x20[sp],r28
ram:00061216  ld.w 0x1c[sp],r29
ram:0006121a  ld.w 0x24[sp],lp
ram:0006121e  addi 0x38,sp,sp
ram:00061222  jmp [lp]
*/
