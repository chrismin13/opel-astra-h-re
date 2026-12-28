// FUN_ram_0003ac42 @ ram:0003ac42  (794 bytes)

void FUN_ram_0003ac42(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint local_1c;
  int iStack_18;
  
  do {
    while( true ) {
      iVar2 = FUN_ram_00038974(&local_1c);
      FUN_ram_0003b0aa();
      if (iVar2 == 0) break;
      iStack_18 = 0;
      uVar5 = 0x110;
      sVar1 = FUN_ram_000089ea();
      pcVar6 = *(code **)(&DAT_ram_01006b8c + sVar1 * 0x144);
      while( true ) {
        uVar4 = FUN_ram_000089ea();
        iVar2 = FUN_ram_000387e8(uVar4,&iStack_18);
        if ((iVar2 == 2) || (iVar2 == 3)) break;
        uVar7 = 0;
        do {
          sVar1 = FUN_ram_000089ea();
          if (*(int *)(&DAT_ram_01006c80 + uVar7 * 4 + sVar1 * 0x144) == iStack_18) {
            sVar1 = FUN_ram_000089ea();
            uVar5 = *(uint *)(&DAT_ram_01006ca8 + uVar7 * 4 + sVar1 * 0x144);
            if ((uVar5 < 4) || (0x17 < uVar5)) {
              sVar1 = FUN_ram_000089ea();
              (*pcVar6)(uVar5,*(int *)(&DAT_ram_01006c80 + uVar7 * 4 + sVar1 * 0x144) + 0x14,4);
            }
            else {
              uVar5 = 3;
              sVar1 = FUN_ram_000089ea();
              (*pcVar6)(3,*(int *)(&DAT_ram_01006c80 + uVar7 * 4 + sVar1 * 0x144) + 0x14,4);
            }
          }
          uVar7 = uVar7 + 1 & 0xffff;
        } while (uVar7 < 10);
      }
      FUN_ram_0003b2f8(uVar5);
    }
    uVar4 = 0x110;
    sVar1 = FUN_ram_000089ea();
    pcVar6 = *(code **)(&DAT_ram_01006b8c + sVar1 * 0x144);
    if (pcVar6 != (code *)0x0) {
      if ((local_1c & 0xff000000) == 0x1000000) {
        uVar5 = local_1c - 0x1000000 & 0xffff;
        if ((uVar5 < 100) &&
           (uVar7 = FUN_ram_000089ea(), (1 << (uVar7 & 0x1f) & (&DAT_ram_01005f0c)[uVar5 * 8]) != 0)
           ) {
          uVar4 = (&DAT_ram_01005f10)[uVar5 * 8];
          (*pcVar6)((&DAT_ram_01005f10)[uVar5 * 8],&DAT_ram_01005f15 + uVar5 * 8,
                    (&DAT_ram_01005f14)[uVar5 * 0x20]);
          uVar7 = FUN_ram_000089ea();
          (&DAT_ram_01005f0c)[uVar5 * 8] = (&DAT_ram_01005f0c)[uVar5 * 8] & ~(1 << (uVar7 & 0x1f));
        }
      }
      else if ((((local_1c & 0xff000000) == 0x2000000) &&
               (uVar5 = local_1c + 0xfe000000 & 0xffff, uVar5 < 100)) &&
              (uVar7 = FUN_ram_000089ea(),
              (1 << (uVar7 & 0x1f) & (&DAT_ram_01005f0c)[uVar5 * 8]) != 0)) {
        iVar2 = (&DAT_ram_01005f15)[uVar5 * 8];
        if (iVar2 == 0) {
          uVar3 = FUN_ram_000089ea();
          FUN_ram_0003a9fe((&DAT_ram_01005f10)[uVar5 * 8],uVar3);
        }
        else {
          uVar3 = FUN_ram_000089ea();
          FUN_ram_0003a7de((&DAT_ram_01005f10)[uVar5 * 8],iVar2,uVar3);
        }
        uVar7 = FUN_ram_000089ea();
        (&DAT_ram_01005f0c)[uVar5 * 8] = (&DAT_ram_01005f0c)[uVar5 * 8] & ~(1 << (uVar7 & 0x1f));
      }
    }
    FUN_ram_0003b0f0(uVar4);
  } while( true );
}


/* ---- disassembly ----
ram:0003ac42  addi -0x1c,sp,sp
ram:0003ac46  st.w lp,0x18[sp]
ram:0003ac4a  st.w r26,0x14[sp]
ram:0003ac4e  st.w r27,0x10[sp]
ram:0003ac52  st.w r28,0xc[sp]
ram:0003ac56  st.w r29,0x8[sp]
ram:0003ac5a  LAB_ram_0003ac5a: movea 0x0,sp,r6
ram:0003ac5e  jarl 0x00038974,lp
ram:0003ac62  mov r10,r29
ram:0003ac64  jarl 0x0003b0aa,lp
ram:0003ac68  cmp r0,r29
ram:0003ac6a  be 0x0003ac70
ram:0003ac6c  jr 0x0003ae48
ram:0003ac70  LAB_ram_0003ac70: movea 0x110,r0,r26
ram:0003ac74  jarl 0x000089ea,lp
ram:0003ac78  sxh r10
ram:0003ac7a  mulhi 0x144,r10,r10
ram:0003ac7e  mov 0x1006b8c,r11
ram:0003ac84  add r11,r10
ram:0003ac86  ld.w 0x0[r10],r28
ram:0003ac8a  cmp r0,r28
ram:0003ac8c  bne 0x0003ac92
ram:0003ac8e  jr 0x0003ae3e
ram:0003ac92  LAB_ram_0003ac92: ld.w 0x0[sp],r10
ram:0003ac96  movhi -0x100,r0,r17
ram:0003ac9a  and r17,r10
ram:0003ac9c  movhi 0x100,r0,r18
ram:0003aca0  cmp r18,r10
ram:0003aca2  be 0x0003acb0
ram:0003aca4  movhi 0x200,r0,r18
ram:0003aca8  cmp r18,r10
ram:0003acaa  be 0x0003ad7a
ram:0003acac  jr 0x0003ae3e
ram:0003acb0  LAB_ram_0003acb0: ld.w 0x0[sp],r15
ram:0003acb4  movhi 0x100,r0,r14
ram:0003acb8  mov r15,r16
ram:0003acba  sub r14,r16
ram:0003acbc  mov r16,r13
ram:0003acbe  zxh r13
ram:0003acc0  mov r13,r29
ram:0003acc2  mov r29,r12
ram:0003acc4  addi -0x64,r12,r0
ram:0003acc8  bnc 0x0003acce
ram:0003acca  jr 0x0003ae3e
ram:0003acce  LAB_ram_0003acce: mov r29,r10
ram:0003acd0  shl 0x5,r10
ram:0003acd2  mov 0x1005f0c,r11
ram:0003acd8  mov r10,r27
ram:0003acda  add r11,r27
ram:0003acdc  jarl 0x000089ea,lp
ram:0003ace0  zxh r10
ram:0003ace2  mov r10,r11
ram:0003ace4  mov 0x1,r10
ram:0003ace6  shl r11,r10
ram:0003acea  ld.w 0x0[r27],r11
ram:0003acee  and r11,r10
ram:0003acf0  cmp r0,r10
ram:0003acf2  bne 0x0003acf8
ram:0003acf4  jr 0x0003ae3e
ram:0003acf8  LAB_ram_0003acf8: mov r29,r10
ram:0003acfa  shl 0x5,r10
ram:0003acfc  mov r10,r11
ram:0003acfe  mov 0x1005f0c,r16
ram:0003ad04  mov r11,r17
ram:0003ad06  add r16,r17
ram:0003ad08  ld.w 0x4[r17],r26
ram:0003ad0c  mov r29,r14
ram:0003ad0e  shl 0x5,r14
ram:0003ad10  mov r14,r15
ram:0003ad12  mov 0x1005f0c,r12
ram:0003ad18  mov r15,r13
ram:0003ad1a  add r12,r13
ram:0003ad1c  ld.w 0x4[r13],r6
ram:0003ad20  mov r29,r10
ram:0003ad22  shl 0x5,r10
ram:0003ad24  mov r10,r11
ram:0003ad26  mov 0x1005f0c,r16
ram:0003ad2c  mov r11,r17
ram:0003ad2e  add r16,r17
ram:0003ad30  movea 0x9,r17,r7
ram:0003ad34  mov r29,r14
ram:0003ad36  shl 0x5,r14
ram:0003ad38  mov r14,r15
ram:0003ad3a  mov 0x1005f0c,r12
ram:0003ad40  mov r15,r13
ram:0003ad42  add r12,r13
ram:0003ad44  ld.bu 0x8[r13],r11
ram:0003ad48  mov r11,r8
ram:0003ad4a  mov 0x3ad52,lp
ram:0003ad50  jmp [r28]
ram:0003ad52  jarl 0x000089ea,lp
ram:0003ad56  zxh r10
ram:0003ad58  mov r10,r11
ram:0003ad5a  mov 0x1,r10
ram:0003ad5c  shl r11,r10
ram:0003ad60  not r10,r12
ram:0003ad62  mov r29,r10
ram:0003ad64  shl 0x5,r10
ram:0003ad66  mov 0x1005f0c,r11
ram:0003ad6c  add r11,r10
ram:0003ad6e  ld.w 0x0[r10],r11
ram:0003ad72  and r12,r11
ram:0003ad74  st.w r11,0x0[r10]
ram:0003ad78  br 0x0003ae3e
ram:0003ad7a  LAB_ram_0003ad7a: ld.w 0x0[sp],r17
ram:0003ad7e  movhi 0x200,r0,r16
ram:0003ad82  mov r17,r10
ram:0003ad84  sub r16,r10
ram:0003ad86  mov r10,r15
ram:0003ad88  zxh r15
ram:0003ad8a  mov r15,r29
ram:0003ad8c  mov r29,r14
ram:0003ad8e  addi -0x64,r14,r0
ram:0003ad92  bc 0x0003ae3e
ram:0003ad94  mov r29,r10
ram:0003ad96  shl 0x5,r10
ram:0003ad98  mov 0x1005f0c,r11
ram:0003ad9e  mov r10,r28
ram:0003ada0  add r11,r28
ram:0003ada2  jarl 0x000089ea,lp
ram:0003ada6  zxh r10
ram:0003ada8  mov r10,r11
ram:0003adaa  mov 0x1,r10
ram:0003adac  shl r11,r10
ram:0003adb0  ld.w 0x0[r28],r11
ram:0003adb4  and r11,r10
ram:0003adb6  cmp r0,r10
ram:0003adb8  be 0x0003ae3e
ram:0003adba  mov r29,r12
ram:0003adbc  shl 0x5,r12
ram:0003adbe  mov r12,r13
ram:0003adc0  mov 0x1005f0c,r10
ram:0003adc6  mov r13,r11
ram:0003adc8  add r10,r11
ram:0003adca  movea 0x9,r11,r18
ram:0003adce  ld.w 0x0[r18],r28
ram:0003add2  cmp r0,r28
ram:0003add4  bne 0x0003adf6
ram:0003add6  jarl 0x000089ea,lp
ram:0003adda  mov r29,r16
ram:0003addc  shl 0x5,r16
ram:0003adde  mov r16,r17
ram:0003ade0  mov 0x1005f0c,r14
ram:0003ade6  mov r17,r15
ram:0003ade8  add r14,r15
ram:0003adea  ld.w 0x4[r15],r6
ram:0003adee  mov r10,r7
ram:0003adf0  jarl 0x0003a9fe,lp
ram:0003adf4  br 0x0003ae18
ram:0003adf6  LAB_ram_0003adf6: jarl 0x000089ea,lp
ram:0003adfa  mov r10,r14
ram:0003adfc  mov r29,r12
ram:0003adfe  shl 0x5,r12
ram:0003ae00  mov r12,r13
ram:0003ae02  mov 0x1005f0c,r10
ram:0003ae08  mov r13,r11
ram:0003ae0a  add r10,r11
ram:0003ae0c  ld.w 0x4[r11],r6
ram:0003ae10  mov r28,r7
ram:0003ae12  mov r14,r8
ram:0003ae14  jarl 0x0003a7de,lp
ram:0003ae18  LAB_ram_0003ae18: jarl 0x000089ea,lp
ram:0003ae1c  zxh r10
ram:0003ae1e  mov r10,r11
ram:0003ae20  mov 0x1,r10
ram:0003ae22  shl r11,r10
ram:0003ae26  not r10,r12
ram:0003ae28  mov r29,r10
ram:0003ae2a  shl 0x5,r10
ram:0003ae2c  mov 0x1005f0c,r11
ram:0003ae32  add r11,r10
ram:0003ae34  ld.w 0x0[r10],r11
ram:0003ae38  and r12,r11
ram:0003ae3a  st.w r11,0x0[r10]
ram:0003ae3e  LAB_ram_0003ae3e: mov r26,r6
ram:0003ae40  jarl 0x0003b0f0,lp
ram:0003ae44  jr 0x0003ac5a
ram:0003ae48  LAB_ram_0003ae48: st.w r0,0x4[sp]
ram:0003ae4c  movea 0x110,r0,r26
ram:0003ae50  jarl 0x000089ea,lp
ram:0003ae54  sxh r10
ram:0003ae56  mulhi 0x144,r10,r10
ram:0003ae5a  mov 0x1006b8c,r11
ram:0003ae60  add r11,r10
ram:0003ae62  ld.w 0x0[r10],r27
ram:0003ae66  br 0x0003af3a
ram:0003ae68  LAB_ram_0003ae68: mov 0x0,r29
ram:0003ae6a  LAB_ram_0003ae6a: jarl 0x000089ea,lp
ram:0003ae6e  sxh r10
ram:0003ae70  mulhi 0x144,r10,r10
ram:0003ae74  mov 0x1006b8c,r11
ram:0003ae7a  add r11,r10
ram:0003ae7c  mov r29,r11
ram:0003ae7e  shl 0x2,r11
ram:0003ae80  movea 0xf4,r10,r12
ram:0003ae84  mov r11,r10
ram:0003ae86  add r12,r10
ram:0003ae88  ld.w 0x4[sp],r11
ram:0003ae8c  ld.w 0x0[r10],r10
ram:0003ae90  cmp r11,r10
ram:0003ae92  bne 0x0003af30
ram:0003ae94  jarl 0x000089ea,lp
ram:0003ae98  sxh r10
ram:0003ae9a  mulhi 0x144,r10,r10
ram:0003ae9e  mov 0x1006b8c,r11
ram:0003aea4  add r11,r10
ram:0003aea6  mov r29,r11
ram:0003aea8  shl 0x2,r11
ram:0003aeaa  movea 0x11c,r10,r12
ram:0003aeae  mov r11,r10
ram:0003aeb0  add r12,r10
ram:0003aeb2  ld.w 0x0[r10],r28
ram:0003aeb6  cmp 0x3,r28
ram:0003aeb8  bnh 0x0003aef8
ram:0003aeba  addi -0x18,r28,r0
ram:0003aebe  bc 0x0003aef8
ram:0003aec0  mov 0x3,r26
ram:0003aec2  jarl 0x000089ea,lp
ram:0003aec6  sxh r10
ram:0003aec8  mulhi 0x144,r10,r10
ram:0003aecc  mov 0x1006b8c,r11
ram:0003aed2  add r11,r10
ram:0003aed4  mov r29,r11
ram:0003aed6  shl 0x2,r11
ram:0003aed8  movea 0xf4,r10,r12
ram:0003aedc  mov r11,r10
ram:0003aede  add r12,r10
ram:0003aee0  ld.w 0x0[r10],r10
ram:0003aee4  movea 0x14,r10,r10
ram:0003aee8  mov r10,r7
ram:0003aeea  mov 0x3,r6
ram:0003aeec  mov 0x4,r8
ram:0003aeee  mov 0x3aef6,lp
ram:0003aef4  jmp [r27]
ram:0003aef6  br 0x0003af30
ram:0003aef8  LAB_ram_0003aef8: mov r28,r26
ram:0003aefa  jarl 0x000089ea,lp
ram:0003aefe  sxh r10
ram:0003af00  mulhi 0x144,r10,r10
ram:0003af04  mov 0x1006b8c,r11
ram:0003af0a  add r11,r10
ram:0003af0c  mov r29,r11
ram:0003af0e  shl 0x2,r11
ram:0003af10  movea 0xf4,r10,r12
ram:0003af14  mov r11,r10
ram:0003af16  add r12,r10
ram:0003af18  ld.w 0x0[r10],r10
ram:0003af1c  movea 0x14,r10,r10
ram:0003af20  mov r28,r17
ram:0003af22  mov r17,r6
ram:0003af24  mov r10,r7
ram:0003af26  mov 0x4,r8
ram:0003af28  mov 0x3af30,lp
ram:0003af2e  jmp [r27]
ram:0003af30  LAB_ram_0003af30: add 0x1,r29
ram:0003af32  zxh r29
ram:0003af34  mov r29,r16
ram:0003af36  cmp 0xa,r16
ram:0003af38  bc 0x0003ae6a
ram:0003af3a  LAB_ram_0003af3a: jarl 0x000089ea,lp
ram:0003af3e  mov r10,r6
ram:0003af40  movea 0x4,sp,r7
ram:0003af44  jarl 0x000387e8,lp
ram:0003af48  cmp 0x2,r10
ram:0003af4a  bne 0x0003af4e
ram:0003af4c  br 0x0003af52
ram:0003af4e  LAB_ram_0003af4e: cmp 0x3,r10
ram:0003af50  bne 0x0003ae68
ram:0003af52  LAB_ram_0003af52: mov r26,r6
ram:0003af54  jarl 0x0003b2f8,lp
ram:0003af58  jr 0x0003ac5a
*/
