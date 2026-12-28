// FUN_ram_000b93d8 @ ram:000b93d8  (472 bytes)

undefined4 FUN_ram_000b93d8(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  sStack_18 = DAT_ram_010419c8;
  sStack_16 = DAT_ram_010419ca;
  if (DAT_ram_010419cc != 0) {
    sStack_1a = DAT_ram_010419c6;
    local_1c = (short)(DAT_ram_010419c8 + 1);
    if ((DAT_ram_010419c8 + 1) * 0x10000 >> 0x10 <= (int)(short)DAT_ram_010419c0)
    goto LAB_ram_000b9466;
    goto LAB_ram_000b944e;
  }
  iVar2 = (int)DAT_ram_010419bc._2_2_;
  do {
    sStack_1a = (short)iVar2;
    local_1c = (short)DAT_ram_010419bc;
LAB_ram_000b9466:
    DAT_ram_010419c8 = sStack_18;
    DAT_ram_010419ca = sStack_16;
    if (DAT_ram_010419c0._2_2_ < sStack_1a) goto LAB_ram_000b9570;
    iVar2 = FUN_ram_000baa34((int)DAT_ram_010454dc);
    if (local_1c == (short)DAT_ram_010419bc) {
      sStack_16 = DAT_ram_010419c0._2_2_;
      sStack_18 = (short)DAT_ram_010419c0;
      sVar1 = DAT_ram_010454dc;
      while (sVar1 != 0) {
        iVar4 = FUN_ram_000baa34();
        FUN_ram_000b913a((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      FUN_ram_000b913a((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    }
LAB_ram_000b94d0:
    do {
      sStack_18 = local_1c;
      sVar1 = DAT_ram_010454dc;
      while (sVar1 != 0) {
        iVar4 = FUN_ram_000baa34();
        iVar3 = FUN_ram_000b922c((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        if (iVar3 != 0) goto LAB_ram_000b94d0;
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      iVar4 = FUN_ram_000b922c((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    } while (iVar4 != 0);
    sStack_18 = (short)DAT_ram_010419c0;
    sVar1 = DAT_ram_010454dc;
    if (local_1c <= (short)DAT_ram_010419c0) {
      while (sVar1 != 0) {
        iVar4 = FUN_ram_000baa34();
        FUN_ram_000b930c((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      FUN_ram_000b930c((int)*(short *)(iVar2 + 0x18),&local_1c,0);
      if (DAT_ram_010419cc < 0xc9) {
        DAT_ram_010419c4 = local_1c;
        DAT_ram_010419c6 = sStack_1a;
        DAT_ram_010419c8 = sStack_18;
        uVar5 = 1;
        DAT_ram_010419ca = sStack_16;
      }
      else {
LAB_ram_000b9570:
        uVar5 = 0;
      }
      return uVar5;
    }
    DAT_ram_010419c6 = sStack_1a;
    DAT_ram_010419c4 = local_1c;
LAB_ram_000b944e:
    iVar2 = (sStack_16 + 1) * 0x10000 >> 0x10;
  } while( true );
}


/* ---- disassembly ----
ram:000b93d8  addi -0x1c,sp,sp
ram:000b93dc  st.w lp,0x18[sp]
ram:000b93e0  st.w r26,0x14[sp]
ram:000b93e4  st.w r27,0x10[sp]
ram:000b93e8  st.w r28,0xc[sp]
ram:000b93ec  st.w r29,0x8[sp]
ram:000b93f0  movhi 0x104,r0,r29
ram:000b93f4  movea 0x19bc,r29,r29
ram:000b93f8  ld.h 0x8[r29],r15
ram:000b93fc  st.h r15,0x0[sp]
ram:000b9400  ld.h 0xa[r29],r14
ram:000b9404  st.h r14,0x2[sp]
ram:000b9408  ld.h 0xc[r29],r13
ram:000b940c  st.h r13,0x4[sp]
ram:000b9410  ld.h 0xe[r29],r12
ram:000b9414  st.h r12,0x6[sp]
ram:000b9418  ld.w 0x10[r29],r11
ram:000b941c  cmp r0,r11
ram:000b941e  bne 0x000b942e
ram:000b9420  ld.h 0x0[r29],r10
ram:000b9424  st.h r10,0x0[sp]
ram:000b9428  ld.h 0x2[r29],r10
ram:000b942c  br 0x000b9462
ram:000b942e  LAB_ram_000b942e: ld.h 0xa[r29],r15
ram:000b9432  ld.h 0xc[r29],r17
ram:000b9436  ld.h 0x4[r29],r13
ram:000b943a  st.h r15,0x2[sp]
ram:000b943e  addi 0x1,r17,r16
ram:000b9442  st.h r16,0x0[sp]
ram:000b9446  shl 0x10,r16
ram:000b9448  sar 0x10,r16
ram:000b944a  cmp r13,r16
ram:000b944c  ble 0x000b9466
ram:000b944e  LAB_ram_000b944e: ld.h 0x0[r29],r12
ram:000b9452  ld.h 0xe[r29],r11
ram:000b9456  st.h r12,0x0[sp]
ram:000b945a  addi 0x1,r11,r10
ram:000b945e  shl 0x10,r10
ram:000b9460  sar 0x10,r10
ram:000b9462  LAB_ram_000b9462: st.h r10,0x2[sp]
ram:000b9466  LAB_ram_000b9466: ld.h 0x6[r29],r17
ram:000b946a  ld.h 0x2[sp],r10
ram:000b946e  cmp r17,r10
ram:000b9470  ble 0x000b9476
ram:000b9472  jr 0x000b9570
ram:000b9476  LAB_ram_000b9476: movhi 0x104,r0,r27
ram:000b947a  ld.h 0x54dc[r27],r6
ram:000b947e  movea 0x54dc,r27,r27
ram:000b9482  jarl 0x000baa34,lp
ram:000b9486  ld.h 0x0[sp],r15
ram:000b948a  ld.h 0x0[r29],r14
ram:000b948e  mov r10,r26
ram:000b9490  cmp r14,r15
ram:000b9492  bne 0x000b94d0
ram:000b9494  ld.h 0x6[r29],r13
ram:000b9498  ld.h 0x4[r29],r12
ram:000b949c  ld.h 0x0[r27],r6
ram:000b94a0  st.h r13,0x6[sp]
ram:000b94a4  st.h r12,0x4[sp]
ram:000b94a8  br 0x000b94c0
ram:000b94aa  LAB_ram_000b94aa: jarl 0x000baa34,lp
ram:000b94ae  mov r10,r28
ram:000b94b0  ld.h 0x1a[r28],r6
ram:000b94b4  mov 0x0,r8
ram:000b94b6  mov sp,r7
ram:000b94b8  jarl 0x000b913a,lp
ram:000b94bc  ld.h 0x16[r28],r6
ram:000b94c0  LAB_ram_000b94c0: cmp r0,r6
ram:000b94c2  bne 0x000b94aa
ram:000b94c4  ld.h 0x18[r26],r6
ram:000b94c8  mov 0x0,r8
ram:000b94ca  mov sp,r7
ram:000b94cc  jarl 0x000b913a,lp
ram:000b94d0  LAB_ram_000b94d0: ld.h 0x0[sp],r15
ram:000b94d4  ld.h 0x0[r27],r6
ram:000b94d8  st.h r15,0x4[sp]
ram:000b94dc  br 0x000b94f8
ram:000b94de  LAB_ram_000b94de: jarl 0x000baa34,lp
ram:000b94e2  mov r10,r28
ram:000b94e4  ld.h 0x1a[r28],r6
ram:000b94e8  mov 0x0,r8
ram:000b94ea  mov sp,r7
ram:000b94ec  jarl 0x000b922c,lp
ram:000b94f0  cmp r0,r10
ram:000b94f2  bne 0x000b94d0
ram:000b94f4  ld.h 0x16[r28],r6
ram:000b94f8  LAB_ram_000b94f8: cmp r0,r6
ram:000b94fa  bne 0x000b94de
ram:000b94fc  ld.h 0x18[r26],r6
ram:000b9500  mov 0x0,r8
ram:000b9502  mov sp,r7
ram:000b9504  jarl 0x000b922c,lp
ram:000b9508  cmp r0,r10
ram:000b950a  bne 0x000b94d0
ram:000b950c  ld.h 0x4[r29],r10
ram:000b9510  ld.h 0x0[sp],r16
ram:000b9514  st.h r10,0x4[sp]
ram:000b9518  cmp r16,r10
ram:000b951a  bge 0x000b953a
ram:000b951c  st.h r16,0x8[r29]
ram:000b9520  ld.h 0x2[sp],r12
ram:000b9524  st.h r12,0xa[r29]
ram:000b9528  ld.h 0x4[sp],r11
ram:000b952c  st.h r11,0xc[r29]
ram:000b9530  ld.h 0x6[sp],r10
ram:000b9534  st.h r10,0xe[r29]
ram:000b9538  br 0x000b944e
ram:000b953a  LAB_ram_000b953a: ld.h 0x0[r27],r6
ram:000b953e  br 0x000b9556
ram:000b9540  LAB_ram_000b9540: jarl 0x000baa34,lp
ram:000b9544  mov r10,r28
ram:000b9546  ld.h 0x1a[r28],r6
ram:000b954a  mov 0x0,r8
ram:000b954c  mov sp,r7
ram:000b954e  jarl 0x000b930c,lp
ram:000b9552  ld.h 0x16[r28],r6
ram:000b9556  LAB_ram_000b9556: cmp r0,r6
ram:000b9558  bne 0x000b9540
ram:000b955a  ld.h 0x18[r26],r6
ram:000b955e  mov 0x0,r8
ram:000b9560  mov sp,r7
ram:000b9562  jarl 0x000b930c,lp
ram:000b9566  ld.w 0x10[r29],r13
ram:000b956a  addi -0xc8,r13,r0
ram:000b956e  ble 0x000b9574
ram:000b9570  LAB_ram_000b9570: mov 0x0,r10
ram:000b9572  br 0x000b9596
ram:000b9574  LAB_ram_000b9574: ld.h 0x0[sp],r10
ram:000b9578  st.h r10,0x8[r29]
ram:000b957c  ld.h 0x2[sp],r17
ram:000b9580  st.h r17,0xa[r29]
ram:000b9584  ld.h 0x4[sp],r16
ram:000b9588  st.h r16,0xc[r29]
ram:000b958c  ld.h 0x6[sp],r15
ram:000b9590  mov 0x1,r10
ram:000b9592  st.h r15,0xe[r29]
ram:000b9596  LAB_ram_000b9596: ld.w 0x14[sp],r26
ram:000b959a  ld.w 0x10[sp],r27
ram:000b959e  ld.w 0xc[sp],r28
ram:000b95a2  ld.w 0x8[sp],r29
ram:000b95a6  ld.w 0x18[sp],lp
ram:000b95aa  addi 0x1c,sp,sp
ram:000b95ae  jmp [lp]
*/
