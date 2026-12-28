// FUN_ram_0006ad10 @ ram:0006ad10  (356 bytes)

undefined4 FUN_ram_0006ad10(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if ((DAT_ram_01029ec4 == 0) && ((param_3 & 0xffff) + param_1 < 0x401)) {
    uVar2 = 1;
    do {
      FUN_ram_0006b48e(uVar2,6);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x20);
    FUN_ram_0006c83c(1);
    for (uVar3 = 0; uVar3 < (param_3 & 0xffff); uVar3 = uVar3 + 1 & 0xffff) {
      if (uVar3 + param_1 < 0x20) {
        FUN_ram_0006b42a(uVar3 + param_1 & 0xffff,*(undefined1 *)(uVar3 + param_2));
        FUN_ram_0006b48e((int)(uVar3 + param_1) >> 5,1);
      }
      else if (((uVar3 + param_1) - (uVar3 + param_1 & 0xffffffe0) != 0x1f) &&
              ((uVar3 + param_1) - (uVar3 + param_1 & 0xffffffe0) != 0x1e)) {
        FUN_ram_0006aed2(uVar3 + param_1 & 0xffff,uVar3 + param_1 + 1 & 0xffff,uVar3 + param_2);
      }
    }
    FUN_ram_0006b7b0(0);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006ad10  addi -0x14,sp,sp
ram:0006ad14  st.w lp,0x10[sp]
ram:0006ad18  st.w r26,0xc[sp]
ram:0006ad1c  st.w r27,0x8[sp]
ram:0006ad20  st.w r28,0x4[sp]
ram:0006ad24  st.w r29,0x0[sp]
ram:0006ad28  mov r6,r28
ram:0006ad2a  zxh r28
ram:0006ad2c  mov r7,r26
ram:0006ad2e  mov r8,r27
ram:0006ad30  zxh r27
ram:0006ad32  mov 0x0,r11
ram:0006ad34  movhi 0x103,r0,r17
ram:0006ad38  ld.w -0x613c[r17],r17
ram:0006ad3c  cmp r0,r17
ram:0006ad3e  be 0x0006ad44
ram:0006ad40  jr 0x0006ae56
ram:0006ad44  LAB_ram_0006ad44: mov r28,r16
ram:0006ad46  mov r27,r15
ram:0006ad48  mov r15,r14
ram:0006ad4a  add r16,r14
ram:0006ad4c  addi -0x400,r14,r0
ram:0006ad50  ble 0x0006ad56
ram:0006ad52  jr 0x0006ae56
ram:0006ad56  LAB_ram_0006ad56: mov 0x1,r29
ram:0006ad58  LAB_ram_0006ad58: mov r29,r13
ram:0006ad5a  mov r13,r6
ram:0006ad5c  mov 0x6,r7
ram:0006ad5e  jarl 0x0006b48e,lp
ram:0006ad62  add 0x1,r29
ram:0006ad64  zxh r29
ram:0006ad66  mov r29,r12
ram:0006ad68  addi -0x20,r12,r0
ram:0006ad6c  bnc 0x0006ad58
ram:0006ad6e  mov 0x1,r6
ram:0006ad70  jarl 0x0006c83c,lp
ram:0006ad74  mov 0x0,r29
ram:0006ad76  br 0x0006ae46
ram:0006ad78  LAB_ram_0006ad78: mov r28,r11
ram:0006ad7a  mov r29,r10
ram:0006ad7c  mov r10,r17
ram:0006ad7e  add r11,r17
ram:0006ad80  addi -0x20,r17,r0
ram:0006ad84  bge 0x0006adcc
ram:0006ad86  mov r28,r16
ram:0006ad88  mov r29,r15
ram:0006ad8a  mov r15,r14
ram:0006ad8c  add r16,r14
ram:0006ad8e  mov r14,r13
ram:0006ad90  zxh r13
ram:0006ad92  mov r13,r12
ram:0006ad94  mov r12,r6
ram:0006ad96  mov r29,r11
ram:0006ad98  add r26,r11
ram:0006ad9a  ld.bu 0x0[r11],r10
ram:0006ad9e  mov r10,r7
ram:0006ada0  jarl 0x0006b42a,lp
ram:0006ada4  mov r28,r17
ram:0006ada6  mov r29,r16
ram:0006ada8  mov r16,r10
ram:0006adaa  add r17,r10
ram:0006adac  mov r10,r15
ram:0006adae  sar 0x1f,r15
ram:0006adb0  mov r15,r14
ram:0006adb2  shr 0x1b,r14
ram:0006adb4  mov r10,r13
ram:0006adb6  add r14,r13
ram:0006adb8  mov r13,r12
ram:0006adba  sar 0x5,r12
ram:0006adbc  mov r12,r11
ram:0006adbe  zxh r11
ram:0006adc0  mov r11,r10
ram:0006adc2  mov r10,r6
ram:0006adc4  mov 0x1,r7
ram:0006adc6  jarl 0x0006b48e,lp
ram:0006adca  br 0x0006ae42
ram:0006adcc  LAB_ram_0006adcc: mov r28,r17
ram:0006adce  mov r29,r16
ram:0006add0  mov r16,r10
ram:0006add2  add r17,r10
ram:0006add4  mov r10,r15
ram:0006add6  sar 0x1f,r15
ram:0006add8  andi 0x1f,r15,r14
ram:0006addc  mov r10,r13
ram:0006adde  add r14,r13
ram:0006ade0  movea -0x20,r0,r11
ram:0006ade4  mov r13,r12
ram:0006ade6  and r11,r12
ram:0006ade8  sub r12,r10
ram:0006adea  addi -0x1f,r10,r0
ram:0006adee  be 0x0006ae42
ram:0006adf0  mov r28,r17
ram:0006adf2  mov r29,r16
ram:0006adf4  mov r16,r10
ram:0006adf6  add r17,r10
ram:0006adf8  mov r10,r15
ram:0006adfa  sar 0x1f,r15
ram:0006adfc  andi 0x1f,r15,r14
ram:0006ae00  mov r10,r13
ram:0006ae02  add r14,r13
ram:0006ae04  movea -0x20,r0,r11
ram:0006ae08  mov r13,r12
ram:0006ae0a  and r11,r12
ram:0006ae0c  sub r12,r10
ram:0006ae0e  addi -0x1e,r10,r0
ram:0006ae12  be 0x0006ae42
ram:0006ae14  mov r28,r17
ram:0006ae16  mov r29,r16
ram:0006ae18  mov r16,r15
ram:0006ae1a  add r17,r15
ram:0006ae1c  mov r15,r14
ram:0006ae1e  zxh r14
ram:0006ae20  mov r14,r13
ram:0006ae22  mov r13,r6
ram:0006ae24  mov r28,r12
ram:0006ae26  mov r29,r11
ram:0006ae28  mov r11,r10
ram:0006ae2a  add r12,r10
ram:0006ae2c  addi 0x1,r10,r17
ram:0006ae30  mov r17,r16
ram:0006ae32  zxh r16
ram:0006ae34  mov r16,r15
ram:0006ae36  mov r15,r7
ram:0006ae38  mov r29,r14
ram:0006ae3a  add r26,r14
ram:0006ae3c  mov r14,r8
ram:0006ae3e  jarl 0x0006aed2,lp
ram:0006ae42  LAB_ram_0006ae42: add 0x1,r29
ram:0006ae44  zxh r29
ram:0006ae46  LAB_ram_0006ae46: mov r29,r13
ram:0006ae48  mov r27,r12
ram:0006ae4a  cmp r12,r13
ram:0006ae4c  bc 0x0006ad78
ram:0006ae4e  mov 0x0,r6
ram:0006ae50  jarl 0x0006b7b0,lp
ram:0006ae54  mov 0x1,r11
ram:0006ae56  LAB_ram_0006ae56: zxb r11
ram:0006ae58  mov r11,r10
ram:0006ae5a  ld.w 0x10[sp],lp
ram:0006ae5e  ld.w 0x0[sp],r29
ram:0006ae62  ld.w 0x4[sp],r28
ram:0006ae66  ld.w 0x8[sp],r27
ram:0006ae6a  ld.w 0xc[sp],r26
ram:0006ae6e  addi 0x14,sp,sp
ram:0006ae72  jmp [lp]
*/
