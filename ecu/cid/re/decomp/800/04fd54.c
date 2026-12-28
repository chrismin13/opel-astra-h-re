// WOD_HandleStatic @ ram:0004fd54  (954 bytes)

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
LAB_ram_0004fdea:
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
LAB_ram_0004fea8:
      iVar3 = WOD_SetInfoTexts(&g_info_texts,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = Dah_GetLog();
        log_begin_module(uVar4,2);
        log_printf("WOD message SINFOSTR was incorrect formatted");
        goto LAB_ram_000500c2;
      }
    }
    else {
      if (bVar2 != 0x41) {
LAB_ram_00050064:
        uVar4 = Dah_GetLog();
        log_begin_module(uVar4,2);
        log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
        goto LAB_ram_000500c2;
      }
      iVar3 = WOD_DeleteInfoTexts(&g_info_texts,bVar1,param_2 + 4,uVar8);
      if (iVar3 == 0) {
        uVar4 = Dah_GetLog();
        log_begin_module(uVar4,2);
        log_printf("WOD message DINFOSTR was incorrect formatted");
        goto LAB_ram_000500c2;
      }
    }
  }
  else {
    if (bVar2 != 0x50) {
      if (bVar2 != 0xa0) {
        if (bVar2 != 0xc0) goto LAB_ram_00050064;
        goto LAB_ram_0004fea8;
      }
      goto LAB_ram_0004fdea;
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
LAB_ram_000500c2:
  if (uVar7 != 0) {
    piVar5 = (int *)CDisplayManager_Get();
    (**(code **)(*piVar5 + 0x44))((int)*(short *)(*piVar5 + 0x40) + (int)piVar5);
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0004fd54  addi -0x24,sp,sp
ram:0004fd58  st.w lp,0x20[sp]
ram:0004fd5c  st.w r23,0x1c[sp]
ram:0004fd60  st.w r24,0x18[sp]
ram:0004fd64  st.w r25,0x14[sp]
ram:0004fd68  st.w r26,0x10[sp]
ram:0004fd6c  st.w r27,0xc[sp]
ram:0004fd70  st.w r28,0x8[sp]
ram:0004fd74  st.w r29,0x4[sp]
ram:0004fd78  mov r6,r28
ram:0004fd7a  mov r7,r29
ram:0004fd7c  mov r8,r24
ram:0004fd7e  zxh r24
ram:0004fd80  mov 0x0,r26
ram:0004fd82  cmp 0x4,r24
ram:0004fd84  bnc 0x0004fd8a
ram:0004fd86  jr 0x000500a4
ram:0004fd8a  LAB_ram_0004fd8a: ld.bu 0x1[r29],r16
ram:0004fd8e  ld.bu 0x2[r29],r14
ram:0004fd92  shl 0x8,r16
ram:0004fd94  ld.bu 0x3[r29],r25
ram:0004fd98  addi -0x1,r14,r27
ram:0004fd9c  or r16,r27
ram:0004fd9e  zxh r27
ram:0004fda0  addi 0x4,r27,r23
ram:0004fda4  cmp r24,r23
ram:0004fda6  ble 0x0004fdac
ram:0004fda8  jr 0x00050080
ram:0004fdac  LAB_ram_0004fdac: ld.bu 0x0[r29],r10
ram:0004fdb0  addi -0x50,r10,r0
ram:0004fdb4  bc 0x0004fdd0
ram:0004fdb6  addi -0x20,r10,r0
ram:0004fdba  be 0x0004fdea
ram:0004fdbc  addi -0x40,r10,r0
ram:0004fdc0  be 0x0004fea8
ram:0004fdc2  addi -0x41,r10,r0
ram:0004fdc6  bne 0x0004fdcc
ram:0004fdc8  jr 0x0004fedc
ram:0004fdcc  LAB_ram_0004fdcc: jr 0x00050064
ram:0004fdd0  LAB_ram_0004fdd0: addi -0x50,r10,r0
ram:0004fdd4  bne 0x0004fdda
ram:0004fdd6  jr 0x0004ff10
ram:0004fdda  LAB_ram_0004fdda: addi -0xa0,r10,r0
ram:0004fdde  be 0x0004fdea
ram:0004fde0  addi -0xc0,r10,r0
ram:0004fde4  be 0x0004fea8
ram:0004fde6  jr 0x00050064
ram:0004fdea  LAB_ram_0004fdea: cmp 0xf,r25
ram:0004fdec  bc 0x0004fdf2
ram:0004fdee  jr 0x0005005e
ram:0004fdf2  LAB_ram_0004fdf2: ld.bu 0x4[r29],r16
ram:0004fdf6  cmp 0x1,r16
ram:0004fdf8  be 0x0004fdfe
ram:0004fdfa  jr 0x0005005e
ram:0004fdfe  LAB_ram_0004fdfe: st.b r25,0x31a[r28]
ram:0004fe02  ld.b 0x5[r29],r11
ram:0004fe06  andi 0x80,r11,r10
ram:0004fe0a  bne 0x0004fe52
ram:0004fe0c  shr 0x4,r11
ram:0004fe0e  bnc 0x0004fe20
ram:0004fe10  ld.bu 0x6[r29],r14
ram:0004fe14  ld.bu 0x7[r29],r12
ram:0004fe18  shl 0x8,r14
ram:0004fe1a  or r14,r12
ram:0004fe1c  st.h r12,0x312[r28]
ram:0004fe20  LAB_ram_0004fe20: ld.b 0x5[r29],r10
ram:0004fe24  shr 0x3,r10
ram:0004fe26  bnc 0x0004fe30
ram:0004fe28  ld.bu 0x8[r29],r14
ram:0004fe2c  st.b r14,0x314[r28]
ram:0004fe30  LAB_ram_0004fe30: ld.b 0x5[r29],r13
ram:0004fe34  shr 0x2,r13
ram:0004fe36  bnc 0x0004fe40
ram:0004fe38  ld.bu 0x9[r29],r17
ram:0004fe3c  st.b r17,0x315[r28]
ram:0004fe40  LAB_ram_0004fe40: ld.b 0x5[r29],r16
ram:0004fe44  shr 0x1,r16
ram:0004fe46  bnc 0x0004fe76
ram:0004fe48  ld.bu 0xa[r29],r12
ram:0004fe4c  st.b r12,0x316[r28]
ram:0004fe50  br 0x0004fe76
ram:0004fe52  LAB_ram_0004fe52: shr 0x7,r11
ram:0004fe54  bnc 0x0004fe5e
ram:0004fe56  ld.bu 0x6[r29],r16
ram:0004fe5a  st.b r16,0x317[r28]
ram:0004fe5e  LAB_ram_0004fe5e: ld.b 0x5[r29],r15
ram:0004fe62  shr 0x6,r15
ram:0004fe64  bnc 0x0004fe76
ram:0004fe66  ld.bu 0x7[r29],r11
ram:0004fe6a  ld.bu 0x8[r29],r17
ram:0004fe6e  shl 0x8,r11
ram:0004fe70  or r11,r17
ram:0004fe72  st.h r17,0x318[r28]
ram:0004fe76  LAB_ram_0004fe76: mov r28,r6
ram:0004fe78  movea 0x2ee0,r0,r7
ram:0004fe7c  mov 0x0,r8
ram:0004fe7e  jarl 0x0003852e,lp
ram:0004fe82  jarl 0x0004e1e0,lp
ram:0004fe86  mov r10,r11
ram:0004fe88  ld.w 0x0[r11],r10
ram:0004fe8c  mov r25,r13
ram:0004fe8e  ld.h 0x20[r10],r14
ram:0004fe92  ld.w 0x24[r10],r12
ram:0004fe96  mov r13,r7
ram:0004fe98  mov 0x4fea4,lp
ram:0004fe9e  mov r14,r6
ram:0004fea0  add r11,r6
ram:0004fea2  jmp [r12]
ram:0004fea4  jr 0x0005005e
ram:0004fea8  LAB_ram_0004fea8: mov r25,r7
ram:0004feaa  addi 0x4,r29,r8
ram:0004feae  mov r27,r9
ram:0004feb0  mov 0x10a8e68,r6
ram:0004feb6  jarl 0x00050e7e,lp
ram:0004feba  cmp r0,r10
ram:0004febc  be 0x0004fec2
ram:0004febe  jr 0x0005005e
ram:0004fec2  LAB_ram_0004fec2: jarl 0x0003bd8a,lp
ram:0004fec6  mov r10,r6
ram:0004fec8  mov 0x2,r7
ram:0004feca  jarl 0x0002e1c2,lp
ram:0004fece  mov 0xc792c,r6
ram:0004fed4  jarl 0x0002e21e,lp
ram:0004fed8  jr 0x000500c2
ram:0004fedc  LAB_ram_0004fedc: mov r25,r7
ram:0004fede  addi 0x4,r29,r8
ram:0004fee2  mov r27,r9
ram:0004fee4  mov 0x10a8e68,r6
ram:0004feea  jarl 0x00050d3e,lp
ram:0004feee  cmp r0,r10
ram:0004fef0  be 0x0004fef6
ram:0004fef2  jr 0x0005005e
ram:0004fef6  LAB_ram_0004fef6: jarl 0x0003bd8a,lp
ram:0004fefa  mov r10,r6
ram:0004fefc  mov 0x2,r7
ram:0004fefe  jarl 0x0002e1c2,lp
ram:0004ff02  mov 0xc795c,r6
ram:0004ff08  jarl 0x0002e21e,lp
ram:0004ff0c  jr 0x000500c2
ram:0004ff10  LAB_ram_0004ff10: mov 0x4,r27
ram:0004ff12  jr 0x00050056
ram:0004ff16  LAB_ram_0004ff16: mov r27,r13
ram:0004ff18  add r29,r13
ram:0004ff1a  ld.bu 0x0[r13],r26
ram:0004ff1e  mov r27,r25
ram:0004ff20  add r29,r25
ram:0004ff22  ld.bu 0x1[r25],r24
ram:0004ff26  addi -0x80,r26,r0
ram:0004ff2a  bc 0x0004fff2
ram:0004ff2c  ld.bu 0x2[r25],r25
ram:0004ff30  cmp r0,r24
ram:0004ff32  be 0x0004ffec
ram:0004ff34  andi 0x1,r24,r16
ram:0004ff38  be 0x0004ff6c
ram:0004ff3a  mulhi 0x3,r26,r13
ram:0004ff3e  andi 0x1,r25,r17
ram:0004ff42  add r28,r13
ram:0004ff44  st.b r17,0x14[r13]
ram:0004ff48  jarl 0x0004e1e0,lp
ram:0004ff4c  mov r10,r11
ram:0004ff4e  ld.w 0x0[r11],r10
ram:0004ff52  mov r26,r13
ram:0004ff54  mov r13,r7
ram:0004ff56  ld.h 0x18[r10],r14
ram:0004ff5a  mov 0x0,r8
ram:0004ff5c  ld.w 0x1c[r10],r12
ram:0004ff60  mov 0x4ff6c,lp
ram:0004ff66  mov r14,r6
ram:0004ff68  add r11,r6
ram:0004ff6a  jmp [r12]
ram:0004ff6c  LAB_ram_0004ff6c: andi 0x2,r24,r10
ram:0004ff70  be 0x0004ffae
ram:0004ff72  mulhi 0x3,r26,r15
ram:0004ff76  movea 0x14,r28,r13
ram:0004ff7a  add r13,r15
ram:0004ff7c  addi 0x1,r15,r12
ram:0004ff80  andi 0x2,r25,r15
ram:0004ff84  sar 0x1,r15
ram:0004ff86  st.b r15,0x0[r12]
ram:0004ff8a  jarl 0x0004e1e0,lp
ram:0004ff8e  mov r10,r11
ram:0004ff90  ld.w 0x0[r11],r10
ram:0004ff94  ld.h 0x18[r10],r13
ram:0004ff98  mov r26,r12
ram:0004ff9a  mov r13,r6
ram:0004ff9c  add r11,r6
ram:0004ff9e  ld.w 0x1c[r10],r11
ram:0004ffa2  mov 0x4ffae,lp
ram:0004ffa8  mov 0x1,r8
ram:0004ffaa  mov r12,r7
ram:0004ffac  jmp [r11]
ram:0004ffae  LAB_ram_0004ffae: shr 0x3,r24
ram:0004ffb0  bnc 0x0004ffec
ram:0004ffb2  mulhi 0x3,r26,r14
ram:0004ffb6  movea 0x14,r28,r12
ram:0004ffba  add r12,r14
ram:0004ffbc  addi 0x2,r14,r11
ram:0004ffc0  andi 0x4,r25,r14
ram:0004ffc4  sar 0x2,r14
ram:0004ffc6  st.b r14,0x0[r11]
ram:0004ffca  jarl 0x0004e1e0,lp
ram:0004ffce  ld.w 0x0[r10],r13
ram:0004ffd2  ld.h 0x18[r13],r12
ram:0004ffd6  mov r26,r11
ram:0004ffd8  mov r12,r6
ram:0004ffda  add r10,r6
ram:0004ffdc  ld.w 0x1c[r13],r10
ram:0004ffe0  mov 0x4ffec,lp
ram:0004ffe6  mov 0x2,r8
ram:0004ffe8  mov r11,r7
ram:0004ffea  jmp [r10]
ram:0004ffec  LAB_ram_0004ffec: add 0x3,r27
ram:0004ffee  zxh r27
ram:0004fff0  br 0x00050056
ram:0004fff2  LAB_ram_0004fff2: mulhi 0x3,r26,r17
ram:0004fff6  add r28,r17
ram:0004fff8  st.b r24,0x14[r17]
ram:0004fffc  jarl 0x0004e1e0,lp
ram:00050000  mov r10,r11
ram:00050002  ld.w 0x0[r11],r10
ram:00050006  ld.h 0x18[r10],r13
ram:0005000a  mov r26,r12
ram:0005000c  mov r13,r6
ram:0005000e  add r11,r6
ram:00050010  ld.w 0x1c[r10],r11
ram:00050014  mov 0x50020,lp
ram:0005001a  mov 0x0,r8
ram:0005001c  mov r12,r7
ram:0005001e  jmp [r11]
ram:00050020  addi -0xd0,r26,r0
ram:00050024  bne 0x00050052
ram:00050026  ld.bu 0x1[r25],r17
ram:0005002a  st.b r17,0x2b1[r28]
ram:0005002e  jarl 0x0004e1e0,lp
ram:00050032  mov r10,r11
ram:00050034  ld.w 0x0[r11],r10
ram:00050038  movea 0xdf,r0,r7
ram:0005003c  ld.h 0x18[r10],r15
ram:00050040  ld.w 0x1c[r10],r14
ram:00050044  mov 0x0,r8
ram:00050046  mov 0x50052,lp
ram:0005004c  mov r15,r6
ram:0005004e  add r11,r6
ram:00050050  jmp [r14]
ram:00050052  LAB_ram_00050052: add 0x2,r27
ram:00050054  zxh r27
ram:00050056  LAB_ram_00050056: cmp r23,r27
ram:00050058  bge 0x0005005e
ram:0005005a  jr 0x0004ff16
ram:0005005e  LAB_ram_0005005e: mov r23,r26
ram:00050060  zxh r26
ram:00050062  br 0x000500c2
ram:00050064  LAB_ram_00050064: jarl 0x0003bd8a,lp
ram:00050068  mov r10,r6
ram:0005006a  mov 0x2,r7
ram:0005006c  jarl 0x0002e1c2,lp
ram:00050070  ld.bu 0x0[r29],r7
ram:00050074  mov 0xc798c,r6
ram:0005007a  jarl 0x0002e21e,lp
ram:0005007e  br 0x000500c2
ram:00050080  LAB_ram_00050080: jarl 0x0003bd8a,lp
ram:00050084  mov r10,r6
ram:00050086  mov 0x2,r7
ram:00050088  jarl 0x0002e1c2,lp
ram:0005008c  mov r27,r8
ram:0005008e  ld.bu 0x0[r29],r7
ram:00050092  mov 0xc79c4,r6
ram:00050098  st.w r23,0x0[sp]
ram:0005009c  mov r24,r9
ram:0005009e  jarl 0x0002e21e,lp
ram:000500a2  br 0x000500e4
ram:000500a4  LAB_ram_000500a4: jarl 0x0003bd8a,lp
ram:000500a8  mov r10,r6
ram:000500aa  mov 0x2,r7
ram:000500ac  jarl 0x0002e1c2,lp
ram:000500b0  ld.bu 0x0[r29],r7
ram:000500b4  mov 0x4,r8
ram:000500b6  mov 0xc7a34,r6
ram:000500bc  jarl 0x0002e21e,lp
ram:000500c0  br 0x000500e4
ram:000500c2  LAB_ram_000500c2: cmp r0,r26
ram:000500c4  be 0x000500e4
ram:000500c6  jarl 0x0004e1e0,lp
ram:000500ca  mov r10,r11
ram:000500cc  ld.w 0x0[r11],r10
ram:000500d0  ld.h 0x40[r10],r13
ram:000500d4  ld.w 0x44[r10],r12
ram:000500d8  mov 0x500e4,lp
ram:000500de  mov r13,r6
ram:000500e0  add r11,r6
ram:000500e2  jmp [r12]
ram:000500e4  LAB_ram_000500e4: ld.w 0x14[sp],r25
ram:000500e8  ld.w 0x20[sp],lp
ram:000500ec  ld.w 0x4[sp],r29
ram:000500f0  ld.w 0x8[sp],r28
ram:000500f4  ld.w 0xc[sp],r27
ram:000500f8  mov r26,r10
ram:000500fa  ld.w 0x10[sp],r26
ram:000500fe  ld.w 0x18[sp],r24
ram:00050102  ld.w 0x1c[sp],r23
ram:00050106  zxh r10
ram:00050108  addi 0x24,sp,sp
ram:0005010c  jmp [lp]
*/
