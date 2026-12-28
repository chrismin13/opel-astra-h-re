// FUN_ram_000b55b6 @ ram:000b55b6  (488 bytes)

void FUN_ram_000b55b6(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  local_2c = param_3 - param_1;
  uVar4 = param_4 - param_2;
  uStack_28 = uVar4;
  iStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  iStack_18 = param_4;
  if (uVar4 == 0 && local_2c == 0) {
    FUN_ram_000b5482();
  }
  else {
    iVar5 = FUN_ram_000b54f2(local_2c);
    iVar6 = FUN_ram_000b54f2(uVar4);
    bVar1 = iVar5 < iVar6;
    if (bVar1) {
      FUN_ram_000b54fe(&local_2c,&uStack_28);
      FUN_ram_000b54fe(&iStack_24,&iStack_20);
      FUN_ram_000b54fe(&iStack_1c,&iStack_18);
    }
    iVar5 = local_2c;
    iVar6 = FUN_ram_000b54f2(local_2c);
    if (iVar5 != iVar6) {
      local_2c = -iVar5;
      uStack_28 = -uStack_28;
      FUN_ram_000b54fe(&iStack_24,&iStack_1c);
      FUN_ram_000b54fe(&iStack_20,&iStack_18);
    }
    iVar5 = local_2c / 2;
    if ((int)uStack_28 < 0) {
      iVar5 = -iVar5;
    }
    if (DAT_ram_010454b6 == '\0') {
      for (uVar4 = 0; (int)uVar4 <= local_2c; uVar4 = uVar4 + 1) {
        uVar2 = iVar5 + (int)(short)uStack_28 * (int)(short)uVar4 +
                        (int)(short)((uStack_28 >> 0xf) + 1 >> 1) * (int)(short)uVar4 * 0x10000 +
                        (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)(short)uStack_28 * 0x10000;
        uVar8 = (int)uVar2 >> 0x1f;
        if ((int)((uVar2 ^ uVar8) - uVar8) < 0x7fff) {
          iVar6 = FUN_ram_000c04a4();
        }
        else {
          iVar6 = FUN_ram_000c04a4();
        }
        if (bVar1) {
          iVar3 = iStack_24 + uVar4;
          iVar7 = iVar6 + iStack_20;
        }
        else {
          iVar7 = iStack_24 + uVar4;
          iVar3 = iVar6 + iStack_20;
        }
        FUN_ram_000b791e(iVar7,iVar3);
      }
    }
    else {
      for (uVar4 = 0; (int)uVar4 <= local_2c; uVar4 = uVar4 + 1) {
        uVar2 = iVar5 + (int)(short)uStack_28 * (int)(short)uVar4 +
                        (int)(short)((uStack_28 >> 0xf) + 1 >> 1) * (int)(short)uVar4 * 0x10000 +
                        (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)(short)uStack_28 * 0x10000;
        uVar8 = (int)uVar2 >> 0x1f;
        if ((int)((uVar2 ^ uVar8) - uVar8) < 0x7fff) {
          iVar6 = FUN_ram_000c04a4();
        }
        else {
          iVar6 = FUN_ram_000c04a4();
        }
        iVar6 = iVar6 + iStack_20;
        iVar7 = FUN_ram_000b5510(uVar4);
        if (iVar7 == 0) {
          if (bVar1) {
            iVar3 = iStack_24 + uVar4;
            iVar7 = iVar6;
          }
          else {
            iVar7 = iStack_24 + uVar4;
            iVar3 = iVar6;
          }
          FUN_ram_000b791e(iVar7,iVar3);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b55b6  addi -0x2c,sp,sp
ram:000b55ba  st.w lp,0x28[sp]
ram:000b55be  st.w r26,0x24[sp]
ram:000b55c2  st.w r27,0x20[sp]
ram:000b55c6  st.w r28,0x1c[sp]
ram:000b55ca  st.w r29,0x18[sp]
ram:000b55ce  st.w r6,0x8[sp]
ram:000b55d2  st.w r7,0xc[sp]
ram:000b55d6  st.w r8,0x10[sp]
ram:000b55da  st.w r9,0x14[sp]
ram:000b55de  mov 0x0,r27
ram:000b55e0  mov r8,r17
ram:000b55e2  sub r6,r17
ram:000b55e4  st.w r17,0x0[sp]
ram:000b55e8  sub r7,r9
ram:000b55ea  st.w r9,0x4[sp]
ram:000b55ee  mov r9,r29
ram:000b55f0  mov r29,r15
ram:000b55f2  or r17,r15
ram:000b55f4  bne 0x000b55fe
ram:000b55f6  jarl 0x000b5482,lp
ram:000b55fa  jr 0x000b5784
ram:000b55fe  LAB_ram_000b55fe: mov r17,r6
ram:000b5600  jarl 0x000b54f2,lp
ram:000b5604  mov r10,r28
ram:000b5606  mov r29,r6
ram:000b5608  jarl 0x000b54f2,lp
ram:000b560c  cmp r10,r28
ram:000b560e  bge 0x000b5634
ram:000b5610  mov sp,r6
ram:000b5612  movea 0x4,sp,r7
ram:000b5616  jarl 0x000b54fe,lp
ram:000b561a  movea 0x8,sp,r6
ram:000b561e  movea 0xc,sp,r7
ram:000b5622  jarl 0x000b54fe,lp
ram:000b5626  movea 0x10,sp,r6
ram:000b562a  movea 0x14,sp,r7
ram:000b562e  jarl 0x000b54fe,lp
ram:000b5632  mov 0x1,r27
ram:000b5634  LAB_ram_000b5634: ld.w 0x0[sp],r29
ram:000b5638  mov r29,r6
ram:000b563a  jarl 0x000b54f2,lp
ram:000b563e  cmp r10,r29
ram:000b5640  be 0x000b566a
ram:000b5642  ld.w 0x4[sp],r12
ram:000b5646  subr r0,r29
ram:000b5648  st.w r29,0x0[sp]
ram:000b564c  movea 0x8,sp,r6
ram:000b5650  subr r0,r12
ram:000b5652  st.w r12,0x4[sp]
ram:000b5656  movea 0x10,sp,r7
ram:000b565a  jarl 0x000b54fe,lp
ram:000b565e  movea 0xc,sp,r6
ram:000b5662  movea 0x14,sp,r7
ram:000b5666  jarl 0x000b54fe,lp
ram:000b566a  LAB_ram_000b566a: ld.w 0x0[sp],r28
ram:000b566e  ld.w 0x4[sp],r16
ram:000b5672  mov r28,r10
ram:000b5674  shr 0x1f,r10
ram:000b5676  add r10,r28
ram:000b5678  sar 0x1,r28
ram:000b567a  cmp r0,r16
ram:000b567c  bge 0x000b5680
ram:000b567e  subr r0,r28
ram:000b5680  LAB_ram_000b5680: movhi 0x104,r0,r29
ram:000b5684  ld.b 0x54b6[r29],r29
ram:000b5688  andi 0xff,r29,r29
ram:000b568c  bne 0x000b5702
ram:000b568e  br 0x000b56f8
ram:000b5690  LAB_ram_000b5690: ld.w 0x4[sp],r11
ram:000b5694  mov r11,r10
ram:000b5696  mov r11,r18
ram:000b5698  shr 0xf,r10
ram:000b569a  add 0x1,r10
ram:000b569c  shr 0x1,r10
ram:000b569e  mulh r29,r10
ram:000b56a0  mulh r29,r11
ram:000b56a2  shl 0x10,r10
ram:000b56a4  add r10,r11
ram:000b56a6  mov r29,r10
ram:000b56a8  shr 0xf,r10
ram:000b56aa  add 0x1,r10
ram:000b56ac  shr 0x1,r10
ram:000b56ae  mulh r18,r10
ram:000b56b0  mov r28,r6
ram:000b56b2  shl 0x10,r10
ram:000b56b4  add r10,r11
ram:000b56b6  add r11,r6
ram:000b56b8  mov r6,r13
ram:000b56ba  sar 0x1f,r13
ram:000b56bc  mov r6,r14
ram:000b56be  xor r13,r14
ram:000b56c0  sub r13,r14
ram:000b56c2  addi -0x7fff,r14,r0
ram:000b56c6  bge 0x000b56d2
ram:000b56c8  jarl 0x000c04a4,lp
ram:000b56cc  ld.w 0xc[sp],r11
ram:000b56d0  br 0x000b56da
ram:000b56d2  LAB_ram_000b56d2: jarl 0x000c04a4,lp
ram:000b56d6  ld.w 0xc[sp],r11
ram:000b56da  LAB_ram_000b56da: mov r10,r7
ram:000b56dc  add r11,r7
ram:000b56de  cmp r0,r27
ram:000b56e0  bne 0x000b56ea
ram:000b56e2  ld.w 0x8[sp],r6
ram:000b56e6  add r29,r6
ram:000b56e8  br 0x000b56f2
ram:000b56ea  LAB_ram_000b56ea: mov r7,r6
ram:000b56ec  ld.w 0x8[sp],r7
ram:000b56f0  add r29,r7
ram:000b56f2  LAB_ram_000b56f2: jarl 0x000b791e,lp
ram:000b56f6  add 0x1,r29
ram:000b56f8  LAB_ram_000b56f8: ld.w 0x0[sp],r7
ram:000b56fc  cmp r7,r29
ram:000b56fe  ble 0x000b5690
ram:000b5700  br 0x000b5784
ram:000b5702  LAB_ram_000b5702: mov 0x0,r29
ram:000b5704  br 0x000b577c
ram:000b5706  LAB_ram_000b5706: ld.w 0x4[sp],r11
ram:000b570a  mov r11,r10
ram:000b570c  mov r11,r18
ram:000b570e  shr 0xf,r10
ram:000b5710  add 0x1,r10
ram:000b5712  shr 0x1,r10
ram:000b5714  mulh r29,r10
ram:000b5716  mulh r29,r11
ram:000b5718  shl 0x10,r10
ram:000b571a  add r10,r11
ram:000b571c  mov r29,r10
ram:000b571e  shr 0xf,r10
ram:000b5720  add 0x1,r10
ram:000b5722  shr 0x1,r10
ram:000b5724  mulh r18,r10
ram:000b5726  mov r28,r6
ram:000b5728  shl 0x10,r10
ram:000b572a  add r10,r11
ram:000b572c  add r11,r6
ram:000b572e  mov r6,r16
ram:000b5730  sar 0x1f,r16
ram:000b5732  mov r6,r17
ram:000b5734  xor r16,r17
ram:000b5736  sub r16,r17
ram:000b5738  addi -0x7fff,r17,r0
ram:000b573c  bge 0x000b5748
ram:000b573e  jarl 0x000c04a4,lp
ram:000b5742  ld.w 0xc[sp],r11
ram:000b5746  br 0x000b5750
ram:000b5748  LAB_ram_000b5748: jarl 0x000c04a4,lp
ram:000b574c  ld.w 0xc[sp],r11
ram:000b5750  LAB_ram_000b5750: mov r10,r7
ram:000b5752  add r11,r7
ram:000b5754  mov r7,r26
ram:000b5756  mov r29,r6
ram:000b5758  jarl 0x000b5510,lp
ram:000b575c  cmp r0,r10
ram:000b575e  bne 0x000b577a
ram:000b5760  cmp r0,r27
ram:000b5762  bne 0x000b576e
ram:000b5764  ld.w 0x8[sp],r6
ram:000b5768  mov r26,r7
ram:000b576a  add r29,r6
ram:000b576c  br 0x000b5776
ram:000b576e  LAB_ram_000b576e: ld.w 0x8[sp],r7
ram:000b5772  mov r26,r6
ram:000b5774  add r29,r7
ram:000b5776  LAB_ram_000b5776: jarl 0x000b791e,lp
ram:000b577a  LAB_ram_000b577a: add 0x1,r29
ram:000b577c  LAB_ram_000b577c: ld.w 0x0[sp],r7
ram:000b5780  cmp r7,r29
ram:000b5782  ble 0x000b5706
ram:000b5784  LAB_ram_000b5784: ld.w 0x24[sp],r26
ram:000b5788  ld.w 0x20[sp],r27
ram:000b578c  ld.w 0x1c[sp],r28
ram:000b5790  ld.w 0x18[sp],r29
ram:000b5794  ld.w 0x28[sp],lp
ram:000b5798  addi 0x2c,sp,sp
ram:000b579c  jmp [lp]
*/
