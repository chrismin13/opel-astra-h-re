// FUN_ram_0007b926 @ ram:0007b926  (496 bytes)

uint FUN_ram_0007b926(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_ram_0008fc84(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if (((((*(uint *)(param_1 + 0x27ec) <= DAT_ram_01045708) && (param_2 != 0)) && (param_2 != 10))
        && ((param_2 != 0xb && (param_2 != 0xc)))) && (param_2 != 0xd)) {
      *(uint *)(param_1 + 0x27ec) = DAT_ram_01045708 + 2000;
      iVar3 = FUN_ram_0008cae2(param_1 + 0x2a00,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008cae2(param_1 + 0x2a28,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008cae2(param_1 + 0x2a14,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008cae2(param_1 + 0x2a3c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008c968(param_1 + 0x27f0,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = FUN_ram_0008cae2(param_1 + 0x2a50,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
    }
  }
  else {
    uVar2 = FUN_ram_0008eb7e(*(undefined4 *)(param_1 + 8));
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        FUN_ram_0008c862(param_1 + 0x27f0,0);
      }
      else {
        FUN_ram_0008c862(param_1 + 0x27f0,0x80);
      }
    }
    else if (uVar2 < 3) {
      FUN_ram_0008c862(param_1 + 0x27f0,0x81);
    }
    else if (uVar2 == 3) {
      FUN_ram_0008c862(param_1 + 0x27f0,5);
    }
    else if (uVar2 == 4) {
      FUN_ram_0008c862(param_1 + 0x27f0,0x73);
    }
    iVar3 = FUN_ram_0008cae2(param_1 + 0x2a28,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008cae2(param_1 + 0x2a00,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008cae2(param_1 + 0x2a14,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008cae2(param_1 + 0x2a3c,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008c968(param_1 + 0x27f0,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008cae2(param_1 + 0x2a50,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0007b926  addi -0x14,sp,sp
ram:0007b92a  st.w lp,0x10[sp]
ram:0007b92e  st.w r26,0xc[sp]
ram:0007b932  st.w r27,0x8[sp]
ram:0007b936  st.w r28,0x4[sp]
ram:0007b93a  st.w r29,0x0[sp]
ram:0007b93e  mov r6,r28
ram:0007b940  mov r7,r26
ram:0007b942  mov r8,r10
ram:0007b944  zxb r10
ram:0007b946  mov r9,r27
ram:0007b948  mov r28,r6
ram:0007b94a  mov r26,r7
ram:0007b94c  mov r10,r17
ram:0007b94e  mov r17,r8
ram:0007b950  mov r27,r9
ram:0007b952  jarl 0x0008fc84,lp
ram:0007b956  mov r10,r11
ram:0007b958  mov r11,r29
ram:0007b95a  mov r29,r16
ram:0007b95c  cmp r0,r16
ram:0007b95e  bnh 0x0007ba46
ram:0007b960  cmp 0x1,r26
ram:0007b962  be 0x0007b96c
ram:0007b964  cmp 0x3,r26
ram:0007b966  be 0x0007b96c
ram:0007b968  cmp 0x2,r26
ram:0007b96a  bne 0x0007ba46
ram:0007b96c  LAB_ram_0007b96c: ld.w 0x8[r28],r6
ram:0007b970  jarl 0x0008eb7e,lp
ram:0007b974  cmp 0x2,r10
ram:0007b976  bnc 0x0007b97e
ram:0007b978  cmp 0x1,r10
ram:0007b97a  bnc 0x0007b996
ram:0007b97c  br 0x0007b98a
ram:0007b97e  LAB_ram_0007b97e: cmp 0x3,r10
ram:0007b980  bc 0x0007b9a4
ram:0007b982  be 0x0007b9b2
ram:0007b984  cmp 0x4,r10
ram:0007b986  be 0x0007b9be
ram:0007b988  br 0x0007b9ca
ram:0007b98a  LAB_ram_0007b98a: movea 0x27f0,r28,r6
ram:0007b98e  mov 0x0,r7
ram:0007b990  jarl 0x0008c862,lp
ram:0007b994  br 0x0007b9ca
ram:0007b996  LAB_ram_0007b996: movea 0x27f0,r28,r6
ram:0007b99a  movea 0x80,r0,r7
ram:0007b99e  jarl 0x0008c862,lp
ram:0007b9a2  br 0x0007b9ca
ram:0007b9a4  LAB_ram_0007b9a4: movea 0x27f0,r28,r6
ram:0007b9a8  movea 0x81,r0,r7
ram:0007b9ac  jarl 0x0008c862,lp
ram:0007b9b0  br 0x0007b9ca
ram:0007b9b2  LAB_ram_0007b9b2: movea 0x27f0,r28,r6
ram:0007b9b6  mov 0x5,r7
ram:0007b9b8  jarl 0x0008c862,lp
ram:0007b9bc  br 0x0007b9ca
ram:0007b9be  LAB_ram_0007b9be: movea 0x27f0,r28,r6
ram:0007b9c2  movea 0x73,r0,r7
ram:0007b9c6  jarl 0x0008c862,lp
ram:0007b9ca  LAB_ram_0007b9ca: movea 0x2a28,r28,r6
ram:0007b9ce  mov r29,r15
ram:0007b9d0  add r27,r15
ram:0007b9d2  mov r15,r8
ram:0007b9d4  mov 0x7,r7
ram:0007b9d6  jarl 0x0008cae2,lp
ram:0007b9da  add r10,r29
ram:0007b9dc  zxh r29
ram:0007b9de  movea 0x2a00,r28,r6
ram:0007b9e2  mov r29,r14
ram:0007b9e4  add r27,r14
ram:0007b9e6  mov r14,r8
ram:0007b9e8  mov 0x7,r7
ram:0007b9ea  jarl 0x0008cae2,lp
ram:0007b9ee  add r10,r29
ram:0007b9f0  zxh r29
ram:0007b9f2  movea 0x2a14,r28,r6
ram:0007b9f6  mov r29,r13
ram:0007b9f8  add r27,r13
ram:0007b9fa  mov r13,r8
ram:0007b9fc  mov 0x7,r7
ram:0007b9fe  jarl 0x0008cae2,lp
ram:0007ba02  add r10,r29
ram:0007ba04  zxh r29
ram:0007ba06  movea 0x2a3c,r28,r6
ram:0007ba0a  mov r29,r12
ram:0007ba0c  add r27,r12
ram:0007ba0e  mov r12,r8
ram:0007ba10  mov 0x7,r7
ram:0007ba12  jarl 0x0008cae2,lp
ram:0007ba16  add r10,r29
ram:0007ba18  zxh r29
ram:0007ba1a  movea 0x27f0,r28,r6
ram:0007ba1e  mov r29,r11
ram:0007ba20  add r27,r11
ram:0007ba22  mov r11,r8
ram:0007ba24  mov 0x5,r7
ram:0007ba26  jarl 0x0008c968,lp
ram:0007ba2a  add r10,r29
ram:0007ba2c  zxh r29
ram:0007ba2e  movea 0x2a50,r28,r6
ram:0007ba32  mov r29,r10
ram:0007ba34  add r27,r10
ram:0007ba36  mov r10,r8
ram:0007ba38  mov 0x7,r7
ram:0007ba3a  jarl 0x0008cae2,lp
ram:0007ba3e  mov r10,r11
ram:0007ba40  add r11,r29
ram:0007ba42  zxh r29
ram:0007ba44  br 0x0007baf4
ram:0007ba46  LAB_ram_0007ba46: movhi 0x104,r0,r17
ram:0007ba4a  ld.w 0x5708[r17],r17
ram:0007ba4e  ld.w 0x27ec[r28],r16
ram:0007ba52  cmp r17,r16
ram:0007ba54  bh 0x0007baf4
ram:0007ba56  cmp r0,r26
ram:0007ba58  be 0x0007baf4
ram:0007ba5a  cmp 0xa,r26
ram:0007ba5c  be 0x0007baf4
ram:0007ba5e  cmp 0xb,r26
ram:0007ba60  be 0x0007baf4
ram:0007ba62  cmp 0xc,r26
ram:0007ba64  be 0x0007baf4
ram:0007ba66  cmp 0xd,r26
ram:0007ba68  be 0x0007baf4
ram:0007ba6a  movhi 0x104,r0,r15
ram:0007ba6e  ld.w 0x5708[r15],r15
ram:0007ba72  addi 0x7d0,r15,r15
ram:0007ba76  st.w r15,0x27ec[r28]
ram:0007ba7a  movea 0x2a00,r28,r6
ram:0007ba7e  mov r29,r14
ram:0007ba80  add r27,r14
ram:0007ba82  mov r14,r8
ram:0007ba84  mov 0x7,r7
ram:0007ba86  jarl 0x0008cae2,lp
ram:0007ba8a  add r10,r29
ram:0007ba8c  zxh r29
ram:0007ba8e  movea 0x2a28,r28,r6
ram:0007ba92  mov r29,r13
ram:0007ba94  add r27,r13
ram:0007ba96  mov r13,r8
ram:0007ba98  mov 0x7,r7
ram:0007ba9a  jarl 0x0008cae2,lp
ram:0007ba9e  add r10,r29
ram:0007baa0  zxh r29
ram:0007baa2  movea 0x2a14,r28,r6
ram:0007baa6  mov r29,r12
ram:0007baa8  add r27,r12
ram:0007baaa  mov r12,r8
ram:0007baac  mov 0x7,r7
ram:0007baae  jarl 0x0008cae2,lp
ram:0007bab2  add r10,r29
ram:0007bab4  zxh r29
ram:0007bab6  movea 0x2a3c,r28,r6
ram:0007baba  mov r29,r11
ram:0007babc  add r27,r11
ram:0007babe  mov r11,r8
ram:0007bac0  mov 0x7,r7
ram:0007bac2  jarl 0x0008cae2,lp
ram:0007bac6  add r10,r29
ram:0007bac8  zxh r29
ram:0007baca  movea 0x27f0,r28,r6
ram:0007bace  mov r29,r10
ram:0007bad0  add r27,r10
ram:0007bad2  mov r10,r8
ram:0007bad4  mov 0x5,r7
ram:0007bad6  jarl 0x0008c968,lp
ram:0007bada  add r10,r29
ram:0007badc  zxh r29
ram:0007bade  movea 0x2a50,r28,r6
ram:0007bae2  mov r29,r17
ram:0007bae4  add r27,r17
ram:0007bae6  mov r17,r8
ram:0007bae8  mov 0x7,r7
ram:0007baea  jarl 0x0008cae2,lp
ram:0007baee  mov r10,r11
ram:0007baf0  add r11,r29
ram:0007baf2  zxh r29
ram:0007baf4  LAB_ram_0007baf4: mov r29,r16
ram:0007baf6  mov r16,r11
ram:0007baf8  zxh r11
ram:0007bafa  mov r11,r10
ram:0007bafc  ld.w 0x10[sp],lp
ram:0007bb00  ld.w 0x0[sp],r29
ram:0007bb04  ld.w 0x4[sp],r28
ram:0007bb08  ld.w 0x8[sp],r27
ram:0007bb0c  ld.w 0xc[sp],r26
ram:0007bb10  addi 0x14,sp,sp
ram:0007bb14  jmp [lp]
*/
