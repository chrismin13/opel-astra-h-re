// FUN_ram_00041a6a @ ram:00041a6a  (834 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_00041a6a(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_ram_010001c0;
  if (param_4 == '\0') {
    *param_2 = (char)((uint)DAT_ram_010001c0 >> 0x18);
    param_2[1] = (char)((uint)uVar1 >> 0x10);
    param_2[2] = (char)((uint)uVar1 >> 8);
    param_2[3] = (char)uVar1;
    uVar1 = DAT_ram_010001c4;
    param_2[4] = (char)((uint)DAT_ram_010001c4 >> 0x18);
    param_2[5] = (char)((uint)uVar1 >> 0x10);
    param_2[6] = (char)((uint)uVar1 >> 8);
    param_2[7] = (char)uVar1;
    uVar1 = _DAT_ram_010001c8;
    param_2[8] = (char)((uint)_DAT_ram_010001c8 >> 0x18);
    param_2[9] = (char)((uint)uVar1 >> 0x10);
    param_2[10] = (char)((uint)uVar1 >> 8);
    param_2[0xb] = (char)uVar1;
    uVar1 = DAT_ram_010001cc;
    param_2[0xc] = (char)((uint)DAT_ram_010001cc >> 0x18);
    param_2[0xd] = (char)((uint)uVar1 >> 0x10);
    param_2[0xe] = (char)((uint)uVar1 >> 8);
    param_2[0xf] = (char)uVar1;
  }
  else {
    DAT_ram_010001c0 = CONCAT22(CONCAT11(*param_2,param_2[1]),CONCAT11(param_2[2],param_2[3]));
    DAT_ram_010001c4 = CONCAT22(CONCAT11(param_2[4],param_2[5]),CONCAT11(param_2[6],param_2[7]));
    _DAT_ram_010001c8 = CONCAT22(CONCAT11(param_2[8],param_2[9]),CONCAT11(param_2[10],param_2[0xb]))
    ;
    DAT_ram_010001cc =
         CONCAT22(CONCAT11(param_2[0xc],param_2[0xd]),CONCAT11(param_2[0xe],param_2[0xf]));
  }
  return 0;
}


/* ---- disassembly ----
ram:00041a6a  zxb r9
ram:00041a6c  mov r9,r17
ram:00041a6e  cmp r0,r17
ram:00041a70  bne 0x00041a76
ram:00041a72  jr 0x00041b98
ram:00041a76  LAB_ram_00041a76: ld.bu 0x0[r7],r16
ram:00041a7a  mov r16,r15
ram:00041a7c  mov r15,r14
ram:00041a7e  shl 0x8,r14
ram:00041a80  addi 0x1,r7,r13
ram:00041a84  ld.bu 0x0[r13],r12
ram:00041a88  mov r12,r11
ram:00041a8a  or r14,r11
ram:00041a8c  mov r11,r10
ram:00041a8e  shl 0x10,r10
ram:00041a90  addi 0x2,r7,r17
ram:00041a94  ld.bu 0x0[r17],r16
ram:00041a98  mov r16,r15
ram:00041a9a  mov r15,r14
ram:00041a9c  shl 0x8,r14
ram:00041a9e  addi 0x3,r7,r13
ram:00041aa2  ld.bu 0x0[r13],r12
ram:00041aa6  mov r12,r11
ram:00041aa8  or r14,r11
ram:00041aaa  mov r11,r9
ram:00041aac  or r10,r9
ram:00041aae  movhi 0x100,r0,r1
ram:00041ab2  st.w r9,0x1c0[r1]
ram:00041ab6  addi 0x4,r7,r10
ram:00041aba  ld.bu 0x0[r10],r17
ram:00041abe  mov r17,r16
ram:00041ac0  mov r16,r15
ram:00041ac2  shl 0x8,r15
ram:00041ac4  addi 0x5,r7,r14
ram:00041ac8  ld.bu 0x0[r14],r13
ram:00041acc  mov r13,r12
ram:00041ace  or r15,r12
ram:00041ad0  mov r12,r11
ram:00041ad2  shl 0x10,r11
ram:00041ad4  addi 0x6,r7,r10
ram:00041ad8  ld.bu 0x0[r10],r17
ram:00041adc  mov r17,r16
ram:00041ade  mov r16,r15
ram:00041ae0  shl 0x8,r15
ram:00041ae2  addi 0x7,r7,r14
ram:00041ae6  ld.bu 0x0[r14],r13
ram:00041aea  mov r13,r12
ram:00041aec  or r15,r12
ram:00041aee  mov r12,r9
ram:00041af0  or r11,r9
ram:00041af2  mov 0x10001c0,r10
ram:00041af8  addi 0x4,r10,r11
ram:00041afc  st.w r9,0x0[r11]
ram:00041b00  addi 0x8,r7,r17
ram:00041b04  ld.bu 0x0[r17],r16
ram:00041b08  mov r16,r15
ram:00041b0a  mov r15,r14
ram:00041b0c  shl 0x8,r14
ram:00041b0e  addi 0x9,r7,r13
ram:00041b12  ld.bu 0x0[r13],r12
ram:00041b16  mov r12,r11
ram:00041b18  or r14,r11
ram:00041b1a  mov r11,r10
ram:00041b1c  shl 0x10,r10
ram:00041b1e  addi 0xa,r7,r17
ram:00041b22  ld.bu 0x0[r17],r16
ram:00041b26  mov r16,r15
ram:00041b28  mov r15,r14
ram:00041b2a  shl 0x8,r14
ram:00041b2c  addi 0xb,r7,r13
ram:00041b30  ld.bu 0x0[r13],r12
ram:00041b34  mov r12,r11
ram:00041b36  or r14,r11
ram:00041b38  mov r11,r9
ram:00041b3a  or r10,r9
ram:00041b3c  mov 0x10001c0,r17
ram:00041b42  addi 0x8,r17,r10
ram:00041b46  st.w r9,0x0[r10]
ram:00041b4a  addi 0xc,r7,r16
ram:00041b4e  ld.bu 0x0[r16],r15
ram:00041b52  mov r15,r14
ram:00041b54  mov r14,r13
ram:00041b56  shl 0x8,r13
ram:00041b58  addi 0xd,r7,r12
ram:00041b5c  ld.bu 0x0[r12],r11
ram:00041b60  mov r11,r10
ram:00041b62  or r13,r10
ram:00041b64  mov r10,r17
ram:00041b66  shl 0x10,r17
ram:00041b68  addi 0xe,r7,r16
ram:00041b6c  ld.bu 0x0[r16],r15
ram:00041b70  mov r15,r14
ram:00041b72  mov r14,r13
ram:00041b74  shl 0x8,r13
ram:00041b76  addi 0xf,r7,r12
ram:00041b7a  ld.bu 0x0[r12],r11
ram:00041b7e  mov r11,r10
ram:00041b80  or r13,r10
ram:00041b82  mov r10,r9
ram:00041b84  or r17,r9
ram:00041b86  mov 0x10001c0,r16
ram:00041b8c  addi 0xc,r16,r17
ram:00041b90  st.w r9,0x0[r17]
ram:00041b94  jr 0x00041da6
ram:00041b98  LAB_ram_00041b98: movhi 0x100,r0,r9
ram:00041b9c  ld.w 0x1c0[r9],r9
ram:00041ba0  mov r9,r15
ram:00041ba2  shr 0x10,r15
ram:00041ba4  andi 0xffff,r15,r14
ram:00041ba8  mov r14,r13
ram:00041baa  zxh r13
ram:00041bac  mov r13,r12
ram:00041bae  mov r12,r11
ram:00041bb0  sar 0x8,r11
ram:00041bb2  andi 0xff,r11,r10
ram:00041bb6  mov r10,r17
ram:00041bb8  zxb r17
ram:00041bba  st.b r17,0x0[r7]
ram:00041bbe  addi 0x1,r7,r16
ram:00041bc2  mov r9,r15
ram:00041bc4  shr 0x10,r15
ram:00041bc6  andi 0xffff,r15,r14
ram:00041bca  mov r14,r13
ram:00041bcc  zxh r13
ram:00041bce  mov r13,r12
ram:00041bd0  andi 0xff,r12,r11
ram:00041bd4  mov r11,r10
ram:00041bd6  zxb r10
ram:00041bd8  st.b r10,0x0[r16]
ram:00041bdc  addi 0x2,r7,r17
ram:00041be0  andi 0xffff,r9,r16
ram:00041be4  mov r16,r15
ram:00041be6  zxh r15
ram:00041be8  mov r15,r14
ram:00041bea  mov r14,r13
ram:00041bec  sar 0x8,r13
ram:00041bee  andi 0xff,r13,r12
ram:00041bf2  mov r12,r11
ram:00041bf4  zxb r11
ram:00041bf6  st.b r11,0x0[r17]
ram:00041bfa  addi 0x3,r7,r10
ram:00041bfe  andi 0xffff,r9,r17
ram:00041c02  mov r17,r16
ram:00041c04  zxh r16
ram:00041c06  mov r16,r15
ram:00041c08  andi 0xff,r15,r14
ram:00041c0c  mov r14,r13
ram:00041c0e  zxb r13
ram:00041c10  st.b r13,0x0[r10]
ram:00041c14  mov 0x10001c0,r11
ram:00041c1a  addi 0x4,r11,r12
ram:00041c1e  ld.w 0x0[r12],r9
ram:00041c22  addi 0x4,r7,r10
ram:00041c26  mov r9,r17
ram:00041c28  shr 0x10,r17
ram:00041c2a  andi 0xffff,r17,r16
ram:00041c2e  mov r16,r15
ram:00041c30  zxh r15
ram:00041c32  mov r15,r14
ram:00041c34  mov r14,r13
ram:00041c36  sar 0x8,r13
ram:00041c38  andi 0xff,r13,r12
ram:00041c3c  mov r12,r11
ram:00041c3e  zxb r11
ram:00041c40  st.b r11,0x0[r10]
ram:00041c44  addi 0x5,r7,r10
ram:00041c48  mov r9,r17
ram:00041c4a  shr 0x10,r17
ram:00041c4c  andi 0xffff,r17,r16
ram:00041c50  mov r16,r15
ram:00041c52  zxh r15
ram:00041c54  mov r15,r14
ram:00041c56  andi 0xff,r14,r13
ram:00041c5a  mov r13,r12
ram:00041c5c  zxb r12
ram:00041c5e  st.b r12,0x0[r10]
ram:00041c62  addi 0x6,r7,r11
ram:00041c66  andi 0xffff,r9,r10
ram:00041c6a  mov r10,r17
ram:00041c6c  zxh r17
ram:00041c6e  mov r17,r16
ram:00041c70  mov r16,r15
ram:00041c72  sar 0x8,r15
ram:00041c74  andi 0xff,r15,r14
ram:00041c78  mov r14,r13
ram:00041c7a  zxb r13
ram:00041c7c  st.b r13,0x0[r11]
ram:00041c80  addi 0x7,r7,r12
ram:00041c84  andi 0xffff,r9,r11
ram:00041c88  mov r11,r10
ram:00041c8a  zxh r10
ram:00041c8c  mov r10,r17
ram:00041c8e  andi 0xff,r17,r16
ram:00041c92  mov r16,r15
ram:00041c94  zxb r15
ram:00041c96  st.b r15,0x0[r12]
ram:00041c9a  mov 0x10001c0,r13
ram:00041ca0  addi 0x8,r13,r14
ram:00041ca4  ld.w 0x0[r14],r9
ram:00041ca8  addi 0x8,r7,r12
ram:00041cac  mov r9,r11
ram:00041cae  shr 0x10,r11
ram:00041cb0  andi 0xffff,r11,r10
ram:00041cb4  mov r10,r17
ram:00041cb6  zxh r17
ram:00041cb8  mov r17,r16
ram:00041cba  mov r16,r15
ram:00041cbc  sar 0x8,r15
ram:00041cbe  andi 0xff,r15,r14
ram:00041cc2  mov r14,r13
ram:00041cc4  zxb r13
ram:00041cc6  st.b r13,0x0[r12]
ram:00041cca  addi 0x9,r7,r12
ram:00041cce  mov r9,r11
ram:00041cd0  shr 0x10,r11
ram:00041cd2  andi 0xffff,r11,r10
ram:00041cd6  mov r10,r17
ram:00041cd8  zxh r17
ram:00041cda  mov r17,r16
ram:00041cdc  andi 0xff,r16,r15
ram:00041ce0  mov r15,r14
ram:00041ce2  zxb r14
ram:00041ce4  st.b r14,0x0[r12]
ram:00041ce8  addi 0xa,r7,r13
ram:00041cec  andi 0xffff,r9,r12
ram:00041cf0  mov r12,r11
ram:00041cf2  zxh r11
ram:00041cf4  mov r11,r10
ram:00041cf6  mov r10,r17
ram:00041cf8  sar 0x8,r17
ram:00041cfa  andi 0xff,r17,r16
ram:00041cfe  mov r16,r15
ram:00041d00  zxb r15
ram:00041d02  st.b r15,0x0[r13]
ram:00041d06  addi 0xb,r7,r14
ram:00041d0a  andi 0xffff,r9,r13
ram:00041d0e  mov r13,r12
ram:00041d10  zxh r12
ram:00041d12  mov r12,r11
ram:00041d14  andi 0xff,r11,r10
ram:00041d18  mov r10,r17
ram:00041d1a  zxb r17
ram:00041d1c  st.b r17,0x0[r14]
ram:00041d20  mov 0x10001c0,r15
ram:00041d26  addi 0xc,r15,r16
ram:00041d2a  ld.w 0x0[r16],r9
ram:00041d2e  addi 0xc,r7,r14
ram:00041d32  mov r9,r13
ram:00041d34  shr 0x10,r13
ram:00041d36  andi 0xffff,r13,r12
ram:00041d3a  mov r12,r11
ram:00041d3c  zxh r11
ram:00041d3e  mov r11,r10
ram:00041d40  mov r10,r17
ram:00041d42  sar 0x8,r17
ram:00041d44  andi 0xff,r17,r16
ram:00041d48  mov r16,r15
ram:00041d4a  zxb r15
ram:00041d4c  st.b r15,0x0[r14]
ram:00041d50  addi 0xd,r7,r14
ram:00041d54  mov r9,r13
ram:00041d56  shr 0x10,r13
ram:00041d58  andi 0xffff,r13,r12
ram:00041d5c  mov r12,r11
ram:00041d5e  zxh r11
ram:00041d60  mov r11,r10
ram:00041d62  andi 0xff,r10,r17
ram:00041d66  mov r17,r16
ram:00041d68  zxb r16
ram:00041d6a  st.b r16,0x0[r14]
ram:00041d6e  addi 0xe,r7,r15
ram:00041d72  andi 0xffff,r9,r14
ram:00041d76  mov r14,r13
ram:00041d78  zxh r13
ram:00041d7a  mov r13,r12
ram:00041d7c  mov r12,r11
ram:00041d7e  sar 0x8,r11
ram:00041d80  andi 0xff,r11,r10
ram:00041d84  mov r10,r17
ram:00041d86  zxb r17
ram:00041d88  st.b r17,0x0[r15]
ram:00041d8c  addi 0xf,r7,r16
ram:00041d90  andi 0xffff,r9,r15
ram:00041d94  mov r15,r14
ram:00041d96  zxh r14
ram:00041d98  mov r14,r13
ram:00041d9a  andi 0xff,r13,r12
ram:00041d9e  mov r12,r11
ram:00041da0  zxb r11
ram:00041da2  st.b r11,0x0[r16]
ram:00041da6  LAB_ram_00041da6: mov 0x0,r11
ram:00041da8  mov r11,r10
ram:00041daa  jmp [lp]
*/
