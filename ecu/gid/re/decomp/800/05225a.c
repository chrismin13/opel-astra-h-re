// FUN_ram_0005225a @ ram:0005225a  (954 bytes)

uint FUN_ram_0005225a(int param_1,byte *param_2,uint param_3)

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
    uVar4 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar4,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size, Size: %d, At least %d bytes is needed"
               ,*param_2,4);
    return 0;
  }
  bVar1 = param_2[3];
  uVar8 = param_2[2] - 1 & 0xffff | (uint)param_2[1] << 8;
  uVar6 = uVar8 + 4;
  if (param_3 < uVar6) {
    uVar4 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar4,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size NrOfCmdSpecificBytes: %d (>=4), Size: %d, Required size: %d"
               ,*param_2,uVar8,param_3,uVar6);
    return 0;
  }
  bVar2 = *param_2;
  if (bVar2 < 0x50) {
    if (bVar2 == 0x20) {
LAB_ram_000522f0:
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
        FUN_ram_00038f84(param_1,12000,0);
        piVar5 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar5 + 0x24))((int)*(short *)(*piVar5 + 0x20) + (int)piVar5,bVar1);
      }
    }
    else if (bVar2 == 0x40) {
LAB_ram_000523ae:
      iVar3 = FUN_ram_00053384(&DAT_ram_01028818,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar4,2);
        log_printf("WOD message SINFOSTR was incorrect formatted");
        goto LAB_ram_000525c8;
      }
    }
    else {
      if (bVar2 != 0x41) {
LAB_ram_0005256a:
        uVar4 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar4,2);
        log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
        goto LAB_ram_000525c8;
      }
      iVar3 = FUN_ram_00053244(&DAT_ram_01028818,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar4,2);
        log_printf("WOD message DINFOSTR was incorrect formatted");
        goto LAB_ram_000525c8;
      }
    }
  }
  else {
    if (bVar2 != 0x50) {
      if (bVar2 != 0xa0) {
        if (bVar2 != 0xc0) goto LAB_ram_0005256a;
        goto LAB_ram_000523ae;
      }
      goto LAB_ram_000522f0;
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
            piVar5 = (int *)FUN_ram_0005073e();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,0);
          }
          if ((bVar1 & 2) != 0) {
            *(char *)(uVar8 * 3 + param_1 + 0x15) = (char)((int)(bVar2 & 2) >> 1);
            piVar5 = (int *)FUN_ram_0005073e();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,1);
          }
          if ((bVar1 & 4) != 0) {
            *(char *)(uVar8 * 3 + param_1 + 0x16) = (char)((int)(bVar2 & 4) >> 2);
            piVar5 = (int *)FUN_ram_0005073e();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,2);
          }
        }
        uVar7 = uVar7 + 3 & 0xffff;
      }
      else {
        *(byte *)(uVar8 * 3 + param_1 + 0x14) = bVar1;
        piVar5 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,0);
        if (uVar8 == 0xd0) {
          *(byte *)(param_1 + 0x2b1) = param_2[uVar7 + 1];
          piVar5 = (int *)FUN_ram_0005073e();
          (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,0xdf,0);
        }
        uVar7 = uVar7 + 2 & 0xffff;
      }
    }
  }
  uVar7 = uVar6 & 0xffff;
LAB_ram_000525c8:
  if (uVar7 != 0) {
    piVar5 = (int *)FUN_ram_0005073e();
    (**(code **)(*piVar5 + 0x44))((int)*(short *)(*piVar5 + 0x40) + (int)piVar5);
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0005225a  addi -0x24,sp,sp
ram:0005225e  st.w lp,0x20[sp]
ram:00052262  st.w r23,0x1c[sp]
ram:00052266  st.w r24,0x18[sp]
ram:0005226a  st.w r25,0x14[sp]
ram:0005226e  st.w r26,0x10[sp]
ram:00052272  st.w r27,0xc[sp]
ram:00052276  st.w r28,0x8[sp]
ram:0005227a  st.w r29,0x4[sp]
ram:0005227e  mov r6,r28
ram:00052280  mov r7,r29
ram:00052282  mov r8,r24
ram:00052284  zxh r24
ram:00052286  mov 0x0,r26
ram:00052288  cmp 0x4,r24
ram:0005228a  bnc 0x00052290
ram:0005228c  jr 0x000525aa
ram:00052290  LAB_ram_00052290: ld.bu 0x1[r29],r16
ram:00052294  ld.bu 0x2[r29],r14
ram:00052298  shl 0x8,r16
ram:0005229a  ld.bu 0x3[r29],r25
ram:0005229e  addi -0x1,r14,r27
ram:000522a2  or r16,r27
ram:000522a4  zxh r27
ram:000522a6  addi 0x4,r27,r23
ram:000522aa  cmp r24,r23
ram:000522ac  ble 0x000522b2
ram:000522ae  jr 0x00052586
ram:000522b2  LAB_ram_000522b2: ld.bu 0x0[r29],r10
ram:000522b6  addi -0x50,r10,r0
ram:000522ba  bc 0x000522d6
ram:000522bc  addi -0x20,r10,r0
ram:000522c0  be 0x000522f0
ram:000522c2  addi -0x40,r10,r0
ram:000522c6  be 0x000523ae
ram:000522c8  addi -0x41,r10,r0
ram:000522cc  bne 0x000522d2
ram:000522ce  jr 0x000523e2
ram:000522d2  LAB_ram_000522d2: jr 0x0005256a
ram:000522d6  LAB_ram_000522d6: addi -0x50,r10,r0
ram:000522da  bne 0x000522e0
ram:000522dc  jr 0x00052416
ram:000522e0  LAB_ram_000522e0: addi -0xa0,r10,r0
ram:000522e4  be 0x000522f0
ram:000522e6  addi -0xc0,r10,r0
ram:000522ea  be 0x000523ae
ram:000522ec  jr 0x0005256a
ram:000522f0  LAB_ram_000522f0: cmp 0xf,r25
ram:000522f2  bc 0x000522f8
ram:000522f4  jr 0x00052564
ram:000522f8  LAB_ram_000522f8: ld.bu 0x4[r29],r16
ram:000522fc  cmp 0x1,r16
ram:000522fe  be 0x00052304
ram:00052300  jr 0x00052564
ram:00052304  LAB_ram_00052304: st.b r25,0x31a[r28]
ram:00052308  ld.b 0x5[r29],r11
ram:0005230c  andi 0x80,r11,r10
ram:00052310  bne 0x00052358
ram:00052312  shr 0x4,r11
ram:00052314  bnc 0x00052326
ram:00052316  ld.bu 0x6[r29],r14
ram:0005231a  ld.bu 0x7[r29],r12
ram:0005231e  shl 0x8,r14
ram:00052320  or r14,r12
ram:00052322  st.h r12,0x312[r28]
ram:00052326  LAB_ram_00052326: ld.b 0x5[r29],r10
ram:0005232a  shr 0x3,r10
ram:0005232c  bnc 0x00052336
ram:0005232e  ld.bu 0x8[r29],r14
ram:00052332  st.b r14,0x314[r28]
ram:00052336  LAB_ram_00052336: ld.b 0x5[r29],r13
ram:0005233a  shr 0x2,r13
ram:0005233c  bnc 0x00052346
ram:0005233e  ld.bu 0x9[r29],r17
ram:00052342  st.b r17,0x315[r28]
ram:00052346  LAB_ram_00052346: ld.b 0x5[r29],r16
ram:0005234a  shr 0x1,r16
ram:0005234c  bnc 0x0005237c
ram:0005234e  ld.bu 0xa[r29],r12
ram:00052352  st.b r12,0x316[r28]
ram:00052356  br 0x0005237c
ram:00052358  LAB_ram_00052358: shr 0x7,r11
ram:0005235a  bnc 0x00052364
ram:0005235c  ld.bu 0x6[r29],r16
ram:00052360  st.b r16,0x317[r28]
ram:00052364  LAB_ram_00052364: ld.b 0x5[r29],r15
ram:00052368  shr 0x6,r15
ram:0005236a  bnc 0x0005237c
ram:0005236c  ld.bu 0x7[r29],r11
ram:00052370  ld.bu 0x8[r29],r17
ram:00052374  shl 0x8,r11
ram:00052376  or r11,r17
ram:00052378  st.h r17,0x318[r28]
ram:0005237c  LAB_ram_0005237c: mov r28,r6
ram:0005237e  movea 0x2ee0,r0,r7
ram:00052382  mov 0x0,r8
ram:00052384  jarl 0x00038f84,lp
ram:00052388  jarl 0x0005073e,lp
ram:0005238c  mov r10,r11
ram:0005238e  ld.w 0x0[r11],r10
ram:00052392  mov r25,r13
ram:00052394  ld.h 0x20[r10],r14
ram:00052398  ld.w 0x24[r10],r12
ram:0005239c  mov r13,r7
ram:0005239e  mov 0x523aa,lp
ram:000523a4  mov r14,r6
ram:000523a6  add r11,r6
ram:000523a8  jmp [r12]
ram:000523aa  jr 0x00052564
ram:000523ae  LAB_ram_000523ae: mov r25,r7
ram:000523b0  addi 0x4,r29,r8
ram:000523b4  mov r27,r9
ram:000523b6  mov 0x1028818,r6
ram:000523bc  jarl 0x00053384,lp
ram:000523c0  cmp r0,r10
ram:000523c2  be 0x000523c8
ram:000523c4  jr 0x00052564
ram:000523c8  LAB_ram_000523c8: jarl 0x0003c7e0,lp
ram:000523cc  mov r10,r6
ram:000523ce  mov 0x2,r7
ram:000523d0  jarl 0x0002ed06,lp
ram:000523d4  mov 0xcde84,r6
ram:000523da  jarl 0x0002ed62,lp
ram:000523de  jr 0x000525c8
ram:000523e2  LAB_ram_000523e2: mov r25,r7
ram:000523e4  addi 0x4,r29,r8
ram:000523e8  mov r27,r9
ram:000523ea  mov 0x1028818,r6
ram:000523f0  jarl 0x00053244,lp
ram:000523f4  cmp r0,r10
ram:000523f6  be 0x000523fc
ram:000523f8  jr 0x00052564
ram:000523fc  LAB_ram_000523fc: jarl 0x0003c7e0,lp
ram:00052400  mov r10,r6
ram:00052402  mov 0x2,r7
ram:00052404  jarl 0x0002ed06,lp
ram:00052408  mov 0xcdeb4,r6
ram:0005240e  jarl 0x0002ed62,lp
ram:00052412  jr 0x000525c8
ram:00052416  LAB_ram_00052416: mov 0x4,r27
ram:00052418  jr 0x0005255c
ram:0005241c  LAB_ram_0005241c: mov r27,r13
ram:0005241e  add r29,r13
ram:00052420  ld.bu 0x0[r13],r26
ram:00052424  mov r27,r25
ram:00052426  add r29,r25
ram:00052428  ld.bu 0x1[r25],r24
ram:0005242c  addi -0x80,r26,r0
ram:00052430  bc 0x000524f8
ram:00052432  ld.bu 0x2[r25],r25
ram:00052436  cmp r0,r24
ram:00052438  be 0x000524f2
ram:0005243a  andi 0x1,r24,r16
ram:0005243e  be 0x00052472
ram:00052440  mulhi 0x3,r26,r13
ram:00052444  andi 0x1,r25,r17
ram:00052448  add r28,r13
ram:0005244a  st.b r17,0x14[r13]
ram:0005244e  jarl 0x0005073e,lp
ram:00052452  mov r10,r11
ram:00052454  ld.w 0x0[r11],r10
ram:00052458  mov r26,r13
ram:0005245a  mov r13,r7
ram:0005245c  ld.h 0x18[r10],r14
ram:00052460  mov 0x0,r8
ram:00052462  ld.w 0x1c[r10],r12
ram:00052466  mov 0x52472,lp
ram:0005246c  mov r14,r6
ram:0005246e  add r11,r6
ram:00052470  jmp [r12]
ram:00052472  LAB_ram_00052472: andi 0x2,r24,r10
ram:00052476  be 0x000524b4
ram:00052478  mulhi 0x3,r26,r15
ram:0005247c  movea 0x14,r28,r13
ram:00052480  add r13,r15
ram:00052482  addi 0x1,r15,r12
ram:00052486  andi 0x2,r25,r15
ram:0005248a  sar 0x1,r15
ram:0005248c  st.b r15,0x0[r12]
ram:00052490  jarl 0x0005073e,lp
ram:00052494  mov r10,r11
ram:00052496  ld.w 0x0[r11],r10
ram:0005249a  ld.h 0x18[r10],r13
ram:0005249e  mov r26,r12
ram:000524a0  mov r13,r6
ram:000524a2  add r11,r6
ram:000524a4  ld.w 0x1c[r10],r11
ram:000524a8  mov 0x524b4,lp
ram:000524ae  mov 0x1,r8
ram:000524b0  mov r12,r7
ram:000524b2  jmp [r11]
ram:000524b4  LAB_ram_000524b4: shr 0x3,r24
ram:000524b6  bnc 0x000524f2
ram:000524b8  mulhi 0x3,r26,r14
ram:000524bc  movea 0x14,r28,r12
ram:000524c0  add r12,r14
ram:000524c2  addi 0x2,r14,r11
ram:000524c6  andi 0x4,r25,r14
ram:000524ca  sar 0x2,r14
ram:000524cc  st.b r14,0x0[r11]
ram:000524d0  jarl 0x0005073e,lp
ram:000524d4  ld.w 0x0[r10],r13
ram:000524d8  ld.h 0x18[r13],r12
ram:000524dc  mov r26,r11
ram:000524de  mov r12,r6
ram:000524e0  add r10,r6
ram:000524e2  ld.w 0x1c[r13],r10
ram:000524e6  mov 0x524f2,lp
ram:000524ec  mov 0x2,r8
ram:000524ee  mov r11,r7
ram:000524f0  jmp [r10]
ram:000524f2  LAB_ram_000524f2: add 0x3,r27
ram:000524f4  zxh r27
ram:000524f6  br 0x0005255c
ram:000524f8  LAB_ram_000524f8: mulhi 0x3,r26,r17
ram:000524fc  add r28,r17
ram:000524fe  st.b r24,0x14[r17]
ram:00052502  jarl 0x0005073e,lp
ram:00052506  mov r10,r11
ram:00052508  ld.w 0x0[r11],r10
ram:0005250c  ld.h 0x18[r10],r13
ram:00052510  mov r26,r12
ram:00052512  mov r13,r6
ram:00052514  add r11,r6
ram:00052516  ld.w 0x1c[r10],r11
ram:0005251a  mov 0x52526,lp
ram:00052520  mov 0x0,r8
ram:00052522  mov r12,r7
ram:00052524  jmp [r11]
ram:00052526  addi -0xd0,r26,r0
ram:0005252a  bne 0x00052558
ram:0005252c  ld.bu 0x1[r25],r17
ram:00052530  st.b r17,0x2b1[r28]
ram:00052534  jarl 0x0005073e,lp
ram:00052538  mov r10,r11
ram:0005253a  ld.w 0x0[r11],r10
ram:0005253e  movea 0xdf,r0,r7
ram:00052542  ld.h 0x18[r10],r15
ram:00052546  ld.w 0x1c[r10],r14
ram:0005254a  mov 0x0,r8
ram:0005254c  mov 0x52558,lp
ram:00052552  mov r15,r6
ram:00052554  add r11,r6
ram:00052556  jmp [r14]
ram:00052558  LAB_ram_00052558: add 0x2,r27
ram:0005255a  zxh r27
ram:0005255c  LAB_ram_0005255c: cmp r23,r27
ram:0005255e  bge 0x00052564
ram:00052560  jr 0x0005241c
ram:00052564  LAB_ram_00052564: mov r23,r26
ram:00052566  zxh r26
ram:00052568  br 0x000525c8
ram:0005256a  LAB_ram_0005256a: jarl 0x0003c7e0,lp
ram:0005256e  mov r10,r6
ram:00052570  mov 0x2,r7
ram:00052572  jarl 0x0002ed06,lp
ram:00052576  ld.bu 0x0[r29],r7
ram:0005257a  mov 0xcdee4,r6
ram:00052580  jarl 0x0002ed62,lp
ram:00052584  br 0x000525c8
ram:00052586  LAB_ram_00052586: jarl 0x0003c7e0,lp
ram:0005258a  mov r10,r6
ram:0005258c  mov 0x2,r7
ram:0005258e  jarl 0x0002ed06,lp
ram:00052592  mov r27,r8
ram:00052594  ld.bu 0x0[r29],r7
ram:00052598  mov 0xcdf1c,r6
ram:0005259e  st.w r23,0x0[sp]
ram:000525a2  mov r24,r9
ram:000525a4  jarl 0x0002ed62,lp
ram:000525a8  br 0x000525ea
ram:000525aa  LAB_ram_000525aa: jarl 0x0003c7e0,lp
ram:000525ae  mov r10,r6
ram:000525b0  mov 0x2,r7
ram:000525b2  jarl 0x0002ed06,lp
ram:000525b6  ld.bu 0x0[r29],r7
ram:000525ba  mov 0x4,r8
ram:000525bc  mov 0xcdf8c,r6
ram:000525c2  jarl 0x0002ed62,lp
ram:000525c6  br 0x000525ea
ram:000525c8  LAB_ram_000525c8: cmp r0,r26
ram:000525ca  be 0x000525ea
ram:000525cc  jarl 0x0005073e,lp
ram:000525d0  mov r10,r11
ram:000525d2  ld.w 0x0[r11],r10
ram:000525d6  ld.h 0x40[r10],r13
ram:000525da  ld.w 0x44[r10],r12
ram:000525de  mov 0x525ea,lp
ram:000525e4  mov r13,r6
ram:000525e6  add r11,r6
ram:000525e8  jmp [r12]
ram:000525ea  LAB_ram_000525ea: ld.w 0x14[sp],r25
ram:000525ee  ld.w 0x20[sp],lp
ram:000525f2  ld.w 0x4[sp],r29
ram:000525f6  ld.w 0x8[sp],r28
ram:000525fa  ld.w 0xc[sp],r27
ram:000525fe  mov r26,r10
ram:00052600  ld.w 0x10[sp],r26
ram:00052604  ld.w 0x18[sp],r24
ram:00052608  ld.w 0x1c[sp],r23
ram:0005260c  zxh r10
ram:0005260e  addi 0x24,sp,sp
ram:00052612  jmp [lp]
*/
