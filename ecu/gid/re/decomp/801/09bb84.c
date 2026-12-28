// FUN_ram_0009bb84 @ ram:0009bb84  (876 bytes)

undefined1 FUN_ram_0009bb84(int param_1,byte param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uStack_12;
  undefined1 uStack_11;
  char cStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x8c) == 1) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      FUN_ram_0009bf1a(param_1);
    }
    FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),1);
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    FUN_ram_0009bf1a(param_1);
    uVar1 = 1;
  }
  else {
    if (param_2 < 0xd) {
      if (param_2 == 5) {
        FUN_ram_0008bda4(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff | 0x8000);
        FUN_ram_0008f2ba(param_1,0xb);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
      if (param_2 == 7) {
        FUN_ram_0008bda4(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff | 0x8000);
        FUN_ram_0008f2ba(param_1,0x15);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 9) {
        if (DAT_ram_0100243c != '\0') {
          FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) ^ 8);
          FUN_ram_0008f2ba(param_1,7);
          DAT_ram_0100243c = 0;
          iVar2 = FUN_ram_000365d4(&DAT_ram_01003f70);
          FUN_ram_000366fa(&DAT_ram_01003f70,iVar2 == 0);
          return 1;
        }
        DAT_ram_0100243c = 1;
        FUN_ram_0008f2ba(param_1,9);
        return 1;
      }
      if (param_2 == 0xb) {
        FUN_ram_0008bda4(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        FUN_ram_0008bda4(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff | 0x8000);
        FUN_ram_0008f2ba(param_1,0xd);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
    }
    else {
      if (param_2 == 0xd) {
        FUN_ram_0009c026(param_1);
        FUN_ram_0008bda4(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        FUN_ram_0008bda4(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        FUN_ram_0008f2ba(param_1,5);
        uStack_12 = FUN_ram_0008ccac(param_1 + 0x628);
        uStack_11 = FUN_ram_0008ccac(param_1 + 0x750);
        FUN_ram_0003a3a2(0xe8,&uStack_12,3);
        return 1;
      }
      if (param_2 == 0x15) {
        FUN_ram_0008bda4(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff);
        FUN_ram_0008bda4(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff | 0x8000);
        FUN_ram_0008f2ba(param_1,0x17);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x17) {
        FUN_ram_0008bda4(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff);
        FUN_ram_0008bda4(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff | 0x8000);
        FUN_ram_0008f2ba(param_1,0x19);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x19) {
        FUN_ram_0009c026(param_1);
        FUN_ram_0008bda4(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        FUN_ram_0008f2ba(param_1,7);
        cStack_f = FUN_ram_0008ccac(param_1 + 0x9b8);
        cStack_f = cStack_f + '0';
        uStack_e = FUN_ram_0008ccac(param_1 + 0x890);
        uStack_d = FUN_ram_0008ccac(param_1 + 0x768);
        FUN_ram_0003a3a2(0xe9,&cStack_f,3);
        return 1;
      }
    }
    uVar1 = FUN_ram_0008f572(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009bb84  addi -0x14,sp,sp
ram:0009bb88  st.w lp,0x10[sp]
ram:0009bb8c  st.w r28,0xc[sp]
ram:0009bb90  st.w r29,0x8[sp]
ram:0009bb94  mov r6,r29
ram:0009bb96  mov r7,r11
ram:0009bb98  zxb r11
ram:0009bb9a  mov 0x1,r28
ram:0009bb9c  mov r11,r17
ram:0009bb9e  cmp r0,r17
ram:0009bba0  bne 0x0009bbda
ram:0009bba2  ld.w 0x8c[r29],r16
ram:0009bba6  cmp 0x1,r16
ram:0009bba8  bne 0x0009bbb4
ram:0009bbaa  st.w r0,0x8c[r29]
ram:0009bbae  mov r29,r6
ram:0009bbb0  jarl 0x0009bf1a,lp
ram:0009bbb4  LAB_ram_0009bbb4: ld.w 0x4[r29],r6
ram:0009bbb8  movea 0x140,r0,r7
ram:0009bbbc  jarl 0x0008e788,lp
ram:0009bbc0  ld.w 0x4[r29],r6
ram:0009bbc4  mov 0x1,r7
ram:0009bbc6  jarl 0x0008e7a0,lp
ram:0009bbca  ld.w 0x4[r29],r6
ram:0009bbce  mov 0x0,r7
ram:0009bbd0  jarl 0x0008eb4c,lp
ram:0009bbd4  mov 0x1,r11
ram:0009bbd6  jr 0x0009bedc
ram:0009bbda  LAB_ram_0009bbda: mov r11,r15
ram:0009bbdc  addi -0xfe,r15,r0
ram:0009bbe0  bne 0x0009bbee
ram:0009bbe2  mov r29,r6
ram:0009bbe4  jarl 0x0009bf1a,lp
ram:0009bbe8  mov 0x1,r11
ram:0009bbea  jr 0x0009bedc
ram:0009bbee  LAB_ram_0009bbee: mov r11,r10
ram:0009bbf0  cmp 0xd,r10
ram:0009bbf2  bnc 0x0009bc0c
ram:0009bbf4  cmp 0x5,r10
ram:0009bbf6  be 0x0009bc3c
ram:0009bbf8  cmp 0x7,r10
ram:0009bbfa  be 0x0009bc6a
ram:0009bbfc  cmp 0x9,r10
ram:0009bbfe  be 0x0009bc9a
ram:0009bc00  cmp 0xb,r10
ram:0009bc02  bne 0x0009bc08
ram:0009bc04  jr 0x0009bd06
ram:0009bc08  LAB_ram_0009bc08: jr 0x0009bec8
ram:0009bc0c  LAB_ram_0009bc0c: cmp 0xd,r10
ram:0009bc0e  bne 0x0009bc14
ram:0009bc10  jr 0x0009bd4c
ram:0009bc14  LAB_ram_0009bc14: movea 0x15,r0,r18
ram:0009bc18  cmp r18,r10
ram:0009bc1a  bne 0x0009bc20
ram:0009bc1c  jr 0x0009bdc6
ram:0009bc20  LAB_ram_0009bc20: movea 0x17,r0,r18
ram:0009bc24  cmp r18,r10
ram:0009bc26  bne 0x0009bc2c
ram:0009bc28  jr 0x0009be0c
ram:0009bc2c  LAB_ram_0009bc2c: movea 0x19,r0,r18
ram:0009bc30  cmp r18,r10
ram:0009bc32  bne 0x0009bc38
ram:0009bc34  jr 0x0009be52
ram:0009bc38  LAB_ram_0009bc38: jr 0x0009bec8
ram:0009bc3c  LAB_ram_0009bc3c: movea 0x628,r29,r6
ram:0009bc40  ld.hu 0x62e[r29],r14
ram:0009bc44  andi 0x1fff,r14,r13
ram:0009bc48  ori 0x8000,r13,r12
ram:0009bc4c  mov r12,r11
ram:0009bc4e  zxh r11
ram:0009bc50  mov r11,r10
ram:0009bc52  mov r10,r7
ram:0009bc54  jarl 0x0008bda4,lp
ram:0009bc58  mov r29,r6
ram:0009bc5a  mov 0xb,r7
ram:0009bc5c  jarl 0x0008f2ba,lp
ram:0009bc60  mov 0x2,r17
ram:0009bc62  st.w r17,0x8c[r29]
ram:0009bc66  jr 0x0009bed6
ram:0009bc6a  LAB_ram_0009bc6a: movea 0x768,r29,r6
ram:0009bc6e  ld.hu 0x76e[r29],r16
ram:0009bc72  andi 0x1fff,r16,r15
ram:0009bc76  ori 0x8000,r15,r14
ram:0009bc7a  mov r14,r13
ram:0009bc7c  zxh r13
ram:0009bc7e  mov r13,r12
ram:0009bc80  mov r12,r7
ram:0009bc82  jarl 0x0008bda4,lp
ram:0009bc86  mov r29,r6
ram:0009bc88  movea 0x15,r0,r7
ram:0009bc8c  jarl 0x0008f2ba,lp
ram:0009bc90  mov 0x3,r11
ram:0009bc92  st.w r11,0x8c[r29]
ram:0009bc96  jr 0x0009bed6
ram:0009bc9a  LAB_ram_0009bc9a: movhi 0x100,r0,r10
ram:0009bc9e  ld.bu 0x243c[r10],r10
ram:0009bca2  cmp r0,r10
ram:0009bca4  be 0x0009bcf0
ram:0009bca6  movea 0x518,r29,r6
ram:0009bcaa  ld.hu 0x51e[r29],r17
ram:0009bcae  xori 0x8,r17,r16
ram:0009bcb2  mov r16,r15
ram:0009bcb4  zxh r15
ram:0009bcb6  mov r15,r14
ram:0009bcb8  mov r14,r7
ram:0009bcba  jarl 0x0008bda4,lp
ram:0009bcbe  mov r29,r6
ram:0009bcc0  mov 0x7,r7
ram:0009bcc2  jarl 0x0008f2ba,lp
ram:0009bcc6  mov 0x0,r19
ram:0009bcc8  movhi 0x100,r0,r1
ram:0009bccc  st.b r19,0x243c[r1]
ram:0009bcd0  mov 0x1003f70,r6
ram:0009bcd6  jarl 0x000365d4,lp
ram:0009bcda  cmp r0,r10
ram:0009bcdc  setfe r10
ram:0009bce0  mov r10,r7
ram:0009bce2  mov 0x1003f70,r6
ram:0009bce8  jarl 0x000366fa,lp
ram:0009bcec  jr 0x0009bed6
ram:0009bcf0  LAB_ram_0009bcf0: mov 0x1,r19
ram:0009bcf2  movhi 0x100,r0,r1
ram:0009bcf6  st.b r19,0x243c[r1]
ram:0009bcfa  mov r29,r6
ram:0009bcfc  mov 0x9,r7
ram:0009bcfe  jarl 0x0008f2ba,lp
ram:0009bd02  jr 0x0009bed6
ram:0009bd06  LAB_ram_0009bd06: movea 0x628,r29,r6
ram:0009bd0a  ld.hu 0x62e[r29],r13
ram:0009bd0e  andi 0x1fff,r13,r12
ram:0009bd12  mov r12,r11
ram:0009bd14  zxh r11
ram:0009bd16  mov r11,r10
ram:0009bd18  mov r10,r7
ram:0009bd1a  jarl 0x0008bda4,lp
ram:0009bd1e  movea 0x750,r29,r6
ram:0009bd22  ld.hu 0x756[r29],r17
ram:0009bd26  andi 0x1fff,r17,r16
ram:0009bd2a  ori 0x8000,r16,r15
ram:0009bd2e  mov r15,r14
ram:0009bd30  zxh r14
ram:0009bd32  mov r14,r13
ram:0009bd34  mov r13,r7
ram:0009bd36  jarl 0x0008bda4,lp
ram:0009bd3a  mov r29,r6
ram:0009bd3c  mov 0xd,r7
ram:0009bd3e  jarl 0x0008f2ba,lp
ram:0009bd42  mov 0x2,r12
ram:0009bd44  st.w r12,0x8c[r29]
ram:0009bd48  jr 0x0009bed6
ram:0009bd4c  LAB_ram_0009bd4c: mov r29,r6
ram:0009bd4e  jarl 0x0009c026,lp
ram:0009bd52  movea 0x628,r29,r6
ram:0009bd56  ld.hu 0x62e[r29],r11
ram:0009bd5a  andi 0x1fff,r11,r10
ram:0009bd5e  mov r10,r17
ram:0009bd60  zxh r17
ram:0009bd62  mov r17,r16
ram:0009bd64  mov r16,r7
ram:0009bd66  jarl 0x0008bda4,lp
ram:0009bd6a  movea 0x750,r29,r6
ram:0009bd6e  ld.hu 0x756[r29],r15
ram:0009bd72  andi 0x1fff,r15,r14
ram:0009bd76  mov r14,r13
ram:0009bd78  zxh r13
ram:0009bd7a  mov r13,r12
ram:0009bd7c  mov r12,r7
ram:0009bd7e  jarl 0x0008bda4,lp
ram:0009bd82  mov 0x1,r11
ram:0009bd84  st.w r11,0x8c[r29]
ram:0009bd88  mov r29,r6
ram:0009bd8a  mov 0x5,r7
ram:0009bd8c  jarl 0x0008f2ba,lp
ram:0009bd90  movea 0x628,r29,r6
ram:0009bd94  jarl 0x0008ccac,lp
ram:0009bd98  andi 0xff,r10,r10
ram:0009bd9c  zxb r10
ram:0009bd9e  st.b r10,0x2[sp]
ram:0009bda2  movea 0x750,r29,r6
ram:0009bda6  jarl 0x0008ccac,lp
ram:0009bdaa  andi 0xff,r10,r10
ram:0009bdae  zxb r10
ram:0009bdb0  st.b r10,0x3[sp]
ram:0009bdb4  movea 0x2,sp,r7
ram:0009bdb8  movea 0xe8,r0,r6
ram:0009bdbc  mov 0x3,r8
ram:0009bdbe  jarl 0x0003a3a2,lp
ram:0009bdc2  jr 0x0009bed6
ram:0009bdc6  LAB_ram_0009bdc6: movea 0x768,r29,r6
ram:0009bdca  ld.hu 0x76e[r29],r10
ram:0009bdce  andi 0x1fff,r10,r17
ram:0009bdd2  mov r17,r16
ram:0009bdd4  zxh r16
ram:0009bdd6  mov r16,r15
ram:0009bdd8  mov r15,r7
ram:0009bdda  jarl 0x0008bda4,lp
ram:0009bdde  movea 0x890,r29,r6
ram:0009bde2  ld.hu 0x896[r29],r14
ram:0009bde6  andi 0x1fff,r14,r13
ram:0009bdea  ori 0x8000,r13,r12
ram:0009bdee  mov r12,r11
ram:0009bdf0  zxh r11
ram:0009bdf2  mov r11,r10
ram:0009bdf4  mov r10,r7
ram:0009bdf6  jarl 0x0008bda4,lp
ram:0009bdfa  mov r29,r6
ram:0009bdfc  movea 0x17,r0,r7
ram:0009be00  jarl 0x0008f2ba,lp
ram:0009be04  mov 0x3,r17
ram:0009be06  st.w r17,0x8c[r29]
ram:0009be0a  br 0x0009bed6
ram:0009be0c  LAB_ram_0009be0c: movea 0x890,r29,r6
ram:0009be10  ld.hu 0x896[r29],r16
ram:0009be14  andi 0x1fff,r16,r15
ram:0009be18  mov r15,r14
ram:0009be1a  zxh r14
ram:0009be1c  mov r14,r13
ram:0009be1e  mov r13,r7
ram:0009be20  jarl 0x0008bda4,lp
ram:0009be24  movea 0x9b8,r29,r6
ram:0009be28  ld.hu 0x9be[r29],r12
ram:0009be2c  andi 0x1fff,r12,r11
ram:0009be30  ori 0x8000,r11,r10
ram:0009be34  mov r10,r17
ram:0009be36  zxh r17
ram:0009be38  mov r17,r16
ram:0009be3a  mov r16,r7
ram:0009be3c  jarl 0x0008bda4,lp
ram:0009be40  mov r29,r6
ram:0009be42  movea 0x19,r0,r7
ram:0009be46  jarl 0x0008f2ba,lp
ram:0009be4a  mov 0x3,r15
ram:0009be4c  st.w r15,0x8c[r29]
ram:0009be50  br 0x0009bed6
ram:0009be52  LAB_ram_0009be52: mov r29,r6
ram:0009be54  jarl 0x0009c026,lp
ram:0009be58  movea 0x9b8,r29,r6
ram:0009be5c  ld.hu 0x9be[r29],r14
ram:0009be60  andi 0x1fff,r14,r13
ram:0009be64  mov r13,r12
ram:0009be66  zxh r12
ram:0009be68  mov r12,r11
ram:0009be6a  mov r11,r7
ram:0009be6c  jarl 0x0008bda4,lp
ram:0009be70  mov 0x1,r10
ram:0009be72  st.w r10,0x8c[r29]
ram:0009be76  mov r29,r6
ram:0009be78  mov 0x7,r7
ram:0009be7a  jarl 0x0008f2ba,lp
ram:0009be7e  movea 0x9b8,r29,r6
ram:0009be82  jarl 0x0008ccac,lp
ram:0009be86  addi -0x7d0,r10,r10
ram:0009be8a  andi 0xff,r10,r10
ram:0009be8e  zxb r10
ram:0009be90  st.b r10,0x5[sp]
ram:0009be94  movea 0x890,r29,r6
ram:0009be98  jarl 0x0008ccac,lp
ram:0009be9c  andi 0xff,r10,r10
ram:0009bea0  zxb r10
ram:0009bea2  st.b r10,0x6[sp]
ram:0009bea6  movea 0x768,r29,r6
ram:0009beaa  jarl 0x0008ccac,lp
ram:0009beae  andi 0xff,r10,r10
ram:0009beb2  zxb r10
ram:0009beb4  st.b r10,0x7[sp]
ram:0009beb8  movea 0x5,sp,r7
ram:0009bebc  movea 0xe9,r0,r6
ram:0009bec0  mov 0x3,r8
ram:0009bec2  jarl 0x0003a3a2,lp
ram:0009bec6  br 0x0009bed6
ram:0009bec8  LAB_ram_0009bec8: mov r29,r6
ram:0009beca  mov r11,r17
ram:0009becc  mov r17,r7
ram:0009bece  jarl 0x0008f572,lp
ram:0009bed2  mov r10,r11
ram:0009bed4  mov r11,r28
ram:0009bed6  LAB_ram_0009bed6: mov r28,r16
ram:0009bed8  mov r16,r11
ram:0009beda  zxb r11
ram:0009bedc  LAB_ram_0009bedc: mov r11,r10
ram:0009bede  ld.w 0x10[sp],lp
ram:0009bee2  ld.w 0x8[sp],r29
ram:0009bee6  ld.w 0xc[sp],r28
ram:0009beea  addi 0x14,sp,sp
ram:0009beee  jmp [lp]
*/
