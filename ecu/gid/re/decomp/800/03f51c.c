// FUN_ram_0003f51c @ ram:0003f51c  (834 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_0003f51c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:0003f51c  zxb r9
ram:0003f51e  mov r9,r17
ram:0003f520  cmp r0,r17
ram:0003f522  bne 0x0003f528
ram:0003f524  jr 0x0003f64a
ram:0003f528  LAB_ram_0003f528: ld.bu 0x0[r7],r16
ram:0003f52c  mov r16,r15
ram:0003f52e  mov r15,r14
ram:0003f530  shl 0x8,r14
ram:0003f532  addi 0x1,r7,r13
ram:0003f536  ld.bu 0x0[r13],r12
ram:0003f53a  mov r12,r11
ram:0003f53c  or r14,r11
ram:0003f53e  mov r11,r10
ram:0003f540  shl 0x10,r10
ram:0003f542  addi 0x2,r7,r17
ram:0003f546  ld.bu 0x0[r17],r16
ram:0003f54a  mov r16,r15
ram:0003f54c  mov r15,r14
ram:0003f54e  shl 0x8,r14
ram:0003f550  addi 0x3,r7,r13
ram:0003f554  ld.bu 0x0[r13],r12
ram:0003f558  mov r12,r11
ram:0003f55a  or r14,r11
ram:0003f55c  mov r11,r9
ram:0003f55e  or r10,r9
ram:0003f560  movhi 0x100,r0,r1
ram:0003f564  st.w r9,0x1c0[r1]
ram:0003f568  addi 0x4,r7,r10
ram:0003f56c  ld.bu 0x0[r10],r17
ram:0003f570  mov r17,r16
ram:0003f572  mov r16,r15
ram:0003f574  shl 0x8,r15
ram:0003f576  addi 0x5,r7,r14
ram:0003f57a  ld.bu 0x0[r14],r13
ram:0003f57e  mov r13,r12
ram:0003f580  or r15,r12
ram:0003f582  mov r12,r11
ram:0003f584  shl 0x10,r11
ram:0003f586  addi 0x6,r7,r10
ram:0003f58a  ld.bu 0x0[r10],r17
ram:0003f58e  mov r17,r16
ram:0003f590  mov r16,r15
ram:0003f592  shl 0x8,r15
ram:0003f594  addi 0x7,r7,r14
ram:0003f598  ld.bu 0x0[r14],r13
ram:0003f59c  mov r13,r12
ram:0003f59e  or r15,r12
ram:0003f5a0  mov r12,r9
ram:0003f5a2  or r11,r9
ram:0003f5a4  mov 0x10001c0,r10
ram:0003f5aa  addi 0x4,r10,r11
ram:0003f5ae  st.w r9,0x0[r11]
ram:0003f5b2  addi 0x8,r7,r17
ram:0003f5b6  ld.bu 0x0[r17],r16
ram:0003f5ba  mov r16,r15
ram:0003f5bc  mov r15,r14
ram:0003f5be  shl 0x8,r14
ram:0003f5c0  addi 0x9,r7,r13
ram:0003f5c4  ld.bu 0x0[r13],r12
ram:0003f5c8  mov r12,r11
ram:0003f5ca  or r14,r11
ram:0003f5cc  mov r11,r10
ram:0003f5ce  shl 0x10,r10
ram:0003f5d0  addi 0xa,r7,r17
ram:0003f5d4  ld.bu 0x0[r17],r16
ram:0003f5d8  mov r16,r15
ram:0003f5da  mov r15,r14
ram:0003f5dc  shl 0x8,r14
ram:0003f5de  addi 0xb,r7,r13
ram:0003f5e2  ld.bu 0x0[r13],r12
ram:0003f5e6  mov r12,r11
ram:0003f5e8  or r14,r11
ram:0003f5ea  mov r11,r9
ram:0003f5ec  or r10,r9
ram:0003f5ee  mov 0x10001c0,r17
ram:0003f5f4  addi 0x8,r17,r10
ram:0003f5f8  st.w r9,0x0[r10]
ram:0003f5fc  addi 0xc,r7,r16
ram:0003f600  ld.bu 0x0[r16],r15
ram:0003f604  mov r15,r14
ram:0003f606  mov r14,r13
ram:0003f608  shl 0x8,r13
ram:0003f60a  addi 0xd,r7,r12
ram:0003f60e  ld.bu 0x0[r12],r11
ram:0003f612  mov r11,r10
ram:0003f614  or r13,r10
ram:0003f616  mov r10,r17
ram:0003f618  shl 0x10,r17
ram:0003f61a  addi 0xe,r7,r16
ram:0003f61e  ld.bu 0x0[r16],r15
ram:0003f622  mov r15,r14
ram:0003f624  mov r14,r13
ram:0003f626  shl 0x8,r13
ram:0003f628  addi 0xf,r7,r12
ram:0003f62c  ld.bu 0x0[r12],r11
ram:0003f630  mov r11,r10
ram:0003f632  or r13,r10
ram:0003f634  mov r10,r9
ram:0003f636  or r17,r9
ram:0003f638  mov 0x10001c0,r16
ram:0003f63e  addi 0xc,r16,r17
ram:0003f642  st.w r9,0x0[r17]
ram:0003f646  jr 0x0003f858
ram:0003f64a  LAB_ram_0003f64a: movhi 0x100,r0,r9
ram:0003f64e  ld.w 0x1c0[r9],r9
ram:0003f652  mov r9,r15
ram:0003f654  shr 0x10,r15
ram:0003f656  andi 0xffff,r15,r14
ram:0003f65a  mov r14,r13
ram:0003f65c  zxh r13
ram:0003f65e  mov r13,r12
ram:0003f660  mov r12,r11
ram:0003f662  sar 0x8,r11
ram:0003f664  andi 0xff,r11,r10
ram:0003f668  mov r10,r17
ram:0003f66a  zxb r17
ram:0003f66c  st.b r17,0x0[r7]
ram:0003f670  addi 0x1,r7,r16
ram:0003f674  mov r9,r15
ram:0003f676  shr 0x10,r15
ram:0003f678  andi 0xffff,r15,r14
ram:0003f67c  mov r14,r13
ram:0003f67e  zxh r13
ram:0003f680  mov r13,r12
ram:0003f682  andi 0xff,r12,r11
ram:0003f686  mov r11,r10
ram:0003f688  zxb r10
ram:0003f68a  st.b r10,0x0[r16]
ram:0003f68e  addi 0x2,r7,r17
ram:0003f692  andi 0xffff,r9,r16
ram:0003f696  mov r16,r15
ram:0003f698  zxh r15
ram:0003f69a  mov r15,r14
ram:0003f69c  mov r14,r13
ram:0003f69e  sar 0x8,r13
ram:0003f6a0  andi 0xff,r13,r12
ram:0003f6a4  mov r12,r11
ram:0003f6a6  zxb r11
ram:0003f6a8  st.b r11,0x0[r17]
ram:0003f6ac  addi 0x3,r7,r10
ram:0003f6b0  andi 0xffff,r9,r17
ram:0003f6b4  mov r17,r16
ram:0003f6b6  zxh r16
ram:0003f6b8  mov r16,r15
ram:0003f6ba  andi 0xff,r15,r14
ram:0003f6be  mov r14,r13
ram:0003f6c0  zxb r13
ram:0003f6c2  st.b r13,0x0[r10]
ram:0003f6c6  mov 0x10001c0,r11
ram:0003f6cc  addi 0x4,r11,r12
ram:0003f6d0  ld.w 0x0[r12],r9
ram:0003f6d4  addi 0x4,r7,r10
ram:0003f6d8  mov r9,r17
ram:0003f6da  shr 0x10,r17
ram:0003f6dc  andi 0xffff,r17,r16
ram:0003f6e0  mov r16,r15
ram:0003f6e2  zxh r15
ram:0003f6e4  mov r15,r14
ram:0003f6e6  mov r14,r13
ram:0003f6e8  sar 0x8,r13
ram:0003f6ea  andi 0xff,r13,r12
ram:0003f6ee  mov r12,r11
ram:0003f6f0  zxb r11
ram:0003f6f2  st.b r11,0x0[r10]
ram:0003f6f6  addi 0x5,r7,r10
ram:0003f6fa  mov r9,r17
ram:0003f6fc  shr 0x10,r17
ram:0003f6fe  andi 0xffff,r17,r16
ram:0003f702  mov r16,r15
ram:0003f704  zxh r15
ram:0003f706  mov r15,r14
ram:0003f708  andi 0xff,r14,r13
ram:0003f70c  mov r13,r12
ram:0003f70e  zxb r12
ram:0003f710  st.b r12,0x0[r10]
ram:0003f714  addi 0x6,r7,r11
ram:0003f718  andi 0xffff,r9,r10
ram:0003f71c  mov r10,r17
ram:0003f71e  zxh r17
ram:0003f720  mov r17,r16
ram:0003f722  mov r16,r15
ram:0003f724  sar 0x8,r15
ram:0003f726  andi 0xff,r15,r14
ram:0003f72a  mov r14,r13
ram:0003f72c  zxb r13
ram:0003f72e  st.b r13,0x0[r11]
ram:0003f732  addi 0x7,r7,r12
ram:0003f736  andi 0xffff,r9,r11
ram:0003f73a  mov r11,r10
ram:0003f73c  zxh r10
ram:0003f73e  mov r10,r17
ram:0003f740  andi 0xff,r17,r16
ram:0003f744  mov r16,r15
ram:0003f746  zxb r15
ram:0003f748  st.b r15,0x0[r12]
ram:0003f74c  mov 0x10001c0,r13
ram:0003f752  addi 0x8,r13,r14
ram:0003f756  ld.w 0x0[r14],r9
ram:0003f75a  addi 0x8,r7,r12
ram:0003f75e  mov r9,r11
ram:0003f760  shr 0x10,r11
ram:0003f762  andi 0xffff,r11,r10
ram:0003f766  mov r10,r17
ram:0003f768  zxh r17
ram:0003f76a  mov r17,r16
ram:0003f76c  mov r16,r15
ram:0003f76e  sar 0x8,r15
ram:0003f770  andi 0xff,r15,r14
ram:0003f774  mov r14,r13
ram:0003f776  zxb r13
ram:0003f778  st.b r13,0x0[r12]
ram:0003f77c  addi 0x9,r7,r12
ram:0003f780  mov r9,r11
ram:0003f782  shr 0x10,r11
ram:0003f784  andi 0xffff,r11,r10
ram:0003f788  mov r10,r17
ram:0003f78a  zxh r17
ram:0003f78c  mov r17,r16
ram:0003f78e  andi 0xff,r16,r15
ram:0003f792  mov r15,r14
ram:0003f794  zxb r14
ram:0003f796  st.b r14,0x0[r12]
ram:0003f79a  addi 0xa,r7,r13
ram:0003f79e  andi 0xffff,r9,r12
ram:0003f7a2  mov r12,r11
ram:0003f7a4  zxh r11
ram:0003f7a6  mov r11,r10
ram:0003f7a8  mov r10,r17
ram:0003f7aa  sar 0x8,r17
ram:0003f7ac  andi 0xff,r17,r16
ram:0003f7b0  mov r16,r15
ram:0003f7b2  zxb r15
ram:0003f7b4  st.b r15,0x0[r13]
ram:0003f7b8  addi 0xb,r7,r14
ram:0003f7bc  andi 0xffff,r9,r13
ram:0003f7c0  mov r13,r12
ram:0003f7c2  zxh r12
ram:0003f7c4  mov r12,r11
ram:0003f7c6  andi 0xff,r11,r10
ram:0003f7ca  mov r10,r17
ram:0003f7cc  zxb r17
ram:0003f7ce  st.b r17,0x0[r14]
ram:0003f7d2  mov 0x10001c0,r15
ram:0003f7d8  addi 0xc,r15,r16
ram:0003f7dc  ld.w 0x0[r16],r9
ram:0003f7e0  addi 0xc,r7,r14
ram:0003f7e4  mov r9,r13
ram:0003f7e6  shr 0x10,r13
ram:0003f7e8  andi 0xffff,r13,r12
ram:0003f7ec  mov r12,r11
ram:0003f7ee  zxh r11
ram:0003f7f0  mov r11,r10
ram:0003f7f2  mov r10,r17
ram:0003f7f4  sar 0x8,r17
ram:0003f7f6  andi 0xff,r17,r16
ram:0003f7fa  mov r16,r15
ram:0003f7fc  zxb r15
ram:0003f7fe  st.b r15,0x0[r14]
ram:0003f802  addi 0xd,r7,r14
ram:0003f806  mov r9,r13
ram:0003f808  shr 0x10,r13
ram:0003f80a  andi 0xffff,r13,r12
ram:0003f80e  mov r12,r11
ram:0003f810  zxh r11
ram:0003f812  mov r11,r10
ram:0003f814  andi 0xff,r10,r17
ram:0003f818  mov r17,r16
ram:0003f81a  zxb r16
ram:0003f81c  st.b r16,0x0[r14]
ram:0003f820  addi 0xe,r7,r15
ram:0003f824  andi 0xffff,r9,r14
ram:0003f828  mov r14,r13
ram:0003f82a  zxh r13
ram:0003f82c  mov r13,r12
ram:0003f82e  mov r12,r11
ram:0003f830  sar 0x8,r11
ram:0003f832  andi 0xff,r11,r10
ram:0003f836  mov r10,r17
ram:0003f838  zxb r17
ram:0003f83a  st.b r17,0x0[r15]
ram:0003f83e  addi 0xf,r7,r16
ram:0003f842  andi 0xffff,r9,r15
ram:0003f846  mov r15,r14
ram:0003f848  zxh r14
ram:0003f84a  mov r14,r13
ram:0003f84c  andi 0xff,r13,r12
ram:0003f850  mov r12,r11
ram:0003f852  zxb r11
ram:0003f854  st.b r11,0x0[r16]
ram:0003f858  LAB_ram_0003f858: mov 0x0,r11
ram:0003f85a  mov r11,r10
ram:0003f85c  jmp [lp]
*/
