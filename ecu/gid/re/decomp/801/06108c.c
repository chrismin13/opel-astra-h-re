// FUN_ram_0006108c @ ram:0006108c  (466 bytes)

void FUN_ram_0006108c(int param_1,undefined4 param_2,uint param_3)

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
    uVar3 = FUN_ram_0005eeda(&DAT_ram_01028ae4,*(undefined1 *)(param_1 + 0x8a));
    FUN_ram_000b73ee(uVar3);
    sVar1 = FUN_ram_000b7530(*(undefined2 *)(param_1 + 0xbc));
    uVar2 = FUN_ram_000b7530(0x20);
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
      FUN_ram_00061aae(param_1,&uStack_2c,&local_38);
    }
  }
  if (*(char *)(param_1 + 0x8e) != '\0') {
    FUN_ram_00061b24(param_1,&uStack_24,param_1 + 0x9c);
  }
  return;
}


/* ---- disassembly ----
ram:0006108c  addi -0x38,sp,sp
ram:00061090  st.w r8,0x30[sp]
ram:00061094  st.w r7,0x2c[sp]
ram:00061098  st.w lp,0x24[sp]
ram:0006109c  st.w r28,0x20[sp]
ram:000610a0  st.w r29,0x1c[sp]
ram:000610a4  mov r6,r29
ram:000610a6  st.w r7,0x14[sp]
ram:000610aa  st.w r8,0x18[sp]
ram:000610ae  ld.bu 0xbf[r29],r13
ram:000610b2  shr 0x1,r13
ram:000610b4  andi 0x3,r13,r11
ram:000610b8  bne 0x000610be
ram:000610ba  jr 0x00061236
ram:000610be  LAB_ram_000610be: ld.bu 0x8d[r29],r10
ram:000610c2  cmp r0,r10
ram:000610c4  bne 0x000610ca
ram:000610c6  jr 0x00061236
ram:000610ca  LAB_ram_000610ca: ld.w 0x14[sp],r15
ram:000610ce  ld.w 0x18[sp],r14
ram:000610d2  st.w r15,0xc[sp]
ram:000610d6  st.w r14,0x10[sp]
ram:000610da  ld.bu 0x8a[r29],r7
ram:000610de  mov 0x1028ae4,r6
ram:000610e4  jarl 0x0005eeda,lp
ram:000610e8  mov r10,r6
ram:000610ea  jarl 0x000b73ee,lp
ram:000610ee  ld.hu 0xbc[r29],r6
ram:000610f2  jarl 0x000b7530,lp
ram:000610f6  mov r10,r28
ram:000610f8  movea 0x20,r0,r6
ram:000610fc  jarl 0x000b7530,lp
ram:00061100  ld.bu 0xbe[r29],r17
ram:00061104  mov r10,r9
ram:00061106  zxh r9
ram:00061108  ld.bu 0xbf[r29],r16
ram:0006110c  shl 0x1,r17
ram:0006110e  add r17,r28
ram:00061110  zxh r28
ram:00061112  shr 0x4,r16
ram:00061114  andi 0x3,r16,r10
ram:00061118  cmp 0x1,r10
ram:0006111a  bne 0x0006116a
ram:0006111c  ld.hu 0x18[sp],r12
ram:00061120  mov r9,r13
ram:00061122  add r28,r13
ram:00061124  cmp r12,r13
ram:00061126  bge 0x0006116a
ram:00061128  movea 0x1b,r0,r11
ram:0006112c  st.h r11,0x0[sp]
ram:00061130  movea 0x5b,r0,r10
ram:00061134  st.h r10,0x2[sp]
ram:00061138  movea 0x72,r0,r17
ram:0006113c  ld.hu 0xbc[r29],r15
ram:00061140  st.h r17,0x4[sp]
ram:00061144  movea 0x6d,r0,r16
ram:00061148  ld.h 0x14[sp],r14
ram:0006114c  st.h r16,0x6[sp]
ram:00061150  st.h r15,0x8[sp]
ram:00061154  st.h r0,0xa[sp]
ram:00061158  add r13,r14
ram:0006115a  st.h r14,0x14[sp]
ram:0006115e  sub r13,r12
ram:00061160  st.h r12,0x18[sp]
ram:00061164  st.h r28,0x10[sp]
ram:00061168  br 0x000611f0
ram:0006116a  LAB_ram_0006116a: cmp r0,r10
ram:0006116c  bne 0x000611c0
ram:0006116e  ld.hu 0x18[sp],r17
ram:00061172  mov r9,r8
ram:00061174  add r28,r8
ram:00061176  cmp r17,r8
ram:00061178  bge 0x000611c0
ram:0006117a  movea 0x1b,r0,r16
ram:0006117e  st.h r16,0x0[sp]
ram:00061182  movea 0x5b,r0,r15
ram:00061186  st.h r15,0x2[sp]
ram:0006118a  movea 0x6c,r0,r14
ram:0006118e  ld.hu 0xbc[r29],r12
ram:00061192  st.h r14,0x4[sp]
ram:00061196  movea 0x6d,r0,r13
ram:0006119a  st.h r13,0x6[sp]
ram:0006119e  st.h r12,0x8[sp]
ram:000611a2  st.h r0,0xa[sp]
ram:000611a6  mov r17,r10
ram:000611a8  ld.h 0x14[sp],r17
ram:000611ac  st.h r28,0x10[sp]
ram:000611b0  sub r8,r10
ram:000611b2  st.h r10,0x18[sp]
ram:000611b6  add r17,r10
ram:000611b8  add r10,r9
ram:000611ba  st.h r9,0xc[sp]
ram:000611be  br 0x000611f0
ram:000611c0  LAB_ram_000611c0: movea 0x1b,r0,r12
ram:000611c4  st.h r12,0x0[sp]
ram:000611c8  movea 0x5b,r0,r11
ram:000611cc  st.h r11,0x2[sp]
ram:000611d0  movea 0x6c,r0,r10
ram:000611d4  ld.hu 0xbc[r29],r16
ram:000611d8  st.h r10,0x4[sp]
ram:000611dc  movea 0x6d,r0,r17
ram:000611e0  st.h r17,0x6[sp]
ram:000611e4  st.h r16,0x8[sp]
ram:000611e8  st.h r0,0xa[sp]
ram:000611ec  st.h r0,0x18[sp]
ram:000611f0  LAB_ram_000611f0: ld.hu 0xbc[r29],r15
ram:000611f4  ld.bu 0xbf[r29],r10
ram:000611f8  st.h r0,0xa[sp]
ram:000611fc  st.h r15,0x8[sp]
ram:00061200  mov r10,r14
ram:00061202  shr 0x1,r14
ram:00061204  andi 0x3,r14,r11
ram:00061208  cmp 0x1,r11
ram:0006120a  be 0x00061210
ram:0006120c  cmp 0x2,r11
ram:0006120e  bne 0x00061218
ram:00061210  LAB_ram_00061210: ld.hu 0x10[sp],r13
ram:00061214  cmp r0,r13
ram:00061216  bne 0x0006122a
ram:00061218  LAB_ram_00061218: cmp 0x3,r11
ram:0006121a  bne 0x00061236
ram:0006121c  ld.hu 0x10[sp],r12
ram:00061220  cmp r0,r12
ram:00061222  be 0x00061236
ram:00061224  shr 0x3,r10
ram:00061226  shr 0x1,r10
ram:00061228  bnc 0x00061236
ram:0006122a  LAB_ram_0006122a: mov r29,r6
ram:0006122c  movea 0xc,sp,r7
ram:00061230  mov sp,r8
ram:00061232  jarl 0x00061aae,lp
ram:00061236  LAB_ram_00061236: ld.bu 0x8e[r29],r15
ram:0006123a  cmp r0,r15
ram:0006123c  be 0x0006124c
ram:0006123e  mov r29,r6
ram:00061240  movea 0x9c,r29,r8
ram:00061244  movea 0x14,sp,r7
ram:00061248  jarl 0x00061b24,lp
ram:0006124c  LAB_ram_0006124c: ld.w 0x20[sp],r28
ram:00061250  ld.w 0x1c[sp],r29
ram:00061254  ld.w 0x24[sp],lp
ram:00061258  addi 0x38,sp,sp
ram:0006125c  jmp [lp]
*/
