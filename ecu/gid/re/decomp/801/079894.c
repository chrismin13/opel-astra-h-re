// FUN_ram_00079894 @ ram:00079894  (1444 bytes)

undefined4 * FUN_ram_00079894(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0xae8), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d5dec;
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &DAT_ram_000d5e58;
    param_1[0x23] = param_2;
    *(undefined1 *)(param_1 + 0x24) = 0;
    param_1[0x25] = &DAT_ram_000d5dec;
    param_1[0x25] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    *(undefined2 *)((int)param_1 + 0x9a) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    param_1[0x25] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    param_1[0x29] = &DAT_ram_000d5dec;
    param_1[0x29] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x29] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    param_1[0x2d] = &DAT_ram_000d5dec;
    param_1[0x2d] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    *(undefined2 *)((int)param_1 + 0xba) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 1;
    param_1[0x2d] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    param_1[0x31] = &DAT_ram_000d5dec;
    param_1[0x31] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    *(undefined2 *)((int)param_1 + 0xca) = 0;
    *(undefined1 *)(param_1 + 0x33) = 1;
    param_1[0x31] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    param_1[0x35] = &DAT_ram_000d5dec;
    param_1[0x35] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    *(undefined2 *)((int)param_1 + 0xda) = 0;
    *(undefined1 *)(param_1 + 0x37) = 1;
    param_1[0x35] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    param_1[0x39] = &DAT_ram_000d5dec;
    param_1[0x39] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined2 *)((int)param_1 + 0xea) = 0;
    *(undefined1 *)(param_1 + 0x3b) = 1;
    param_1[0x39] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    iVar1 = FUN_ram_00073590();
    FUN_ram_0007ad60(param_1 + 0x3d,*(undefined4 *)(param_2 * 4 + iVar1 + 0x74));
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,1);
    FUN_ram_0007a9f0(param_1 + 0x82,uVar2,500,0,1,0);
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,0);
    FUN_ram_0007a9f0(param_1 + 0xca,uVar2,500,1,1,0);
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,3);
    FUN_ram_0007a9f0(param_1 + 0x112,uVar2,500,0,1,0);
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,2);
    FUN_ram_0007a9f0(param_1 + 0x15a,uVar2,500,1,1,0);
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,1);
    param_1[0x1a2] = &DAT_ram_000d5dec;
    param_1[0x1a2] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    *(undefined1 *)((int)param_1 + 0x68d) = 0;
    *(undefined2 *)((int)param_1 + 0x68e) = 0;
    *(undefined1 *)(param_1 + 0x1a4) = 1;
    param_1[0x1a2] = &DAT_ram_000d9c94;
    param_1[0x1a2] = &DAT_ram_000d5ff0;
    param_1[0x1e6] = uVar2;
    param_1[0x1e7] = 0;
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,0);
    param_1[0x1e8] = &DAT_ram_000d5dec;
    param_1[0x1e8] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x1e9) = 0;
    *(undefined1 *)((int)param_1 + 0x7a5) = 0;
    *(undefined2 *)((int)param_1 + 0x7a6) = 0;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    param_1[0x1e8] = &DAT_ram_000d9c94;
    param_1[0x1e8] = &DAT_ram_000d5ff0;
    param_1[0x22c] = uVar2;
    param_1[0x22d] = 0;
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,3);
    param_1[0x22e] = &DAT_ram_000d5dec;
    param_1[0x22e] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x22f) = 0;
    *(undefined1 *)((int)param_1 + 0x8bd) = 0;
    *(undefined2 *)((int)param_1 + 0x8be) = 0;
    *(undefined1 *)(param_1 + 0x230) = 1;
    param_1[0x22e] = &DAT_ram_000d9c94;
    param_1[0x22e] = &DAT_ram_000d5ff0;
    param_1[0x272] = uVar2;
    param_1[0x273] = 0;
    uVar2 = FUN_ram_00073590();
    uVar2 = FUN_ram_00074ba4(uVar2,param_2,2);
    param_1[0x274] = &DAT_ram_000d5dec;
    param_1[0x274] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x275) = 0;
    *(undefined1 *)((int)param_1 + 0x9d5) = 0;
    *(undefined2 *)((int)param_1 + 0x9d6) = 0;
    *(undefined1 *)(param_1 + 0x276) = 1;
    param_1[0x274] = &DAT_ram_000d9c94;
    param_1[0x274] = &DAT_ram_000d5ff0;
    param_1[0x2b8] = uVar2;
    param_1[0x2b9] = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_ram_0008bda4(param_1 + 0x25,0);
    FUN_ram_0008bf1e(param_1 + 0x25,0x60,0);
    *(undefined1 *)(param_1 + 0x2a) = 2;
    FUN_ram_0008bda4(param_1 + 0x29,0);
    FUN_ram_0008befc(param_1 + 0x29,4,7);
    *(undefined1 *)(param_1 + 0x2e) = 3;
    FUN_ram_0008bda4(param_1 + 0x2d,0);
    FUN_ram_0008befc(param_1 + 0x2d,4,0x22);
    *(undefined1 *)(param_1 + 0x32) = 4;
    FUN_ram_0008bda4(param_1 + 0x31,0);
    FUN_ram_0008befc(param_1 + 0x31,0xc,0x20);
    *(undefined1 *)(param_1 + 0x36) = 5;
    FUN_ram_0008bf1e(param_1 + 0x35,0x61,1);
    *(undefined1 *)(param_1 + 0x3a) = 6;
    FUN_ram_0008bf1e(param_1 + 0x39,0x61,0);
    *(undefined1 *)(param_1 + 0x3e) = 7;
    FUN_ram_0008bda4(param_1 + 0x3d,&LAB_ram_00008200);
    *(undefined1 *)(param_1 + 0x83) = 8;
    *(undefined1 *)(param_1 + 0xcb) = 9;
    *(undefined1 *)(param_1 + 0x113) = 10;
    *(undefined1 *)(param_1 + 0x15b) = 0xb;
    *(undefined1 *)(param_1 + 0x1a3) = 0xc;
    *(undefined1 *)(param_1 + 0x1e9) = 0xd;
    *(undefined1 *)(param_1 + 0x22f) = 0xe;
    *(undefined1 *)(param_1 + 0x275) = 0xf;
    FUN_ram_0007a014(param_1);
    FUN_ram_0008f0a6(param_1,param_1 + 0x25);
    FUN_ram_0008f0a6(param_1,param_1 + 0x29);
    FUN_ram_0008f0a6(param_1,param_1 + 0x2d);
    FUN_ram_0008f0a6(param_1,param_1 + 0x31);
    FUN_ram_0008f0a6(param_1,param_1 + 0x35);
    FUN_ram_0008f0a6(param_1,param_1 + 0x39);
    FUN_ram_0008f0a6(param_1,param_1 + 0x3d);
    FUN_ram_0008f0a6(param_1,param_1 + 0x82);
    FUN_ram_0008f0a6(param_1,param_1 + 0xca);
    FUN_ram_0008f0a6(param_1,param_1 + 0x112);
    FUN_ram_0008f0a6(param_1,param_1 + 0x15a);
    FUN_ram_0008f0a6(param_1,param_1 + 0x1a2);
    FUN_ram_0008f0a6(param_1,param_1 + 0x1e8);
    FUN_ram_0008f0a6(param_1,param_1 + 0x22e);
    FUN_ram_0008f0a6(param_1,param_1 + 0x274);
    *(undefined1 *)(param_1 + 3) = 0x30;
    FUN_ram_0008f2ba(param_1,7);
    FUN_ram_0008f2a2(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00079894  addi -0x14,sp,sp
ram:00079898  st.w lp,0x10[sp]
ram:0007989c  st.w r28,0xc[sp]
ram:000798a0  st.w r29,0x8[sp]
ram:000798a4  mov r6,r29
ram:000798a6  mov r7,r28
ram:000798a8  cmp r0,r29
ram:000798aa  bne 0x000798c0
ram:000798ac  movea 0xae8,r0,r6
ram:000798b0  jarl 0x000b6166,lp
ram:000798b4  mov r10,r11
ram:000798b6  mov r11,r29
ram:000798b8  cmp r0,r29
ram:000798ba  bne 0x000798c0
ram:000798bc  jr 0x00079e22
ram:000798c0  LAB_ram_000798c0: mov 0xd5dec,r17
ram:000798c6  st.w r17,0x0[r29]
ram:000798ca  mov 0xd9ddc,r16
ram:000798d0  st.w r16,0x0[r29]
ram:000798d4  st.w r0,0x4[r29]
ram:000798d8  st.b r0,0x8[r29]
ram:000798dc  mov 0x1,r15
ram:000798de  st.b r15,0x9[r29]
ram:000798e2  st.b r0,0xa[r29]
ram:000798e6  st.b r0,0xb[r29]
ram:000798ea  st.b r0,0xc[r29]
ram:000798ee  st.b r0,0xd[r29]
ram:000798f2  st.b r0,0xe[r29]
ram:000798f6  st.h r0,0x10[r29]
ram:000798fa  mov 0xd5e58,r14
ram:00079900  st.w r14,0x0[r29]
ram:00079904  st.w r28,0x8c[r29]
ram:00079908  st.b r0,0x90[r29]
ram:0007990c  mov 0xd5dec,r13
ram:00079912  st.w r13,0x94[r29]
ram:00079916  mov 0xd9b94,r12
ram:0007991c  st.w r12,0x94[r29]
ram:00079920  st.b r0,0x98[r29]
ram:00079924  st.b r0,0x99[r29]
ram:00079928  st.h r0,0x9a[r29]
ram:0007992c  mov 0x1,r11
ram:0007992e  st.b r11,0x9c[r29]
ram:00079932  mov 0xd9bd4,r10
ram:00079938  st.w r10,0x94[r29]
ram:0007993c  st.b r0,0xa0[r29]
ram:00079940  movea 0xa0,r29,r16
ram:00079944  addi 0x1,r16,r17
ram:00079948  st.b r0,0x0[r17]
ram:0007994c  mov 0xd5dec,r15
ram:00079952  st.w r15,0xa4[r29]
ram:00079956  mov 0xd9b94,r14
ram:0007995c  st.w r14,0xa4[r29]
ram:00079960  st.b r0,0xa8[r29]
ram:00079964  st.b r0,0xa9[r29]
ram:00079968  st.h r0,0xaa[r29]
ram:0007996c  mov 0x1,r13
ram:0007996e  st.b r13,0xac[r29]
ram:00079972  mov 0xd9bd4,r12
ram:00079978  st.w r12,0xa4[r29]
ram:0007997c  st.b r0,0xb0[r29]
ram:00079980  movea 0xb0,r29,r10
ram:00079984  addi 0x1,r10,r11
ram:00079988  st.b r0,0x0[r11]
ram:0007998c  mov 0xd5dec,r17
ram:00079992  st.w r17,0xb4[r29]
ram:00079996  mov 0xd9b94,r16
ram:0007999c  st.w r16,0xb4[r29]
ram:000799a0  st.b r0,0xb8[r29]
ram:000799a4  st.b r0,0xb9[r29]
ram:000799a8  st.h r0,0xba[r29]
ram:000799ac  mov 0x1,r15
ram:000799ae  st.b r15,0xbc[r29]
ram:000799b2  mov 0xd9bd4,r14
ram:000799b8  st.w r14,0xb4[r29]
ram:000799bc  st.b r0,0xc0[r29]
ram:000799c0  movea 0xc0,r29,r12
ram:000799c4  addi 0x1,r12,r13
ram:000799c8  st.b r0,0x0[r13]
ram:000799cc  mov 0xd5dec,r11
ram:000799d2  st.w r11,0xc4[r29]
ram:000799d6  mov 0xd9b94,r10
ram:000799dc  st.w r10,0xc4[r29]
ram:000799e0  st.b r0,0xc8[r29]
ram:000799e4  st.b r0,0xc9[r29]
ram:000799e8  st.h r0,0xca[r29]
ram:000799ec  mov 0x1,r17
ram:000799ee  st.b r17,0xcc[r29]
ram:000799f2  mov 0xd9bd4,r16
ram:000799f8  st.w r16,0xc4[r29]
ram:000799fc  st.b r0,0xd0[r29]
ram:00079a00  movea 0xd0,r29,r14
ram:00079a04  addi 0x1,r14,r15
ram:00079a08  st.b r0,0x0[r15]
ram:00079a0c  mov 0xd5dec,r13
ram:00079a12  st.w r13,0xd4[r29]
ram:00079a16  mov 0xd9b94,r12
ram:00079a1c  st.w r12,0xd4[r29]
ram:00079a20  st.b r0,0xd8[r29]
ram:00079a24  st.b r0,0xd9[r29]
ram:00079a28  st.h r0,0xda[r29]
ram:00079a2c  mov 0x1,r11
ram:00079a2e  st.b r11,0xdc[r29]
ram:00079a32  mov 0xd9bd4,r10
ram:00079a38  st.w r10,0xd4[r29]
ram:00079a3c  st.b r0,0xe0[r29]
ram:00079a40  movea 0xe0,r29,r16
ram:00079a44  addi 0x1,r16,r17
ram:00079a48  st.b r0,0x0[r17]
ram:00079a4c  mov 0xd5dec,r15
ram:00079a52  st.w r15,0xe4[r29]
ram:00079a56  mov 0xd9b94,r14
ram:00079a5c  st.w r14,0xe4[r29]
ram:00079a60  st.b r0,0xe8[r29]
ram:00079a64  st.b r0,0xe9[r29]
ram:00079a68  st.h r0,0xea[r29]
ram:00079a6c  mov 0x1,r13
ram:00079a6e  st.b r13,0xec[r29]
ram:00079a72  mov 0xd9bd4,r12
ram:00079a78  st.w r12,0xe4[r29]
ram:00079a7c  st.b r0,0xf0[r29]
ram:00079a80  movea 0xf0,r29,r10
ram:00079a84  addi 0x1,r10,r11
ram:00079a88  st.b r0,0x0[r11]
ram:00079a8c  jarl 0x00073590,lp
ram:00079a90  movea 0xf4,r29,r6
ram:00079a94  mov r28,r16
ram:00079a96  shl 0x2,r16
ram:00079a98  mov r16,r17
ram:00079a9a  movea 0x74,r10,r14
ram:00079a9e  mov r17,r15
ram:00079aa0  add r14,r15
ram:00079aa2  ld.w 0x0[r15],r7
ram:00079aa6  jarl 0x0007ad60,lp
ram:00079aaa  jarl 0x00073590,lp
ram:00079aae  mov r10,r6
ram:00079ab0  mov r28,r7
ram:00079ab2  mov 0x1,r8
ram:00079ab4  jarl 0x00074ba4,lp
ram:00079ab8  movea 0x208,r29,r6
ram:00079abc  mov r10,r7
ram:00079abe  mov 0x1,r13
ram:00079ac0  st.w r13,0x0[sp]
ram:00079ac4  st.w r0,0x4[sp]
ram:00079ac8  movea 0x1f4,r0,r8
ram:00079acc  mov 0x0,r9
ram:00079ace  jarl 0x0007a9f0,lp
ram:00079ad2  jarl 0x00073590,lp
ram:00079ad6  mov r10,r6
ram:00079ad8  mov r28,r7
ram:00079ada  mov 0x0,r8
ram:00079adc  jarl 0x00074ba4,lp
ram:00079ae0  movea 0x328,r29,r6
ram:00079ae4  mov r10,r7
ram:00079ae6  mov 0x1,r12
ram:00079ae8  st.w r12,0x0[sp]
ram:00079aec  st.w r0,0x4[sp]
ram:00079af0  movea 0x1f4,r0,r8
ram:00079af4  mov 0x1,r9
ram:00079af6  jarl 0x0007a9f0,lp
ram:00079afa  jarl 0x00073590,lp
ram:00079afe  mov r10,r6
ram:00079b00  mov r28,r7
ram:00079b02  mov 0x3,r8
ram:00079b04  jarl 0x00074ba4,lp
ram:00079b08  movea 0x448,r29,r6
ram:00079b0c  mov r10,r7
ram:00079b0e  mov 0x1,r11
ram:00079b10  st.w r11,0x0[sp]
ram:00079b14  st.w r0,0x4[sp]
ram:00079b18  movea 0x1f4,r0,r8
ram:00079b1c  mov 0x0,r9
ram:00079b1e  jarl 0x0007a9f0,lp
ram:00079b22  jarl 0x00073590,lp
ram:00079b26  mov r10,r6
ram:00079b28  mov r28,r7
ram:00079b2a  mov 0x2,r8
ram:00079b2c  jarl 0x00074ba4,lp
ram:00079b30  movea 0x568,r29,r6
ram:00079b34  mov r10,r7
ram:00079b36  mov 0x1,r10
ram:00079b38  st.w r10,0x0[sp]
ram:00079b3c  st.w r0,0x4[sp]
ram:00079b40  movea 0x1f4,r0,r8
ram:00079b44  mov 0x1,r9
ram:00079b46  jarl 0x0007a9f0,lp
ram:00079b4a  jarl 0x00073590,lp
ram:00079b4e  mov r10,r6
ram:00079b50  mov r28,r7
ram:00079b52  mov 0x1,r8
ram:00079b54  jarl 0x00074ba4,lp
ram:00079b58  mov 0xd5dec,r17
ram:00079b5e  st.w r17,0x688[r29]
ram:00079b62  mov 0xd9b94,r16
ram:00079b68  st.w r16,0x688[r29]
ram:00079b6c  st.b r0,0x68c[r29]
ram:00079b70  st.b r0,0x68d[r29]
ram:00079b74  st.h r0,0x68e[r29]
ram:00079b78  mov 0x1,r15
ram:00079b7a  st.b r15,0x690[r29]
ram:00079b7e  mov 0xd9c94,r14
ram:00079b84  st.w r14,0x688[r29]
ram:00079b88  mov 0xd5ff0,r13
ram:00079b8e  st.w r13,0x688[r29]
ram:00079b92  st.w r10,0x798[r29]
ram:00079b96  st.w r0,0x79c[r29]
ram:00079b9a  jarl 0x00073590,lp
ram:00079b9e  mov r10,r6
ram:00079ba0  mov r28,r7
ram:00079ba2  mov 0x0,r8
ram:00079ba4  jarl 0x00074ba4,lp
ram:00079ba8  mov r10,r13
ram:00079baa  mov 0xd5dec,r12
ram:00079bb0  st.w r12,0x7a0[r29]
ram:00079bb4  mov 0xd9b94,r11
ram:00079bba  st.w r11,0x7a0[r29]
ram:00079bbe  st.b r0,0x7a4[r29]
ram:00079bc2  st.b r0,0x7a5[r29]
ram:00079bc6  st.h r0,0x7a6[r29]
ram:00079bca  mov 0x1,r10
ram:00079bcc  st.b r10,0x7a8[r29]
ram:00079bd0  mov 0xd9c94,r17
ram:00079bd6  st.w r17,0x7a0[r29]
ram:00079bda  mov 0xd5ff0,r16
ram:00079be0  st.w r16,0x7a0[r29]
ram:00079be4  st.w r13,0x8b0[r29]
ram:00079be8  st.w r0,0x8b4[r29]
ram:00079bec  jarl 0x00073590,lp
ram:00079bf0  mov r10,r6
ram:00079bf2  mov r28,r7
ram:00079bf4  mov 0x3,r8
ram:00079bf6  jarl 0x00074ba4,lp
ram:00079bfa  mov 0xd5dec,r15
ram:00079c00  st.w r15,0x8b8[r29]
ram:00079c04  mov 0xd9b94,r14
ram:00079c0a  st.w r14,0x8b8[r29]
ram:00079c0e  st.b r0,0x8bc[r29]
ram:00079c12  st.b r0,0x8bd[r29]
ram:00079c16  st.h r0,0x8be[r29]
ram:00079c1a  mov 0x1,r13
ram:00079c1c  st.b r13,0x8c0[r29]
ram:00079c20  mov 0xd9c94,r12
ram:00079c26  st.w r12,0x8b8[r29]
ram:00079c2a  mov 0xd5ff0,r11
ram:00079c30  st.w r11,0x8b8[r29]
ram:00079c34  st.w r10,0x9c8[r29]
ram:00079c38  st.w r0,0x9cc[r29]
ram:00079c3c  jarl 0x00073590,lp
ram:00079c40  mov r10,r6
ram:00079c42  mov r28,r7
ram:00079c44  mov 0x2,r8
ram:00079c46  jarl 0x00074ba4,lp
ram:00079c4a  mov r10,r11
ram:00079c4c  mov 0xd5dec,r10
ram:00079c52  st.w r10,0x9d0[r29]
ram:00079c56  mov 0xd9b94,r17
ram:00079c5c  st.w r17,0x9d0[r29]
ram:00079c60  st.b r0,0x9d4[r29]
ram:00079c64  st.b r0,0x9d5[r29]
ram:00079c68  st.h r0,0x9d6[r29]
ram:00079c6c  mov 0x1,r16
ram:00079c6e  st.b r16,0x9d8[r29]
ram:00079c72  mov 0xd9c94,r15
ram:00079c78  st.w r15,0x9d0[r29]
ram:00079c7c  mov 0xd5ff0,r14
ram:00079c82  st.w r14,0x9d0[r29]
ram:00079c86  st.w r11,0xae0[r29]
ram:00079c8a  st.w r0,0xae4[r29]
ram:00079c8e  mov 0x1,r13
ram:00079c90  st.b r13,0x98[r29]
ram:00079c94  movea 0x94,r29,r6
ram:00079c98  mov 0x0,r7
ram:00079c9a  jarl 0x0008bda4,lp
ram:00079c9e  movea 0x94,r29,r6
ram:00079ca2  movea 0x60,r0,r7
ram:00079ca6  mov 0x0,r8
ram:00079ca8  jarl 0x0008bf1e,lp
ram:00079cac  mov 0x2,r12
ram:00079cae  st.b r12,0xa8[r29]
ram:00079cb2  movea 0xa4,r29,r6
ram:00079cb6  mov 0x0,r7
ram:00079cb8  jarl 0x0008bda4,lp
ram:00079cbc  movea 0xa4,r29,r6
ram:00079cc0  mov 0x4,r7
ram:00079cc2  mov 0x7,r8
ram:00079cc4  jarl 0x0008befc,lp
ram:00079cc8  mov 0x3,r11
ram:00079cca  st.b r11,0xb8[r29]
ram:00079cce  movea 0xb4,r29,r6
ram:00079cd2  mov 0x0,r7
ram:00079cd4  jarl 0x0008bda4,lp
ram:00079cd8  movea 0xb4,r29,r6
ram:00079cdc  mov 0x4,r7
ram:00079cde  movea 0x22,r0,r8
ram:00079ce2  jarl 0x0008befc,lp
ram:00079ce6  mov 0x4,r10
ram:00079ce8  st.b r10,0xc8[r29]
ram:00079cec  movea 0xc4,r29,r6
ram:00079cf0  mov 0x0,r7
ram:00079cf2  jarl 0x0008bda4,lp
ram:00079cf6  movea 0xc4,r29,r6
ram:00079cfa  mov 0xc,r7
ram:00079cfc  movea 0x20,r0,r8
ram:00079d00  jarl 0x0008befc,lp
ram:00079d04  mov 0x5,r17
ram:00079d06  st.b r17,0xd8[r29]
ram:00079d0a  movea 0xd4,r29,r6
ram:00079d0e  movea 0x61,r0,r7
ram:00079d12  mov 0x1,r8
ram:00079d14  jarl 0x0008bf1e,lp
ram:00079d18  mov 0x6,r16
ram:00079d1a  st.b r16,0xe8[r29]
ram:00079d1e  movea 0xe4,r29,r6
ram:00079d22  movea 0x61,r0,r7
ram:00079d26  mov 0x0,r8
ram:00079d28  jarl 0x0008bf1e,lp
ram:00079d2c  mov 0x7,r15
ram:00079d2e  st.b r15,0xf8[r29]
ram:00079d32  movea 0xf4,r29,r6
ram:00079d36  ori 0x8200,r0,r7
ram:00079d3a  jarl 0x0008bda4,lp
ram:00079d3e  mov 0x8,r14
ram:00079d40  st.b r14,0x20c[r29]
ram:00079d44  mov 0x9,r13
ram:00079d46  st.b r13,0x32c[r29]
ram:00079d4a  mov 0xa,r12
ram:00079d4c  st.b r12,0x44c[r29]
ram:00079d50  mov 0xb,r11
ram:00079d52  st.b r11,0x56c[r29]
ram:00079d56  mov 0xc,r10
ram:00079d58  st.b r10,0x68c[r29]
ram:00079d5c  mov 0xd,r17
ram:00079d5e  st.b r17,0x7a4[r29]
ram:00079d62  mov 0xe,r16
ram:00079d64  st.b r16,0x8bc[r29]
ram:00079d68  mov 0xf,r15
ram:00079d6a  st.b r15,0x9d4[r29]
ram:00079d6e  mov r29,r6
ram:00079d70  jarl 0x0007a014,lp
ram:00079d74  mov r29,r6
ram:00079d76  movea 0x94,r29,r7
ram:00079d7a  jarl 0x0008f0a6,lp
ram:00079d7e  mov r29,r6
ram:00079d80  movea 0xa4,r29,r7
ram:00079d84  jarl 0x0008f0a6,lp
ram:00079d88  mov r29,r6
ram:00079d8a  movea 0xb4,r29,r7
ram:00079d8e  jarl 0x0008f0a6,lp
ram:00079d92  mov r29,r6
ram:00079d94  movea 0xc4,r29,r7
ram:00079d98  jarl 0x0008f0a6,lp
ram:00079d9c  mov r29,r6
ram:00079d9e  movea 0xd4,r29,r7
ram:00079da2  jarl 0x0008f0a6,lp
ram:00079da6  mov r29,r6
ram:00079da8  movea 0xe4,r29,r7
ram:00079dac  jarl 0x0008f0a6,lp
ram:00079db0  mov r29,r6
ram:00079db2  movea 0xf4,r29,r7
ram:00079db6  jarl 0x0008f0a6,lp
ram:00079dba  mov r29,r6
ram:00079dbc  movea 0x208,r29,r7
ram:00079dc0  jarl 0x0008f0a6,lp
ram:00079dc4  mov r29,r6
ram:00079dc6  movea 0x328,r29,r7
ram:00079dca  jarl 0x0008f0a6,lp
ram:00079dce  mov r29,r6
ram:00079dd0  movea 0x448,r29,r7
ram:00079dd4  jarl 0x0008f0a6,lp
ram:00079dd8  mov r29,r6
ram:00079dda  movea 0x568,r29,r7
ram:00079dde  jarl 0x0008f0a6,lp
ram:00079de2  mov r29,r6
ram:00079de4  movea 0x688,r29,r7
ram:00079de8  jarl 0x0008f0a6,lp
ram:00079dec  mov r29,r6
ram:00079dee  movea 0x7a0,r29,r7
ram:00079df2  jarl 0x0008f0a6,lp
ram:00079df6  mov r29,r6
ram:00079df8  movea 0x8b8,r29,r7
ram:00079dfc  jarl 0x0008f0a6,lp
ram:00079e00  mov r29,r6
ram:00079e02  movea 0x9d0,r29,r7
ram:00079e06  jarl 0x0008f0a6,lp
ram:00079e0a  movea 0x30,r0,r14
ram:00079e0e  st.b r14,0xc[r29]
ram:00079e12  mov r29,r6
ram:00079e14  mov 0x7,r7
ram:00079e16  jarl 0x0008f2ba,lp
ram:00079e1a  mov r29,r6
ram:00079e1c  mov 0x0,r7
ram:00079e1e  jarl 0x0008f2a2,lp
ram:00079e22  LAB_ram_00079e22: mov r29,r11
ram:00079e24  mov r11,r10
ram:00079e26  ld.w 0x10[sp],lp
ram:00079e2a  ld.w 0x8[sp],r29
ram:00079e2e  ld.w 0xc[sp],r28
ram:00079e32  addi 0x14,sp,sp
ram:00079e36  jmp [lp]
*/
