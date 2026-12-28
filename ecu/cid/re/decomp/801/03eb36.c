// did_0F_debug_pins @ ram:0003eb36  (834 bytes)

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
ram:0003eb36  zxb r9
ram:0003eb38  mov r9,r17
ram:0003eb3a  cmp r0,r17
ram:0003eb3c  bne 0x0003eb42
ram:0003eb3e  jr 0x0003ec64
ram:0003eb42  LAB_ram_0003eb42: ld.bu 0x0[r7],r16
ram:0003eb46  mov r16,r15
ram:0003eb48  mov r15,r14
ram:0003eb4a  shl 0x8,r14
ram:0003eb4c  addi 0x1,r7,r13
ram:0003eb50  ld.bu 0x0[r13],r12
ram:0003eb54  mov r12,r11
ram:0003eb56  or r14,r11
ram:0003eb58  mov r11,r10
ram:0003eb5a  shl 0x10,r10
ram:0003eb5c  addi 0x2,r7,r17
ram:0003eb60  ld.bu 0x0[r17],r16
ram:0003eb64  mov r16,r15
ram:0003eb66  mov r15,r14
ram:0003eb68  shl 0x8,r14
ram:0003eb6a  addi 0x3,r7,r13
ram:0003eb6e  ld.bu 0x0[r13],r12
ram:0003eb72  mov r12,r11
ram:0003eb74  or r14,r11
ram:0003eb76  mov r11,r9
ram:0003eb78  or r10,r9
ram:0003eb7a  movhi 0x108,r0,r1
ram:0003eb7e  st.w r9,0x1c0[r1]
ram:0003eb82  addi 0x4,r7,r10
ram:0003eb86  ld.bu 0x0[r10],r17
ram:0003eb8a  mov r17,r16
ram:0003eb8c  mov r16,r15
ram:0003eb8e  shl 0x8,r15
ram:0003eb90  addi 0x5,r7,r14
ram:0003eb94  ld.bu 0x0[r14],r13
ram:0003eb98  mov r13,r12
ram:0003eb9a  or r15,r12
ram:0003eb9c  mov r12,r11
ram:0003eb9e  shl 0x10,r11
ram:0003eba0  addi 0x6,r7,r10
ram:0003eba4  ld.bu 0x0[r10],r17
ram:0003eba8  mov r17,r16
ram:0003ebaa  mov r16,r15
ram:0003ebac  shl 0x8,r15
ram:0003ebae  addi 0x7,r7,r14
ram:0003ebb2  ld.bu 0x0[r14],r13
ram:0003ebb6  mov r13,r12
ram:0003ebb8  or r15,r12
ram:0003ebba  mov r12,r9
ram:0003ebbc  or r11,r9
ram:0003ebbe  mov 0x10801c0,r10
ram:0003ebc4  addi 0x4,r10,r11
ram:0003ebc8  st.w r9,0x0[r11]
ram:0003ebcc  addi 0x8,r7,r17
ram:0003ebd0  ld.bu 0x0[r17],r16
ram:0003ebd4  mov r16,r15
ram:0003ebd6  mov r15,r14
ram:0003ebd8  shl 0x8,r14
ram:0003ebda  addi 0x9,r7,r13
ram:0003ebde  ld.bu 0x0[r13],r12
ram:0003ebe2  mov r12,r11
ram:0003ebe4  or r14,r11
ram:0003ebe6  mov r11,r10
ram:0003ebe8  shl 0x10,r10
ram:0003ebea  addi 0xa,r7,r17
ram:0003ebee  ld.bu 0x0[r17],r16
ram:0003ebf2  mov r16,r15
ram:0003ebf4  mov r15,r14
ram:0003ebf6  shl 0x8,r14
ram:0003ebf8  addi 0xb,r7,r13
ram:0003ebfc  ld.bu 0x0[r13],r12
ram:0003ec00  mov r12,r11
ram:0003ec02  or r14,r11
ram:0003ec04  mov r11,r9
ram:0003ec06  or r10,r9
ram:0003ec08  mov 0x10801c0,r17
ram:0003ec0e  addi 0x8,r17,r10
ram:0003ec12  st.w r9,0x0[r10]
ram:0003ec16  addi 0xc,r7,r16
ram:0003ec1a  ld.bu 0x0[r16],r15
ram:0003ec1e  mov r15,r14
ram:0003ec20  mov r14,r13
ram:0003ec22  shl 0x8,r13
ram:0003ec24  addi 0xd,r7,r12
ram:0003ec28  ld.bu 0x0[r12],r11
ram:0003ec2c  mov r11,r10
ram:0003ec2e  or r13,r10
ram:0003ec30  mov r10,r17
ram:0003ec32  shl 0x10,r17
ram:0003ec34  addi 0xe,r7,r16
ram:0003ec38  ld.bu 0x0[r16],r15
ram:0003ec3c  mov r15,r14
ram:0003ec3e  mov r14,r13
ram:0003ec40  shl 0x8,r13
ram:0003ec42  addi 0xf,r7,r12
ram:0003ec46  ld.bu 0x0[r12],r11
ram:0003ec4a  mov r11,r10
ram:0003ec4c  or r13,r10
ram:0003ec4e  mov r10,r9
ram:0003ec50  or r17,r9
ram:0003ec52  mov 0x10801c0,r16
ram:0003ec58  addi 0xc,r16,r17
ram:0003ec5c  st.w r9,0x0[r17]
ram:0003ec60  jr 0x0003ee72
ram:0003ec64  LAB_ram_0003ec64: movhi 0x108,r0,r9
ram:0003ec68  ld.w 0x1c0[r9],r9
ram:0003ec6c  mov r9,r15
ram:0003ec6e  shr 0x10,r15
ram:0003ec70  andi 0xffff,r15,r14
ram:0003ec74  mov r14,r13
ram:0003ec76  zxh r13
ram:0003ec78  mov r13,r12
ram:0003ec7a  mov r12,r11
ram:0003ec7c  sar 0x8,r11
ram:0003ec7e  andi 0xff,r11,r10
ram:0003ec82  mov r10,r17
ram:0003ec84  zxb r17
ram:0003ec86  st.b r17,0x0[r7]
ram:0003ec8a  addi 0x1,r7,r16
ram:0003ec8e  mov r9,r15
ram:0003ec90  shr 0x10,r15
ram:0003ec92  andi 0xffff,r15,r14
ram:0003ec96  mov r14,r13
ram:0003ec98  zxh r13
ram:0003ec9a  mov r13,r12
ram:0003ec9c  andi 0xff,r12,r11
ram:0003eca0  mov r11,r10
ram:0003eca2  zxb r10
ram:0003eca4  st.b r10,0x0[r16]
ram:0003eca8  addi 0x2,r7,r17
ram:0003ecac  andi 0xffff,r9,r16
ram:0003ecb0  mov r16,r15
ram:0003ecb2  zxh r15
ram:0003ecb4  mov r15,r14
ram:0003ecb6  mov r14,r13
ram:0003ecb8  sar 0x8,r13
ram:0003ecba  andi 0xff,r13,r12
ram:0003ecbe  mov r12,r11
ram:0003ecc0  zxb r11
ram:0003ecc2  st.b r11,0x0[r17]
ram:0003ecc6  addi 0x3,r7,r10
ram:0003ecca  andi 0xffff,r9,r17
ram:0003ecce  mov r17,r16
ram:0003ecd0  zxh r16
ram:0003ecd2  mov r16,r15
ram:0003ecd4  andi 0xff,r15,r14
ram:0003ecd8  mov r14,r13
ram:0003ecda  zxb r13
ram:0003ecdc  st.b r13,0x0[r10]
ram:0003ece0  mov 0x10801c0,r11
ram:0003ece6  addi 0x4,r11,r12
ram:0003ecea  ld.w 0x0[r12],r9
ram:0003ecee  addi 0x4,r7,r10
ram:0003ecf2  mov r9,r17
ram:0003ecf4  shr 0x10,r17
ram:0003ecf6  andi 0xffff,r17,r16
ram:0003ecfa  mov r16,r15
ram:0003ecfc  zxh r15
ram:0003ecfe  mov r15,r14
ram:0003ed00  mov r14,r13
ram:0003ed02  sar 0x8,r13
ram:0003ed04  andi 0xff,r13,r12
ram:0003ed08  mov r12,r11
ram:0003ed0a  zxb r11
ram:0003ed0c  st.b r11,0x0[r10]
ram:0003ed10  addi 0x5,r7,r10
ram:0003ed14  mov r9,r17
ram:0003ed16  shr 0x10,r17
ram:0003ed18  andi 0xffff,r17,r16
ram:0003ed1c  mov r16,r15
ram:0003ed1e  zxh r15
ram:0003ed20  mov r15,r14
ram:0003ed22  andi 0xff,r14,r13
ram:0003ed26  mov r13,r12
ram:0003ed28  zxb r12
ram:0003ed2a  st.b r12,0x0[r10]
ram:0003ed2e  addi 0x6,r7,r11
ram:0003ed32  andi 0xffff,r9,r10
ram:0003ed36  mov r10,r17
ram:0003ed38  zxh r17
ram:0003ed3a  mov r17,r16
ram:0003ed3c  mov r16,r15
ram:0003ed3e  sar 0x8,r15
ram:0003ed40  andi 0xff,r15,r14
ram:0003ed44  mov r14,r13
ram:0003ed46  zxb r13
ram:0003ed48  st.b r13,0x0[r11]
ram:0003ed4c  addi 0x7,r7,r12
ram:0003ed50  andi 0xffff,r9,r11
ram:0003ed54  mov r11,r10
ram:0003ed56  zxh r10
ram:0003ed58  mov r10,r17
ram:0003ed5a  andi 0xff,r17,r16
ram:0003ed5e  mov r16,r15
ram:0003ed60  zxb r15
ram:0003ed62  st.b r15,0x0[r12]
ram:0003ed66  mov 0x10801c0,r13
ram:0003ed6c  addi 0x8,r13,r14
ram:0003ed70  ld.w 0x0[r14],r9
ram:0003ed74  addi 0x8,r7,r12
ram:0003ed78  mov r9,r11
ram:0003ed7a  shr 0x10,r11
ram:0003ed7c  andi 0xffff,r11,r10
ram:0003ed80  mov r10,r17
ram:0003ed82  zxh r17
ram:0003ed84  mov r17,r16
ram:0003ed86  mov r16,r15
ram:0003ed88  sar 0x8,r15
ram:0003ed8a  andi 0xff,r15,r14
ram:0003ed8e  mov r14,r13
ram:0003ed90  zxb r13
ram:0003ed92  st.b r13,0x0[r12]
ram:0003ed96  addi 0x9,r7,r12
ram:0003ed9a  mov r9,r11
ram:0003ed9c  shr 0x10,r11
ram:0003ed9e  andi 0xffff,r11,r10
ram:0003eda2  mov r10,r17
ram:0003eda4  zxh r17
ram:0003eda6  mov r17,r16
ram:0003eda8  andi 0xff,r16,r15
ram:0003edac  mov r15,r14
ram:0003edae  zxb r14
ram:0003edb0  st.b r14,0x0[r12]
ram:0003edb4  addi 0xa,r7,r13
ram:0003edb8  andi 0xffff,r9,r12
ram:0003edbc  mov r12,r11
ram:0003edbe  zxh r11
ram:0003edc0  mov r11,r10
ram:0003edc2  mov r10,r17
ram:0003edc4  sar 0x8,r17
ram:0003edc6  andi 0xff,r17,r16
ram:0003edca  mov r16,r15
ram:0003edcc  zxb r15
ram:0003edce  st.b r15,0x0[r13]
ram:0003edd2  addi 0xb,r7,r14
ram:0003edd6  andi 0xffff,r9,r13
ram:0003edda  mov r13,r12
ram:0003eddc  zxh r12
ram:0003edde  mov r12,r11
ram:0003ede0  andi 0xff,r11,r10
ram:0003ede4  mov r10,r17
ram:0003ede6  zxb r17
ram:0003ede8  st.b r17,0x0[r14]
ram:0003edec  mov 0x10801c0,r15
ram:0003edf2  addi 0xc,r15,r16
ram:0003edf6  ld.w 0x0[r16],r9
ram:0003edfa  addi 0xc,r7,r14
ram:0003edfe  mov r9,r13
ram:0003ee00  shr 0x10,r13
ram:0003ee02  andi 0xffff,r13,r12
ram:0003ee06  mov r12,r11
ram:0003ee08  zxh r11
ram:0003ee0a  mov r11,r10
ram:0003ee0c  mov r10,r17
ram:0003ee0e  sar 0x8,r17
ram:0003ee10  andi 0xff,r17,r16
ram:0003ee14  mov r16,r15
ram:0003ee16  zxb r15
ram:0003ee18  st.b r15,0x0[r14]
ram:0003ee1c  addi 0xd,r7,r14
ram:0003ee20  mov r9,r13
ram:0003ee22  shr 0x10,r13
ram:0003ee24  andi 0xffff,r13,r12
ram:0003ee28  mov r12,r11
ram:0003ee2a  zxh r11
ram:0003ee2c  mov r11,r10
ram:0003ee2e  andi 0xff,r10,r17
ram:0003ee32  mov r17,r16
ram:0003ee34  zxb r16
ram:0003ee36  st.b r16,0x0[r14]
ram:0003ee3a  addi 0xe,r7,r15
ram:0003ee3e  andi 0xffff,r9,r14
ram:0003ee42  mov r14,r13
ram:0003ee44  zxh r13
ram:0003ee46  mov r13,r12
ram:0003ee48  mov r12,r11
ram:0003ee4a  sar 0x8,r11
ram:0003ee4c  andi 0xff,r11,r10
ram:0003ee50  mov r10,r17
ram:0003ee52  zxb r17
ram:0003ee54  st.b r17,0x0[r15]
ram:0003ee58  addi 0xf,r7,r16
ram:0003ee5c  andi 0xffff,r9,r15
ram:0003ee60  mov r15,r14
ram:0003ee62  zxh r14
ram:0003ee64  mov r14,r13
ram:0003ee66  andi 0xff,r13,r12
ram:0003ee6a  mov r12,r11
ram:0003ee6c  zxb r11
ram:0003ee6e  st.b r11,0x0[r16]
ram:0003ee72  LAB_ram_0003ee72: mov 0x0,r11
ram:0003ee74  mov r11,r10
ram:0003ee76  jmp [lp]
*/
