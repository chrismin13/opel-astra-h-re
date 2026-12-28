// FUN_ram_0006ac90 @ ram:0006ac90  (356 bytes)

undefined4 FUN_ram_0006ac90(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if ((DAT_ram_01029d98 == 0) && ((param_3 & 0xffff) + param_1 < 0x401)) {
    uVar2 = 1;
    do {
      FUN_ram_0006b40e(uVar2,6);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x20);
    FUN_ram_0006c780(1);
    for (uVar3 = 0; uVar3 < (param_3 & 0xffff); uVar3 = uVar3 + 1 & 0xffff) {
      if (uVar3 + param_1 < 0x20) {
        FUN_ram_0006b3aa(uVar3 + param_1 & 0xffff,*(undefined1 *)(uVar3 + param_2));
        FUN_ram_0006b40e((int)(uVar3 + param_1) >> 5,1);
      }
      else if (((uVar3 + param_1) - (uVar3 + param_1 & 0xffffffe0) != 0x1f) &&
              ((uVar3 + param_1) - (uVar3 + param_1 & 0xffffffe0) != 0x1e)) {
        FUN_ram_0006ae52(uVar3 + param_1 & 0xffff,uVar3 + param_1 + 1 & 0xffff,uVar3 + param_2);
      }
    }
    FUN_ram_0006b730(0);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006ac90  addi -0x14,sp,sp
ram:0006ac94  st.w lp,0x10[sp]
ram:0006ac98  st.w r26,0xc[sp]
ram:0006ac9c  st.w r27,0x8[sp]
ram:0006aca0  st.w r28,0x4[sp]
ram:0006aca4  st.w r29,0x0[sp]
ram:0006aca8  mov r6,r28
ram:0006acaa  zxh r28
ram:0006acac  mov r7,r26
ram:0006acae  mov r8,r27
ram:0006acb0  zxh r27
ram:0006acb2  mov 0x0,r11
ram:0006acb4  movhi 0x103,r0,r17
ram:0006acb8  ld.w -0x6268[r17],r17
ram:0006acbc  cmp r0,r17
ram:0006acbe  be 0x0006acc4
ram:0006acc0  jr 0x0006add6
ram:0006acc4  LAB_ram_0006acc4: mov r28,r16
ram:0006acc6  mov r27,r15
ram:0006acc8  mov r15,r14
ram:0006acca  add r16,r14
ram:0006accc  addi -0x400,r14,r0
ram:0006acd0  ble 0x0006acd6
ram:0006acd2  jr 0x0006add6
ram:0006acd6  LAB_ram_0006acd6: mov 0x1,r29
ram:0006acd8  LAB_ram_0006acd8: mov r29,r13
ram:0006acda  mov r13,r6
ram:0006acdc  mov 0x6,r7
ram:0006acde  jarl 0x0006b40e,lp
ram:0006ace2  add 0x1,r29
ram:0006ace4  zxh r29
ram:0006ace6  mov r29,r12
ram:0006ace8  addi -0x20,r12,r0
ram:0006acec  bnc 0x0006acd8
ram:0006acee  mov 0x1,r6
ram:0006acf0  jarl 0x0006c780,lp
ram:0006acf4  mov 0x0,r29
ram:0006acf6  br 0x0006adc6
ram:0006acf8  LAB_ram_0006acf8: mov r28,r11
ram:0006acfa  mov r29,r10
ram:0006acfc  mov r10,r17
ram:0006acfe  add r11,r17
ram:0006ad00  addi -0x20,r17,r0
ram:0006ad04  bge 0x0006ad4c
ram:0006ad06  mov r28,r16
ram:0006ad08  mov r29,r15
ram:0006ad0a  mov r15,r14
ram:0006ad0c  add r16,r14
ram:0006ad0e  mov r14,r13
ram:0006ad10  zxh r13
ram:0006ad12  mov r13,r12
ram:0006ad14  mov r12,r6
ram:0006ad16  mov r29,r11
ram:0006ad18  add r26,r11
ram:0006ad1a  ld.bu 0x0[r11],r10
ram:0006ad1e  mov r10,r7
ram:0006ad20  jarl 0x0006b3aa,lp
ram:0006ad24  mov r28,r17
ram:0006ad26  mov r29,r16
ram:0006ad28  mov r16,r10
ram:0006ad2a  add r17,r10
ram:0006ad2c  mov r10,r15
ram:0006ad2e  sar 0x1f,r15
ram:0006ad30  mov r15,r14
ram:0006ad32  shr 0x1b,r14
ram:0006ad34  mov r10,r13
ram:0006ad36  add r14,r13
ram:0006ad38  mov r13,r12
ram:0006ad3a  sar 0x5,r12
ram:0006ad3c  mov r12,r11
ram:0006ad3e  zxh r11
ram:0006ad40  mov r11,r10
ram:0006ad42  mov r10,r6
ram:0006ad44  mov 0x1,r7
ram:0006ad46  jarl 0x0006b40e,lp
ram:0006ad4a  br 0x0006adc2
ram:0006ad4c  LAB_ram_0006ad4c: mov r28,r17
ram:0006ad4e  mov r29,r16
ram:0006ad50  mov r16,r10
ram:0006ad52  add r17,r10
ram:0006ad54  mov r10,r15
ram:0006ad56  sar 0x1f,r15
ram:0006ad58  andi 0x1f,r15,r14
ram:0006ad5c  mov r10,r13
ram:0006ad5e  add r14,r13
ram:0006ad60  movea -0x20,r0,r11
ram:0006ad64  mov r13,r12
ram:0006ad66  and r11,r12
ram:0006ad68  sub r12,r10
ram:0006ad6a  addi -0x1f,r10,r0
ram:0006ad6e  be 0x0006adc2
ram:0006ad70  mov r28,r17
ram:0006ad72  mov r29,r16
ram:0006ad74  mov r16,r10
ram:0006ad76  add r17,r10
ram:0006ad78  mov r10,r15
ram:0006ad7a  sar 0x1f,r15
ram:0006ad7c  andi 0x1f,r15,r14
ram:0006ad80  mov r10,r13
ram:0006ad82  add r14,r13
ram:0006ad84  movea -0x20,r0,r11
ram:0006ad88  mov r13,r12
ram:0006ad8a  and r11,r12
ram:0006ad8c  sub r12,r10
ram:0006ad8e  addi -0x1e,r10,r0
ram:0006ad92  be 0x0006adc2
ram:0006ad94  mov r28,r17
ram:0006ad96  mov r29,r16
ram:0006ad98  mov r16,r15
ram:0006ad9a  add r17,r15
ram:0006ad9c  mov r15,r14
ram:0006ad9e  zxh r14
ram:0006ada0  mov r14,r13
ram:0006ada2  mov r13,r6
ram:0006ada4  mov r28,r12
ram:0006ada6  mov r29,r11
ram:0006ada8  mov r11,r10
ram:0006adaa  add r12,r10
ram:0006adac  addi 0x1,r10,r17
ram:0006adb0  mov r17,r16
ram:0006adb2  zxh r16
ram:0006adb4  mov r16,r15
ram:0006adb6  mov r15,r7
ram:0006adb8  mov r29,r14
ram:0006adba  add r26,r14
ram:0006adbc  mov r14,r8
ram:0006adbe  jarl 0x0006ae52,lp
ram:0006adc2  LAB_ram_0006adc2: add 0x1,r29
ram:0006adc4  zxh r29
ram:0006adc6  LAB_ram_0006adc6: mov r29,r13
ram:0006adc8  mov r27,r12
ram:0006adca  cmp r12,r13
ram:0006adcc  bc 0x0006acf8
ram:0006adce  mov 0x0,r6
ram:0006add0  jarl 0x0006b730,lp
ram:0006add4  mov 0x1,r11
ram:0006add6  LAB_ram_0006add6: zxb r11
ram:0006add8  mov r11,r10
ram:0006adda  ld.w 0x10[sp],lp
ram:0006adde  ld.w 0x0[sp],r29
ram:0006ade2  ld.w 0x4[sp],r28
ram:0006ade6  ld.w 0x8[sp],r27
ram:0006adea  ld.w 0xc[sp],r26
ram:0006adee  addi 0x14,sp,sp
ram:0006adf2  jmp [lp]
*/
