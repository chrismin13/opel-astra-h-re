// FUN_ram_000a1a30 @ ram:000a1a30  (588 bytes)

void FUN_ram_000a1a30(void)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  DAT_ram_010414e0 = FUN_ram_0002ec72(7);
  FUN_ram_0003a088(0xb6,0,0xd);
  FUN_ram_0003a088(0xb7,0,0xd);
  FUN_ram_0003a088(0xb8,0,0xd);
  FUN_ram_0003a088(0xb9,0,0xd);
  FUN_ram_0003a088(0xba,0,0xd);
  FUN_ram_0003a088(0xbb,0,0xd);
  FUN_ram_0003a088(0xbc,0,0xd);
  FUN_ram_0003a088(0xbd,0,0xd);
  FUN_ram_0003a088(0xbe,0,0xd);
  FUN_ram_0002ec72(7);
  FUN_ram_000abd0e(&DAT_ram_010414f4,&DAT_ram_000da7f0,0x280);
  uVar2 = 0;
  do {
    if (*(int *)(&DAT_ram_010414fc + (short)uVar2 * 0x14) == 0) {
      *(undefined4 *)(&DAT_ram_010414f8 + (short)uVar2 * 0x14) = 2;
    }
    else if (*(int *)(&DAT_ram_010414fc + (short)uVar2 * 0x14) == 1) {
      (&DAT_ram_010414f8)[(short)uVar2 * 0x14] = 0;
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("Unknown key type when initializing key array");
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  uVar3 = 0;
  do {
    (&DAT_ram_01002482)[uVar3 * 0x10] = 0;
    if ((&DAT_ram_0100248c)[uVar3 * 0x10] == '\0') {
      (&DAT_ram_01002488)[uVar3 * 4] = 2;
    }
    else if ((&DAT_ram_0100248c)[uVar3 * 0x10] == '\x02') {
      *(undefined1 *)(&DAT_ram_01002488 + uVar3 * 4) = 0;
      (&DAT_ram_01002480)[uVar3 * 8] = 0;
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("Unknown key type when initializing swc-buttons array");
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 7);
  FUN_ram_000abd0e(&DAT_ram_01041774,&DAT_ram_000daa70,0x134);
  iVar1 = FUN_ram_00039cee();
  if (iVar1 != 0) {
    DAT_ram_010417fc = 6;
    DAT_ram_01041800 = 0x7e;
    DAT_ram_01041804 = 0x7e;
    DAT_ram_01041808 = 1;
    FUN_ram_000a44e0(1);
  }
  DAT_ram_010414e8 = 0;
  DAT_ram_010414e9 = 0;
  DAT_ram_010414e4 = 0;
  DAT_ram_010414ea = 0;
  FUN_ram_000abd58(&DAT_ram_010414ee,0,3);
  return;
}


/* ---- disassembly ----
ram:000a1a30  add -0x8,sp
ram:000a1a32  st.w lp,0x4[sp]
ram:000a1a36  st.w r29,0x0[sp]
ram:000a1a3a  mov 0x7,r6
ram:000a1a3c  jarl 0x0002ec72,lp
ram:000a1a40  movhi 0x104,r0,r1
ram:000a1a44  st.w r10,0x14e0[r1]
ram:000a1a48  movea 0xb6,r0,r6
ram:000a1a4c  mov 0x0,r7
ram:000a1a4e  mov 0xd,r8
ram:000a1a50  jarl 0x0003a088,lp
ram:000a1a54  movea 0xb7,r0,r6
ram:000a1a58  mov 0x0,r7
ram:000a1a5a  mov 0xd,r8
ram:000a1a5c  jarl 0x0003a088,lp
ram:000a1a60  movea 0xb8,r0,r6
ram:000a1a64  mov 0x0,r7
ram:000a1a66  mov 0xd,r8
ram:000a1a68  jarl 0x0003a088,lp
ram:000a1a6c  movea 0xb9,r0,r6
ram:000a1a70  mov 0x0,r7
ram:000a1a72  mov 0xd,r8
ram:000a1a74  jarl 0x0003a088,lp
ram:000a1a78  movea 0xba,r0,r6
ram:000a1a7c  mov 0x0,r7
ram:000a1a7e  mov 0xd,r8
ram:000a1a80  jarl 0x0003a088,lp
ram:000a1a84  movea 0xbb,r0,r6
ram:000a1a88  mov 0x0,r7
ram:000a1a8a  mov 0xd,r8
ram:000a1a8c  jarl 0x0003a088,lp
ram:000a1a90  movea 0xbc,r0,r6
ram:000a1a94  mov 0x0,r7
ram:000a1a96  mov 0xd,r8
ram:000a1a98  jarl 0x0003a088,lp
ram:000a1a9c  movea 0xbd,r0,r6
ram:000a1aa0  mov 0x0,r7
ram:000a1aa2  mov 0xd,r8
ram:000a1aa4  jarl 0x0003a088,lp
ram:000a1aa8  movea 0xbe,r0,r6
ram:000a1aac  mov 0x0,r7
ram:000a1aae  mov 0xd,r8
ram:000a1ab0  jarl 0x0003a088,lp
ram:000a1ab4  mov 0x7,r6
ram:000a1ab6  jarl 0x0002ec72,lp
ram:000a1aba  mov 0x10414f4,r6
ram:000a1ac0  mov 0xda7f0,r7
ram:000a1ac6  movea 0x280,r0,r8
ram:000a1aca  jarl 0x000abd0e,lp
ram:000a1ace  mov 0x0,r29
ram:000a1ad0  LAB_ram_000a1ad0: mov r29,r17
ram:000a1ad2  sxh r17
ram:000a1ad4  mulhi 0x14,r17,r16
ram:000a1ad8  mov 0x10414f4,r14
ram:000a1ade  mov r16,r15
ram:000a1ae0  add r14,r15
ram:000a1ae2  ld.w 0x8[r15],r10
ram:000a1ae6  cmp 0x1,r10
ram:000a1ae8  bc 0x000a1aee
ram:000a1aea  be 0x000a1b08
ram:000a1aec  br 0x000a1b20
ram:000a1aee  LAB_ram_000a1aee: mov r29,r13
ram:000a1af0  sxh r13
ram:000a1af2  mulhi 0x14,r13,r12
ram:000a1af6  mov 0x10414f4,r10
ram:000a1afc  mov r12,r11
ram:000a1afe  add r10,r11
ram:000a1b00  mov 0x2,r17
ram:000a1b02  st.w r17,0x4[r11]
ram:000a1b06  br 0x000a1b38
ram:000a1b08  LAB_ram_000a1b08: mov r29,r16
ram:000a1b0a  sxh r16
ram:000a1b0c  mulhi 0x14,r16,r15
ram:000a1b10  mov 0x10414f4,r13
ram:000a1b16  mov r15,r14
ram:000a1b18  add r13,r14
ram:000a1b1a  st.b r0,0x4[r14]
ram:000a1b1e  br 0x000a1b38
ram:000a1b20  LAB_ram_000a1b20: movhi 0x104,r0,r6
ram:000a1b24  ld.w 0x14e0[r6],r6
ram:000a1b28  mov 0x1,r7
ram:000a1b2a  jarl 0x0002ed06,lp
ram:000a1b2e  mov 0xdaba4,r6
ram:000a1b34  jarl 0x0002ed62,lp
ram:000a1b38  LAB_ram_000a1b38: add 0x1,r29
ram:000a1b3a  zxh r29
ram:000a1b3c  mov r29,r12
ram:000a1b3e  addi -0x20,r12,r0
ram:000a1b42  bnc 0x000a1ad0
ram:000a1b44  mov 0x0,r29
ram:000a1b46  LAB_ram_000a1b46: mov r29,r10
ram:000a1b48  shl 0x4,r10
ram:000a1b4a  mov r10,r11
ram:000a1b4c  mov 0x1002480,r16
ram:000a1b52  mov r11,r17
ram:000a1b54  add r16,r17
ram:000a1b56  st.b r0,0x2[r17]
ram:000a1b5a  mov r29,r14
ram:000a1b5c  shl 0x4,r14
ram:000a1b5e  mov r14,r15
ram:000a1b60  mov 0x1002480,r12
ram:000a1b66  mov r15,r13
ram:000a1b68  add r12,r13
ram:000a1b6a  ld.bu 0xc[r13],r10
ram:000a1b6e  cmp r0,r10
ram:000a1b70  be 0x000a1b78
ram:000a1b72  cmp 0x2,r10
ram:000a1b74  be 0x000a1b90
ram:000a1b76  br 0x000a1bba
ram:000a1b78  LAB_ram_000a1b78: mov r29,r10
ram:000a1b7a  shl 0x4,r10
ram:000a1b7c  mov r10,r11
ram:000a1b7e  mov 0x1002480,r16
ram:000a1b84  mov r11,r17
ram:000a1b86  add r16,r17
ram:000a1b88  mov 0x2,r15
ram:000a1b8a  st.w r15,0x8[r17]
ram:000a1b8e  br 0x000a1bd2
ram:000a1b90  LAB_ram_000a1b90: mov r29,r13
ram:000a1b92  shl 0x4,r13
ram:000a1b94  mov r13,r14
ram:000a1b96  mov 0x1002480,r11
ram:000a1b9c  mov r14,r12
ram:000a1b9e  add r11,r12
ram:000a1ba0  st.b r0,0x8[r12]
ram:000a1ba4  mov r29,r17
ram:000a1ba6  shl 0x4,r17
ram:000a1ba8  mov r17,r10
ram:000a1baa  mov 0x1002480,r15
ram:000a1bb0  mov r10,r16
ram:000a1bb2  add r15,r16
ram:000a1bb4  st.h r0,0x0[r16]
ram:000a1bb8  br 0x000a1bd2
ram:000a1bba  LAB_ram_000a1bba: movhi 0x104,r0,r6
ram:000a1bbe  ld.w 0x14e0[r6],r6
ram:000a1bc2  mov 0x1,r7
ram:000a1bc4  jarl 0x0002ed06,lp
ram:000a1bc8  mov 0xdabd4,r6
ram:000a1bce  jarl 0x0002ed62,lp
ram:000a1bd2  LAB_ram_000a1bd2: add 0x1,r29
ram:000a1bd4  zxh r29
ram:000a1bd6  mov r29,r14
ram:000a1bd8  cmp 0x7,r14
ram:000a1bda  bc 0x000a1b46
ram:000a1bdc  mov 0x1041774,r6
ram:000a1be2  mov 0xdaa70,r7
ram:000a1be8  movea 0x134,r0,r8
ram:000a1bec  jarl 0x000abd0e,lp
ram:000a1bf0  jarl 0x00039cee,lp
ram:000a1bf4  cmp r0,r10
ram:000a1bf6  be 0x000a1c42
ram:000a1bf8  mov 0x1041774,r12
ram:000a1bfe  addi 0x84,r12,r13
ram:000a1c02  mov 0x6,r11
ram:000a1c04  st.w r11,0x4[r13]
ram:000a1c08  mov 0x1041774,r17
ram:000a1c0e  addi 0x84,r17,r10
ram:000a1c12  movea 0x7e,r0,r16
ram:000a1c16  st.w r16,0x8[r10]
ram:000a1c1a  mov 0x1041774,r14
ram:000a1c20  addi 0x84,r14,r15
ram:000a1c24  movea 0x7e,r0,r13
ram:000a1c28  st.w r13,0xc[r15]
ram:000a1c2c  mov 0x1041774,r11
ram:000a1c32  addi 0x84,r11,r12
ram:000a1c36  mov 0x1,r10
ram:000a1c38  st.b r10,0x10[r12]
ram:000a1c3c  mov 0x1,r6
ram:000a1c3e  jarl 0x000a44e0,lp
ram:000a1c42  LAB_ram_000a1c42: movhi 0x104,r0,r1
ram:000a1c46  st.b r0,0x14e8[r1]
ram:000a1c4a  movhi 0x104,r0,r1
ram:000a1c4e  st.b r0,0x14e9[r1]
ram:000a1c52  movhi 0x104,r0,r1
ram:000a1c56  st.w r0,0x14e4[r1]
ram:000a1c5a  movhi 0x104,r0,r1
ram:000a1c5e  st.b r0,0x14ea[r1]
ram:000a1c62  mov 0x10414ee,r6
ram:000a1c68  mov 0x0,r7
ram:000a1c6a  mov 0x3,r8
ram:000a1c6c  jarl 0x000abd58,lp
ram:000a1c70  ld.w 0x4[sp],lp
ram:000a1c74  ld.w 0x0[sp],r29
ram:000a1c78  add 0x8,sp
ram:000a1c7a  jmp [lp]
*/
