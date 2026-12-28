// FUN_ram_0003f2d8 @ ram:0003f2d8  (834 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_0003f2d8(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:0003f2d8  zxb r9
ram:0003f2da  mov r9,r17
ram:0003f2dc  cmp r0,r17
ram:0003f2de  bne 0x0003f2e4
ram:0003f2e0  jr 0x0003f406
ram:0003f2e4  LAB_ram_0003f2e4: ld.bu 0x0[r7],r16
ram:0003f2e8  mov r16,r15
ram:0003f2ea  mov r15,r14
ram:0003f2ec  shl 0x8,r14
ram:0003f2ee  addi 0x1,r7,r13
ram:0003f2f2  ld.bu 0x0[r13],r12
ram:0003f2f6  mov r12,r11
ram:0003f2f8  or r14,r11
ram:0003f2fa  mov r11,r10
ram:0003f2fc  shl 0x10,r10
ram:0003f2fe  addi 0x2,r7,r17
ram:0003f302  ld.bu 0x0[r17],r16
ram:0003f306  mov r16,r15
ram:0003f308  mov r15,r14
ram:0003f30a  shl 0x8,r14
ram:0003f30c  addi 0x3,r7,r13
ram:0003f310  ld.bu 0x0[r13],r12
ram:0003f314  mov r12,r11
ram:0003f316  or r14,r11
ram:0003f318  mov r11,r9
ram:0003f31a  or r10,r9
ram:0003f31c  movhi 0x100,r0,r1
ram:0003f320  st.w r9,0x1c0[r1]
ram:0003f324  addi 0x4,r7,r10
ram:0003f328  ld.bu 0x0[r10],r17
ram:0003f32c  mov r17,r16
ram:0003f32e  mov r16,r15
ram:0003f330  shl 0x8,r15
ram:0003f332  addi 0x5,r7,r14
ram:0003f336  ld.bu 0x0[r14],r13
ram:0003f33a  mov r13,r12
ram:0003f33c  or r15,r12
ram:0003f33e  mov r12,r11
ram:0003f340  shl 0x10,r11
ram:0003f342  addi 0x6,r7,r10
ram:0003f346  ld.bu 0x0[r10],r17
ram:0003f34a  mov r17,r16
ram:0003f34c  mov r16,r15
ram:0003f34e  shl 0x8,r15
ram:0003f350  addi 0x7,r7,r14
ram:0003f354  ld.bu 0x0[r14],r13
ram:0003f358  mov r13,r12
ram:0003f35a  or r15,r12
ram:0003f35c  mov r12,r9
ram:0003f35e  or r11,r9
ram:0003f360  mov 0x10001c0,r10
ram:0003f366  addi 0x4,r10,r11
ram:0003f36a  st.w r9,0x0[r11]
ram:0003f36e  addi 0x8,r7,r17
ram:0003f372  ld.bu 0x0[r17],r16
ram:0003f376  mov r16,r15
ram:0003f378  mov r15,r14
ram:0003f37a  shl 0x8,r14
ram:0003f37c  addi 0x9,r7,r13
ram:0003f380  ld.bu 0x0[r13],r12
ram:0003f384  mov r12,r11
ram:0003f386  or r14,r11
ram:0003f388  mov r11,r10
ram:0003f38a  shl 0x10,r10
ram:0003f38c  addi 0xa,r7,r17
ram:0003f390  ld.bu 0x0[r17],r16
ram:0003f394  mov r16,r15
ram:0003f396  mov r15,r14
ram:0003f398  shl 0x8,r14
ram:0003f39a  addi 0xb,r7,r13
ram:0003f39e  ld.bu 0x0[r13],r12
ram:0003f3a2  mov r12,r11
ram:0003f3a4  or r14,r11
ram:0003f3a6  mov r11,r9
ram:0003f3a8  or r10,r9
ram:0003f3aa  mov 0x10001c0,r17
ram:0003f3b0  addi 0x8,r17,r10
ram:0003f3b4  st.w r9,0x0[r10]
ram:0003f3b8  addi 0xc,r7,r16
ram:0003f3bc  ld.bu 0x0[r16],r15
ram:0003f3c0  mov r15,r14
ram:0003f3c2  mov r14,r13
ram:0003f3c4  shl 0x8,r13
ram:0003f3c6  addi 0xd,r7,r12
ram:0003f3ca  ld.bu 0x0[r12],r11
ram:0003f3ce  mov r11,r10
ram:0003f3d0  or r13,r10
ram:0003f3d2  mov r10,r17
ram:0003f3d4  shl 0x10,r17
ram:0003f3d6  addi 0xe,r7,r16
ram:0003f3da  ld.bu 0x0[r16],r15
ram:0003f3de  mov r15,r14
ram:0003f3e0  mov r14,r13
ram:0003f3e2  shl 0x8,r13
ram:0003f3e4  addi 0xf,r7,r12
ram:0003f3e8  ld.bu 0x0[r12],r11
ram:0003f3ec  mov r11,r10
ram:0003f3ee  or r13,r10
ram:0003f3f0  mov r10,r9
ram:0003f3f2  or r17,r9
ram:0003f3f4  mov 0x10001c0,r16
ram:0003f3fa  addi 0xc,r16,r17
ram:0003f3fe  st.w r9,0x0[r17]
ram:0003f402  jr 0x0003f614
ram:0003f406  LAB_ram_0003f406: movhi 0x100,r0,r9
ram:0003f40a  ld.w 0x1c0[r9],r9
ram:0003f40e  mov r9,r15
ram:0003f410  shr 0x10,r15
ram:0003f412  andi 0xffff,r15,r14
ram:0003f416  mov r14,r13
ram:0003f418  zxh r13
ram:0003f41a  mov r13,r12
ram:0003f41c  mov r12,r11
ram:0003f41e  sar 0x8,r11
ram:0003f420  andi 0xff,r11,r10
ram:0003f424  mov r10,r17
ram:0003f426  zxb r17
ram:0003f428  st.b r17,0x0[r7]
ram:0003f42c  addi 0x1,r7,r16
ram:0003f430  mov r9,r15
ram:0003f432  shr 0x10,r15
ram:0003f434  andi 0xffff,r15,r14
ram:0003f438  mov r14,r13
ram:0003f43a  zxh r13
ram:0003f43c  mov r13,r12
ram:0003f43e  andi 0xff,r12,r11
ram:0003f442  mov r11,r10
ram:0003f444  zxb r10
ram:0003f446  st.b r10,0x0[r16]
ram:0003f44a  addi 0x2,r7,r17
ram:0003f44e  andi 0xffff,r9,r16
ram:0003f452  mov r16,r15
ram:0003f454  zxh r15
ram:0003f456  mov r15,r14
ram:0003f458  mov r14,r13
ram:0003f45a  sar 0x8,r13
ram:0003f45c  andi 0xff,r13,r12
ram:0003f460  mov r12,r11
ram:0003f462  zxb r11
ram:0003f464  st.b r11,0x0[r17]
ram:0003f468  addi 0x3,r7,r10
ram:0003f46c  andi 0xffff,r9,r17
ram:0003f470  mov r17,r16
ram:0003f472  zxh r16
ram:0003f474  mov r16,r15
ram:0003f476  andi 0xff,r15,r14
ram:0003f47a  mov r14,r13
ram:0003f47c  zxb r13
ram:0003f47e  st.b r13,0x0[r10]
ram:0003f482  mov 0x10001c0,r11
ram:0003f488  addi 0x4,r11,r12
ram:0003f48c  ld.w 0x0[r12],r9
ram:0003f490  addi 0x4,r7,r10
ram:0003f494  mov r9,r17
ram:0003f496  shr 0x10,r17
ram:0003f498  andi 0xffff,r17,r16
ram:0003f49c  mov r16,r15
ram:0003f49e  zxh r15
ram:0003f4a0  mov r15,r14
ram:0003f4a2  mov r14,r13
ram:0003f4a4  sar 0x8,r13
ram:0003f4a6  andi 0xff,r13,r12
ram:0003f4aa  mov r12,r11
ram:0003f4ac  zxb r11
ram:0003f4ae  st.b r11,0x0[r10]
ram:0003f4b2  addi 0x5,r7,r10
ram:0003f4b6  mov r9,r17
ram:0003f4b8  shr 0x10,r17
ram:0003f4ba  andi 0xffff,r17,r16
ram:0003f4be  mov r16,r15
ram:0003f4c0  zxh r15
ram:0003f4c2  mov r15,r14
ram:0003f4c4  andi 0xff,r14,r13
ram:0003f4c8  mov r13,r12
ram:0003f4ca  zxb r12
ram:0003f4cc  st.b r12,0x0[r10]
ram:0003f4d0  addi 0x6,r7,r11
ram:0003f4d4  andi 0xffff,r9,r10
ram:0003f4d8  mov r10,r17
ram:0003f4da  zxh r17
ram:0003f4dc  mov r17,r16
ram:0003f4de  mov r16,r15
ram:0003f4e0  sar 0x8,r15
ram:0003f4e2  andi 0xff,r15,r14
ram:0003f4e6  mov r14,r13
ram:0003f4e8  zxb r13
ram:0003f4ea  st.b r13,0x0[r11]
ram:0003f4ee  addi 0x7,r7,r12
ram:0003f4f2  andi 0xffff,r9,r11
ram:0003f4f6  mov r11,r10
ram:0003f4f8  zxh r10
ram:0003f4fa  mov r10,r17
ram:0003f4fc  andi 0xff,r17,r16
ram:0003f500  mov r16,r15
ram:0003f502  zxb r15
ram:0003f504  st.b r15,0x0[r12]
ram:0003f508  mov 0x10001c0,r13
ram:0003f50e  addi 0x8,r13,r14
ram:0003f512  ld.w 0x0[r14],r9
ram:0003f516  addi 0x8,r7,r12
ram:0003f51a  mov r9,r11
ram:0003f51c  shr 0x10,r11
ram:0003f51e  andi 0xffff,r11,r10
ram:0003f522  mov r10,r17
ram:0003f524  zxh r17
ram:0003f526  mov r17,r16
ram:0003f528  mov r16,r15
ram:0003f52a  sar 0x8,r15
ram:0003f52c  andi 0xff,r15,r14
ram:0003f530  mov r14,r13
ram:0003f532  zxb r13
ram:0003f534  st.b r13,0x0[r12]
ram:0003f538  addi 0x9,r7,r12
ram:0003f53c  mov r9,r11
ram:0003f53e  shr 0x10,r11
ram:0003f540  andi 0xffff,r11,r10
ram:0003f544  mov r10,r17
ram:0003f546  zxh r17
ram:0003f548  mov r17,r16
ram:0003f54a  andi 0xff,r16,r15
ram:0003f54e  mov r15,r14
ram:0003f550  zxb r14
ram:0003f552  st.b r14,0x0[r12]
ram:0003f556  addi 0xa,r7,r13
ram:0003f55a  andi 0xffff,r9,r12
ram:0003f55e  mov r12,r11
ram:0003f560  zxh r11
ram:0003f562  mov r11,r10
ram:0003f564  mov r10,r17
ram:0003f566  sar 0x8,r17
ram:0003f568  andi 0xff,r17,r16
ram:0003f56c  mov r16,r15
ram:0003f56e  zxb r15
ram:0003f570  st.b r15,0x0[r13]
ram:0003f574  addi 0xb,r7,r14
ram:0003f578  andi 0xffff,r9,r13
ram:0003f57c  mov r13,r12
ram:0003f57e  zxh r12
ram:0003f580  mov r12,r11
ram:0003f582  andi 0xff,r11,r10
ram:0003f586  mov r10,r17
ram:0003f588  zxb r17
ram:0003f58a  st.b r17,0x0[r14]
ram:0003f58e  mov 0x10001c0,r15
ram:0003f594  addi 0xc,r15,r16
ram:0003f598  ld.w 0x0[r16],r9
ram:0003f59c  addi 0xc,r7,r14
ram:0003f5a0  mov r9,r13
ram:0003f5a2  shr 0x10,r13
ram:0003f5a4  andi 0xffff,r13,r12
ram:0003f5a8  mov r12,r11
ram:0003f5aa  zxh r11
ram:0003f5ac  mov r11,r10
ram:0003f5ae  mov r10,r17
ram:0003f5b0  sar 0x8,r17
ram:0003f5b2  andi 0xff,r17,r16
ram:0003f5b6  mov r16,r15
ram:0003f5b8  zxb r15
ram:0003f5ba  st.b r15,0x0[r14]
ram:0003f5be  addi 0xd,r7,r14
ram:0003f5c2  mov r9,r13
ram:0003f5c4  shr 0x10,r13
ram:0003f5c6  andi 0xffff,r13,r12
ram:0003f5ca  mov r12,r11
ram:0003f5cc  zxh r11
ram:0003f5ce  mov r11,r10
ram:0003f5d0  andi 0xff,r10,r17
ram:0003f5d4  mov r17,r16
ram:0003f5d6  zxb r16
ram:0003f5d8  st.b r16,0x0[r14]
ram:0003f5dc  addi 0xe,r7,r15
ram:0003f5e0  andi 0xffff,r9,r14
ram:0003f5e4  mov r14,r13
ram:0003f5e6  zxh r13
ram:0003f5e8  mov r13,r12
ram:0003f5ea  mov r12,r11
ram:0003f5ec  sar 0x8,r11
ram:0003f5ee  andi 0xff,r11,r10
ram:0003f5f2  mov r10,r17
ram:0003f5f4  zxb r17
ram:0003f5f6  st.b r17,0x0[r15]
ram:0003f5fa  addi 0xf,r7,r16
ram:0003f5fe  andi 0xffff,r9,r15
ram:0003f602  mov r15,r14
ram:0003f604  zxh r14
ram:0003f606  mov r14,r13
ram:0003f608  andi 0xff,r13,r12
ram:0003f60c  mov r12,r11
ram:0003f60e  zxb r11
ram:0003f610  st.b r11,0x0[r16]
ram:0003f614  LAB_ram_0003f614: mov 0x0,r11
ram:0003f616  mov r11,r10
ram:0003f618  jmp [lp]
*/
