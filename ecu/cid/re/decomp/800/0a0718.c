// Key_HandleKeyEventFrame @ ram:000a0718  (1068 bytes)

/* 3 bytes: state and kind, key code, hold count or clicks */

void Key_HandleKeyEventFrame(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = *param_1;
  iVar3 = (int)(*param_1 & 0xc) >> 2;
  bVar2 = *param_1;
  iVar4 = Key_TranslateForEhu2(param_1[1]);
  iVar5 = Key_FindIndex(iVar4);
  Key_RememberForTest(param_1);
  if (iVar5 == -1) {
    log_begin_module(DAT_ram_010c1ad8,2);
    log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key index 0x%x"
               ,*param_1,iVar4,param_1[2],iVar3);
  }
  else {
    if (*(int *)(&DAT_ram_010c1afc + iVar5 * 0x14) == 7) {
      uVar6 = *(undefined4 *)(&DAT_ram_010c1af8 + iVar5 * 0x14);
    }
    else if (*(int *)(&DAT_ram_010c1d70 + *(short *)(&DAT_ram_010c1afc + iVar5 * 0x14) * 0x2c) == 6)
    {
      uVar6 = *(undefined4 *)
               (&DAT_ram_010c1d74 + *(short *)(&DAT_ram_010c1afc + iVar5 * 0x14) * 0x2c);
    }
    else {
      uVar6 = *(undefined4 *)
               (&DAT_ram_010c1d74 + *(short *)(&DAT_ram_010c1afc + iVar5 * 0x14) * 0x2c);
    }
    log_begin_module(DAT_ram_010c1ad8,8);
    log_printf("HandleKeyEventFrame: Incoming key event frame: [%x, %x, %x]",*param_1,iVar4,
               param_1[2]);
    if (iVar3 == 0) {
      if ((int)(bVar1 & 0x10) >> 4 == 1) {
        Key_SendPushButton(iVar4,uVar6,3);
        Key_SendPushButton(iVar4,uVar6,2);
        *(undefined4 *)(&DAT_ram_010c1af0 + iVar5 * 0x14) = 2;
      }
      else if ((bVar2 & 3) == 0) {
        if (*(int *)(&DAT_ram_010c1af0 + iVar5 * 0x14) == 2) {
          if (iVar4 != 0) {
            log_begin_module(DAT_ram_010c1ad8,1);
            log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - internal state is already \'RELEASED\' even if key modifier is \'NOT PUSHED\'"
                       ,*param_1,iVar4,param_1[2]);
          }
        }
        else {
          iVar3 = cfg_e0_bit0();
          if (((iVar3 != 0) && (iVar4 == 0x84)) && (DAT_ram_010c1ae2 != '\0')) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_010c1ae2 = '\0';
          }
          Key_SendPushButton(iVar4,uVar6,2);
          *(undefined4 *)(&DAT_ram_010c1af0 + iVar5 * 0x14) = 2;
        }
      }
      else if ((bVar2 & 3) == 1) {
        if (*(int *)(&DAT_ram_010c1af0 + iVar5 * 0x14) == 2) {
          iVar3 = cfg_e0_bit0();
          if (((((iVar3 != 0) && (iVar4 == 0x84)) && (iVar3 = Dah_GetMainOwner(), iVar3 != 4)) &&
              ((iVar3 = Dah_GetMainOwner(), iVar3 != 0xc && (iVar3 = Dah_GetMainOwner(), iVar3 != 7)
               ))) && (iVar3 = Dah_GetPopupOwner(), iVar3 == 0)) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_010c1ae2 = '\x01';
          }
          Key_SendPushButton(iVar4,uVar6,0);
          *(undefined4 *)(&DAT_ram_010c1af0 + iVar5 * 0x14) = 0;
        }
        else if ((*(int *)(&DAT_ram_010c1af0 + iVar5 * 0x14) == 0) && (0x31 < param_1[2])) {
          *(undefined4 *)(&DAT_ram_010c1af0 + iVar5 * 0x14) = 1;
          Key_SendPushButton(iVar4,uVar6,1);
        }
      }
      else {
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key modifier"
                   ,*param_1,iVar4,param_1[2]);
      }
    }
    else if (iVar3 == 1) {
      log_begin_module(DAT_ram_010c1ad8,8);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - no support for absolute rotary buttons"
                 ,*param_1,iVar4,param_1[2]);
    }
    else if (iVar3 == 2) {
      if (param_1[2] != 0) {
        Key_SendRotary(iVar4,uVar6,(int)(char)param_1[2]);
      }
    }
    else {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key type 0x%x"
                 ,*param_1,iVar4,param_1[2],iVar3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a0718  addi -0x24,sp,sp
ram:000a071c  st.w lp,0x20[sp]
ram:000a0720  st.w r23,0x1c[sp]
ram:000a0724  st.w r24,0x18[sp]
ram:000a0728  st.w r25,0x14[sp]
ram:000a072c  st.w r26,0x10[sp]
ram:000a0730  st.w r27,0xc[sp]
ram:000a0734  st.w r28,0x8[sp]
ram:000a0738  st.w r29,0x4[sp]
ram:000a073c  mov r6,r29
ram:000a073e  addi 0x1,r29,r17
ram:000a0742  ld.bu 0x0[r17],r28
ram:000a0746  ld.bu 0x0[r29],r16
ram:000a074a  andi 0x10,r16,r15
ram:000a074e  mov r15,r14
ram:000a0750  sar 0x4,r14
ram:000a0752  mov r14,r13
ram:000a0754  zxb r13
ram:000a0756  mov r13,r23
ram:000a0758  ld.bu 0x0[r29],r12
ram:000a075c  andi 0xc,r12,r11
ram:000a0760  mov r11,r10
ram:000a0762  sar 0x2,r10
ram:000a0764  mov r10,r17
ram:000a0766  zxb r17
ram:000a0768  mov r17,r25
ram:000a076a  ld.bu 0x0[r29],r16
ram:000a076e  andi 0x3,r16,r15
ram:000a0772  mov r15,r14
ram:000a0774  zxb r14
ram:000a0776  mov r14,r24
ram:000a0778  mov r28,r13
ram:000a077a  mov r13,r6
ram:000a077c  jarl 0x000a2650,lp
ram:000a0780  mov r10,r28
ram:000a0782  mov r28,r12
ram:000a0784  mov r12,r6
ram:000a0786  jarl 0x000a1b60,lp
ram:000a078a  mov r10,r27
ram:000a078c  mov 0x0,r26
ram:000a078e  mov r29,r6
ram:000a0790  jarl 0x000a1c40,lp
ram:000a0794  mov r27,r11
ram:000a0796  cmp -0x1,r11
ram:000a0798  bne 0x000a079e
ram:000a079a  jr 0x000a0aec
ram:000a079e  LAB_ram_000a079e: mov r27,r10
ram:000a07a0  mulhi 0x14,r10,r17
ram:000a07a4  mov 0x10c1aec,r15
ram:000a07aa  mov r17,r16
ram:000a07ac  add r15,r16
ram:000a07ae  ld.w 0x10[r16],r14
ram:000a07b2  cmp 0x7,r14
ram:000a07b4  bne 0x000a07cc
ram:000a07b6  mov r27,r13
ram:000a07b8  mulhi 0x14,r13,r12
ram:000a07bc  mov 0x10c1aec,r10
ram:000a07c2  mov r12,r11
ram:000a07c4  add r10,r11
ram:000a07c6  ld.w 0xc[r11],r26
ram:000a07ca  br 0x000a0844
ram:000a07cc  LAB_ram_000a07cc: mov r27,r17
ram:000a07ce  mulhi 0x14,r17,r16
ram:000a07d2  mov 0x10c1aec,r14
ram:000a07d8  mov r16,r15
ram:000a07da  add r14,r15
ram:000a07dc  ld.h 0x10[r15],r13
ram:000a07e0  mulhi 0x2c,r13,r12
ram:000a07e4  mov 0x10c1d6c,r10
ram:000a07ea  mov r12,r11
ram:000a07ec  add r10,r11
ram:000a07ee  ld.w 0x4[r11],r17
ram:000a07f2  cmp 0x6,r17
ram:000a07f4  bne 0x000a081e
ram:000a07f6  mov r27,r16
ram:000a07f8  mulhi 0x14,r16,r15
ram:000a07fc  mov 0x10c1aec,r13
ram:000a0802  mov r15,r14
ram:000a0804  add r13,r14
ram:000a0806  ld.h 0x10[r14],r12
ram:000a080a  mulhi 0x2c,r12,r11
ram:000a080e  mov 0x10c1d6c,r17
ram:000a0814  mov r11,r10
ram:000a0816  add r17,r10
ram:000a0818  ld.w 0x8[r10],r26
ram:000a081c  br 0x000a0844
ram:000a081e  LAB_ram_000a081e: mov r27,r16
ram:000a0820  mulhi 0x14,r16,r15
ram:000a0824  mov 0x10c1aec,r13
ram:000a082a  mov r15,r14
ram:000a082c  add r13,r14
ram:000a082e  ld.h 0x10[r14],r12
ram:000a0832  mulhi 0x2c,r12,r11
ram:000a0836  mov 0x10c1d6c,r17
ram:000a083c  mov r11,r10
ram:000a083e  add r17,r10
ram:000a0840  ld.w 0x8[r10],r26
ram:000a0844  LAB_ram_000a0844: movhi 0x10c,r0,r6
ram:000a0848  ld.w 0x1ad8[r6],r6
ram:000a084c  mov 0x8,r7
ram:000a084e  jarl 0x0002e1c2,lp
ram:000a0852  ld.bu 0x0[r29],r16
ram:000a0856  mov r16,r7
ram:000a0858  mov r28,r15
ram:000a085a  mov r15,r8
ram:000a085c  addi 0x2,r29,r14
ram:000a0860  ld.bu 0x0[r14],r13
ram:000a0864  mov r13,r9
ram:000a0866  mov 0xd69ac,r6
ram:000a086c  jarl 0x0002e21e,lp
ram:000a0870  mov r25,r12
ram:000a0872  cmp r0,r12
ram:000a0874  be 0x000a087a
ram:000a0876  jr 0x000a0a58
ram:000a087a  LAB_ram_000a087a: mov r23,r11
ram:000a087c  cmp 0x1,r11
ram:000a087e  bne 0x000a08b2
ram:000a0880  mov r28,r10
ram:000a0882  mov r10,r6
ram:000a0884  mov r26,r7
ram:000a0886  mov 0x3,r8
ram:000a0888  jarl 0x000a15ae,lp
ram:000a088c  mov r28,r17
ram:000a088e  mov r17,r6
ram:000a0890  mov r26,r7
ram:000a0892  mov 0x2,r8
ram:000a0894  jarl 0x000a15ae,lp
ram:000a0898  mov r27,r16
ram:000a089a  mulhi 0x14,r16,r15
ram:000a089e  mov 0x10c1aec,r13
ram:000a08a4  mov r15,r14
ram:000a08a6  add r13,r14
ram:000a08a8  mov 0x2,r12
ram:000a08aa  st.w r12,0x4[r14]
ram:000a08ae  jr 0x000a0b1e
ram:000a08b2  LAB_ram_000a08b2: mov r24,r11
ram:000a08b4  cmp r0,r11
ram:000a08b6  bne 0x000a0958
ram:000a08b8  mov r27,r10
ram:000a08ba  mulhi 0x14,r10,r17
ram:000a08be  mov 0x10c1aec,r15
ram:000a08c4  mov r17,r16
ram:000a08c6  add r15,r16
ram:000a08c8  ld.w 0x4[r16],r14
ram:000a08cc  cmp 0x2,r14
ram:000a08ce  be 0x000a091e
ram:000a08d0  jarl 0x00039298,lp
ram:000a08d4  cmp r0,r10
ram:000a08d6  be 0x000a08f8
ram:000a08d8  mov r28,r13
ram:000a08da  addi -0x84,r13,r0
ram:000a08de  bne 0x000a08f8
ram:000a08e0  movhi 0x10c,r0,r12
ram:000a08e4  ld.bu 0x1ae2[r12],r12
ram:000a08e8  cmp r0,r12
ram:000a08ea  be 0x000a08f8
ram:000a08ec  mov 0x1,r28
ram:000a08ee  mov 0x4,r26
ram:000a08f0  movhi 0x10c,r0,r1
ram:000a08f4  st.b r0,0x1ae2[r1]
ram:000a08f8  LAB_ram_000a08f8: mov r28,r11
ram:000a08fa  mov r11,r6
ram:000a08fc  mov r26,r7
ram:000a08fe  mov 0x2,r8
ram:000a0900  jarl 0x000a15ae,lp
ram:000a0904  mov r27,r10
ram:000a0906  mulhi 0x14,r10,r17
ram:000a090a  mov 0x10c1aec,r15
ram:000a0910  mov r17,r16
ram:000a0912  add r15,r16
ram:000a0914  mov 0x2,r14
ram:000a0916  st.w r14,0x4[r16]
ram:000a091a  jr 0x000a0b1e
ram:000a091e  LAB_ram_000a091e: mov r28,r13
ram:000a0920  cmp r0,r13
ram:000a0922  bne 0x000a0928
ram:000a0924  jr 0x000a0b1e
ram:000a0928  LAB_ram_000a0928: movhi 0x10c,r0,r6
ram:000a092c  ld.w 0x1ad8[r6],r6
ram:000a0930  mov 0x1,r7
ram:000a0932  jarl 0x0002e1c2,lp
ram:000a0936  ld.bu 0x0[r29],r12
ram:000a093a  mov r12,r7
ram:000a093c  mov r28,r11
ram:000a093e  mov r11,r8
ram:000a0940  addi 0x2,r29,r10
ram:000a0944  ld.bu 0x0[r10],r17
ram:000a0948  mov r17,r9
ram:000a094a  mov 0xd69e8,r6
ram:000a0950  jarl 0x0002e21e,lp
ram:000a0954  jr 0x000a0b1e
ram:000a0958  LAB_ram_000a0958: mov r24,r16
ram:000a095a  cmp 0x1,r16
ram:000a095c  bne 0x000a0a2a
ram:000a095e  mov r27,r15
ram:000a0960  mulhi 0x14,r15,r14
ram:000a0964  mov 0x10c1aec,r12
ram:000a096a  mov r14,r13
ram:000a096c  add r12,r13
ram:000a096e  ld.w 0x4[r13],r11
ram:000a0972  cmp 0x2,r11
ram:000a0974  bne 0x000a09d8
ram:000a0976  jarl 0x00039298,lp
ram:000a097a  cmp r0,r10
ram:000a097c  be 0x000a09b4
ram:000a097e  mov r28,r10
ram:000a0980  addi -0x84,r10,r0
ram:000a0984  bne 0x000a09b4
ram:000a0986  jarl 0x0003bdca,lp
ram:000a098a  cmp 0x4,r10
ram:000a098c  be 0x000a09b4
ram:000a098e  jarl 0x0003bdca,lp
ram:000a0992  cmp 0xc,r10
ram:000a0994  be 0x000a09b4
ram:000a0996  jarl 0x0003bdca,lp
ram:000a099a  cmp 0x7,r10
ram:000a099c  be 0x000a09b4
ram:000a099e  jarl 0x0003bde8,lp
ram:000a09a2  cmp r0,r10
ram:000a09a4  bne 0x000a09b4
ram:000a09a6  mov 0x1,r28
ram:000a09a8  mov 0x4,r26
ram:000a09aa  mov 0x1,r17
ram:000a09ac  movhi 0x10c,r0,r1
ram:000a09b0  st.b r17,0x1ae2[r1]
ram:000a09b4  LAB_ram_000a09b4: mov r28,r16
ram:000a09b6  mov r16,r6
ram:000a09b8  mov r26,r7
ram:000a09ba  mov 0x0,r8
ram:000a09bc  jarl 0x000a15ae,lp
ram:000a09c0  mov r27,r15
ram:000a09c2  mulhi 0x14,r15,r14
ram:000a09c6  mov 0x10c1aec,r12
ram:000a09cc  mov r14,r13
ram:000a09ce  add r12,r13
ram:000a09d0  st.w r0,0x4[r13]
ram:000a09d4  jr 0x000a0b1e
ram:000a09d8  LAB_ram_000a09d8: mov r27,r11
ram:000a09da  mulhi 0x14,r11,r10
ram:000a09de  mov 0x10c1aec,r16
ram:000a09e4  mov r10,r17
ram:000a09e6  add r16,r17
ram:000a09e8  ld.w 0x4[r17],r15
ram:000a09ec  cmp r0,r15
ram:000a09ee  be 0x000a09f4
ram:000a09f0  jr 0x000a0b1e
ram:000a09f4  LAB_ram_000a09f4: addi 0x2,r29,r14
ram:000a09f8  ld.bu 0x0[r14],r13
ram:000a09fc  addi -0x32,r13,r0
ram:000a0a00  bc 0x000a0a06
ram:000a0a02  jr 0x000a0b1e
ram:000a0a06  LAB_ram_000a0a06: mov r27,r12
ram:000a0a08  mulhi 0x14,r12,r11
ram:000a0a0c  mov 0x10c1aec,r17
ram:000a0a12  mov r11,r10
ram:000a0a14  add r17,r10
ram:000a0a16  mov 0x1,r16
ram:000a0a18  st.w r16,0x4[r10]
ram:000a0a1c  mov r28,r15
ram:000a0a1e  mov r15,r6
ram:000a0a20  mov r26,r7
ram:000a0a22  mov 0x1,r8
ram:000a0a24  jarl 0x000a15ae,lp
ram:000a0a28  br 0x000a0b1e
ram:000a0a2a  LAB_ram_000a0a2a: movhi 0x10c,r0,r6
ram:000a0a2e  ld.w 0x1ad8[r6],r6
ram:000a0a32  mov 0x1,r7
ram:000a0a34  jarl 0x0002e1c2,lp
ram:000a0a38  ld.bu 0x0[r29],r14
ram:000a0a3c  mov r14,r7
ram:000a0a3e  mov r28,r13
ram:000a0a40  mov r13,r8
ram:000a0a42  addi 0x2,r29,r12
ram:000a0a46  ld.bu 0x0[r12],r11
ram:000a0a4a  mov r11,r9
ram:000a0a4c  mov 0xd6a78,r6
ram:000a0a52  jarl 0x0002e21e,lp
ram:000a0a56  br 0x000a0b1e
ram:000a0a58  LAB_ram_000a0a58: mov r25,r10
ram:000a0a5a  cmp 0x1,r10
ram:000a0a5c  bne 0x000a0a8c
ram:000a0a5e  movhi 0x10c,r0,r6
ram:000a0a62  ld.w 0x1ad8[r6],r6
ram:000a0a66  mov 0x8,r7
ram:000a0a68  jarl 0x0002e1c2,lp
ram:000a0a6c  ld.bu 0x0[r29],r17
ram:000a0a70  mov r17,r7
ram:000a0a72  mov r28,r16
ram:000a0a74  mov r16,r8
ram:000a0a76  addi 0x2,r29,r15
ram:000a0a7a  ld.bu 0x0[r15],r14
ram:000a0a7e  mov r14,r9
ram:000a0a80  mov 0xd6ad4,r6
ram:000a0a86  jarl 0x0002e21e,lp
ram:000a0a8a  br 0x000a0b1e
ram:000a0a8c  LAB_ram_000a0a8c: mov r25,r13
ram:000a0a8e  cmp 0x2,r13
ram:000a0a90  bne 0x000a0ab8
ram:000a0a92  addi 0x2,r29,r12
ram:000a0a96  ld.b 0x0[r12],r11
ram:000a0a9a  mov r11,r10
ram:000a0a9c  cmp r0,r10
ram:000a0a9e  be 0x000a0b1e
ram:000a0aa0  mov r28,r17
ram:000a0aa2  mov r17,r6
ram:000a0aa4  mov r26,r7
ram:000a0aa6  addi 0x2,r29,r16
ram:000a0aaa  ld.b 0x0[r16],r15
ram:000a0aae  mov r15,r14
ram:000a0ab0  mov r14,r8
ram:000a0ab2  jarl 0x000a1698,lp
ram:000a0ab6  br 0x000a0b1e
ram:000a0ab8  LAB_ram_000a0ab8: movhi 0x10c,r0,r6
ram:000a0abc  ld.w 0x1ad8[r6],r6
ram:000a0ac0  mov 0x1,r7
ram:000a0ac2  jarl 0x0002e1c2,lp
ram:000a0ac6  ld.bu 0x0[r29],r13
ram:000a0aca  mov r13,r7
ram:000a0acc  mov r28,r12
ram:000a0ace  mov r12,r8
ram:000a0ad0  addi 0x2,r29,r11
ram:000a0ad4  ld.bu 0x0[r11],r10
ram:000a0ad8  mov r10,r9
ram:000a0ada  mov r25,r17
ram:000a0adc  st.w r17,0x0[sp]
ram:000a0ae0  mov 0xd6b40,r6
ram:000a0ae6  jarl 0x0002e21e,lp
ram:000a0aea  br 0x000a0b1e
ram:000a0aec  LAB_ram_000a0aec: movhi 0x10c,r0,r6
ram:000a0af0  ld.w 0x1ad8[r6],r6
ram:000a0af4  mov 0x2,r7
ram:000a0af6  jarl 0x0002e1c2,lp
ram:000a0afa  ld.bu 0x0[r29],r16
ram:000a0afe  mov r16,r7
ram:000a0b00  mov r28,r15
ram:000a0b02  mov r15,r8
ram:000a0b04  addi 0x2,r29,r14
ram:000a0b08  ld.bu 0x0[r14],r13
ram:000a0b0c  mov r13,r9
ram:000a0b0e  mov r25,r12
ram:000a0b10  st.w r12,0x0[sp]
ram:000a0b14  mov 0xd6b9c,r6
ram:000a0b1a  jarl 0x0002e21e,lp
ram:000a0b1e  LAB_ram_000a0b1e: ld.w 0x20[sp],lp
ram:000a0b22  ld.w 0x4[sp],r29
ram:000a0b26  ld.w 0x8[sp],r28
ram:000a0b2a  ld.w 0xc[sp],r27
ram:000a0b2e  ld.w 0x10[sp],r26
ram:000a0b32  ld.w 0x14[sp],r25
ram:000a0b36  ld.w 0x18[sp],r24
ram:000a0b3a  ld.w 0x1c[sp],r23
ram:000a0b3e  addi 0x24,sp,sp
ram:000a0b42  jmp [lp]
*/
