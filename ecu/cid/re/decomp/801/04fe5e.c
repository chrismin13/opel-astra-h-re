// WOD_HandleStatic @ ram:0004fe5e  (954 bytes)

/* messages 20/A0 (navigation pictogram), 40/C0 (texts), 41 (delete texts), 50 (symbols). Texts for
   a unit that may not write them are refused */

uint WOD_HandleStatic(int param_1,byte *param_2,uint param_3)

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
    uVar4 = Dah_GetLog();
    log_begin_module(uVar4,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size, Size: %d, At least %d bytes is needed"
               ,*param_2,4);
    return 0;
  }
  bVar1 = param_2[3];
  uVar8 = param_2[2] - 1 & 0xffff | (uint)param_2[1] << 8;
  uVar6 = uVar8 + 4;
  if (param_3 < uVar6) {
    uVar4 = Dah_GetLog();
    log_begin_module(uVar4,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size NrOfCmdSpecificBytes: %d (>=4), Size: %d, Required size: %d"
               ,*param_2,uVar8,param_3,uVar6);
    return 0;
  }
  bVar2 = *param_2;
  if (bVar2 < 0x50) {
    if (bVar2 == 0x20) {
LAB_ram_0004fef4:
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
        TimerObj_start(param_1,12000,0);
        piVar5 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar5 + 0x24))((int)*(short *)(*piVar5 + 0x20) + (int)piVar5,bVar1);
      }
    }
    else if (bVar2 == 0x40) {
LAB_ram_0004ffb2:
      iVar3 = WOD_SetInfoTexts(&g_info_texts,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = Dah_GetLog();
        log_begin_module(uVar4,2);
        log_printf("WOD message SINFOSTR was incorrect formatted");
        goto LAB_ram_000501cc;
      }
    }
    else {
      if (bVar2 != 0x41) {
LAB_ram_0005016e:
        uVar4 = Dah_GetLog();
        log_begin_module(uVar4,2);
        log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
        goto LAB_ram_000501cc;
      }
      iVar3 = WOD_DeleteInfoTexts(&g_info_texts,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = Dah_GetLog();
        log_begin_module(uVar4,2);
        log_printf("WOD message DINFOSTR was incorrect formatted");
        goto LAB_ram_000501cc;
      }
    }
  }
  else {
    if (bVar2 != 0x50) {
      if (bVar2 != 0xa0) {
        if (bVar2 != 0xc0) goto LAB_ram_0005016e;
        goto LAB_ram_0004ffb2;
      }
      goto LAB_ram_0004fef4;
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
            piVar5 = (int *)CDisplayManager_Get();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,0);
          }
          if ((bVar1 & 2) != 0) {
            *(char *)(uVar8 * 3 + param_1 + 0x15) = (char)((int)(bVar2 & 2) >> 1);
            piVar5 = (int *)CDisplayManager_Get();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,1);
          }
          if ((bVar1 & 4) != 0) {
            *(char *)(uVar8 * 3 + param_1 + 0x16) = (char)((int)(bVar2 & 4) >> 2);
            piVar5 = (int *)CDisplayManager_Get();
            (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,2);
          }
        }
        uVar7 = uVar7 + 3 & 0xffff;
      }
      else {
        *(byte *)(uVar8 * 3 + param_1 + 0x14) = bVar1;
        piVar5 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,uVar8,0);
        if (uVar8 == 0xd0) {
          *(byte *)(param_1 + 0x2b1) = param_2[uVar7 + 1];
          piVar5 = (int *)CDisplayManager_Get();
          (**(code **)(*piVar5 + 0x1c))((int)*(short *)(*piVar5 + 0x18) + (int)piVar5,0xdf,0);
        }
        uVar7 = uVar7 + 2 & 0xffff;
      }
    }
  }
  uVar7 = uVar6 & 0xffff;
LAB_ram_000501cc:
  if (uVar7 != 0) {
    piVar5 = (int *)CDisplayManager_Get();
    (**(code **)(*piVar5 + 0x44))((int)*(short *)(*piVar5 + 0x40) + (int)piVar5);
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0004fe5e  addi -0x24,sp,sp
ram:0004fe62  st.w lp,0x20[sp]
ram:0004fe66  st.w r23,0x1c[sp]
ram:0004fe6a  st.w r24,0x18[sp]
ram:0004fe6e  st.w r25,0x14[sp]
ram:0004fe72  st.w r26,0x10[sp]
ram:0004fe76  st.w r27,0xc[sp]
ram:0004fe7a  st.w r28,0x8[sp]
ram:0004fe7e  st.w r29,0x4[sp]
ram:0004fe82  mov r6,r28
ram:0004fe84  mov r7,r29
ram:0004fe86  mov r8,r24
ram:0004fe88  zxh r24
ram:0004fe8a  mov 0x0,r26
ram:0004fe8c  cmp 0x4,r24
ram:0004fe8e  bnc 0x0004fe94
ram:0004fe90  jr 0x000501ae
ram:0004fe94  LAB_ram_0004fe94: ld.bu 0x1[r29],r16
ram:0004fe98  ld.bu 0x2[r29],r14
ram:0004fe9c  shl 0x8,r16
ram:0004fe9e  ld.bu 0x3[r29],r25
ram:0004fea2  addi -0x1,r14,r27
ram:0004fea6  or r16,r27
ram:0004fea8  zxh r27
ram:0004feaa  addi 0x4,r27,r23
ram:0004feae  cmp r24,r23
ram:0004feb0  ble 0x0004feb6
ram:0004feb2  jr 0x0005018a
ram:0004feb6  LAB_ram_0004feb6: ld.bu 0x0[r29],r10
ram:0004feba  addi -0x50,r10,r0
ram:0004febe  bc 0x0004feda
ram:0004fec0  addi -0x20,r10,r0
ram:0004fec4  be 0x0004fef4
ram:0004fec6  addi -0x40,r10,r0
ram:0004feca  be 0x0004ffb2
ram:0004fecc  addi -0x41,r10,r0
ram:0004fed0  bne 0x0004fed6
ram:0004fed2  jr 0x0004ffe6
ram:0004fed6  LAB_ram_0004fed6: jr 0x0005016e
ram:0004feda  LAB_ram_0004feda: addi -0x50,r10,r0
ram:0004fede  bne 0x0004fee4
ram:0004fee0  jr 0x0005001a
ram:0004fee4  LAB_ram_0004fee4: addi -0xa0,r10,r0
ram:0004fee8  be 0x0004fef4
ram:0004feea  addi -0xc0,r10,r0
ram:0004feee  be 0x0004ffb2
ram:0004fef0  jr 0x0005016e
ram:0004fef4  LAB_ram_0004fef4: cmp 0xf,r25
ram:0004fef6  bc 0x0004fefc
ram:0004fef8  jr 0x00050168
ram:0004fefc  LAB_ram_0004fefc: ld.bu 0x4[r29],r16
ram:0004ff00  cmp 0x1,r16
ram:0004ff02  be 0x0004ff08
ram:0004ff04  jr 0x00050168
ram:0004ff08  LAB_ram_0004ff08: st.b r25,0x31a[r28]
ram:0004ff0c  ld.b 0x5[r29],r11
ram:0004ff10  andi 0x80,r11,r10
ram:0004ff14  bne 0x0004ff5c
ram:0004ff16  shr 0x4,r11
ram:0004ff18  bnc 0x0004ff2a
ram:0004ff1a  ld.bu 0x6[r29],r14
ram:0004ff1e  ld.bu 0x7[r29],r12
ram:0004ff22  shl 0x8,r14
ram:0004ff24  or r14,r12
ram:0004ff26  st.h r12,0x312[r28]
ram:0004ff2a  LAB_ram_0004ff2a: ld.b 0x5[r29],r10
ram:0004ff2e  shr 0x3,r10
ram:0004ff30  bnc 0x0004ff3a
ram:0004ff32  ld.bu 0x8[r29],r14
ram:0004ff36  st.b r14,0x314[r28]
ram:0004ff3a  LAB_ram_0004ff3a: ld.b 0x5[r29],r13
ram:0004ff3e  shr 0x2,r13
ram:0004ff40  bnc 0x0004ff4a
ram:0004ff42  ld.bu 0x9[r29],r17
ram:0004ff46  st.b r17,0x315[r28]
ram:0004ff4a  LAB_ram_0004ff4a: ld.b 0x5[r29],r16
ram:0004ff4e  shr 0x1,r16
ram:0004ff50  bnc 0x0004ff80
ram:0004ff52  ld.bu 0xa[r29],r12
ram:0004ff56  st.b r12,0x316[r28]
ram:0004ff5a  br 0x0004ff80
ram:0004ff5c  LAB_ram_0004ff5c: shr 0x7,r11
ram:0004ff5e  bnc 0x0004ff68
ram:0004ff60  ld.bu 0x6[r29],r16
ram:0004ff64  st.b r16,0x317[r28]
ram:0004ff68  LAB_ram_0004ff68: ld.b 0x5[r29],r15
ram:0004ff6c  shr 0x6,r15
ram:0004ff6e  bnc 0x0004ff80
ram:0004ff70  ld.bu 0x7[r29],r11
ram:0004ff74  ld.bu 0x8[r29],r17
ram:0004ff78  shl 0x8,r11
ram:0004ff7a  or r11,r17
ram:0004ff7c  st.h r17,0x318[r28]
ram:0004ff80  LAB_ram_0004ff80: mov r28,r6
ram:0004ff82  movea 0x2ee0,r0,r7
ram:0004ff86  mov 0x0,r8
ram:0004ff88  jarl 0x00038540,lp
ram:0004ff8c  jarl 0x0004e2ea,lp
ram:0004ff90  mov r10,r11
ram:0004ff92  ld.w 0x0[r11],r10
ram:0004ff96  mov r25,r13
ram:0004ff98  ld.h 0x20[r10],r14
ram:0004ff9c  ld.w 0x24[r10],r12
ram:0004ffa0  mov r13,r7
ram:0004ffa2  mov 0x4ffae,lp
ram:0004ffa8  mov r14,r6
ram:0004ffaa  add r11,r6
ram:0004ffac  jmp [r12]
ram:0004ffae  jr 0x00050168
ram:0004ffb2  LAB_ram_0004ffb2: mov r25,r7
ram:0004ffb4  addi 0x4,r29,r8
ram:0004ffb8  mov r27,r9
ram:0004ffba  mov 0x10a8f94,r6
ram:0004ffc0  jarl 0x00050fa0,lp
ram:0004ffc4  cmp r0,r10
ram:0004ffc6  be 0x0004ffcc
ram:0004ffc8  jr 0x00050168
ram:0004ffcc  LAB_ram_0004ffcc: jarl 0x0003bda8,lp
ram:0004ffd0  mov r10,r6
ram:0004ffd2  mov 0x2,r7
ram:0004ffd4  jarl 0x0002e1d4,lp
ram:0004ffd8  mov 0xc8868,r6
ram:0004ffde  jarl 0x0002e230,lp
ram:0004ffe2  jr 0x000501cc
ram:0004ffe6  LAB_ram_0004ffe6: mov r25,r7
ram:0004ffe8  addi 0x4,r29,r8
ram:0004ffec  mov r27,r9
ram:0004ffee  mov 0x10a8f94,r6
ram:0004fff4  jarl 0x00050e60,lp
ram:0004fff8  cmp r0,r10
ram:0004fffa  be 0x00050000
ram:0004fffc  jr 0x00050168
ram:00050000  LAB_ram_00050000: jarl 0x0003bda8,lp
ram:00050004  mov r10,r6
ram:00050006  mov 0x2,r7
ram:00050008  jarl 0x0002e1d4,lp
ram:0005000c  mov 0xc8898,r6
ram:00050012  jarl 0x0002e230,lp
ram:00050016  jr 0x000501cc
ram:0005001a  LAB_ram_0005001a: mov 0x4,r27
ram:0005001c  jr 0x00050160
ram:00050020  LAB_ram_00050020: mov r27,r13
ram:00050022  add r29,r13
ram:00050024  ld.bu 0x0[r13],r26
ram:00050028  mov r27,r25
ram:0005002a  add r29,r25
ram:0005002c  ld.bu 0x1[r25],r24
ram:00050030  addi -0x80,r26,r0
ram:00050034  bc 0x000500fc
ram:00050036  ld.bu 0x2[r25],r25
ram:0005003a  cmp r0,r24
ram:0005003c  be 0x000500f6
ram:0005003e  andi 0x1,r24,r16
ram:00050042  be 0x00050076
ram:00050044  mulhi 0x3,r26,r13
ram:00050048  andi 0x1,r25,r17
ram:0005004c  add r28,r13
ram:0005004e  st.b r17,0x14[r13]
ram:00050052  jarl 0x0004e2ea,lp
ram:00050056  mov r10,r11
ram:00050058  ld.w 0x0[r11],r10
ram:0005005c  mov r26,r13
ram:0005005e  mov r13,r7
ram:00050060  ld.h 0x18[r10],r14
ram:00050064  mov 0x0,r8
ram:00050066  ld.w 0x1c[r10],r12
ram:0005006a  mov 0x50076,lp
ram:00050070  mov r14,r6
ram:00050072  add r11,r6
ram:00050074  jmp [r12]
ram:00050076  LAB_ram_00050076: andi 0x2,r24,r10
ram:0005007a  be 0x000500b8
ram:0005007c  mulhi 0x3,r26,r15
ram:00050080  movea 0x14,r28,r13
ram:00050084  add r13,r15
ram:00050086  addi 0x1,r15,r12
ram:0005008a  andi 0x2,r25,r15
ram:0005008e  sar 0x1,r15
ram:00050090  st.b r15,0x0[r12]
ram:00050094  jarl 0x0004e2ea,lp
ram:00050098  mov r10,r11
ram:0005009a  ld.w 0x0[r11],r10
ram:0005009e  ld.h 0x18[r10],r13
ram:000500a2  mov r26,r12
ram:000500a4  mov r13,r6
ram:000500a6  add r11,r6
ram:000500a8  ld.w 0x1c[r10],r11
ram:000500ac  mov 0x500b8,lp
ram:000500b2  mov 0x1,r8
ram:000500b4  mov r12,r7
ram:000500b6  jmp [r11]
ram:000500b8  LAB_ram_000500b8: shr 0x3,r24
ram:000500ba  bnc 0x000500f6
ram:000500bc  mulhi 0x3,r26,r14
ram:000500c0  movea 0x14,r28,r12
ram:000500c4  add r12,r14
ram:000500c6  addi 0x2,r14,r11
ram:000500ca  andi 0x4,r25,r14
ram:000500ce  sar 0x2,r14
ram:000500d0  st.b r14,0x0[r11]
ram:000500d4  jarl 0x0004e2ea,lp
ram:000500d8  ld.w 0x0[r10],r13
ram:000500dc  ld.h 0x18[r13],r12
ram:000500e0  mov r26,r11
ram:000500e2  mov r12,r6
ram:000500e4  add r10,r6
ram:000500e6  ld.w 0x1c[r13],r10
ram:000500ea  mov 0x500f6,lp
ram:000500f0  mov 0x2,r8
ram:000500f2  mov r11,r7
ram:000500f4  jmp [r10]
ram:000500f6  LAB_ram_000500f6: add 0x3,r27
ram:000500f8  zxh r27
ram:000500fa  br 0x00050160
ram:000500fc  LAB_ram_000500fc: mulhi 0x3,r26,r17
ram:00050100  add r28,r17
ram:00050102  st.b r24,0x14[r17]
ram:00050106  jarl 0x0004e2ea,lp
ram:0005010a  mov r10,r11
ram:0005010c  ld.w 0x0[r11],r10
ram:00050110  ld.h 0x18[r10],r13
ram:00050114  mov r26,r12
ram:00050116  mov r13,r6
ram:00050118  add r11,r6
ram:0005011a  ld.w 0x1c[r10],r11
ram:0005011e  mov 0x5012a,lp
ram:00050124  mov 0x0,r8
ram:00050126  mov r12,r7
ram:00050128  jmp [r11]
ram:0005012a  addi -0xd0,r26,r0
ram:0005012e  bne 0x0005015c
ram:00050130  ld.bu 0x1[r25],r17
ram:00050134  st.b r17,0x2b1[r28]
ram:00050138  jarl 0x0004e2ea,lp
ram:0005013c  mov r10,r11
ram:0005013e  ld.w 0x0[r11],r10
ram:00050142  movea 0xdf,r0,r7
ram:00050146  ld.h 0x18[r10],r15
ram:0005014a  ld.w 0x1c[r10],r14
ram:0005014e  mov 0x0,r8
ram:00050150  mov 0x5015c,lp
ram:00050156  mov r15,r6
ram:00050158  add r11,r6
ram:0005015a  jmp [r14]
ram:0005015c  LAB_ram_0005015c: add 0x2,r27
ram:0005015e  zxh r27
ram:00050160  LAB_ram_00050160: cmp r23,r27
ram:00050162  bge 0x00050168
ram:00050164  jr 0x00050020
ram:00050168  LAB_ram_00050168: mov r23,r26
ram:0005016a  zxh r26
ram:0005016c  br 0x000501cc
ram:0005016e  LAB_ram_0005016e: jarl 0x0003bda8,lp
ram:00050172  mov r10,r6
ram:00050174  mov 0x2,r7
ram:00050176  jarl 0x0002e1d4,lp
ram:0005017a  ld.bu 0x0[r29],r7
ram:0005017e  mov 0xc88c8,r6
ram:00050184  jarl 0x0002e230,lp
ram:00050188  br 0x000501cc
ram:0005018a  LAB_ram_0005018a: jarl 0x0003bda8,lp
ram:0005018e  mov r10,r6
ram:00050190  mov 0x2,r7
ram:00050192  jarl 0x0002e1d4,lp
ram:00050196  mov r27,r8
ram:00050198  ld.bu 0x0[r29],r7
ram:0005019c  mov 0xc8900,r6
ram:000501a2  st.w r23,0x0[sp]
ram:000501a6  mov r24,r9
ram:000501a8  jarl 0x0002e230,lp
ram:000501ac  br 0x000501ee
ram:000501ae  LAB_ram_000501ae: jarl 0x0003bda8,lp
ram:000501b2  mov r10,r6
ram:000501b4  mov 0x2,r7
ram:000501b6  jarl 0x0002e1d4,lp
ram:000501ba  ld.bu 0x0[r29],r7
ram:000501be  mov 0x4,r8
ram:000501c0  mov 0xc8970,r6
ram:000501c6  jarl 0x0002e230,lp
ram:000501ca  br 0x000501ee
ram:000501cc  LAB_ram_000501cc: cmp r0,r26
ram:000501ce  be 0x000501ee
ram:000501d0  jarl 0x0004e2ea,lp
ram:000501d4  mov r10,r11
ram:000501d6  ld.w 0x0[r11],r10
ram:000501da  ld.h 0x40[r10],r13
ram:000501de  ld.w 0x44[r10],r12
ram:000501e2  mov 0x501ee,lp
ram:000501e8  mov r13,r6
ram:000501ea  add r11,r6
ram:000501ec  jmp [r12]
ram:000501ee  LAB_ram_000501ee: ld.w 0x14[sp],r25
ram:000501f2  ld.w 0x20[sp],lp
ram:000501f6  ld.w 0x4[sp],r29
ram:000501fa  ld.w 0x8[sp],r28
ram:000501fe  ld.w 0xc[sp],r27
ram:00050202  mov r26,r10
ram:00050204  ld.w 0x10[sp],r26
ram:00050208  ld.w 0x18[sp],r24
ram:0005020c  ld.w 0x1c[sp],r23
ram:00050210  zxh r10
ram:00050212  addi 0x24,sp,sp
ram:00050216  jmp [lp]
*/
