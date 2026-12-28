// FUN_ram_0009bc02 @ ram:0009bc02  (764 bytes)

void FUN_ram_0009bc02(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined2 uStack_16;
  
  cVar5 = '\x01';
  FUN_ram_0008cc28(param_1 + 0x2f8);
  uVar6 = 0;
  *(undefined2 *)(param_1 + 0x90) = DAT_ram_010418ac;
  uVar8 = 0;
  do {
    if ((1 << (uVar8 & 0x1f) & (uint)*(ushort *)(param_1 + 0x90)) != 0) {
      FUN_ram_0008cbfe(param_1 + 0x2f8);
      uVar3 = FUN_ram_0009e864();
      uVar4 = FUN_ram_0009e930(uVar3);
      if ((uVar4 & 0xff) == uVar8) {
        uStack_16 = 0x25b6;
        FUN_ram_0008cd9a(param_1 + 0x2f8,uVar6,0,1,1);
        FUN_ram_0008ce08(param_1 + 0x2f8,uVar6,0,&uStack_16,1);
        FUN_ram_0008cd9a(param_1 + 0x2f8,uVar6,0,1,3);
      }
      else {
        FUN_ram_0008cd9a(param_1 + 0x2f8,uVar6,0,1,3);
      }
      uVar3 = FUN_ram_000a4788(&DAT_ram_010418a8,uVar8);
      FUN_ram_0008cf38(param_1 + 0x2f8,uVar6,0,uVar3);
      *(char *)(uVar6 + param_1 + 0x392c) = (char)uVar8;
      FUN_ram_0008ce76(param_1 + 0x2f8,uVar6,0,&LAB_ram_00008100);
      uVar6 = uVar6 + 1 & 0xff;
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 0xf);
  *(char *)(param_1 + 0x8f) = (char)uVar6;
  if (*(byte *)(param_1 + 0x8f) < 5) {
    FUN_ram_0008ccd0(param_1 + 0x2f8,0);
    cVar5 = '\0';
  }
  else if ((int)(uint)*(byte *)(param_1 + 0x8e) < (int)(*(byte *)(param_1 + 0x8f) - 2)) {
    FUN_ram_0008ccd0(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  }
  else {
    FUN_ram_0008ccd0(param_1 + 0x2f8,*(byte *)(param_1 + 0x8f) - 3);
  }
  FUN_ram_0008cd1a(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8f));
  if (cVar5 != '\0') {
    FUN_ram_0008cd1a(param_1 + 0x2f8,5);
    FUN_ram_0008cd9a(param_1 + 0x2f8,0,1,1,10);
    FUN_ram_0008ced6(param_1 + 0x2f8,0,1,&DAT_ram_01002439);
  }
  bVar7 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 0x8f) < 5) {
      bVar2 = *(byte *)(param_1 + 0x8f);
    }
    else {
      bVar2 = 3;
    }
    if (bVar2 <= bVar7) break;
    FUN_ram_0008cd9a(param_1 + 0x2f8,bVar7 + cVar5,1,1,10);
    cVar1 = FUN_ram_0008cce8(param_1 + 0x2f8);
    uVar3 = FUN_ram_000a4788(&DAT_ram_010418a8,
                             *(undefined1 *)((uint)(byte)(bVar7 + cVar1) + param_1 + 0x392c));
    FUN_ram_0008cf38(param_1 + 0x2f8,bVar7 + cVar5,1,uVar3);
    FUN_ram_0008ce76(param_1 + 0x2f8,bVar7 + cVar5,1,&LAB_ram_00008100);
    bVar7 = bVar7 + 1;
  }
  if (cVar5 != '\0') {
    FUN_ram_0008cd9a(param_1 + 0x2f8,4,1,1,10);
    uStack_16 = 0x2026;
    FUN_ram_0008ce08(param_1 + 0x2f8,4,1,&uStack_16,1);
    FUN_ram_0008ce76(param_1 + 0x2f8,4,1,&LAB_ram_00008100);
  }
  FUN_ram_0008b59a(param_1 + 0x2f8,&DAT_ram_000d9f08,0);
  uStack_16 = 0x25c0;
  FUN_ram_0008b8e6(param_1 + 0x2f8,&uStack_16,1);
  FUN_ram_0008b94c(param_1 + 0x2f8,&DAT_ram_0100243a);
  FUN_ram_0008b696(param_1 + 0x2f8,0xe);
  FUN_ram_0008b3de(param_1 + 0x2f8,&LAB_ram_00008100);
  return;
}


/* ---- disassembly ----
ram:0009bc02  addi -0x1c,sp,sp
ram:0009bc06  st.w lp,0x18[sp]
ram:0009bc0a  st.w r26,0x14[sp]
ram:0009bc0e  st.w r27,0x10[sp]
ram:0009bc12  st.w r28,0xc[sp]
ram:0009bc16  st.w r29,0x8[sp]
ram:0009bc1a  mov r6,r29
ram:0009bc1c  mov 0x1,r26
ram:0009bc1e  movea 0x2f8,r29,r6
ram:0009bc22  jarl 0x0008cc28,lp
ram:0009bc26  mov 0x0,r27
ram:0009bc28  movhi 0x104,r0,r17
ram:0009bc2c  ld.hu 0x18ac[r17],r17
ram:0009bc30  st.h r17,0x90[r29]
ram:0009bc34  mov 0x0,r28
ram:0009bc36  LAB_ram_0009bc36: ld.hu 0x90[r29],r16
ram:0009bc3a  mov r28,r15
ram:0009bc3c  mov 0x1,r13
ram:0009bc3e  mov r13,r14
ram:0009bc40  shl r15,r14
ram:0009bc44  mov r14,r12
ram:0009bc46  and r16,r12
ram:0009bc48  cmp r0,r12
ram:0009bc4a  ble 0x0009bd0a
ram:0009bc4c  movea 0x2f8,r29,r6
ram:0009bc50  jarl 0x0008cbfe,lp
ram:0009bc54  jarl 0x0009e864,lp
ram:0009bc58  mov r10,r6
ram:0009bc5a  jarl 0x0009e930,lp
ram:0009bc5e  zxb r10
ram:0009bc60  mov r28,r11
ram:0009bc62  cmp r11,r10
ram:0009bc64  bne 0x0009bcb4
ram:0009bc66  movea 0x25b6,r0,r11
ram:0009bc6a  st.h r11,0x6[sp]
ram:0009bc6e  movea 0x2f8,r29,r6
ram:0009bc72  mov r27,r10
ram:0009bc74  mov r10,r7
ram:0009bc76  mov 0x1,r17
ram:0009bc78  st.w r17,0x0[sp]
ram:0009bc7c  mov 0x0,r8
ram:0009bc7e  mov 0x1,r9
ram:0009bc80  jarl 0x0008cd9a,lp
ram:0009bc84  movea 0x2f8,r29,r6
ram:0009bc88  mov r27,r16
ram:0009bc8a  mov r16,r7
ram:0009bc8c  mov 0x1,r15
ram:0009bc8e  st.w r15,0x0[sp]
ram:0009bc92  mov 0x0,r8
ram:0009bc94  movea 0x6,sp,r9
ram:0009bc98  jarl 0x0008ce08,lp
ram:0009bc9c  movea 0x2f8,r29,r6
ram:0009bca0  mov r27,r14
ram:0009bca2  mov r14,r7
ram:0009bca4  mov 0x3,r13
ram:0009bca6  st.w r13,0x0[sp]
ram:0009bcaa  mov 0x0,r8
ram:0009bcac  mov 0x1,r9
ram:0009bcae  jarl 0x0008cd9a,lp
ram:0009bcb2  br 0x0009bcca
ram:0009bcb4  LAB_ram_0009bcb4: movea 0x2f8,r29,r6
ram:0009bcb8  mov r27,r12
ram:0009bcba  mov r12,r7
ram:0009bcbc  mov 0x3,r11
ram:0009bcbe  st.w r11,0x0[sp]
ram:0009bcc2  mov 0x0,r8
ram:0009bcc4  mov 0x1,r9
ram:0009bcc6  jarl 0x0008cd9a,lp
ram:0009bcca  LAB_ram_0009bcca: mov r28,r10
ram:0009bccc  mov r10,r7
ram:0009bcce  mov 0x10418a8,r6
ram:0009bcd4  jarl 0x000a4788,lp
ram:0009bcd8  movea 0x2f8,r29,r6
ram:0009bcdc  mov r27,r17
ram:0009bcde  mov r17,r7
ram:0009bce0  mov r10,r9
ram:0009bce2  mov 0x0,r8
ram:0009bce4  jarl 0x0008cf38,lp
ram:0009bce8  movea 0x392c,r29,r15
ram:0009bcec  mov r27,r16
ram:0009bcee  add r15,r16
ram:0009bcf0  st.b r28,0x0[r16]
ram:0009bcf4  movea 0x2f8,r29,r6
ram:0009bcf8  mov r27,r14
ram:0009bcfa  mov r14,r7
ram:0009bcfc  mov 0x0,r8
ram:0009bcfe  ori 0x8100,r0,r9
ram:0009bd02  jarl 0x0008ce76,lp
ram:0009bd06  add 0x1,r27
ram:0009bd08  zxb r27
ram:0009bd0a  LAB_ram_0009bd0a: add 0x1,r28
ram:0009bd0c  zxb r28
ram:0009bd0e  mov r28,r13
ram:0009bd10  cmp 0xf,r13
ram:0009bd12  bc 0x0009bc36
ram:0009bd14  st.b r27,0x8f[r29]
ram:0009bd18  ld.bu 0x8f[r29],r12
ram:0009bd1c  cmp 0x4,r12
ram:0009bd1e  bnh 0x0009bd5c
ram:0009bd20  ld.bu 0x8e[r29],r11
ram:0009bd24  ld.bu 0x8f[r29],r10
ram:0009bd28  addi -0x2,r10,r17
ram:0009bd2c  cmp r17,r11
ram:0009bd2e  bge 0x0009bd42
ram:0009bd30  movea 0x2f8,r29,r6
ram:0009bd34  ld.bu 0x8e[r29],r16
ram:0009bd38  mov r16,r15
ram:0009bd3a  mov r15,r7
ram:0009bd3c  jarl 0x0008ccd0,lp
ram:0009bd40  br 0x0009bd68
ram:0009bd42  LAB_ram_0009bd42: movea 0x2f8,r29,r6
ram:0009bd46  ld.bu 0x8f[r29],r14
ram:0009bd4a  addi -0x3,r14,r13
ram:0009bd4e  mov r13,r12
ram:0009bd50  zxh r12
ram:0009bd52  mov r12,r11
ram:0009bd54  mov r11,r7
ram:0009bd56  jarl 0x0008ccd0,lp
ram:0009bd5a  br 0x0009bd68
ram:0009bd5c  LAB_ram_0009bd5c: movea 0x2f8,r29,r6
ram:0009bd60  mov 0x0,r7
ram:0009bd62  jarl 0x0008ccd0,lp
ram:0009bd66  mov 0x0,r26
ram:0009bd68  LAB_ram_0009bd68: movea 0x2f8,r29,r6
ram:0009bd6c  ld.bu 0x8f[r29],r10
ram:0009bd70  mov r10,r7
ram:0009bd72  jarl 0x0008cd1a,lp
ram:0009bd76  mov r26,r17
ram:0009bd78  cmp r0,r17
ram:0009bd7a  be 0x0009bdac
ram:0009bd7c  movea 0x2f8,r29,r6
ram:0009bd80  mov 0x5,r7
ram:0009bd82  jarl 0x0008cd1a,lp
ram:0009bd86  movea 0x2f8,r29,r6
ram:0009bd8a  mov 0xa,r16
ram:0009bd8c  st.w r16,0x0[sp]
ram:0009bd90  mov 0x0,r7
ram:0009bd92  mov 0x1,r8
ram:0009bd94  mov 0x1,r9
ram:0009bd96  jarl 0x0008cd9a,lp
ram:0009bd9a  movea 0x2f8,r29,r6
ram:0009bd9e  mov 0x0,r7
ram:0009bda0  mov 0x1,r8
ram:0009bda2  mov 0x1002439,r9
ram:0009bda8  jarl 0x0008ced6,lp
ram:0009bdac  LAB_ram_0009bdac: mov 0x0,r28
ram:0009bdae  br 0x0009be3c
ram:0009bdb0  LAB_ram_0009bdb0: movea 0x2f8,r29,r6
ram:0009bdb4  mov r26,r15
ram:0009bdb6  mov r28,r14
ram:0009bdb8  mov r14,r13
ram:0009bdba  add r15,r13
ram:0009bdbc  mov r13,r12
ram:0009bdbe  zxb r12
ram:0009bdc0  mov r12,r11
ram:0009bdc2  mov r11,r7
ram:0009bdc4  mov 0xa,r10
ram:0009bdc6  st.w r10,0x0[sp]
ram:0009bdca  mov 0x1,r8
ram:0009bdcc  mov 0x1,r9
ram:0009bdce  jarl 0x0008cd9a,lp
ram:0009bdd2  movea 0x2f8,r29,r6
ram:0009bdd6  jarl 0x0008cce8,lp
ram:0009bdda  zxb r10
ram:0009bddc  mov r10,r11
ram:0009bdde  mov r28,r10
ram:0009bde0  add r11,r10
ram:0009bde2  zxb r10
ram:0009bde4  movea 0x392c,r29,r16
ram:0009bde8  mov r10,r17
ram:0009bdea  add r16,r17
ram:0009bdec  ld.bu 0x0[r17],r15
ram:0009bdf0  mov r15,r7
ram:0009bdf2  mov 0x10418a8,r6
ram:0009bdf8  jarl 0x000a4788,lp
ram:0009bdfc  mov r10,r15
ram:0009bdfe  movea 0x2f8,r29,r6
ram:0009be02  mov r26,r14
ram:0009be04  mov r28,r13
ram:0009be06  mov r13,r12
ram:0009be08  add r14,r12
ram:0009be0a  mov r12,r11
ram:0009be0c  zxb r11
ram:0009be0e  mov r11,r10
ram:0009be10  mov r10,r7
ram:0009be12  mov r15,r9
ram:0009be14  mov 0x1,r8
ram:0009be16  jarl 0x0008cf38,lp
ram:0009be1a  movea 0x2f8,r29,r6
ram:0009be1e  mov r26,r17
ram:0009be20  mov r28,r16
ram:0009be22  mov r16,r15
ram:0009be24  add r17,r15
ram:0009be26  mov r15,r14
ram:0009be28  zxb r14
ram:0009be2a  mov r14,r13
ram:0009be2c  mov r13,r7
ram:0009be2e  mov 0x1,r8
ram:0009be30  ori 0x8100,r0,r9
ram:0009be34  jarl 0x0008ce76,lp
ram:0009be38  add 0x1,r28
ram:0009be3a  zxb r28
ram:0009be3c  LAB_ram_0009be3c: ld.bu 0x8f[r29],r12
ram:0009be40  cmp 0x5,r12
ram:0009be42  bnc 0x0009be4a
ram:0009be44  ld.bu 0x8f[r29],r10
ram:0009be48  br 0x0009be4c
ram:0009be4a  LAB_ram_0009be4a: mov 0x3,r10
ram:0009be4c  LAB_ram_0009be4c: mov r28,r11
ram:0009be4e  cmp r10,r11
ram:0009be50  blt 0x0009bdb0
ram:0009be52  mov r26,r10
ram:0009be54  cmp r0,r10
ram:0009be56  be 0x0009be9a
ram:0009be58  movea 0x2f8,r29,r6
ram:0009be5c  mov 0xa,r17
ram:0009be5e  st.w r17,0x0[sp]
ram:0009be62  mov 0x4,r7
ram:0009be64  mov 0x1,r8
ram:0009be66  mov 0x1,r9
ram:0009be68  jarl 0x0008cd9a,lp
ram:0009be6c  movea 0x2026,r0,r16
ram:0009be70  st.h r16,0x6[sp]
ram:0009be74  movea 0x2f8,r29,r6
ram:0009be78  mov 0x1,r15
ram:0009be7a  st.w r15,0x0[sp]
ram:0009be7e  mov 0x4,r7
ram:0009be80  mov 0x1,r8
ram:0009be82  movea 0x6,sp,r9
ram:0009be86  jarl 0x0008ce08,lp
ram:0009be8a  movea 0x2f8,r29,r6
ram:0009be8e  mov 0x4,r7
ram:0009be90  mov 0x1,r8
ram:0009be92  ori 0x8100,r0,r9
ram:0009be96  jarl 0x0008ce76,lp
ram:0009be9a  LAB_ram_0009be9a: movea 0x2f8,r29,r6
ram:0009be9e  mov 0xd9f08,r7
ram:0009bea4  mov 0x0,r8
ram:0009bea6  jarl 0x0008b59a,lp
ram:0009beaa  movea 0x25c0,r0,r14
ram:0009beae  st.h r14,0x6[sp]
ram:0009beb2  movea 0x2f8,r29,r6
ram:0009beb6  movea 0x6,sp,r7
ram:0009beba  mov 0x1,r8
ram:0009bebc  jarl 0x0008b8e6,lp
ram:0009bec0  movea 0x2f8,r29,r6
ram:0009bec4  mov 0x100243a,r7
ram:0009beca  jarl 0x0008b94c,lp
ram:0009bece  movea 0x2f8,r29,r6
ram:0009bed2  mov 0xe,r7
ram:0009bed4  jarl 0x0008b696,lp
ram:0009bed8  movea 0x2f8,r29,r6
ram:0009bedc  ori 0x8100,r0,r7
ram:0009bee0  jarl 0x0008b3de,lp
ram:0009bee4  ld.w 0x18[sp],lp
ram:0009bee8  ld.w 0x8[sp],r29
ram:0009beec  ld.w 0xc[sp],r28
ram:0009bef0  ld.w 0x10[sp],r27
ram:0009bef4  ld.w 0x14[sp],r26
ram:0009bef8  addi 0x1c,sp,sp
ram:0009befc  jmp [lp]
*/
