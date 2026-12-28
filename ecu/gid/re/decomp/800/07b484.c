// FUN_ram_0007b484 @ ram:0007b484  (496 bytes)

uint FUN_ram_0007b484(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_ram_0008f2be(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if (((((*(uint *)(param_1 + 0x27ec) <= DAT_ram_01044de0) && (param_2 != 0)) && (param_2 != 10))
        && ((param_2 != 0xb && (param_2 != 0xc)))) && (param_2 != 0xd)) {
      *(uint *)(param_1 + 0x27ec) = DAT_ram_01044de0 + 2000;
      iVar3 = FUN_ram_0008c11c(param_1 + 0x2a00,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008c11c(param_1 + 0x2a28,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008c11c(param_1 + 0x2a14,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008c11c(param_1 + 0x2a3c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008bfa2(param_1 + 0x27f0,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008c11c(param_1 + 0x2a50,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
    }
  }
  else {
    uVar2 = FUN_ram_0008e1b8(*(undefined4 *)(param_1 + 8));
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        FUN_ram_0008be9c(param_1 + 0x27f0,0);
      }
      else {
        FUN_ram_0008be9c(param_1 + 0x27f0,0x80);
      }
    }
    else if (uVar2 < 3) {
      FUN_ram_0008be9c(param_1 + 0x27f0,0x81);
    }
    else if (uVar2 == 3) {
      FUN_ram_0008be9c(param_1 + 0x27f0,5);
    }
    else if (uVar2 == 4) {
      FUN_ram_0008be9c(param_1 + 0x27f0,0x73);
    }
    iVar3 = FUN_ram_0008c11c(param_1 + 0x2a28,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008c11c(param_1 + 0x2a00,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008c11c(param_1 + 0x2a14,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008c11c(param_1 + 0x2a3c,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008bfa2(param_1 + 0x27f0,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008c11c(param_1 + 0x2a50,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0007b484  addi -0x14,sp,sp
ram:0007b488  st.w lp,0x10[sp]
ram:0007b48c  st.w r26,0xc[sp]
ram:0007b490  st.w r27,0x8[sp]
ram:0007b494  st.w r28,0x4[sp]
ram:0007b498  st.w r29,0x0[sp]
ram:0007b49c  mov r6,r28
ram:0007b49e  mov r7,r26
ram:0007b4a0  mov r8,r10
ram:0007b4a2  zxb r10
ram:0007b4a4  mov r9,r27
ram:0007b4a6  mov r28,r6
ram:0007b4a8  mov r26,r7
ram:0007b4aa  mov r10,r17
ram:0007b4ac  mov r17,r8
ram:0007b4ae  mov r27,r9
ram:0007b4b0  jarl 0x0008f2be,lp
ram:0007b4b4  mov r10,r11
ram:0007b4b6  mov r11,r29
ram:0007b4b8  mov r29,r16
ram:0007b4ba  cmp r0,r16
ram:0007b4bc  bnh 0x0007b5a4
ram:0007b4be  cmp 0x1,r26
ram:0007b4c0  be 0x0007b4ca
ram:0007b4c2  cmp 0x3,r26
ram:0007b4c4  be 0x0007b4ca
ram:0007b4c6  cmp 0x2,r26
ram:0007b4c8  bne 0x0007b5a4
ram:0007b4ca  LAB_ram_0007b4ca: ld.w 0x8[r28],r6
ram:0007b4ce  jarl 0x0008e1b8,lp
ram:0007b4d2  cmp 0x2,r10
ram:0007b4d4  bnc 0x0007b4dc
ram:0007b4d6  cmp 0x1,r10
ram:0007b4d8  bnc 0x0007b4f4
ram:0007b4da  br 0x0007b4e8
ram:0007b4dc  LAB_ram_0007b4dc: cmp 0x3,r10
ram:0007b4de  bc 0x0007b502
ram:0007b4e0  be 0x0007b510
ram:0007b4e2  cmp 0x4,r10
ram:0007b4e4  be 0x0007b51c
ram:0007b4e6  br 0x0007b528
ram:0007b4e8  LAB_ram_0007b4e8: movea 0x27f0,r28,r6
ram:0007b4ec  mov 0x0,r7
ram:0007b4ee  jarl 0x0008be9c,lp
ram:0007b4f2  br 0x0007b528
ram:0007b4f4  LAB_ram_0007b4f4: movea 0x27f0,r28,r6
ram:0007b4f8  movea 0x80,r0,r7
ram:0007b4fc  jarl 0x0008be9c,lp
ram:0007b500  br 0x0007b528
ram:0007b502  LAB_ram_0007b502: movea 0x27f0,r28,r6
ram:0007b506  movea 0x81,r0,r7
ram:0007b50a  jarl 0x0008be9c,lp
ram:0007b50e  br 0x0007b528
ram:0007b510  LAB_ram_0007b510: movea 0x27f0,r28,r6
ram:0007b514  mov 0x5,r7
ram:0007b516  jarl 0x0008be9c,lp
ram:0007b51a  br 0x0007b528
ram:0007b51c  LAB_ram_0007b51c: movea 0x27f0,r28,r6
ram:0007b520  movea 0x73,r0,r7
ram:0007b524  jarl 0x0008be9c,lp
ram:0007b528  LAB_ram_0007b528: movea 0x2a28,r28,r6
ram:0007b52c  mov r29,r15
ram:0007b52e  add r27,r15
ram:0007b530  mov r15,r8
ram:0007b532  mov 0x7,r7
ram:0007b534  jarl 0x0008c11c,lp
ram:0007b538  add r10,r29
ram:0007b53a  zxh r29
ram:0007b53c  movea 0x2a00,r28,r6
ram:0007b540  mov r29,r14
ram:0007b542  add r27,r14
ram:0007b544  mov r14,r8
ram:0007b546  mov 0x7,r7
ram:0007b548  jarl 0x0008c11c,lp
ram:0007b54c  add r10,r29
ram:0007b54e  zxh r29
ram:0007b550  movea 0x2a14,r28,r6
ram:0007b554  mov r29,r13
ram:0007b556  add r27,r13
ram:0007b558  mov r13,r8
ram:0007b55a  mov 0x7,r7
ram:0007b55c  jarl 0x0008c11c,lp
ram:0007b560  add r10,r29
ram:0007b562  zxh r29
ram:0007b564  movea 0x2a3c,r28,r6
ram:0007b568  mov r29,r12
ram:0007b56a  add r27,r12
ram:0007b56c  mov r12,r8
ram:0007b56e  mov 0x7,r7
ram:0007b570  jarl 0x0008c11c,lp
ram:0007b574  add r10,r29
ram:0007b576  zxh r29
ram:0007b578  movea 0x27f0,r28,r6
ram:0007b57c  mov r29,r11
ram:0007b57e  add r27,r11
ram:0007b580  mov r11,r8
ram:0007b582  mov 0x5,r7
ram:0007b584  jarl 0x0008bfa2,lp
ram:0007b588  add r10,r29
ram:0007b58a  zxh r29
ram:0007b58c  movea 0x2a50,r28,r6
ram:0007b590  mov r29,r10
ram:0007b592  add r27,r10
ram:0007b594  mov r10,r8
ram:0007b596  mov 0x7,r7
ram:0007b598  jarl 0x0008c11c,lp
ram:0007b59c  mov r10,r11
ram:0007b59e  add r11,r29
ram:0007b5a0  zxh r29
ram:0007b5a2  br 0x0007b652
ram:0007b5a4  LAB_ram_0007b5a4: movhi 0x104,r0,r17
ram:0007b5a8  ld.w 0x4de0[r17],r17
ram:0007b5ac  ld.w 0x27ec[r28],r16
ram:0007b5b0  cmp r17,r16
ram:0007b5b2  bh 0x0007b652
ram:0007b5b4  cmp r0,r26
ram:0007b5b6  be 0x0007b652
ram:0007b5b8  cmp 0xa,r26
ram:0007b5ba  be 0x0007b652
ram:0007b5bc  cmp 0xb,r26
ram:0007b5be  be 0x0007b652
ram:0007b5c0  cmp 0xc,r26
ram:0007b5c2  be 0x0007b652
ram:0007b5c4  cmp 0xd,r26
ram:0007b5c6  be 0x0007b652
ram:0007b5c8  movhi 0x104,r0,r15
ram:0007b5cc  ld.w 0x4de0[r15],r15
ram:0007b5d0  addi 0x7d0,r15,r15
ram:0007b5d4  st.w r15,0x27ec[r28]
ram:0007b5d8  movea 0x2a00,r28,r6
ram:0007b5dc  mov r29,r14
ram:0007b5de  add r27,r14
ram:0007b5e0  mov r14,r8
ram:0007b5e2  mov 0x7,r7
ram:0007b5e4  jarl 0x0008c11c,lp
ram:0007b5e8  add r10,r29
ram:0007b5ea  zxh r29
ram:0007b5ec  movea 0x2a28,r28,r6
ram:0007b5f0  mov r29,r13
ram:0007b5f2  add r27,r13
ram:0007b5f4  mov r13,r8
ram:0007b5f6  mov 0x7,r7
ram:0007b5f8  jarl 0x0008c11c,lp
ram:0007b5fc  add r10,r29
ram:0007b5fe  zxh r29
ram:0007b600  movea 0x2a14,r28,r6
ram:0007b604  mov r29,r12
ram:0007b606  add r27,r12
ram:0007b608  mov r12,r8
ram:0007b60a  mov 0x7,r7
ram:0007b60c  jarl 0x0008c11c,lp
ram:0007b610  add r10,r29
ram:0007b612  zxh r29
ram:0007b614  movea 0x2a3c,r28,r6
ram:0007b618  mov r29,r11
ram:0007b61a  add r27,r11
ram:0007b61c  mov r11,r8
ram:0007b61e  mov 0x7,r7
ram:0007b620  jarl 0x0008c11c,lp
ram:0007b624  add r10,r29
ram:0007b626  zxh r29
ram:0007b628  movea 0x27f0,r28,r6
ram:0007b62c  mov r29,r10
ram:0007b62e  add r27,r10
ram:0007b630  mov r10,r8
ram:0007b632  mov 0x5,r7
ram:0007b634  jarl 0x0008bfa2,lp
ram:0007b638  add r10,r29
ram:0007b63a  zxh r29
ram:0007b63c  movea 0x2a50,r28,r6
ram:0007b640  mov r29,r17
ram:0007b642  add r27,r17
ram:0007b644  mov r17,r8
ram:0007b646  mov 0x7,r7
ram:0007b648  jarl 0x0008c11c,lp
ram:0007b64c  mov r10,r11
ram:0007b64e  add r11,r29
ram:0007b650  zxh r29
ram:0007b652  LAB_ram_0007b652: mov r29,r16
ram:0007b654  mov r16,r11
ram:0007b656  zxh r11
ram:0007b658  mov r11,r10
ram:0007b65a  ld.w 0x10[sp],lp
ram:0007b65e  ld.w 0x0[sp],r29
ram:0007b662  ld.w 0x4[sp],r28
ram:0007b666  ld.w 0x8[sp],r27
ram:0007b66a  ld.w 0xc[sp],r26
ram:0007b66e  addi 0x14,sp,sp
ram:0007b672  jmp [lp]
*/
