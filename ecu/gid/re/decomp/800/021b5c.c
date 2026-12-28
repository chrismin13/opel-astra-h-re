// theft_tp_dispatch @ ram:00021b5c  (664 bytes)

/* Pairing request dispatcher (data[1] & 0x0F) */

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
    if (DAT_ram_010034c5 == DAT_ram_010034c6) {
      return;
    }
    uVar3 = FUN_ram_000214f2(1);
    uVar3 = uVar3 & 0xf;
    if (uVar3 < 4) {
      if (uVar3 == 0) {
        sVar1 = FUN_ram_000214f2(2);
        uVar2 = FUN_ram_000214f2(3);
        uVar2 = uVar2 | sVar1 << 8;
        FUN_ram_0002ed06(DAT_ram_01000010,8);
        log_printf("Do ID comparison (id=%04x)\n",uVar2);
        uVar3 = FUN_ram_000214f2(1);
        FUN_ram_00020df4(uVar2,(uVar3 & 0x20) != 0);
      }
      else if (uVar3 == 1) {
        sVar1 = FUN_ram_000214f2(2);
        uVar2 = FUN_ram_000214f2(3);
        uVar2 = uVar2 | sVar1 << 8;
        FUN_ram_0002ed06(DAT_ram_01000010,8);
        log_printf("Start ID comparison (id=%04x)\n",uVar2);
        FUN_ram_00020d1a(uVar2);
      }
      else if (uVar3 < 3) {
        FUN_ram_0002ed06(DAT_ram_01000010,8);
        uVar3 = FUN_ram_000214f2(1);
        log_printf("Another node ID response frame ignored (mode=%02x)\n",uVar3 & 0xf);
      }
      else {
        FUN_ram_0002ed06(DAT_ram_01000010,8);
        log_printf("Handle code query\n");
        FUN_ram_00020fe6();
      }
    }
    else if (uVar3 < 5) {
LAB_ram_00021bf2:
      FUN_ram_0002ed06(DAT_ram_01000010,8);
      uVar3 = FUN_ram_000214f2(1);
      log_printf("Handle error frame (mode=%02x)\n",uVar3 & 0xf);
      uVar3 = FUN_ram_000214f2(1);
      FUN_ram_00020f88(uVar3 & 0xf);
    }
    else if (uVar3 == 5) {
      sVar1 = FUN_ram_000214f2(2);
      uVar2 = FUN_ram_000214f2(3);
      uVar2 = uVar2 | sVar1 << 8;
      iVar4 = FUN_ram_000214f2(4);
      iVar5 = FUN_ram_000214f2(5);
      iVar6 = FUN_ram_000214f2(6);
      uVar3 = FUN_ram_000214f2(7);
      uVar3 = uVar3 | iVar6 << 8 | iVar5 << 0x10 | iVar4 << 0x18;
      FUN_ram_0002ed06(DAT_ram_01000010,8);
      log_printf("Start marriage (id=%04x, code=%08x)\n",uVar2,uVar3);
      FUN_ram_00020e34(uVar2,uVar3);
    }
    else {
      if (uVar3 < 7) goto LAB_ram_00021bf2;
      if (uVar3 == 7) {
        sVar1 = FUN_ram_000214f2(2);
        uVar2 = FUN_ram_000214f2(3);
        uVar2 = uVar2 | sVar1 << 8;
        iVar4 = FUN_ram_000214f2(4);
        iVar5 = FUN_ram_000214f2(5);
        iVar6 = FUN_ram_000214f2(6);
        uVar3 = FUN_ram_000214f2(7);
        uVar3 = uVar3 | iVar6 << 8 | iVar5 << 0x10 | iVar4 << 0x18;
        FUN_ram_0002ed06(DAT_ram_01000010,8);
        log_printf("Start return to delivery condition (id=%04x, code=%08x)\n",uVar2,uVar3);
        FUN_ram_00021016(uVar2,uVar3);
      }
      else {
        FUN_ram_0002ed06(DAT_ram_01000010,1);
        uVar3 = FUN_ram_000214f2(1);
        log_printf("Unknown mode in input buffer (mode=%02x)\n",uVar3 & 0xf);
      }
    }
    uVar7 = FUN_ram_000214f2(0);
    FUN_ram_000214ca(uVar7);
  } while( true );
}


/* ---- disassembly ----
ram:00021b5c  addi -0x14,sp,sp
ram:00021b60  st.w lp,0x10[sp]
ram:00021b64  st.w r26,0xc[sp]
ram:00021b68  st.w r27,0x8[sp]
ram:00021b6c  st.w r28,0x4[sp]
ram:00021b70  st.w r29,0x0[sp]
ram:00021b74  jr 0x00021dc2
ram:00021b78  LAB_ram_00021b78: mov 0x1,r6
ram:00021b7a  jarl 0x000214f2,lp
ram:00021b7e  andi 0xf,r10,r10
ram:00021b82  cmp 0x4,r10
ram:00021b84  bnc 0x00021b92
ram:00021b86  cmp 0x1,r10
ram:00021b88  bc 0x00021c2c
ram:00021b8a  be 0x00021c7c
ram:00021b8c  cmp 0x3,r10
ram:00021b8e  bnc 0x00021bd2
ram:00021b90  br 0x00021baa
ram:00021b92  LAB_ram_00021b92: cmp 0x5,r10
ram:00021b94  bc 0x00021bf2
ram:00021b96  bne 0x00021b9c
ram:00021b98  jr 0x00021cba
ram:00021b9c  LAB_ram_00021b9c: cmp 0x7,r10
ram:00021b9e  bc 0x00021bf2
ram:00021ba0  bne 0x00021ba6
ram:00021ba2  jr 0x00021d26
ram:00021ba6  LAB_ram_00021ba6: jr 0x00021d92
ram:00021baa  LAB_ram_00021baa: movhi 0x100,r0,r6
ram:00021bae  ld.w 0x10[r6],r6
ram:00021bb2  mov 0x8,r7
ram:00021bb4  jarl 0x0002ed06,lp
ram:00021bb8  mov 0x1,r6
ram:00021bba  jarl 0x000214f2,lp
ram:00021bbe  andi 0xf,r10,r10
ram:00021bc2  mov r10,r7
ram:00021bc4  mov 0xc1e59,r6
ram:00021bca  jarl 0x0002ed62,lp
ram:00021bce  jr 0x00021db6
ram:00021bd2  LAB_ram_00021bd2: movhi 0x100,r0,r6
ram:00021bd6  ld.w 0x10[r6],r6
ram:00021bda  mov 0x8,r7
ram:00021bdc  jarl 0x0002ed06,lp
ram:00021be0  mov 0xc1ed5,r6
ram:00021be6  jarl 0x0002ed62,lp
ram:00021bea  jarl 0x00020fe6,lp
ram:00021bee  jr 0x00021db6
ram:00021bf2  LAB_ram_00021bf2: movhi 0x100,r0,r6
ram:00021bf6  ld.w 0x10[r6],r6
ram:00021bfa  mov 0x8,r7
ram:00021bfc  jarl 0x0002ed06,lp
ram:00021c00  mov 0x1,r6
ram:00021c02  jarl 0x000214f2,lp
ram:00021c06  andi 0xf,r10,r10
ram:00021c0a  mov r10,r7
ram:00021c0c  mov 0xc1e39,r6
ram:00021c12  jarl 0x0002ed62,lp
ram:00021c16  mov 0x1,r6
ram:00021c18  jarl 0x000214f2,lp
ram:00021c1c  andi 0xf,r10,r10
ram:00021c20  zxb r10
ram:00021c22  mov r10,r6
ram:00021c24  jarl 0x00020f88,lp
ram:00021c28  jr 0x00021db6
ram:00021c2c  LAB_ram_00021c2c: mov 0x2,r6
ram:00021c2e  jarl 0x000214f2,lp
ram:00021c32  mov r10,r29
ram:00021c34  shl 0x8,r29
ram:00021c36  mov 0x3,r6
ram:00021c38  jarl 0x000214f2,lp
ram:00021c3c  or r29,r10
ram:00021c3e  zxh r10
ram:00021c40  mov r10,r29
ram:00021c42  movhi 0x100,r0,r6
ram:00021c46  ld.w 0x10[r6],r6
ram:00021c4a  mov 0x8,r7
ram:00021c4c  jarl 0x0002ed06,lp
ram:00021c50  mov r29,r17
ram:00021c52  mov r17,r7
ram:00021c54  mov 0xc1e8d,r6
ram:00021c5a  jarl 0x0002ed62,lp
ram:00021c5e  mov 0x1,r6
ram:00021c60  jarl 0x000214f2,lp
ram:00021c64  andi 0x20,r10,r10
ram:00021c68  cmp r0,r10
ram:00021c6a  setfgt r10
ram:00021c6e  mov r29,r16
ram:00021c70  mov r16,r6
ram:00021c72  mov r10,r7
ram:00021c74  jarl 0x00020df4,lp
ram:00021c78  jr 0x00021db6
ram:00021c7c  LAB_ram_00021c7c: mov 0x2,r6
ram:00021c7e  jarl 0x000214f2,lp
ram:00021c82  mov r10,r29
ram:00021c84  shl 0x8,r29
ram:00021c86  mov 0x3,r6
ram:00021c88  jarl 0x000214f2,lp
ram:00021c8c  or r29,r10
ram:00021c8e  zxh r10
ram:00021c90  mov r10,r29
ram:00021c92  movhi 0x100,r0,r6
ram:00021c96  ld.w 0x10[r6],r6
ram:00021c9a  mov 0x8,r7
ram:00021c9c  jarl 0x0002ed06,lp
ram:00021ca0  mov r29,r15
ram:00021ca2  mov r15,r7
ram:00021ca4  mov 0xc1ee9,r6
ram:00021caa  jarl 0x0002ed62,lp
ram:00021cae  mov r29,r14
ram:00021cb0  mov r14,r6
ram:00021cb2  jarl 0x00020d1a,lp
ram:00021cb6  jr 0x00021db6
ram:00021cba  LAB_ram_00021cba: mov 0x2,r6
ram:00021cbc  jarl 0x000214f2,lp
ram:00021cc0  mov r10,r29
ram:00021cc2  shl 0x8,r29
ram:00021cc4  mov 0x3,r6
ram:00021cc6  jarl 0x000214f2,lp
ram:00021cca  or r29,r10
ram:00021ccc  zxh r10
ram:00021cce  mov r10,r29
ram:00021cd0  mov 0x4,r6
ram:00021cd2  jarl 0x000214f2,lp
ram:00021cd6  mov r10,r28
ram:00021cd8  shl 0x18,r28
ram:00021cda  mov 0x5,r6
ram:00021cdc  jarl 0x000214f2,lp
ram:00021ce0  shl 0x10,r10
ram:00021ce2  mov r10,r27
ram:00021ce4  or r28,r27
ram:00021ce6  mov 0x6,r6
ram:00021ce8  jarl 0x000214f2,lp
ram:00021cec  shl 0x8,r10
ram:00021cee  mov r10,r26
ram:00021cf0  or r27,r26
ram:00021cf2  mov 0x7,r6
ram:00021cf4  jarl 0x000214f2,lp
ram:00021cf8  mov r10,r28
ram:00021cfa  or r26,r28
ram:00021cfc  movhi 0x100,r0,r6
ram:00021d00  ld.w 0x10[r6],r6
ram:00021d04  mov 0x8,r7
ram:00021d06  jarl 0x0002ed06,lp
ram:00021d0a  mov r29,r13
ram:00021d0c  mov r13,r7
ram:00021d0e  mov r28,r8
ram:00021d10  mov 0xc1f09,r6
ram:00021d16  jarl 0x0002ed62,lp
ram:00021d1a  mov r29,r12
ram:00021d1c  mov r12,r6
ram:00021d1e  mov r28,r7
ram:00021d20  jarl 0x00020e34,lp
ram:00021d24  br 0x00021db6
ram:00021d26  LAB_ram_00021d26: mov 0x2,r6
ram:00021d28  jarl 0x000214f2,lp
ram:00021d2c  mov r10,r29
ram:00021d2e  shl 0x8,r29
ram:00021d30  mov 0x3,r6
ram:00021d32  jarl 0x000214f2,lp
ram:00021d36  or r29,r10
ram:00021d38  zxh r10
ram:00021d3a  mov r10,r29
ram:00021d3c  mov 0x4,r6
ram:00021d3e  jarl 0x000214f2,lp
ram:00021d42  mov r10,r28
ram:00021d44  shl 0x18,r28
ram:00021d46  mov 0x5,r6
ram:00021d48  jarl 0x000214f2,lp
ram:00021d4c  shl 0x10,r10
ram:00021d4e  mov r10,r27
ram:00021d50  or r28,r27
ram:00021d52  mov 0x6,r6
ram:00021d54  jarl 0x000214f2,lp
ram:00021d58  shl 0x8,r10
ram:00021d5a  mov r10,r26
ram:00021d5c  or r27,r26
ram:00021d5e  mov 0x7,r6
ram:00021d60  jarl 0x000214f2,lp
ram:00021d64  mov r10,r28
ram:00021d66  or r26,r28
ram:00021d68  movhi 0x100,r0,r6
ram:00021d6c  ld.w 0x10[r6],r6
ram:00021d70  mov 0x8,r7
ram:00021d72  jarl 0x0002ed06,lp
ram:00021d76  mov r29,r11
ram:00021d78  mov r11,r7
ram:00021d7a  mov r28,r8
ram:00021d7c  mov 0xc1f31,r6
ram:00021d82  jarl 0x0002ed62,lp
ram:00021d86  mov r29,r10
ram:00021d88  mov r10,r6
ram:00021d8a  mov r28,r7
ram:00021d8c  jarl 0x00021016,lp
ram:00021d90  br 0x00021db6
ram:00021d92  LAB_ram_00021d92: movhi 0x100,r0,r6
ram:00021d96  ld.w 0x10[r6],r6
ram:00021d9a  mov 0x1,r7
ram:00021d9c  jarl 0x0002ed06,lp
ram:00021da0  mov 0x1,r6
ram:00021da2  jarl 0x000214f2,lp
ram:00021da6  andi 0xf,r10,r10
ram:00021daa  mov r10,r7
ram:00021dac  mov 0xc1ea9,r6
ram:00021db2  jarl 0x0002ed62,lp
ram:00021db6  LAB_ram_00021db6: mov 0x0,r6
ram:00021db8  jarl 0x000214f2,lp
ram:00021dbc  mov r10,r6
ram:00021dbe  jarl 0x000214ca,lp
ram:00021dc2  LAB_ram_00021dc2: movhi 0x100,r0,r17
ram:00021dc6  ld.bu 0x34c5[r17],r17
ram:00021dca  movhi 0x100,r0,r16
ram:00021dce  ld.bu 0x34c6[r16],r16
ram:00021dd2  cmp r16,r17
ram:00021dd4  be 0x00021dda
ram:00021dd6  jr 0x00021b78
ram:00021dda  LAB_ram_00021dda: ld.w 0x10[sp],lp
ram:00021dde  ld.w 0x0[sp],r29
ram:00021de2  ld.w 0x4[sp],r28
ram:00021de6  ld.w 0x8[sp],r27
ram:00021dea  ld.w 0xc[sp],r26
ram:00021dee  addi 0x14,sp,sp
ram:00021df2  jmp [lp]
*/
