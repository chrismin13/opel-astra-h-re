// FUN_ram_0009f11c @ ram:0009f11c  (908 bytes)

void FUN_ram_0009f11c(int param_1,char param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [12];
  
  if ((param_4 == -2) || ((param_4 == '\0' && (param_2 == '\0')))) {
    FUN_ram_0008c862(param_1 + 0x6058,0x11);
    iVar1 = FUN_ram_00039a4c();
    if (iVar1 == 0) {
      FUN_ram_0008e788(param_1 + 0x6a0,0x140);
      FUN_ram_0008eb4c(param_1 + 0x6a0,0);
      menu_set_cursor(param_1 + 0x6a0,1);
    }
  }
  else {
    FUN_ram_0009edbe(param_1,param_2,param_4,param_1 + 0xc);
    uVar2 = *(uint *)(param_1 + 0xc);
    if (uVar2 < 3) {
      if (uVar2 == 0) {
        iVar1 = FUN_ram_0009bf08(param_1 + 0x6c4);
        if (iVar1 == 0) {
          FUN_ram_0008c862(param_1 + 0x6058,0x18);
          FUN_ram_0008e788(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          FUN_ram_0009c026(param_1 + 0x6c4);
          FUN_ram_0008eb4c(param_1 + 0x6a0,1);
        }
        FUN_ram_0009bb84(param_1 + 0x6c4,param_4);
      }
      else if (uVar2 == 1) {
        iVar1 = FUN_ram_0009cdc2(param_1 + 0x11a4);
        if (iVar1 == 0) {
          uVar3 = FUN_ram_0009c9c0(param_1 + 0x11a4);
          FUN_ram_000bd96e(auStack_18,&DAT_ram_000db420,uVar3);
          FUN_ram_0008c6ac(param_1 + 0x6058,0,0);
          FUN_ram_0008c768(param_1 + 0x6058,auStack_18);
          FUN_ram_0008c834(param_1 + 0x6058,0x1c);
          FUN_ram_0008e788(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          FUN_ram_0009cd58(param_1 + 0x11a4);
          FUN_ram_0008f2a2(param_1 + 0x11a4,0);
          FUN_ram_0008eb4c(param_1 + 0x6a0,2);
          FUN_ram_0009ceee(param_1 + 0x11a4,param_4);
        }
        else {
          iVar1 = FUN_ram_0009cdce(param_1 + 0x11a4);
          if (iVar1 == 0xff) {
            FUN_ram_0009cd9a(param_1 + 0x11a4);
            FUN_ram_0009ebbc(param_1);
            FUN_ram_0008e788(param_1 + 0x6a0,0x140);
            FUN_ram_0008eb4c(param_1 + 0x6a0,0);
            menu_set_cursor(param_1 + 0x6a0,2);
            uVar3 = FUN_ram_00098400();
            FUN_ram_0009ae36(uVar3,param_1,2);
          }
          else {
            uVar3 = FUN_ram_0009c9c0(param_1 + 0x11a4);
            FUN_ram_000bd96e(auStack_18,&DAT_ram_000db420,uVar3);
            FUN_ram_0008c6ac(param_1 + 0x6058,0,0);
            FUN_ram_0008c768(param_1 + 0x6058,auStack_18);
            FUN_ram_0008c834(param_1 + 0x6058,0x1c);
          }
        }
      }
      else {
        iVar1 = FUN_ram_0009c5f8(param_1 + 0x4b10);
        if (iVar1 == 0) {
          FUN_ram_0008c862(param_1 + 0x6058,0x14);
          FUN_ram_0008e788(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
          FUN_ram_0009c6f0(param_1 + 0x4b10);
          FUN_ram_0008eb4c(param_1 + 0x6a0,3);
        }
        FUN_ram_0009c526(param_1 + 0x4b10,param_4);
      }
    }
    else if (uVar2 < 4) {
      iVar1 = FUN_ram_0009dd30(param_1 + 0x5020);
      if (iVar1 == 0) {
        FUN_ram_0009de44(param_1 + 0x5020);
        FUN_ram_0008c862(param_1 + 0x6058,0x15);
        FUN_ram_0008e788(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
        FUN_ram_0008eb4c(param_1 + 0x6a0,4);
        uVar3 = FUN_ram_00098400();
        FUN_ram_0009ae36(uVar3,param_1,8);
      }
      else {
        FUN_ram_0009dd3c(param_1 + 0x5020);
        FUN_ram_0008c862(param_1 + 0x6058,0x11);
        FUN_ram_0008e788(param_1 + 0x6a0,0x140);
        FUN_ram_0008eb4c(param_1 + 0x6a0,0);
        menu_set_cursor(param_1 + 0x6a0,4);
        uVar3 = FUN_ram_00098400();
        FUN_ram_0009ae36(uVar3,param_1,8);
      }
      FUN_ram_0009dc20(param_1 + 0x5020,param_4);
    }
    else if (uVar2 == 4) {
      uVar3 = FUN_ram_0009f62e();
      iVar1 = FUN_ram_0009f70a(uVar3);
      uVar3 = FUN_ram_0009f62e();
      FUN_ram_0009f91e(uVar3,iVar1 == 0);
    }
    else if (uVar2 == 5) {
      iVar1 = FUN_ram_0009d334(param_1 + 0x5a1c);
      if (iVar1 == 0) {
        FUN_ram_0008c862(param_1 + 0x6058,0x24);
        FUN_ram_0008e788(param_1 + 0x6a0,*(ushort *)(param_1 + 0x6a8) & 0xfcff);
        FUN_ram_0009d3f8(param_1 + 0x5a1c);
        FUN_ram_0008eb4c(param_1 + 0x6a0,5);
      }
      FUN_ram_0009d284(param_1 + 0x5a1c,param_4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009f11c  addi -0x18,sp,sp
ram:0009f120  st.w lp,0x14[sp]
ram:0009f124  st.w r28,0x10[sp]
ram:0009f128  st.w r29,0xc[sp]
ram:0009f12c  mov r6,r29
ram:0009f12e  mov r7,r10
ram:0009f130  zxb r10
ram:0009f132  mov r9,r28
ram:0009f134  zxb r28
ram:0009f136  mov r28,r17
ram:0009f138  addi -0xfe,r17,r0
ram:0009f13c  be 0x0009f14a
ram:0009f13e  mov r28,r16
ram:0009f140  cmp r0,r16
ram:0009f142  bne 0x0009f186
ram:0009f144  mov r10,r15
ram:0009f146  cmp r0,r15
ram:0009f148  bne 0x0009f186
ram:0009f14a  LAB_ram_0009f14a: movea 0x6058,r29,r6
ram:0009f14e  movea 0x11,r0,r7
ram:0009f152  jarl 0x0008c862,lp
ram:0009f156  jarl 0x00039a4c,lp
ram:0009f15a  cmp r0,r10
ram:0009f15c  be 0x0009f162
ram:0009f15e  jr 0x0009f496
ram:0009f162  LAB_ram_0009f162: movea 0x6a0,r29,r6
ram:0009f166  movea 0x140,r0,r7
ram:0009f16a  jarl 0x0008e788,lp
ram:0009f16e  movea 0x6a0,r29,r6
ram:0009f172  mov 0x0,r7
ram:0009f174  jarl 0x0008eb4c,lp
ram:0009f178  movea 0x6a0,r29,r6
ram:0009f17c  mov 0x1,r7
ram:0009f17e  jarl 0x0008e7a0,lp
ram:0009f182  jr 0x0009f496
ram:0009f186  LAB_ram_0009f186: mov r29,r6
ram:0009f188  mov r10,r14
ram:0009f18a  mov r14,r7
ram:0009f18c  mov r28,r13
ram:0009f18e  mov r13,r8
ram:0009f190  movea 0xc,r29,r9
ram:0009f194  jarl 0x0009edbe,lp
ram:0009f198  ld.w 0xc[r29],r10
ram:0009f19c  cmp 0x3,r10
ram:0009f19e  bnc 0x0009f1aa
ram:0009f1a0  cmp 0x1,r10
ram:0009f1a2  bc 0x0009f1c4
ram:0009f1a4  be 0x0009f216
ram:0009f1a6  jr 0x0009f334
ram:0009f1aa  LAB_ram_0009f1aa: cmp 0x4,r10
ram:0009f1ac  bnc 0x0009f1b2
ram:0009f1ae  jr 0x0009f386
ram:0009f1b2  LAB_ram_0009f1b2: bne 0x0009f1b8
ram:0009f1b4  jr 0x0009f428
ram:0009f1b8  LAB_ram_0009f1b8: cmp 0x5,r10
ram:0009f1ba  bne 0x0009f1c0
ram:0009f1bc  jr 0x0009f448
ram:0009f1c0  LAB_ram_0009f1c0: jr 0x0009f496
ram:0009f1c4  LAB_ram_0009f1c4: movea 0x6c4,r29,r6
ram:0009f1c8  jarl 0x0009bf08,lp
ram:0009f1cc  cmp r0,r10
ram:0009f1ce  bne 0x0009f206
ram:0009f1d0  movea 0x6058,r29,r6
ram:0009f1d4  movea 0x18,r0,r7
ram:0009f1d8  jarl 0x0008c862,lp
ram:0009f1dc  movea 0x6a0,r29,r6
ram:0009f1e0  ld.hu 0x6a8[r29],r12
ram:0009f1e4  andi 0xfcff,r12,r11
ram:0009f1e8  mov r11,r10
ram:0009f1ea  zxh r10
ram:0009f1ec  mov r10,r17
ram:0009f1ee  mov r17,r7
ram:0009f1f0  jarl 0x0008e788,lp
ram:0009f1f4  movea 0x6c4,r29,r6
ram:0009f1f8  jarl 0x0009c026,lp
ram:0009f1fc  movea 0x6a0,r29,r6
ram:0009f200  mov 0x1,r7
ram:0009f202  jarl 0x0008eb4c,lp
ram:0009f206  LAB_ram_0009f206: movea 0x6c4,r29,r6
ram:0009f20a  mov r28,r16
ram:0009f20c  mov r16,r7
ram:0009f20e  jarl 0x0009bb84,lp
ram:0009f212  jr 0x0009f496
ram:0009f216  LAB_ram_0009f216: movea 0x11a4,r29,r6
ram:0009f21a  jarl 0x0009cdc2,lp
ram:0009f21e  cmp r0,r10
ram:0009f220  bne 0x0009f2a4
ram:0009f222  movea 0x11a4,r29,r6
ram:0009f226  jarl 0x0009c9c0,lp
ram:0009f22a  mov r10,r15
ram:0009f22c  mov r15,r8
ram:0009f22e  movea 0x0,sp,r6
ram:0009f232  mov 0xdb420,r7
ram:0009f238  jarl 0x000bd96e,lp
ram:0009f23c  movea 0x6058,r29,r6
ram:0009f240  mov 0x0,r7
ram:0009f242  mov 0x0,r8
ram:0009f244  jarl 0x0008c6ac,lp
ram:0009f248  movea 0x6058,r29,r6
ram:0009f24c  movea 0x0,sp,r7
ram:0009f250  jarl 0x0008c768,lp
ram:0009f254  movea 0x6058,r29,r6
ram:0009f258  movea 0x1c,r0,r7
ram:0009f25c  jarl 0x0008c834,lp
ram:0009f260  movea 0x6a0,r29,r6
ram:0009f264  ld.hu 0x6a8[r29],r14
ram:0009f268  andi 0xfcff,r14,r13
ram:0009f26c  mov r13,r12
ram:0009f26e  zxh r12
ram:0009f270  mov r12,r11
ram:0009f272  mov r11,r7
ram:0009f274  jarl 0x0008e788,lp
ram:0009f278  movea 0x11a4,r29,r6
ram:0009f27c  jarl 0x0009cd58,lp
ram:0009f280  movea 0x11a4,r29,r6
ram:0009f284  mov 0x0,r7
ram:0009f286  jarl 0x0008f2a2,lp
ram:0009f28a  movea 0x6a0,r29,r6
ram:0009f28e  mov 0x2,r7
ram:0009f290  jarl 0x0008eb4c,lp
ram:0009f294  movea 0x11a4,r29,r6
ram:0009f298  mov r28,r10
ram:0009f29a  mov r10,r7
ram:0009f29c  jarl 0x0009ceee,lp
ram:0009f2a0  jr 0x0009f496
ram:0009f2a4  LAB_ram_0009f2a4: movea 0x11a4,r29,r6
ram:0009f2a8  jarl 0x0009cdce,lp
ram:0009f2ac  addi -0xff,r10,r0
ram:0009f2b0  bne 0x0009f2f2
ram:0009f2b2  movea 0x11a4,r29,r6
ram:0009f2b6  jarl 0x0009cd9a,lp
ram:0009f2ba  mov r29,r6
ram:0009f2bc  jarl 0x0009ebbc,lp
ram:0009f2c0  movea 0x6a0,r29,r6
ram:0009f2c4  movea 0x140,r0,r7
ram:0009f2c8  jarl 0x0008e788,lp
ram:0009f2cc  movea 0x6a0,r29,r6
ram:0009f2d0  mov 0x0,r7
ram:0009f2d2  jarl 0x0008eb4c,lp
ram:0009f2d6  movea 0x6a0,r29,r6
ram:0009f2da  mov 0x2,r7
ram:0009f2dc  jarl 0x0008e7a0,lp
ram:0009f2e0  jarl 0x00098400,lp
ram:0009f2e4  mov r10,r6
ram:0009f2e6  mov r29,r7
ram:0009f2e8  mov 0x2,r8
ram:0009f2ea  jarl 0x0009ae36,lp
ram:0009f2ee  jr 0x0009f496
ram:0009f2f2  LAB_ram_0009f2f2: movea 0x11a4,r29,r6
ram:0009f2f6  jarl 0x0009c9c0,lp
ram:0009f2fa  mov r10,r17
ram:0009f2fc  mov r17,r8
ram:0009f2fe  movea 0x0,sp,r6
ram:0009f302  mov 0xdb420,r7
ram:0009f308  jarl 0x000bd96e,lp
ram:0009f30c  movea 0x6058,r29,r6
ram:0009f310  mov 0x0,r7
ram:0009f312  mov 0x0,r8
ram:0009f314  jarl 0x0008c6ac,lp
ram:0009f318  movea 0x6058,r29,r6
ram:0009f31c  movea 0x0,sp,r7
ram:0009f320  jarl 0x0008c768,lp
ram:0009f324  movea 0x6058,r29,r6
ram:0009f328  movea 0x1c,r0,r7
ram:0009f32c  jarl 0x0008c834,lp
ram:0009f330  jr 0x0009f496
ram:0009f334  LAB_ram_0009f334: movea 0x4b10,r29,r6
ram:0009f338  jarl 0x0009c5f8,lp
ram:0009f33c  cmp r0,r10
ram:0009f33e  bne 0x0009f376
ram:0009f340  movea 0x6058,r29,r6
ram:0009f344  movea 0x14,r0,r7
ram:0009f348  jarl 0x0008c862,lp
ram:0009f34c  movea 0x6a0,r29,r6
ram:0009f350  ld.hu 0x6a8[r29],r16
ram:0009f354  andi 0xfcff,r16,r15
ram:0009f358  mov r15,r14
ram:0009f35a  zxh r14
ram:0009f35c  mov r14,r13
ram:0009f35e  mov r13,r7
ram:0009f360  jarl 0x0008e788,lp
ram:0009f364  movea 0x4b10,r29,r6
ram:0009f368  jarl 0x0009c6f0,lp
ram:0009f36c  movea 0x6a0,r29,r6
ram:0009f370  mov 0x3,r7
ram:0009f372  jarl 0x0008eb4c,lp
ram:0009f376  LAB_ram_0009f376: movea 0x4b10,r29,r6
ram:0009f37a  mov r28,r12
ram:0009f37c  mov r12,r7
ram:0009f37e  jarl 0x0009c526,lp
ram:0009f382  jr 0x0009f496
ram:0009f386  LAB_ram_0009f386: movea 0x5020,r29,r6
ram:0009f38a  jarl 0x0009dd30,lp
ram:0009f38e  cmp r0,r10
ram:0009f390  bne 0x0009f3d8
ram:0009f392  movea 0x5020,r29,r6
ram:0009f396  jarl 0x0009de44,lp
ram:0009f39a  movea 0x6058,r29,r6
ram:0009f39e  movea 0x15,r0,r7
ram:0009f3a2  jarl 0x0008c862,lp
ram:0009f3a6  movea 0x6a0,r29,r6
ram:0009f3aa  ld.hu 0x6a8[r29],r11
ram:0009f3ae  andi 0xfcff,r11,r10
ram:0009f3b2  mov r10,r17
ram:0009f3b4  zxh r17
ram:0009f3b6  mov r17,r16
ram:0009f3b8  mov r16,r7
ram:0009f3ba  jarl 0x0008e788,lp
ram:0009f3be  movea 0x6a0,r29,r6
ram:0009f3c2  mov 0x4,r7
ram:0009f3c4  jarl 0x0008eb4c,lp
ram:0009f3c8  jarl 0x00098400,lp
ram:0009f3cc  mov r10,r6
ram:0009f3ce  mov r29,r7
ram:0009f3d0  mov 0x8,r8
ram:0009f3d2  jarl 0x0009ae36,lp
ram:0009f3d6  br 0x0009f41a
ram:0009f3d8  LAB_ram_0009f3d8: movea 0x5020,r29,r6
ram:0009f3dc  jarl 0x0009dd3c,lp
ram:0009f3e0  movea 0x6058,r29,r6
ram:0009f3e4  movea 0x11,r0,r7
ram:0009f3e8  jarl 0x0008c862,lp
ram:0009f3ec  movea 0x6a0,r29,r6
ram:0009f3f0  movea 0x140,r0,r7
ram:0009f3f4  jarl 0x0008e788,lp
ram:0009f3f8  movea 0x6a0,r29,r6
ram:0009f3fc  mov 0x0,r7
ram:0009f3fe  jarl 0x0008eb4c,lp
ram:0009f402  movea 0x6a0,r29,r6
ram:0009f406  mov 0x4,r7
ram:0009f408  jarl 0x0008e7a0,lp
ram:0009f40c  jarl 0x00098400,lp
ram:0009f410  mov r10,r6
ram:0009f412  mov r29,r7
ram:0009f414  mov 0x8,r8
ram:0009f416  jarl 0x0009ae36,lp
ram:0009f41a  LAB_ram_0009f41a: movea 0x5020,r29,r6
ram:0009f41e  mov r28,r15
ram:0009f420  mov r15,r7
ram:0009f422  jarl 0x0009dc20,lp
ram:0009f426  br 0x0009f496
ram:0009f428  LAB_ram_0009f428: jarl 0x0009f62e,lp
ram:0009f42c  mov r10,r6
ram:0009f42e  jarl 0x0009f70a,lp
ram:0009f432  cmp r0,r10
ram:0009f434  setfe r10
ram:0009f438  mov r10,r29
ram:0009f43a  jarl 0x0009f62e,lp
ram:0009f43e  mov r10,r6
ram:0009f440  mov r29,r7
ram:0009f442  jarl 0x0009f91e,lp
ram:0009f446  br 0x0009f496
ram:0009f448  LAB_ram_0009f448: movea 0x5a1c,r29,r6
ram:0009f44c  jarl 0x0009d334,lp
ram:0009f450  cmp r0,r10
ram:0009f452  bne 0x0009f48a
ram:0009f454  movea 0x6058,r29,r6
ram:0009f458  movea 0x24,r0,r7
ram:0009f45c  jarl 0x0008c862,lp
ram:0009f460  movea 0x6a0,r29,r6
ram:0009f464  ld.hu 0x6a8[r29],r14
ram:0009f468  andi 0xfcff,r14,r13
ram:0009f46c  mov r13,r12
ram:0009f46e  zxh r12
ram:0009f470  mov r12,r11
ram:0009f472  mov r11,r7
ram:0009f474  jarl 0x0008e788,lp
ram:0009f478  movea 0x5a1c,r29,r6
ram:0009f47c  jarl 0x0009d3f8,lp
ram:0009f480  movea 0x6a0,r29,r6
ram:0009f484  mov 0x5,r7
ram:0009f486  jarl 0x0008eb4c,lp
ram:0009f48a  LAB_ram_0009f48a: movea 0x5a1c,r29,r6
ram:0009f48e  mov r28,r10
ram:0009f490  mov r10,r7
ram:0009f492  jarl 0x0009d284,lp
ram:0009f496  LAB_ram_0009f496: ld.w 0x14[sp],lp
ram:0009f49a  ld.w 0xc[sp],r29
ram:0009f49e  ld.w 0x10[sp],r28
ram:0009f4a2  addi 0x18,sp,sp
ram:0009f4a6  jmp [lp]
*/
