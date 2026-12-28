// FUN_ram_0005227c @ ram:0005227c  (954 bytes)

uint FUN_ram_0005227c(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  param_3 = param_3 & 0xffff;
  uVar7 = 0;
  if (param_3 < 4) {
    uVar4 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar4,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size, Size: %d, At least %d bytes is needed"
               ,*param_2,4);
    return 0;
  }
  bVar1 = param_2[3];
  uVar8 = param_2[2] - 1 & 0xffff | (uint)param_2[1] << 8;
  uVar6 = uVar8 + 4;
  if (param_3 < uVar6) {
    uVar4 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar4,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size NrOfCmdSpecificBytes: %d (>=4), Size: %d, Required size: %d"
               ,*param_2,uVar8,param_3,uVar6);
    return 0;
  }
  bVar2 = *param_2;
  if (bVar2 < 0x50) {
    if (bVar2 == 0x20) {
LAB_ram_00052312:
      if ((bVar1 < 0xf) && (param_2[4] == 1)) {
        *(byte *)(param_1 + 0x31a) = bVar1;
        uVar7 = (uint)(char)param_2[5];
        if ((uVar7 & 0x80) == 0) {
          if ((uVar7 & 8) != 0) {
            *(ushort *)(param_1 + 0x312) = CONCAT11(param_2[6],param_2[7]);
          }
          if ((param_2[5] & 4) != 0) {
            *(byte *)(param_1 + 0x314) = param_2[8];
          }
          if ((param_2[5] & 2) != 0) {
            *(byte *)(param_1 + 0x315) = param_2[9];
          }
          if ((param_2[5] & 1) != 0) {
            *(byte *)(param_1 + 0x316) = param_2[10];
          }
        }
        else {
          if ((uVar7 & 0x40) != 0) {
            *(byte *)(param_1 + 0x317) = param_2[6];
          }
          if ((param_2[5] & 0x20) != 0) {
            *(ushort *)(param_1 + 0x318) = CONCAT11(param_2[7],param_2[8]);
          }
        }
        FUN_ram_00038ce2(param_1,12000,0);
        piVar5 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar5 + 0x24))((int)*(short *)(*piVar5 + 0x20) + (int)piVar5,bVar1);
      }
    }
    else if (bVar2 == 0x40) {
LAB_ram_000523d0:
      iVar3 = FUN_ram_000533be(&DAT_ram_01028948,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar4,2);
        log_printf("WOD message SINFOSTR was incorrect formatted");
        goto LAB_ram_000525ea;
      }
    }
    else {
      if (bVar2 != 0x41) {
LAB_ram_0005258c:
        uVar4 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar4,2);
        log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
        goto LAB_ram_000525ea;
      }
      iVar3 = FUN_ram_0005327e(&DAT_ram_01028948,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar4,2);
        log_printf("WOD message DINFOSTR was incorrect formatted");
        goto LAB_ram_000525ea;
      }
    }
  }
  else {
    if (bVar2 != 0x50) {
      if (bVar2 != 0xa0) {
        if (bVar2 != 0xc0) goto LAB_ram_0005258c;
        goto LAB_ram_000523d0;
      }
      goto LAB_ram_00052312;
    }
    uVar7 = 4;
    while (uVar7 < uVar6) {
      uVar8 = (uint)param_2[uVar7];
      bVar1 = param_2[uVar7 + 1];
      if (uVar8 < 0x80) {
        bVar2 = param_2[uVar7 + 2];
        if (bVar1 != 0) {
          if ((bVar1 & 1) != 0) {
            *(byte *)(uVar8 * 3 + param_1 + 0x14) = bVar2 & 1;
            piVar5 = (int *)FUN_ram_00050760();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,0);
          }
          if ((bVar1 & 2) != 0) {
            *(char *)(uVar8 * 3 + param_1 + 0x15) = (char)((int)(bVar2 & 2) >> 1);
            piVar5 = (int *)FUN_ram_00050760();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,1);
          }
          if ((bVar1 & 4) != 0) {
            *(char *)(uVar8 * 3 + param_1 + 0x16) = (char)((int)(bVar2 & 4) >> 2);
            piVar5 = (int *)FUN_ram_00050760();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,2);
          }
        }
        uVar7 = uVar7 + 3 & 0xffff;
      }
      else {
        *(byte *)(uVar8 * 3 + param_1 + 0x14) = bVar1;
        piVar5 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,0);
        if (uVar8 == 0xd0) {
          *(byte *)(param_1 + 0x2b1) = param_2[uVar7 + 1];
          piVar5 = (int *)FUN_ram_00050760();
          (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,0xdf,0);
        }
        uVar7 = uVar7 + 2 & 0xffff;
      }
    }
  }
  uVar7 = uVar6 & 0xffff;
LAB_ram_000525ea:
  if (uVar7 != 0) {
    piVar5 = (int *)FUN_ram_00050760();
    (**(code **)(*piVar5 + 0x44))((int)*(short *)(*piVar5 + 0x40) + (int)piVar5);
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0005227c  addi -0x24,sp,sp
ram:00052280  st.w lp,0x20[sp]
ram:00052284  st.w r23,0x1c[sp]
ram:00052288  st.w r24,0x18[sp]
ram:0005228c  st.w r25,0x14[sp]
ram:00052290  st.w r26,0x10[sp]
ram:00052294  st.w r27,0xc[sp]
ram:00052298  st.w r28,0x8[sp]
ram:0005229c  st.w r29,0x4[sp]
ram:000522a0  mov r6,r28
ram:000522a2  mov r7,r29
ram:000522a4  mov r8,r24
ram:000522a6  zxh r24
ram:000522a8  mov 0x0,r26
ram:000522aa  cmp 0x4,r24
ram:000522ac  bnc 0x000522b2
ram:000522ae  jr 0x000525cc
ram:000522b2  LAB_ram_000522b2: ld.bu 0x1[r29],r16
ram:000522b6  ld.bu 0x2[r29],r14
ram:000522ba  shl 0x8,r16
ram:000522bc  ld.bu 0x3[r29],r25
ram:000522c0  addi -0x1,r14,r27
ram:000522c4  or r16,r27
ram:000522c6  zxh r27
ram:000522c8  addi 0x4,r27,r23
ram:000522cc  cmp r24,r23
ram:000522ce  ble 0x000522d4
ram:000522d0  jr 0x000525a8
ram:000522d4  LAB_ram_000522d4: ld.bu 0x0[r29],r10
ram:000522d8  addi -0x50,r10,r0
ram:000522dc  bc 0x000522f8
ram:000522de  addi -0x20,r10,r0
ram:000522e2  be 0x00052312
ram:000522e4  addi -0x40,r10,r0
ram:000522e8  be 0x000523d0
ram:000522ea  addi -0x41,r10,r0
ram:000522ee  bne 0x000522f4
ram:000522f0  jr 0x00052404
ram:000522f4  LAB_ram_000522f4: jr 0x0005258c
ram:000522f8  LAB_ram_000522f8: addi -0x50,r10,r0
ram:000522fc  bne 0x00052302
ram:000522fe  jr 0x00052438
ram:00052302  LAB_ram_00052302: addi -0xa0,r10,r0
ram:00052306  be 0x00052312
ram:00052308  addi -0xc0,r10,r0
ram:0005230c  be 0x000523d0
ram:0005230e  jr 0x0005258c
ram:00052312  LAB_ram_00052312: cmp 0xf,r25
ram:00052314  bc 0x0005231a
ram:00052316  jr 0x00052586
ram:0005231a  LAB_ram_0005231a: ld.bu 0x4[r29],r16
ram:0005231e  cmp 0x1,r16
ram:00052320  be 0x00052326
ram:00052322  jr 0x00052586
ram:00052326  LAB_ram_00052326: st.b r25,0x31a[r28]
ram:0005232a  ld.b 0x5[r29],r11
ram:0005232e  andi 0x80,r11,r10
ram:00052332  bne 0x0005237a
ram:00052334  shr 0x4,r11
ram:00052336  bnc 0x00052348
ram:00052338  ld.bu 0x6[r29],r14
ram:0005233c  ld.bu 0x7[r29],r12
ram:00052340  shl 0x8,r14
ram:00052342  or r14,r12
ram:00052344  st.h r12,0x312[r28]
ram:00052348  LAB_ram_00052348: ld.b 0x5[r29],r10
ram:0005234c  shr 0x3,r10
ram:0005234e  bnc 0x00052358
ram:00052350  ld.bu 0x8[r29],r14
ram:00052354  st.b r14,0x314[r28]
ram:00052358  LAB_ram_00052358: ld.b 0x5[r29],r13
ram:0005235c  shr 0x2,r13
ram:0005235e  bnc 0x00052368
ram:00052360  ld.bu 0x9[r29],r17
ram:00052364  st.b r17,0x315[r28]
ram:00052368  LAB_ram_00052368: ld.b 0x5[r29],r16
ram:0005236c  shr 0x1,r16
ram:0005236e  bnc 0x0005239e
ram:00052370  ld.bu 0xa[r29],r12
ram:00052374  st.b r12,0x316[r28]
ram:00052378  br 0x0005239e
ram:0005237a  LAB_ram_0005237a: shr 0x7,r11
ram:0005237c  bnc 0x00052386
ram:0005237e  ld.bu 0x6[r29],r16
ram:00052382  st.b r16,0x317[r28]
ram:00052386  LAB_ram_00052386: ld.b 0x5[r29],r15
ram:0005238a  shr 0x6,r15
ram:0005238c  bnc 0x0005239e
ram:0005238e  ld.bu 0x7[r29],r11
ram:00052392  ld.bu 0x8[r29],r17
ram:00052396  shl 0x8,r11
ram:00052398  or r11,r17
ram:0005239a  st.h r17,0x318[r28]
ram:0005239e  LAB_ram_0005239e: mov r28,r6
ram:000523a0  movea 0x2ee0,r0,r7
ram:000523a4  mov 0x0,r8
ram:000523a6  jarl 0x00038ce2,lp
ram:000523aa  jarl 0x00050760,lp
ram:000523ae  mov r10,r11
ram:000523b0  ld.w 0x0[r11],r10
ram:000523b4  mov r25,r13
ram:000523b6  ld.h 0x20[r10],r14
ram:000523ba  ld.w 0x24[r10],r12
ram:000523be  mov r13,r7
ram:000523c0  mov 0x523cc,lp
ram:000523c6  mov r14,r6
ram:000523c8  add r11,r6
ram:000523ca  jmp [r12]
ram:000523cc  jr 0x00052586
ram:000523d0  LAB_ram_000523d0: mov r25,r7
ram:000523d2  addi 0x4,r29,r8
ram:000523d6  mov r27,r9
ram:000523d8  mov 0x1028948,r6
ram:000523de  jarl 0x000533be,lp
ram:000523e2  cmp r0,r10
ram:000523e4  be 0x000523ea
ram:000523e6  jr 0x00052586
ram:000523ea  LAB_ram_000523ea: jarl 0x0003c54a,lp
ram:000523ee  mov r10,r6
ram:000523f0  mov 0x2,r7
ram:000523f2  jarl 0x0002ea64,lp
ram:000523f6  mov 0xceea8,r6
ram:000523fc  jarl 0x0002eac0,lp
ram:00052400  jr 0x000525ea
ram:00052404  LAB_ram_00052404: mov r25,r7
ram:00052406  addi 0x4,r29,r8
ram:0005240a  mov r27,r9
ram:0005240c  mov 0x1028948,r6
ram:00052412  jarl 0x0005327e,lp
ram:00052416  cmp r0,r10
ram:00052418  be 0x0005241e
ram:0005241a  jr 0x00052586
ram:0005241e  LAB_ram_0005241e: jarl 0x0003c54a,lp
ram:00052422  mov r10,r6
ram:00052424  mov 0x2,r7
ram:00052426  jarl 0x0002ea64,lp
ram:0005242a  mov 0xceed8,r6
ram:00052430  jarl 0x0002eac0,lp
ram:00052434  jr 0x000525ea
ram:00052438  LAB_ram_00052438: mov 0x4,r27
ram:0005243a  jr 0x0005257e
ram:0005243e  LAB_ram_0005243e: mov r27,r13
ram:00052440  add r29,r13
ram:00052442  ld.bu 0x0[r13],r26
ram:00052446  mov r27,r25
ram:00052448  add r29,r25
ram:0005244a  ld.bu 0x1[r25],r24
ram:0005244e  addi -0x80,r26,r0
ram:00052452  bc 0x0005251a
ram:00052454  ld.bu 0x2[r25],r25
ram:00052458  cmp r0,r24
ram:0005245a  be 0x00052514
ram:0005245c  andi 0x1,r24,r16
ram:00052460  be 0x00052494
ram:00052462  mulhi 0x3,r26,r13
ram:00052466  andi 0x1,r25,r17
ram:0005246a  add r28,r13
ram:0005246c  st.b r17,0x14[r13]
ram:00052470  jarl 0x00050760,lp
ram:00052474  mov r10,r11
ram:00052476  ld.w 0x0[r11],r10
ram:0005247a  mov r26,r13
ram:0005247c  mov r13,r7
ram:0005247e  ld.h 0x18[r10],r14
ram:00052482  mov 0x0,r8
ram:00052484  ld.w 0x1c[r10],r12
ram:00052488  mov 0x52494,lp
ram:0005248e  mov r14,r6
ram:00052490  add r11,r6
ram:00052492  jmp [r12]
ram:00052494  LAB_ram_00052494: andi 0x2,r24,r10
ram:00052498  be 0x000524d6
ram:0005249a  mulhi 0x3,r26,r15
ram:0005249e  movea 0x14,r28,r13
ram:000524a2  add r13,r15
ram:000524a4  addi 0x1,r15,r12
ram:000524a8  andi 0x2,r25,r15
ram:000524ac  sar 0x1,r15
ram:000524ae  st.b r15,0x0[r12]
ram:000524b2  jarl 0x00050760,lp
ram:000524b6  mov r10,r11
ram:000524b8  ld.w 0x0[r11],r10
ram:000524bc  ld.h 0x18[r10],r13
ram:000524c0  mov r26,r12
ram:000524c2  mov r13,r6
ram:000524c4  add r11,r6
ram:000524c6  ld.w 0x1c[r10],r11
ram:000524ca  mov 0x524d6,lp
ram:000524d0  mov 0x1,r8
ram:000524d2  mov r12,r7
ram:000524d4  jmp [r11]
ram:000524d6  LAB_ram_000524d6: shr 0x3,r24
ram:000524d8  bnc 0x00052514
ram:000524da  mulhi 0x3,r26,r14
ram:000524de  movea 0x14,r28,r12
ram:000524e2  add r12,r14
ram:000524e4  addi 0x2,r14,r11
ram:000524e8  andi 0x4,r25,r14
ram:000524ec  sar 0x2,r14
ram:000524ee  st.b r14,0x0[r11]
ram:000524f2  jarl 0x00050760,lp
ram:000524f6  ld.w 0x0[r10],r13
ram:000524fa  ld.h 0x18[r13],r12
ram:000524fe  mov r26,r11
ram:00052500  mov r12,r6
ram:00052502  add r10,r6
ram:00052504  ld.w 0x1c[r13],r10
ram:00052508  mov 0x52514,lp
ram:0005250e  mov 0x2,r8
ram:00052510  mov r11,r7
ram:00052512  jmp [r10]
ram:00052514  LAB_ram_00052514: add 0x3,r27
ram:00052516  zxh r27
ram:00052518  br 0x0005257e
ram:0005251a  LAB_ram_0005251a: mulhi 0x3,r26,r17
ram:0005251e  add r28,r17
ram:00052520  st.b r24,0x14[r17]
ram:00052524  jarl 0x00050760,lp
ram:00052528  mov r10,r11
ram:0005252a  ld.w 0x0[r11],r10
ram:0005252e  ld.h 0x18[r10],r13
ram:00052532  mov r26,r12
ram:00052534  mov r13,r6
ram:00052536  add r11,r6
ram:00052538  ld.w 0x1c[r10],r11
ram:0005253c  mov 0x52548,lp
ram:00052542  mov 0x0,r8
ram:00052544  mov r12,r7
ram:00052546  jmp [r11]
ram:00052548  addi -0xd0,r26,r0
ram:0005254c  bne 0x0005257a
ram:0005254e  ld.bu 0x1[r25],r17
ram:00052552  st.b r17,0x2b1[r28]
ram:00052556  jarl 0x00050760,lp
ram:0005255a  mov r10,r11
ram:0005255c  ld.w 0x0[r11],r10
ram:00052560  movea 0xdf,r0,r7
ram:00052564  ld.h 0x18[r10],r15
ram:00052568  ld.w 0x1c[r10],r14
ram:0005256c  mov 0x0,r8
ram:0005256e  mov 0x5257a,lp
ram:00052574  mov r15,r6
ram:00052576  add r11,r6
ram:00052578  jmp [r14]
ram:0005257a  LAB_ram_0005257a: add 0x2,r27
ram:0005257c  zxh r27
ram:0005257e  LAB_ram_0005257e: cmp r23,r27
ram:00052580  bge 0x00052586
ram:00052582  jr 0x0005243e
ram:00052586  LAB_ram_00052586: mov r23,r26
ram:00052588  zxh r26
ram:0005258a  br 0x000525ea
ram:0005258c  LAB_ram_0005258c: jarl 0x0003c54a,lp
ram:00052590  mov r10,r6
ram:00052592  mov 0x2,r7
ram:00052594  jarl 0x0002ea64,lp
ram:00052598  ld.bu 0x0[r29],r7
ram:0005259c  mov 0xcef08,r6
ram:000525a2  jarl 0x0002eac0,lp
ram:000525a6  br 0x000525ea
ram:000525a8  LAB_ram_000525a8: jarl 0x0003c54a,lp
ram:000525ac  mov r10,r6
ram:000525ae  mov 0x2,r7
ram:000525b0  jarl 0x0002ea64,lp
ram:000525b4  mov r27,r8
ram:000525b6  ld.bu 0x0[r29],r7
ram:000525ba  mov 0xcef40,r6
ram:000525c0  st.w r23,0x0[sp]
ram:000525c4  mov r24,r9
ram:000525c6  jarl 0x0002eac0,lp
ram:000525ca  br 0x0005260c
ram:000525cc  LAB_ram_000525cc: jarl 0x0003c54a,lp
ram:000525d0  mov r10,r6
ram:000525d2  mov 0x2,r7
ram:000525d4  jarl 0x0002ea64,lp
ram:000525d8  ld.bu 0x0[r29],r7
ram:000525dc  mov 0x4,r8
ram:000525de  mov 0xcefb0,r6
ram:000525e4  jarl 0x0002eac0,lp
ram:000525e8  br 0x0005260c
ram:000525ea  LAB_ram_000525ea: cmp r0,r26
ram:000525ec  be 0x0005260c
ram:000525ee  jarl 0x00050760,lp
ram:000525f2  mov r10,r11
ram:000525f4  ld.w 0x0[r11],r10
ram:000525f8  ld.h 0x40[r10],r13
ram:000525fc  ld.w 0x44[r10],r12
ram:00052600  mov 0x5260c,lp
ram:00052606  mov r13,r6
ram:00052608  add r11,r6
ram:0005260a  jmp [r12]
ram:0005260c  LAB_ram_0005260c: ld.w 0x14[sp],r25
ram:00052610  ld.w 0x20[sp],lp
ram:00052614  ld.w 0x4[sp],r29
ram:00052618  ld.w 0x8[sp],r28
ram:0005261c  ld.w 0xc[sp],r27
ram:00052620  mov r26,r10
ram:00052622  ld.w 0x10[sp],r26
ram:00052626  ld.w 0x18[sp],r24
ram:0005262a  ld.w 0x1c[sp],r23
ram:0005262e  zxh r10
ram:00052630  addi 0x24,sp,sp
ram:00052634  jmp [lp]
*/
