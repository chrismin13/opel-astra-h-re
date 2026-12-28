// theft_tp_dispatch @ ram:00021c04  (664 bytes)

/* Theft protection, not analysed */

void theft_tp_dispatch(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  do {
    if (DAT_ram_01083cb1 == DAT_ram_01083cb2) {
      return;
    }
    uVar3 = theft_0214f2(1);
    uVar3 = uVar3 & 0xf;
    if (uVar3 < 4) {
      if (uVar3 == 0) {
        sVar1 = theft_0214f2(2);
        uVar2 = theft_0214f2(3);
        uVar2 = uVar2 | sVar1 << 8;
        log_begin_module(DAT_ram_01080010,8);
        log_printf("Do ID comparison (id=%04x)\n",uVar2);
        uVar3 = theft_0214f2(1);
        theft_020df4(uVar2,(uVar3 & 0x20) != 0);
      }
      else if (uVar3 == 1) {
        sVar1 = theft_0214f2(2);
        uVar2 = theft_0214f2(3);
        uVar2 = uVar2 | sVar1 << 8;
        log_begin_module(DAT_ram_01080010,8);
        log_printf("Start ID comparison (id=%04x)\n",uVar2);
        theft_020d1a(uVar2);
      }
      else if (uVar3 < 3) {
        log_begin_module(DAT_ram_01080010,8);
        uVar3 = theft_0214f2(1);
        log_printf("Another node ID response frame ignored (mode=%02x)\n",uVar3 & 0xf);
      }
      else {
        log_begin_module(DAT_ram_01080010,8);
        log_printf("Handle code query\n");
        theft_020fe6();
      }
    }
    else if (uVar3 < 5) {
LAB_ram_00021c9a:
      log_begin_module(DAT_ram_01080010,8);
      uVar3 = theft_0214f2(1);
      log_printf("Handle error frame (mode=%02x)\n",uVar3 & 0xf);
      uVar3 = theft_0214f2(1);
      theft_020f88(uVar3 & 0xf);
    }
    else if (uVar3 == 5) {
      sVar1 = theft_0214f2(2);
      uVar2 = theft_0214f2(3);
      uVar2 = uVar2 | sVar1 << 8;
      iVar4 = theft_0214f2(4);
      iVar5 = theft_0214f2(5);
      iVar6 = theft_0214f2(6);
      uVar3 = theft_0214f2(7);
      uVar3 = uVar3 | iVar6 << 8 | iVar5 << 0x10 | iVar4 << 0x18;
      log_begin_module(DAT_ram_01080010,8);
      log_printf("Start marriage (id=%04x, code=%08x)\n",uVar2,uVar3);
      theft_020e34(uVar2,uVar3);
    }
    else {
      if (uVar3 < 7) goto LAB_ram_00021c9a;
      if (uVar3 == 7) {
        sVar1 = theft_0214f2(2);
        uVar2 = theft_0214f2(3);
        uVar2 = uVar2 | sVar1 << 8;
        iVar4 = theft_0214f2(4);
        iVar5 = theft_0214f2(5);
        iVar6 = theft_0214f2(6);
        uVar3 = theft_0214f2(7);
        uVar3 = uVar3 | iVar6 << 8 | iVar5 << 0x10 | iVar4 << 0x18;
        log_begin_module(DAT_ram_01080010,8);
        log_printf("Start return to delivery condition (id=%04x, code=%08x)\n",uVar2,uVar3);
        theft_021016(uVar2,uVar3);
      }
      else {
        log_begin_module(DAT_ram_01080010,1);
        uVar3 = theft_0214f2(1);
        log_printf("Unknown mode in input buffer (mode=%02x)\n",uVar3 & 0xf);
      }
    }
    uVar7 = theft_0214f2(0);
    theft_0214ca(uVar7);
  } while( true );
}


/* ---- disassembly ----
ram:00021c04  addi -0x14,sp,sp
ram:00021c08  st.w lp,0x10[sp]
ram:00021c0c  st.w r26,0xc[sp]
ram:00021c10  st.w r27,0x8[sp]
ram:00021c14  st.w r28,0x4[sp]
ram:00021c18  st.w r29,0x0[sp]
ram:00021c1c  jr 0x00021e6a
ram:00021c20  LAB_ram_00021c20: mov 0x1,r6
ram:00021c22  jarl 0x0002159a,lp
ram:00021c26  andi 0xf,r10,r10
ram:00021c2a  cmp 0x4,r10
ram:00021c2c  bnc 0x00021c3a
ram:00021c2e  cmp 0x1,r10
ram:00021c30  bc 0x00021cd4
ram:00021c32  be 0x00021d24
ram:00021c34  cmp 0x3,r10
ram:00021c36  bnc 0x00021c7a
ram:00021c38  br 0x00021c52
ram:00021c3a  LAB_ram_00021c3a: cmp 0x5,r10
ram:00021c3c  bc 0x00021c9a
ram:00021c3e  bne 0x00021c44
ram:00021c40  jr 0x00021d62
ram:00021c44  LAB_ram_00021c44: cmp 0x7,r10
ram:00021c46  bc 0x00021c9a
ram:00021c48  bne 0x00021c4e
ram:00021c4a  jr 0x00021dce
ram:00021c4e  LAB_ram_00021c4e: jr 0x00021e3a
ram:00021c52  LAB_ram_00021c52: movhi 0x108,r0,r6
ram:00021c56  ld.w 0x10[r6],r6
ram:00021c5a  mov 0x8,r7
ram:00021c5c  jarl 0x0002e1d4,lp
ram:00021c60  mov 0x1,r6
ram:00021c62  jarl 0x0002159a,lp
ram:00021c66  andi 0xf,r10,r10
ram:00021c6a  mov r10,r7
ram:00021c6c  mov 0xbd3a1,r6
ram:00021c72  jarl 0x0002e230,lp
ram:00021c76  jr 0x00021e5e
ram:00021c7a  LAB_ram_00021c7a: movhi 0x108,r0,r6
ram:00021c7e  ld.w 0x10[r6],r6
ram:00021c82  mov 0x8,r7
ram:00021c84  jarl 0x0002e1d4,lp
ram:00021c88  mov 0xbd41d,r6
ram:00021c8e  jarl 0x0002e230,lp
ram:00021c92  jarl 0x0002108e,lp
ram:00021c96  jr 0x00021e5e
ram:00021c9a  LAB_ram_00021c9a: movhi 0x108,r0,r6
ram:00021c9e  ld.w 0x10[r6],r6
ram:00021ca2  mov 0x8,r7
ram:00021ca4  jarl 0x0002e1d4,lp
ram:00021ca8  mov 0x1,r6
ram:00021caa  jarl 0x0002159a,lp
ram:00021cae  andi 0xf,r10,r10
ram:00021cb2  mov r10,r7
ram:00021cb4  mov 0xbd381,r6
ram:00021cba  jarl 0x0002e230,lp
ram:00021cbe  mov 0x1,r6
ram:00021cc0  jarl 0x0002159a,lp
ram:00021cc4  andi 0xf,r10,r10
ram:00021cc8  zxb r10
ram:00021cca  mov r10,r6
ram:00021ccc  jarl 0x00021030,lp
ram:00021cd0  jr 0x00021e5e
ram:00021cd4  LAB_ram_00021cd4: mov 0x2,r6
ram:00021cd6  jarl 0x0002159a,lp
ram:00021cda  mov r10,r29
ram:00021cdc  shl 0x8,r29
ram:00021cde  mov 0x3,r6
ram:00021ce0  jarl 0x0002159a,lp
ram:00021ce4  or r29,r10
ram:00021ce6  zxh r10
ram:00021ce8  mov r10,r29
ram:00021cea  movhi 0x108,r0,r6
ram:00021cee  ld.w 0x10[r6],r6
ram:00021cf2  mov 0x8,r7
ram:00021cf4  jarl 0x0002e1d4,lp
ram:00021cf8  mov r29,r17
ram:00021cfa  mov r17,r7
ram:00021cfc  mov 0xbd3d5,r6
ram:00021d02  jarl 0x0002e230,lp
ram:00021d06  mov 0x1,r6
ram:00021d08  jarl 0x0002159a,lp
ram:00021d0c  andi 0x20,r10,r10
ram:00021d10  cmp r0,r10
ram:00021d12  setfgt r10
ram:00021d16  mov r29,r16
ram:00021d18  mov r16,r6
ram:00021d1a  mov r10,r7
ram:00021d1c  jarl 0x00020e9c,lp
ram:00021d20  jr 0x00021e5e
ram:00021d24  LAB_ram_00021d24: mov 0x2,r6
ram:00021d26  jarl 0x0002159a,lp
ram:00021d2a  mov r10,r29
ram:00021d2c  shl 0x8,r29
ram:00021d2e  mov 0x3,r6
ram:00021d30  jarl 0x0002159a,lp
ram:00021d34  or r29,r10
ram:00021d36  zxh r10
ram:00021d38  mov r10,r29
ram:00021d3a  movhi 0x108,r0,r6
ram:00021d3e  ld.w 0x10[r6],r6
ram:00021d42  mov 0x8,r7
ram:00021d44  jarl 0x0002e1d4,lp
ram:00021d48  mov r29,r15
ram:00021d4a  mov r15,r7
ram:00021d4c  mov 0xbd431,r6
ram:00021d52  jarl 0x0002e230,lp
ram:00021d56  mov r29,r14
ram:00021d58  mov r14,r6
ram:00021d5a  jarl 0x00020dc2,lp
ram:00021d5e  jr 0x00021e5e
ram:00021d62  LAB_ram_00021d62: mov 0x2,r6
ram:00021d64  jarl 0x0002159a,lp
ram:00021d68  mov r10,r29
ram:00021d6a  shl 0x8,r29
ram:00021d6c  mov 0x3,r6
ram:00021d6e  jarl 0x0002159a,lp
ram:00021d72  or r29,r10
ram:00021d74  zxh r10
ram:00021d76  mov r10,r29
ram:00021d78  mov 0x4,r6
ram:00021d7a  jarl 0x0002159a,lp
ram:00021d7e  mov r10,r28
ram:00021d80  shl 0x18,r28
ram:00021d82  mov 0x5,r6
ram:00021d84  jarl 0x0002159a,lp
ram:00021d88  shl 0x10,r10
ram:00021d8a  mov r10,r27
ram:00021d8c  or r28,r27
ram:00021d8e  mov 0x6,r6
ram:00021d90  jarl 0x0002159a,lp
ram:00021d94  shl 0x8,r10
ram:00021d96  mov r10,r26
ram:00021d98  or r27,r26
ram:00021d9a  mov 0x7,r6
ram:00021d9c  jarl 0x0002159a,lp
ram:00021da0  mov r10,r28
ram:00021da2  or r26,r28
ram:00021da4  movhi 0x108,r0,r6
ram:00021da8  ld.w 0x10[r6],r6
ram:00021dac  mov 0x8,r7
ram:00021dae  jarl 0x0002e1d4,lp
ram:00021db2  mov r29,r13
ram:00021db4  mov r13,r7
ram:00021db6  mov r28,r8
ram:00021db8  mov 0xbd451,r6
ram:00021dbe  jarl 0x0002e230,lp
ram:00021dc2  mov r29,r12
ram:00021dc4  mov r12,r6
ram:00021dc6  mov r28,r7
ram:00021dc8  jarl 0x00020edc,lp
ram:00021dcc  br 0x00021e5e
ram:00021dce  LAB_ram_00021dce: mov 0x2,r6
ram:00021dd0  jarl 0x0002159a,lp
ram:00021dd4  mov r10,r29
ram:00021dd6  shl 0x8,r29
ram:00021dd8  mov 0x3,r6
ram:00021dda  jarl 0x0002159a,lp
ram:00021dde  or r29,r10
ram:00021de0  zxh r10
ram:00021de2  mov r10,r29
ram:00021de4  mov 0x4,r6
ram:00021de6  jarl 0x0002159a,lp
ram:00021dea  mov r10,r28
ram:00021dec  shl 0x18,r28
ram:00021dee  mov 0x5,r6
ram:00021df0  jarl 0x0002159a,lp
ram:00021df4  shl 0x10,r10
ram:00021df6  mov r10,r27
ram:00021df8  or r28,r27
ram:00021dfa  mov 0x6,r6
ram:00021dfc  jarl 0x0002159a,lp
ram:00021e00  shl 0x8,r10
ram:00021e02  mov r10,r26
ram:00021e04  or r27,r26
ram:00021e06  mov 0x7,r6
ram:00021e08  jarl 0x0002159a,lp
ram:00021e0c  mov r10,r28
ram:00021e0e  or r26,r28
ram:00021e10  movhi 0x108,r0,r6
ram:00021e14  ld.w 0x10[r6],r6
ram:00021e18  mov 0x8,r7
ram:00021e1a  jarl 0x0002e1d4,lp
ram:00021e1e  mov r29,r11
ram:00021e20  mov r11,r7
ram:00021e22  mov r28,r8
ram:00021e24  mov 0xbd479,r6
ram:00021e2a  jarl 0x0002e230,lp
ram:00021e2e  mov r29,r10
ram:00021e30  mov r10,r6
ram:00021e32  mov r28,r7
ram:00021e34  jarl 0x000210be,lp
ram:00021e38  br 0x00021e5e
ram:00021e3a  LAB_ram_00021e3a: movhi 0x108,r0,r6
ram:00021e3e  ld.w 0x10[r6],r6
ram:00021e42  mov 0x1,r7
ram:00021e44  jarl 0x0002e1d4,lp
ram:00021e48  mov 0x1,r6
ram:00021e4a  jarl 0x0002159a,lp
ram:00021e4e  andi 0xf,r10,r10
ram:00021e52  mov r10,r7
ram:00021e54  mov 0xbd3f1,r6
ram:00021e5a  jarl 0x0002e230,lp
ram:00021e5e  LAB_ram_00021e5e: mov 0x0,r6
ram:00021e60  jarl 0x0002159a,lp
ram:00021e64  mov r10,r6
ram:00021e66  jarl 0x00021572,lp
ram:00021e6a  LAB_ram_00021e6a: movhi 0x108,r0,r17
ram:00021e6e  ld.bu 0x3cb1[r17],r17
ram:00021e72  movhi 0x108,r0,r16
ram:00021e76  ld.bu 0x3cb2[r16],r16
ram:00021e7a  cmp r16,r17
ram:00021e7c  be 0x00021e82
ram:00021e7e  jr 0x00021c20
ram:00021e82  LAB_ram_00021e82: ld.w 0x10[sp],lp
ram:00021e86  ld.w 0x0[sp],r29
ram:00021e8a  ld.w 0x4[sp],r28
ram:00021e8e  ld.w 0x8[sp],r27
ram:00021e92  ld.w 0xc[sp],r26
ram:00021e96  addi 0x14,sp,sp
ram:00021e9a  jmp [lp]
*/
