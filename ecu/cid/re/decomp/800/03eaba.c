// did_0F_debug_pins @ ram:0003eaba  (834 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* DID 0F: four debug pin masks */

undefined4 did_0F_debug_pins(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_ram_010801c0;
  if (param_4 == '\0') {
    *param_2 = (char)((uint)DAT_ram_010801c0 >> 0x18);
    param_2[1] = (char)((uint)uVar1 >> 0x10);
    param_2[2] = (char)((uint)uVar1 >> 8);
    param_2[3] = (char)uVar1;
    uVar1 = DAT_ram_010801c4;
    param_2[4] = (char)((uint)DAT_ram_010801c4 >> 0x18);
    param_2[5] = (char)((uint)uVar1 >> 0x10);
    param_2[6] = (char)((uint)uVar1 >> 8);
    param_2[7] = (char)uVar1;
    uVar1 = _DAT_ram_010801c8;
    param_2[8] = (char)((uint)_DAT_ram_010801c8 >> 0x18);
    param_2[9] = (char)((uint)uVar1 >> 0x10);
    param_2[10] = (char)((uint)uVar1 >> 8);
    param_2[0xb] = (char)uVar1;
    uVar1 = DAT_ram_010801cc;
    param_2[0xc] = (char)((uint)DAT_ram_010801cc >> 0x18);
    param_2[0xd] = (char)((uint)uVar1 >> 0x10);
    param_2[0xe] = (char)((uint)uVar1 >> 8);
    param_2[0xf] = (char)uVar1;
  }
  else {
    DAT_ram_010801c0 = CONCAT22(CONCAT11(*param_2,param_2[1]),CONCAT11(param_2[2],param_2[3]));
    DAT_ram_010801c4 = CONCAT22(CONCAT11(param_2[4],param_2[5]),CONCAT11(param_2[6],param_2[7]));
    _DAT_ram_010801c8 = CONCAT22(CONCAT11(param_2[8],param_2[9]),CONCAT11(param_2[10],param_2[0xb]))
    ;
    DAT_ram_010801cc =
         CONCAT22(CONCAT11(param_2[0xc],param_2[0xd]),CONCAT11(param_2[0xe],param_2[0xf]));
  }
  return 0;
}


/* ---- disassembly ----
ram:0003eaba  zxb r9
ram:0003eabc  mov r9,r17
ram:0003eabe  cmp r0,r17
ram:0003eac0  bne 0x0003eac6
ram:0003eac2  jr 0x0003ebe8
ram:0003eac6  LAB_ram_0003eac6: ld.bu 0x0[r7],r16
ram:0003eaca  mov r16,r15
ram:0003eacc  mov r15,r14
ram:0003eace  shl 0x8,r14
ram:0003ead0  addi 0x1,r7,r13
ram:0003ead4  ld.bu 0x0[r13],r12
ram:0003ead8  mov r12,r11
ram:0003eada  or r14,r11
ram:0003eadc  mov r11,r10
ram:0003eade  shl 0x10,r10
ram:0003eae0  addi 0x2,r7,r17
ram:0003eae4  ld.bu 0x0[r17],r16
ram:0003eae8  mov r16,r15
ram:0003eaea  mov r15,r14
ram:0003eaec  shl 0x8,r14
ram:0003eaee  addi 0x3,r7,r13
ram:0003eaf2  ld.bu 0x0[r13],r12
ram:0003eaf6  mov r12,r11
ram:0003eaf8  or r14,r11
ram:0003eafa  mov r11,r9
ram:0003eafc  or r10,r9
ram:0003eafe  movhi 0x108,r0,r1
ram:0003eb02  st.w r9,0x1c0[r1]
ram:0003eb06  addi 0x4,r7,r10
ram:0003eb0a  ld.bu 0x0[r10],r17
ram:0003eb0e  mov r17,r16
ram:0003eb10  mov r16,r15
ram:0003eb12  shl 0x8,r15
ram:0003eb14  addi 0x5,r7,r14
ram:0003eb18  ld.bu 0x0[r14],r13
ram:0003eb1c  mov r13,r12
ram:0003eb1e  or r15,r12
ram:0003eb20  mov r12,r11
ram:0003eb22  shl 0x10,r11
ram:0003eb24  addi 0x6,r7,r10
ram:0003eb28  ld.bu 0x0[r10],r17
ram:0003eb2c  mov r17,r16
ram:0003eb2e  mov r16,r15
ram:0003eb30  shl 0x8,r15
ram:0003eb32  addi 0x7,r7,r14
ram:0003eb36  ld.bu 0x0[r14],r13
ram:0003eb3a  mov r13,r12
ram:0003eb3c  or r15,r12
ram:0003eb3e  mov r12,r9
ram:0003eb40  or r11,r9
ram:0003eb42  mov 0x10801c0,r10
ram:0003eb48  addi 0x4,r10,r11
ram:0003eb4c  st.w r9,0x0[r11]
ram:0003eb50  addi 0x8,r7,r17
ram:0003eb54  ld.bu 0x0[r17],r16
ram:0003eb58  mov r16,r15
ram:0003eb5a  mov r15,r14
ram:0003eb5c  shl 0x8,r14
ram:0003eb5e  addi 0x9,r7,r13
ram:0003eb62  ld.bu 0x0[r13],r12
ram:0003eb66  mov r12,r11
ram:0003eb68  or r14,r11
ram:0003eb6a  mov r11,r10
ram:0003eb6c  shl 0x10,r10
ram:0003eb6e  addi 0xa,r7,r17
ram:0003eb72  ld.bu 0x0[r17],r16
ram:0003eb76  mov r16,r15
ram:0003eb78  mov r15,r14
ram:0003eb7a  shl 0x8,r14
ram:0003eb7c  addi 0xb,r7,r13
ram:0003eb80  ld.bu 0x0[r13],r12
ram:0003eb84  mov r12,r11
ram:0003eb86  or r14,r11
ram:0003eb88  mov r11,r9
ram:0003eb8a  or r10,r9
ram:0003eb8c  mov 0x10801c0,r17
ram:0003eb92  addi 0x8,r17,r10
ram:0003eb96  st.w r9,0x0[r10]
ram:0003eb9a  addi 0xc,r7,r16
ram:0003eb9e  ld.bu 0x0[r16],r15
ram:0003eba2  mov r15,r14
ram:0003eba4  mov r14,r13
ram:0003eba6  shl 0x8,r13
ram:0003eba8  addi 0xd,r7,r12
ram:0003ebac  ld.bu 0x0[r12],r11
ram:0003ebb0  mov r11,r10
ram:0003ebb2  or r13,r10
ram:0003ebb4  mov r10,r17
ram:0003ebb6  shl 0x10,r17
ram:0003ebb8  addi 0xe,r7,r16
ram:0003ebbc  ld.bu 0x0[r16],r15
ram:0003ebc0  mov r15,r14
ram:0003ebc2  mov r14,r13
ram:0003ebc4  shl 0x8,r13
ram:0003ebc6  addi 0xf,r7,r12
ram:0003ebca  ld.bu 0x0[r12],r11
ram:0003ebce  mov r11,r10
ram:0003ebd0  or r13,r10
ram:0003ebd2  mov r10,r9
ram:0003ebd4  or r17,r9
ram:0003ebd6  mov 0x10801c0,r16
ram:0003ebdc  addi 0xc,r16,r17
ram:0003ebe0  st.w r9,0x0[r17]
ram:0003ebe4  jr 0x0003edf6
ram:0003ebe8  LAB_ram_0003ebe8: movhi 0x108,r0,r9
ram:0003ebec  ld.w 0x1c0[r9],r9
ram:0003ebf0  mov r9,r15
ram:0003ebf2  shr 0x10,r15
ram:0003ebf4  andi 0xffff,r15,r14
ram:0003ebf8  mov r14,r13
ram:0003ebfa  zxh r13
ram:0003ebfc  mov r13,r12
ram:0003ebfe  mov r12,r11
ram:0003ec00  sar 0x8,r11
ram:0003ec02  andi 0xff,r11,r10
ram:0003ec06  mov r10,r17
ram:0003ec08  zxb r17
ram:0003ec0a  st.b r17,0x0[r7]
ram:0003ec0e  addi 0x1,r7,r16
ram:0003ec12  mov r9,r15
ram:0003ec14  shr 0x10,r15
ram:0003ec16  andi 0xffff,r15,r14
ram:0003ec1a  mov r14,r13
ram:0003ec1c  zxh r13
ram:0003ec1e  mov r13,r12
ram:0003ec20  andi 0xff,r12,r11
ram:0003ec24  mov r11,r10
ram:0003ec26  zxb r10
ram:0003ec28  st.b r10,0x0[r16]
ram:0003ec2c  addi 0x2,r7,r17
ram:0003ec30  andi 0xffff,r9,r16
ram:0003ec34  mov r16,r15
ram:0003ec36  zxh r15
ram:0003ec38  mov r15,r14
ram:0003ec3a  mov r14,r13
ram:0003ec3c  sar 0x8,r13
ram:0003ec3e  andi 0xff,r13,r12
ram:0003ec42  mov r12,r11
ram:0003ec44  zxb r11
ram:0003ec46  st.b r11,0x0[r17]
ram:0003ec4a  addi 0x3,r7,r10
ram:0003ec4e  andi 0xffff,r9,r17
ram:0003ec52  mov r17,r16
ram:0003ec54  zxh r16
ram:0003ec56  mov r16,r15
ram:0003ec58  andi 0xff,r15,r14
ram:0003ec5c  mov r14,r13
ram:0003ec5e  zxb r13
ram:0003ec60  st.b r13,0x0[r10]
ram:0003ec64  mov 0x10801c0,r11
ram:0003ec6a  addi 0x4,r11,r12
ram:0003ec6e  ld.w 0x0[r12],r9
ram:0003ec72  addi 0x4,r7,r10
ram:0003ec76  mov r9,r17
ram:0003ec78  shr 0x10,r17
ram:0003ec7a  andi 0xffff,r17,r16
ram:0003ec7e  mov r16,r15
ram:0003ec80  zxh r15
ram:0003ec82  mov r15,r14
ram:0003ec84  mov r14,r13
ram:0003ec86  sar 0x8,r13
ram:0003ec88  andi 0xff,r13,r12
ram:0003ec8c  mov r12,r11
ram:0003ec8e  zxb r11
ram:0003ec90  st.b r11,0x0[r10]
ram:0003ec94  addi 0x5,r7,r10
ram:0003ec98  mov r9,r17
ram:0003ec9a  shr 0x10,r17
ram:0003ec9c  andi 0xffff,r17,r16
ram:0003eca0  mov r16,r15
ram:0003eca2  zxh r15
ram:0003eca4  mov r15,r14
ram:0003eca6  andi 0xff,r14,r13
ram:0003ecaa  mov r13,r12
ram:0003ecac  zxb r12
ram:0003ecae  st.b r12,0x0[r10]
ram:0003ecb2  addi 0x6,r7,r11
ram:0003ecb6  andi 0xffff,r9,r10
ram:0003ecba  mov r10,r17
ram:0003ecbc  zxh r17
ram:0003ecbe  mov r17,r16
ram:0003ecc0  mov r16,r15
ram:0003ecc2  sar 0x8,r15
ram:0003ecc4  andi 0xff,r15,r14
ram:0003ecc8  mov r14,r13
ram:0003ecca  zxb r13
ram:0003eccc  st.b r13,0x0[r11]
ram:0003ecd0  addi 0x7,r7,r12
ram:0003ecd4  andi 0xffff,r9,r11
ram:0003ecd8  mov r11,r10
ram:0003ecda  zxh r10
ram:0003ecdc  mov r10,r17
ram:0003ecde  andi 0xff,r17,r16
ram:0003ece2  mov r16,r15
ram:0003ece4  zxb r15
ram:0003ece6  st.b r15,0x0[r12]
ram:0003ecea  mov 0x10801c0,r13
ram:0003ecf0  addi 0x8,r13,r14
ram:0003ecf4  ld.w 0x0[r14],r9
ram:0003ecf8  addi 0x8,r7,r12
ram:0003ecfc  mov r9,r11
ram:0003ecfe  shr 0x10,r11
ram:0003ed00  andi 0xffff,r11,r10
ram:0003ed04  mov r10,r17
ram:0003ed06  zxh r17
ram:0003ed08  mov r17,r16
ram:0003ed0a  mov r16,r15
ram:0003ed0c  sar 0x8,r15
ram:0003ed0e  andi 0xff,r15,r14
ram:0003ed12  mov r14,r13
ram:0003ed14  zxb r13
ram:0003ed16  st.b r13,0x0[r12]
ram:0003ed1a  addi 0x9,r7,r12
ram:0003ed1e  mov r9,r11
ram:0003ed20  shr 0x10,r11
ram:0003ed22  andi 0xffff,r11,r10
ram:0003ed26  mov r10,r17
ram:0003ed28  zxh r17
ram:0003ed2a  mov r17,r16
ram:0003ed2c  andi 0xff,r16,r15
ram:0003ed30  mov r15,r14
ram:0003ed32  zxb r14
ram:0003ed34  st.b r14,0x0[r12]
ram:0003ed38  addi 0xa,r7,r13
ram:0003ed3c  andi 0xffff,r9,r12
ram:0003ed40  mov r12,r11
ram:0003ed42  zxh r11
ram:0003ed44  mov r11,r10
ram:0003ed46  mov r10,r17
ram:0003ed48  sar 0x8,r17
ram:0003ed4a  andi 0xff,r17,r16
ram:0003ed4e  mov r16,r15
ram:0003ed50  zxb r15
ram:0003ed52  st.b r15,0x0[r13]
ram:0003ed56  addi 0xb,r7,r14
ram:0003ed5a  andi 0xffff,r9,r13
ram:0003ed5e  mov r13,r12
ram:0003ed60  zxh r12
ram:0003ed62  mov r12,r11
ram:0003ed64  andi 0xff,r11,r10
ram:0003ed68  mov r10,r17
ram:0003ed6a  zxb r17
ram:0003ed6c  st.b r17,0x0[r14]
ram:0003ed70  mov 0x10801c0,r15
ram:0003ed76  addi 0xc,r15,r16
ram:0003ed7a  ld.w 0x0[r16],r9
ram:0003ed7e  addi 0xc,r7,r14
ram:0003ed82  mov r9,r13
ram:0003ed84  shr 0x10,r13
ram:0003ed86  andi 0xffff,r13,r12
ram:0003ed8a  mov r12,r11
ram:0003ed8c  zxh r11
ram:0003ed8e  mov r11,r10
ram:0003ed90  mov r10,r17
ram:0003ed92  sar 0x8,r17
ram:0003ed94  andi 0xff,r17,r16
ram:0003ed98  mov r16,r15
ram:0003ed9a  zxb r15
ram:0003ed9c  st.b r15,0x0[r14]
ram:0003eda0  addi 0xd,r7,r14
ram:0003eda4  mov r9,r13
ram:0003eda6  shr 0x10,r13
ram:0003eda8  andi 0xffff,r13,r12
ram:0003edac  mov r12,r11
ram:0003edae  zxh r11
ram:0003edb0  mov r11,r10
ram:0003edb2  andi 0xff,r10,r17
ram:0003edb6  mov r17,r16
ram:0003edb8  zxb r16
ram:0003edba  st.b r16,0x0[r14]
ram:0003edbe  addi 0xe,r7,r15
ram:0003edc2  andi 0xffff,r9,r14
ram:0003edc6  mov r14,r13
ram:0003edc8  zxh r13
ram:0003edca  mov r13,r12
ram:0003edcc  mov r12,r11
ram:0003edce  sar 0x8,r11
ram:0003edd0  andi 0xff,r11,r10
ram:0003edd4  mov r10,r17
ram:0003edd6  zxb r17
ram:0003edd8  st.b r17,0x0[r15]
ram:0003eddc  addi 0xf,r7,r16
ram:0003ede0  andi 0xffff,r9,r15
ram:0003ede4  mov r15,r14
ram:0003ede6  zxh r14
ram:0003ede8  mov r14,r13
ram:0003edea  andi 0xff,r13,r12
ram:0003edee  mov r12,r11
ram:0003edf0  zxb r11
ram:0003edf2  st.b r11,0x0[r16]
ram:0003edf6  LAB_ram_0003edf6: mov 0x0,r11
ram:0003edf8  mov r11,r10
ram:0003edfa  jmp [lp]
*/
