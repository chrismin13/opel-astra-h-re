// FuBC_init @ ram:00073980  (866 bytes)

/* Board computer screen set-up */

void FuBC_init(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uStack_11;
  
  uVar4 = DAT_ram_01044de0;
  uVar2 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x19,0,uVar2);
  uVar2 = FUN_ram_000089ea();
  FUN_ram_0003a088(0xfc,0,uVar2);
  iVar3 = FUN_ram_0007191e();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  iVar3 = FUN_ram_000719b8();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  iVar3 = FUN_ram_00071a48();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  uVar5 = 0;
  do {
    if (*(int *)(uVar5 * 4 + param_1 + 0x74) != 0) {
      FUN_ram_00071282(*(undefined4 *)(uVar5 * 4 + param_1 + 0x74),uVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 2);
  uVar2 = FUN_ram_0007482c(param_1,0,2);
  *(undefined4 *)(param_1 + 0xf6c) = uVar2;
  FUN_ram_0008b536(param_1 + 0x9878,4,4);
  FUN_ram_0008b536(param_1 + 0x9a88,4,5);
  FUN_ram_0008b536(param_1 + 0x9c98,4,6);
  FUN_ram_0008bd70(param_1 + 0x9878,&DAT_ram_000d3454);
  FUN_ram_0008be6e(param_1 + 0x9878,0x9a);
  FUN_ram_0007a608(param_1 + 0xe5c);
  uVar2 = FUN_ram_0008b6e0(param_1 + 0xe5c,&uStack_11);
  FUN_ram_0008bce6(param_1 + 0x9a88,uVar2,uStack_11);
  uVar2 = FUN_ram_000a4962(&DAT_ram_010418b0,7);
  FUN_ram_0008bd70(param_1 + 0x9c98,uVar2);
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_ram_00070962(*(undefined4 *)(param_1 + 0x7c),uVar4);
    FUN_ram_00008a18();
    FUN_ram_0008b536(param_1 + 0x8c18,4,8);
    FUN_ram_0008b536(param_1 + 0x8e28,4,9);
    FUN_ram_0008b536(param_1 + 0x9038,4,10);
    FUN_ram_0008be9c(param_1 + 0x8c18,0x10);
    iVar3 = *(int *)(param_1 + 0x7c);
    uVar2 = FUN_ram_00071096(*(undefined4 *)(param_1 + 0x7c));
    FUN_ram_0008bce6(param_1 + 0x8e28,iVar3 + 0x14,uVar2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x7c));
    FUN_ram_0008bd70(param_1 + 0x9038,uVar2);
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_ram_00070962(*(undefined4 *)(param_1 + 0x1a4),uVar4);
    FUN_ram_00008a18();
    FUN_ram_0008b536(param_1 + 0x9248,4,1);
    FUN_ram_0008b536(param_1 + 0x9458,4,2);
    FUN_ram_0008b536(param_1 + 0x9668,4,3);
    uVar2 = FUN_ram_0008055e(*(undefined4 *)(param_1 + 0x1a4));
    FUN_ram_0008bd70(param_1 + 0x9248,uVar2);
    FUN_ram_0008bd70(param_1 + 0x9458,*(int *)(param_1 + 0x1a4) + 0x14);
    iVar3 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x1a4));
    FUN_ram_0008bd70(param_1 + 0x9668,uVar2);
  }
  FUN_ram_0007f196(param_1 + 0x1c38);
  if (*(int *)(param_1 + 0x1a0) != 0) {
    FUN_ram_00070962(*(undefined4 *)(param_1 + 0x1a0),uVar4);
    FUN_ram_00008a18();
    FUN_ram_0008b536(param_1 + 0x9ea8,4,0x22);
  }
  *(undefined1 *)(param_1 + 0x1c68) = 0;
  uVar1 = FUN_ram_00019266();
  FUN_ram_00019218(uVar1 | 0x10);
  FUN_ram_0007b674(param_1 + 0x1c6c);
  uVar4 = FUN_ram_0007b898(param_1 + 0xa4a4);
  *(undefined4 *)(param_1 + 0xa4ac) = uVar4;
  uVar4 = FUN_ram_000089ea();
  FUN_ram_0003aa74(0x19,100,uVar4);
  return;
}


/* ---- disassembly ----
ram:00073980  addi -0x14,sp,sp
ram:00073984  st.w lp,0x10[sp]
ram:00073988  st.w r27,0xc[sp]
ram:0007398c  st.w r28,0x8[sp]
ram:00073990  st.w r29,0x4[sp]
ram:00073994  mov r6,r29
ram:00073996  movhi 0x104,r0,r27
ram:0007399a  ld.w 0x4de0[r27],r27
ram:0007399e  jarl 0x000089ea,lp
ram:000739a2  mov r10,r8
ram:000739a4  movea 0x19,r0,r6
ram:000739a8  mov 0x0,r7
ram:000739aa  jarl 0x0003a088,lp
ram:000739ae  jarl 0x000089ea,lp
ram:000739b2  mov r10,r8
ram:000739b4  movea 0xfc,r0,r6
ram:000739b8  mov 0x0,r7
ram:000739ba  jarl 0x0003a088,lp
ram:000739be  jarl 0x0007191e,lp
ram:000739c2  ld.w 0x10[r10],r12
ram:000739c6  add 0x8,r12
ram:000739c8  ld.h 0x0[r12],r16
ram:000739cc  mov r16,r17
ram:000739ce  add r10,r17
ram:000739d0  mov r17,r6
ram:000739d2  ld.w 0x4[r12],r15
ram:000739d6  mov 0x739de,lp
ram:000739dc  jmp [r15]
ram:000739de  jarl 0x000719b8,lp
ram:000739e2  ld.w 0x10[r10],r12
ram:000739e6  add 0x8,r12
ram:000739e8  ld.h 0x0[r12],r13
ram:000739ec  mov r13,r14
ram:000739ee  add r10,r14
ram:000739f0  mov r14,r6
ram:000739f2  ld.w 0x4[r12],r12
ram:000739f6  mov 0x739fe,lp
ram:000739fc  jmp [r12]
ram:000739fe  jarl 0x00071a48,lp
ram:00073a02  mov r10,r13
ram:00073a04  ld.w 0x10[r13],r12
ram:00073a08  add 0x8,r12
ram:00073a0a  ld.h 0x0[r12],r10
ram:00073a0e  mov r10,r11
ram:00073a10  add r13,r11
ram:00073a12  mov r11,r6
ram:00073a14  ld.w 0x4[r12],r17
ram:00073a18  mov 0x73a20,lp
ram:00073a1e  jmp [r17]
ram:00073a20  mov 0x0,r28
ram:00073a22  LAB_ram_00073a22: mov r28,r15
ram:00073a24  shl 0x2,r15
ram:00073a26  mov r15,r16
ram:00073a28  movea 0x74,r29,r13
ram:00073a2c  mov r16,r14
ram:00073a2e  add r13,r14
ram:00073a30  ld.w 0x0[r14],r12
ram:00073a34  cmp r0,r12
ram:00073a36  be 0x00073a50
ram:00073a38  mov r28,r10
ram:00073a3a  shl 0x2,r10
ram:00073a3c  mov r10,r11
ram:00073a3e  movea 0x74,r29,r16
ram:00073a42  mov r11,r17
ram:00073a44  add r16,r17
ram:00073a46  ld.w 0x0[r17],r6
ram:00073a4a  mov r27,r7
ram:00073a4c  jarl 0x00071282,lp
ram:00073a50  LAB_ram_00073a50: add 0x1,r28
ram:00073a52  zxb r28
ram:00073a54  mov r28,r15
ram:00073a56  cmp 0x2,r15
ram:00073a58  bc 0x00073a22
ram:00073a5a  mov r29,r6
ram:00073a5c  mov 0x0,r7
ram:00073a5e  mov 0x2,r8
ram:00073a60  jarl 0x0007482c,lp
ram:00073a64  st.w r10,0xf6c[r29]
ram:00073a68  movhi 0x1,r29,r6
ram:00073a6c  movea -0x6788,r6,r6
ram:00073a70  mov 0x4,r7
ram:00073a72  mov 0x4,r8
ram:00073a74  jarl 0x0008b536,lp
ram:00073a78  movhi 0x1,r29,r6
ram:00073a7c  movea -0x6578,r6,r6
ram:00073a80  mov 0x4,r7
ram:00073a82  mov 0x5,r8
ram:00073a84  jarl 0x0008b536,lp
ram:00073a88  movhi 0x1,r29,r6
ram:00073a8c  movea -0x6368,r6,r6
ram:00073a90  mov 0x4,r7
ram:00073a92  mov 0x6,r8
ram:00073a94  jarl 0x0008b536,lp
ram:00073a98  movhi 0x1,r29,r6
ram:00073a9c  movea -0x6788,r6,r6
ram:00073aa0  mov 0xd3454,r7
ram:00073aa6  jarl 0x0008bd70,lp
ram:00073aaa  movhi 0x1,r29,r6
ram:00073aae  movea -0x6788,r6,r6
ram:00073ab2  movea 0x9a,r0,r7
ram:00073ab6  jarl 0x0008be6e,lp
ram:00073aba  movea 0xe5c,r29,r6
ram:00073abe  jarl 0x0007a608,lp
ram:00073ac2  movea 0xe5c,r29,r6
ram:00073ac6  movea 0x3,sp,r7
ram:00073aca  jarl 0x0008b6e0,lp
ram:00073ace  movhi 0x1,r29,r6
ram:00073ad2  movea -0x6578,r6,r6
ram:00073ad6  mov r10,r7
ram:00073ad8  ld.bu 0x3[sp],r14
ram:00073adc  mov r14,r8
ram:00073ade  jarl 0x0008bce6,lp
ram:00073ae2  mov 0x10418b0,r6
ram:00073ae8  mov 0x7,r7
ram:00073aea  jarl 0x000a4962,lp
ram:00073aee  movhi 0x1,r29,r6
ram:00073af2  movea -0x6368,r6,r6
ram:00073af6  mov r10,r7
ram:00073af8  jarl 0x0008bd70,lp
ram:00073afc  ld.w 0x7c[r29],r13
ram:00073b00  cmp r0,r13
ram:00073b02  be 0x00073baa
ram:00073b04  ld.w 0x7c[r29],r12
ram:00073b08  mov r12,r6
ram:00073b0a  mov r27,r7
ram:00073b0c  jarl 0x00070962,lp
ram:00073b10  jarl 0x00008a18,lp
ram:00073b14  movhi 0x1,r29,r6
ram:00073b18  movea -0x73e8,r6,r6
ram:00073b1c  mov 0x4,r7
ram:00073b1e  mov 0x8,r8
ram:00073b20  jarl 0x0008b536,lp
ram:00073b24  movhi 0x1,r29,r6
ram:00073b28  movea -0x71d8,r6,r6
ram:00073b2c  mov 0x4,r7
ram:00073b2e  mov 0x9,r8
ram:00073b30  jarl 0x0008b536,lp
ram:00073b34  movhi 0x1,r29,r6
ram:00073b38  movea -0x6fc8,r6,r6
ram:00073b3c  mov 0x4,r7
ram:00073b3e  mov 0xa,r8
ram:00073b40  jarl 0x0008b536,lp
ram:00073b44  movhi 0x1,r29,r6
ram:00073b48  movea -0x73e8,r6,r6
ram:00073b4c  movea 0x10,r0,r7
ram:00073b50  jarl 0x0008be9c,lp
ram:00073b54  ld.w 0x7c[r29],r11
ram:00073b58  mov r11,r28
ram:00073b5a  ld.w 0x7c[r29],r10
ram:00073b5e  mov r10,r6
ram:00073b60  jarl 0x00071096,lp
ram:00073b64  movhi 0x1,r29,r6
ram:00073b68  movea -0x71d8,r6,r6
ram:00073b6c  movea 0x14,r28,r7
ram:00073b70  mov r10,r8
ram:00073b72  jarl 0x0008bce6,lp
ram:00073b76  ld.w 0x7c[r29],r17
ram:00073b7a  ld.w 0x64[r17],r10
ram:00073b7e  addi 0x40,r10,r10
ram:00073b82  ld.h 0x0[r10],r15
ram:00073b86  ld.w 0x7c[r29],r14
ram:00073b8a  mov r15,r16
ram:00073b8c  add r14,r16
ram:00073b8e  mov r16,r6
ram:00073b90  ld.w 0x4[r10],r13
ram:00073b94  mov 0x73b9c,lp
ram:00073b9a  jmp [r13]
ram:00073b9c  movhi 0x1,r29,r6
ram:00073ba0  movea -0x6fc8,r6,r6
ram:00073ba4  mov r10,r7
ram:00073ba6  jarl 0x0008bd70,lp
ram:00073baa  LAB_ram_00073baa: ld.w 0x1a4[r29],r12
ram:00073bae  cmp r0,r12
ram:00073bb0  be 0x00073c50
ram:00073bb2  ld.w 0x1a4[r29],r11
ram:00073bb6  mov r11,r6
ram:00073bb8  mov r27,r7
ram:00073bba  jarl 0x00070962,lp
ram:00073bbe  jarl 0x00008a18,lp
ram:00073bc2  movhi 0x1,r29,r6
ram:00073bc6  movea -0x6db8,r6,r6
ram:00073bca  mov 0x4,r7
ram:00073bcc  mov 0x1,r8
ram:00073bce  jarl 0x0008b536,lp
ram:00073bd2  movhi 0x1,r29,r6
ram:00073bd6  movea -0x6ba8,r6,r6
ram:00073bda  mov 0x4,r7
ram:00073bdc  mov 0x2,r8
ram:00073bde  jarl 0x0008b536,lp
ram:00073be2  movhi 0x1,r29,r6
ram:00073be6  movea -0x6998,r6,r6
ram:00073bea  mov 0x4,r7
ram:00073bec  mov 0x3,r8
ram:00073bee  jarl 0x0008b536,lp
ram:00073bf2  ld.w 0x1a4[r29],r6
ram:00073bf6  jarl 0x0008055e,lp
ram:00073bfa  movhi 0x1,r29,r6
ram:00073bfe  movea -0x6db8,r6,r6
ram:00073c02  mov r10,r7
ram:00073c04  jarl 0x0008bd70,lp
ram:00073c08  ld.w 0x1a4[r29],r10
ram:00073c0c  movhi 0x1,r29,r6
ram:00073c10  movea -0x6ba8,r6,r6
ram:00073c14  movea 0x14,r10,r7
ram:00073c18  jarl 0x0008bd70,lp
ram:00073c1c  ld.w 0x1a4[r29],r17
ram:00073c20  ld.w 0x64[r17],r10
ram:00073c24  addi 0x40,r10,r10
ram:00073c28  ld.h 0x0[r10],r15
ram:00073c2c  ld.w 0x1a4[r29],r14
ram:00073c30  mov r15,r16
ram:00073c32  add r14,r16
ram:00073c34  mov r16,r6
ram:00073c36  ld.w 0x4[r10],r13
ram:00073c3a  mov 0x73c42,lp
ram:00073c40  jmp [r13]
ram:00073c42  movhi 0x1,r29,r6
ram:00073c46  movea -0x6998,r6,r6
ram:00073c4a  mov r10,r7
ram:00073c4c  jarl 0x0008bd70,lp
ram:00073c50  LAB_ram_00073c50: movea 0x1c38,r29,r6
ram:00073c54  jarl 0x0007f196,lp
ram:00073c58  ld.w 0x1a0[r29],r12
ram:00073c5c  cmp r0,r12
ram:00073c5e  be 0x00073c82
ram:00073c60  ld.w 0x1a0[r29],r11
ram:00073c64  mov r11,r6
ram:00073c66  mov r27,r7
ram:00073c68  jarl 0x00070962,lp
ram:00073c6c  jarl 0x00008a18,lp
ram:00073c70  movhi 0x1,r29,r6
ram:00073c74  movea -0x6158,r6,r6
ram:00073c78  mov 0x4,r7
ram:00073c7a  movea 0x22,r0,r8
ram:00073c7e  jarl 0x0008b536,lp
ram:00073c82  LAB_ram_00073c82: st.b r0,0x1c68[r29]
ram:00073c86  jarl 0x00019266,lp
ram:00073c8a  ori 0x10,r10,r17
ram:00073c8e  mov r17,r16
ram:00073c90  zxh r16
ram:00073c92  mov r16,r15
ram:00073c94  mov r15,r6
ram:00073c96  jarl 0x00019218,lp
ram:00073c9a  movea 0x1c6c,r29,r6
ram:00073c9e  jarl 0x0007b674,lp
ram:00073ca2  movhi 0x1,r29,r6
ram:00073ca6  movea -0x5b5c,r6,r6
ram:00073caa  jarl 0x0007b898,lp
ram:00073cae  movhi 0x1,r29,r18
ram:00073cb2  movea -0x5b54,r18,r18
ram:00073cb6  st.w r10,0x0[r18]
ram:00073cba  jarl 0x000089ea,lp
ram:00073cbe  mov r10,r8
ram:00073cc0  movea 0x19,r0,r6
ram:00073cc4  movea 0x64,r0,r7
ram:00073cc8  jarl 0x0003aa74,lp
ram:00073ccc  ld.w 0x10[sp],lp
ram:00073cd0  ld.w 0x4[sp],r29
ram:00073cd4  ld.w 0x8[sp],r28
ram:00073cd8  ld.w 0xc[sp],r27
ram:00073cdc  addi 0x14,sp,sp
ram:00073ce0  jmp [lp]
*/
