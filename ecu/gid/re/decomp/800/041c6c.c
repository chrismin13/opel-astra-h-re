// FUN_ram_00041c6c @ ram:00041c6c  (834 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_00041c6c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:00041c6c  zxb r9
ram:00041c6e  mov r9,r17
ram:00041c70  cmp r0,r17
ram:00041c72  bne 0x00041c78
ram:00041c74  jr 0x00041d9a
ram:00041c78  LAB_ram_00041c78: ld.bu 0x0[r7],r16
ram:00041c7c  mov r16,r15
ram:00041c7e  mov r15,r14
ram:00041c80  shl 0x8,r14
ram:00041c82  addi 0x1,r7,r13
ram:00041c86  ld.bu 0x0[r13],r12
ram:00041c8a  mov r12,r11
ram:00041c8c  or r14,r11
ram:00041c8e  mov r11,r10
ram:00041c90  shl 0x10,r10
ram:00041c92  addi 0x2,r7,r17
ram:00041c96  ld.bu 0x0[r17],r16
ram:00041c9a  mov r16,r15
ram:00041c9c  mov r15,r14
ram:00041c9e  shl 0x8,r14
ram:00041ca0  addi 0x3,r7,r13
ram:00041ca4  ld.bu 0x0[r13],r12
ram:00041ca8  mov r12,r11
ram:00041caa  or r14,r11
ram:00041cac  mov r11,r9
ram:00041cae  or r10,r9
ram:00041cb0  movhi 0x100,r0,r1
ram:00041cb4  st.w r9,0x1c0[r1]
ram:00041cb8  addi 0x4,r7,r10
ram:00041cbc  ld.bu 0x0[r10],r17
ram:00041cc0  mov r17,r16
ram:00041cc2  mov r16,r15
ram:00041cc4  shl 0x8,r15
ram:00041cc6  addi 0x5,r7,r14
ram:00041cca  ld.bu 0x0[r14],r13
ram:00041cce  mov r13,r12
ram:00041cd0  or r15,r12
ram:00041cd2  mov r12,r11
ram:00041cd4  shl 0x10,r11
ram:00041cd6  addi 0x6,r7,r10
ram:00041cda  ld.bu 0x0[r10],r17
ram:00041cde  mov r17,r16
ram:00041ce0  mov r16,r15
ram:00041ce2  shl 0x8,r15
ram:00041ce4  addi 0x7,r7,r14
ram:00041ce8  ld.bu 0x0[r14],r13
ram:00041cec  mov r13,r12
ram:00041cee  or r15,r12
ram:00041cf0  mov r12,r9
ram:00041cf2  or r11,r9
ram:00041cf4  mov 0x10001c0,r10
ram:00041cfa  addi 0x4,r10,r11
ram:00041cfe  st.w r9,0x0[r11]
ram:00041d02  addi 0x8,r7,r17
ram:00041d06  ld.bu 0x0[r17],r16
ram:00041d0a  mov r16,r15
ram:00041d0c  mov r15,r14
ram:00041d0e  shl 0x8,r14
ram:00041d10  addi 0x9,r7,r13
ram:00041d14  ld.bu 0x0[r13],r12
ram:00041d18  mov r12,r11
ram:00041d1a  or r14,r11
ram:00041d1c  mov r11,r10
ram:00041d1e  shl 0x10,r10
ram:00041d20  addi 0xa,r7,r17
ram:00041d24  ld.bu 0x0[r17],r16
ram:00041d28  mov r16,r15
ram:00041d2a  mov r15,r14
ram:00041d2c  shl 0x8,r14
ram:00041d2e  addi 0xb,r7,r13
ram:00041d32  ld.bu 0x0[r13],r12
ram:00041d36  mov r12,r11
ram:00041d38  or r14,r11
ram:00041d3a  mov r11,r9
ram:00041d3c  or r10,r9
ram:00041d3e  mov 0x10001c0,r17
ram:00041d44  addi 0x8,r17,r10
ram:00041d48  st.w r9,0x0[r10]
ram:00041d4c  addi 0xc,r7,r16
ram:00041d50  ld.bu 0x0[r16],r15
ram:00041d54  mov r15,r14
ram:00041d56  mov r14,r13
ram:00041d58  shl 0x8,r13
ram:00041d5a  addi 0xd,r7,r12
ram:00041d5e  ld.bu 0x0[r12],r11
ram:00041d62  mov r11,r10
ram:00041d64  or r13,r10
ram:00041d66  mov r10,r17
ram:00041d68  shl 0x10,r17
ram:00041d6a  addi 0xe,r7,r16
ram:00041d6e  ld.bu 0x0[r16],r15
ram:00041d72  mov r15,r14
ram:00041d74  mov r14,r13
ram:00041d76  shl 0x8,r13
ram:00041d78  addi 0xf,r7,r12
ram:00041d7c  ld.bu 0x0[r12],r11
ram:00041d80  mov r11,r10
ram:00041d82  or r13,r10
ram:00041d84  mov r10,r9
ram:00041d86  or r17,r9
ram:00041d88  mov 0x10001c0,r16
ram:00041d8e  addi 0xc,r16,r17
ram:00041d92  st.w r9,0x0[r17]
ram:00041d96  jr 0x00041fa8
ram:00041d9a  LAB_ram_00041d9a: movhi 0x100,r0,r9
ram:00041d9e  ld.w 0x1c0[r9],r9
ram:00041da2  mov r9,r15
ram:00041da4  shr 0x10,r15
ram:00041da6  andi 0xffff,r15,r14
ram:00041daa  mov r14,r13
ram:00041dac  zxh r13
ram:00041dae  mov r13,r12
ram:00041db0  mov r12,r11
ram:00041db2  sar 0x8,r11
ram:00041db4  andi 0xff,r11,r10
ram:00041db8  mov r10,r17
ram:00041dba  zxb r17
ram:00041dbc  st.b r17,0x0[r7]
ram:00041dc0  addi 0x1,r7,r16
ram:00041dc4  mov r9,r15
ram:00041dc6  shr 0x10,r15
ram:00041dc8  andi 0xffff,r15,r14
ram:00041dcc  mov r14,r13
ram:00041dce  zxh r13
ram:00041dd0  mov r13,r12
ram:00041dd2  andi 0xff,r12,r11
ram:00041dd6  mov r11,r10
ram:00041dd8  zxb r10
ram:00041dda  st.b r10,0x0[r16]
ram:00041dde  addi 0x2,r7,r17
ram:00041de2  andi 0xffff,r9,r16
ram:00041de6  mov r16,r15
ram:00041de8  zxh r15
ram:00041dea  mov r15,r14
ram:00041dec  mov r14,r13
ram:00041dee  sar 0x8,r13
ram:00041df0  andi 0xff,r13,r12
ram:00041df4  mov r12,r11
ram:00041df6  zxb r11
ram:00041df8  st.b r11,0x0[r17]
ram:00041dfc  addi 0x3,r7,r10
ram:00041e00  andi 0xffff,r9,r17
ram:00041e04  mov r17,r16
ram:00041e06  zxh r16
ram:00041e08  mov r16,r15
ram:00041e0a  andi 0xff,r15,r14
ram:00041e0e  mov r14,r13
ram:00041e10  zxb r13
ram:00041e12  st.b r13,0x0[r10]
ram:00041e16  mov 0x10001c0,r11
ram:00041e1c  addi 0x4,r11,r12
ram:00041e20  ld.w 0x0[r12],r9
ram:00041e24  addi 0x4,r7,r10
ram:00041e28  mov r9,r17
ram:00041e2a  shr 0x10,r17
ram:00041e2c  andi 0xffff,r17,r16
ram:00041e30  mov r16,r15
ram:00041e32  zxh r15
ram:00041e34  mov r15,r14
ram:00041e36  mov r14,r13
ram:00041e38  sar 0x8,r13
ram:00041e3a  andi 0xff,r13,r12
ram:00041e3e  mov r12,r11
ram:00041e40  zxb r11
ram:00041e42  st.b r11,0x0[r10]
ram:00041e46  addi 0x5,r7,r10
ram:00041e4a  mov r9,r17
ram:00041e4c  shr 0x10,r17
ram:00041e4e  andi 0xffff,r17,r16
ram:00041e52  mov r16,r15
ram:00041e54  zxh r15
ram:00041e56  mov r15,r14
ram:00041e58  andi 0xff,r14,r13
ram:00041e5c  mov r13,r12
ram:00041e5e  zxb r12
ram:00041e60  st.b r12,0x0[r10]
ram:00041e64  addi 0x6,r7,r11
ram:00041e68  andi 0xffff,r9,r10
ram:00041e6c  mov r10,r17
ram:00041e6e  zxh r17
ram:00041e70  mov r17,r16
ram:00041e72  mov r16,r15
ram:00041e74  sar 0x8,r15
ram:00041e76  andi 0xff,r15,r14
ram:00041e7a  mov r14,r13
ram:00041e7c  zxb r13
ram:00041e7e  st.b r13,0x0[r11]
ram:00041e82  addi 0x7,r7,r12
ram:00041e86  andi 0xffff,r9,r11
ram:00041e8a  mov r11,r10
ram:00041e8c  zxh r10
ram:00041e8e  mov r10,r17
ram:00041e90  andi 0xff,r17,r16
ram:00041e94  mov r16,r15
ram:00041e96  zxb r15
ram:00041e98  st.b r15,0x0[r12]
ram:00041e9c  mov 0x10001c0,r13
ram:00041ea2  addi 0x8,r13,r14
ram:00041ea6  ld.w 0x0[r14],r9
ram:00041eaa  addi 0x8,r7,r12
ram:00041eae  mov r9,r11
ram:00041eb0  shr 0x10,r11
ram:00041eb2  andi 0xffff,r11,r10
ram:00041eb6  mov r10,r17
ram:00041eb8  zxh r17
ram:00041eba  mov r17,r16
ram:00041ebc  mov r16,r15
ram:00041ebe  sar 0x8,r15
ram:00041ec0  andi 0xff,r15,r14
ram:00041ec4  mov r14,r13
ram:00041ec6  zxb r13
ram:00041ec8  st.b r13,0x0[r12]
ram:00041ecc  addi 0x9,r7,r12
ram:00041ed0  mov r9,r11
ram:00041ed2  shr 0x10,r11
ram:00041ed4  andi 0xffff,r11,r10
ram:00041ed8  mov r10,r17
ram:00041eda  zxh r17
ram:00041edc  mov r17,r16
ram:00041ede  andi 0xff,r16,r15
ram:00041ee2  mov r15,r14
ram:00041ee4  zxb r14
ram:00041ee6  st.b r14,0x0[r12]
ram:00041eea  addi 0xa,r7,r13
ram:00041eee  andi 0xffff,r9,r12
ram:00041ef2  mov r12,r11
ram:00041ef4  zxh r11
ram:00041ef6  mov r11,r10
ram:00041ef8  mov r10,r17
ram:00041efa  sar 0x8,r17
ram:00041efc  andi 0xff,r17,r16
ram:00041f00  mov r16,r15
ram:00041f02  zxb r15
ram:00041f04  st.b r15,0x0[r13]
ram:00041f08  addi 0xb,r7,r14
ram:00041f0c  andi 0xffff,r9,r13
ram:00041f10  mov r13,r12
ram:00041f12  zxh r12
ram:00041f14  mov r12,r11
ram:00041f16  andi 0xff,r11,r10
ram:00041f1a  mov r10,r17
ram:00041f1c  zxb r17
ram:00041f1e  st.b r17,0x0[r14]
ram:00041f22  mov 0x10001c0,r15
ram:00041f28  addi 0xc,r15,r16
ram:00041f2c  ld.w 0x0[r16],r9
ram:00041f30  addi 0xc,r7,r14
ram:00041f34  mov r9,r13
ram:00041f36  shr 0x10,r13
ram:00041f38  andi 0xffff,r13,r12
ram:00041f3c  mov r12,r11
ram:00041f3e  zxh r11
ram:00041f40  mov r11,r10
ram:00041f42  mov r10,r17
ram:00041f44  sar 0x8,r17
ram:00041f46  andi 0xff,r17,r16
ram:00041f4a  mov r16,r15
ram:00041f4c  zxb r15
ram:00041f4e  st.b r15,0x0[r14]
ram:00041f52  addi 0xd,r7,r14
ram:00041f56  mov r9,r13
ram:00041f58  shr 0x10,r13
ram:00041f5a  andi 0xffff,r13,r12
ram:00041f5e  mov r12,r11
ram:00041f60  zxh r11
ram:00041f62  mov r11,r10
ram:00041f64  andi 0xff,r10,r17
ram:00041f68  mov r17,r16
ram:00041f6a  zxb r16
ram:00041f6c  st.b r16,0x0[r14]
ram:00041f70  addi 0xe,r7,r15
ram:00041f74  andi 0xffff,r9,r14
ram:00041f78  mov r14,r13
ram:00041f7a  zxh r13
ram:00041f7c  mov r13,r12
ram:00041f7e  mov r12,r11
ram:00041f80  sar 0x8,r11
ram:00041f82  andi 0xff,r11,r10
ram:00041f86  mov r10,r17
ram:00041f88  zxb r17
ram:00041f8a  st.b r17,0x0[r15]
ram:00041f8e  addi 0xf,r7,r16
ram:00041f92  andi 0xffff,r9,r15
ram:00041f96  mov r15,r14
ram:00041f98  zxh r14
ram:00041f9a  mov r14,r13
ram:00041f9c  andi 0xff,r13,r12
ram:00041fa0  mov r12,r11
ram:00041fa2  zxb r11
ram:00041fa4  st.b r11,0x0[r16]
ram:00041fa8  LAB_ram_00041fa8: mov 0x0,r11
ram:00041faa  mov r11,r10
ram:00041fac  jmp [lp]
*/
