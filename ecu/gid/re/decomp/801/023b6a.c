// FUN_ram_00023b6a @ ram:00023b6a  (526 bytes)

void FUN_ram_00023b6a(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_ram_000aae24(0);
  if ((uVar1 & 0x80) != 0) {
    if ((DAT_ram_010001c4 & 0x100) != 0) {
      DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
      DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
      DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
    }
    uVar1 = FUN_ram_000aae24(3);
    uVar2 = FUN_ram_000aae24(2);
    iVar3 = (int)((uVar1 & 0xff) << 8 | uVar2 & 0xc0) >> 6;
    (&DAT_ram_01003538)[DAT_ram_01003510] = (short)iVar3;
    if (DAT_ram_01003511 != '\0') {
      (&DAT_ram_0100351c)[DAT_ram_01003510] = iVar3 * 1000;
    }
    if (((&DAT_ram_01003514)[DAT_ram_01003510] != '\0') ||
       (((DAT_ram_01003510 == 3 || (DAT_ram_01003510 == 4)) && (DAT_ram_01045708 < 0x4b)))) {
      (&DAT_ram_01003514)[DAT_ram_01003510] = (&DAT_ram_01003514)[DAT_ram_01003510] + -1;
      (&DAT_ram_0100351c)[DAT_ram_01003510] =
           (uint)(ushort)(&DAT_ram_01003538)[DAT_ram_01003510] * 1000;
    }
    if (DAT_ram_01003510 + 1 < 7) {
      DAT_ram_01003510 = DAT_ram_01003510 + 1;
      FUN_ram_000aadf8(1,(&DAT_ram_000c301c)[DAT_ram_01003510] & 0xf);
    }
    else {
      DAT_ram_01003510 = 0;
      DAT_ram_01003511 = '\0';
      uVar1 = FUN_ram_000aae24(0);
      FUN_ram_000aadf8(0,uVar1 & 0x7f);
    }
    if ((DAT_ram_010001c4 & 0x100) != 0) {
      DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
      DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
      DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00023b6a  add -0x8,sp
ram:00023b6c  st.w lp,0x4[sp]
ram:00023b70  st.w r29,0x0[sp]
ram:00023b74  mov 0x0,r29
ram:00023b76  mov 0x0,r10
ram:00023b78  mov 0x0,r6
ram:00023b7a  jarl 0x000aae24,lp
ram:00023b7e  andi 0x80,r10,r17
ram:00023b82  cmp r0,r17
ram:00023b84  bne 0x00023b8a
ram:00023b86  jr 0x00023d6c
ram:00023b8a  LAB_ram_00023b8a: mov 0x10001c0,r14
ram:00023b90  addi 0x4,r14,r15
ram:00023b94  ld.w 0x0[r15],r16
ram:00023b98  andi 0x100,r16,r16
ram:00023b9c  cmp r0,r16
ram:00023b9e  be 0x00023bac
ram:00023ba0  clr1 0x5,-0xbde[r0]
ram:00023ba4  clr1 0x5,-0xbbe[r0]
ram:00023ba8  clr1 0x5,-0xbfe[r0]
ram:00023bac  LAB_ram_00023bac: mov 0x3,r6
ram:00023bae  jarl 0x000aae24,lp
ram:00023bb2  mov r10,r29
ram:00023bb4  mov r29,r13
ram:00023bb6  mov r13,r12
ram:00023bb8  shl 0x8,r12
ram:00023bba  mov r12,r11
ram:00023bbc  zxh r11
ram:00023bbe  mov r11,r29
ram:00023bc0  mov 0x2,r6
ram:00023bc2  jarl 0x000aae24,lp
ram:00023bc6  andi 0xc0,r10,r10
ram:00023bca  zxh r10
ram:00023bcc  mov r10,r17
ram:00023bce  or r17,r29
ram:00023bd0  zxh r29
ram:00023bd2  mov r29,r16
ram:00023bd4  mov r16,r15
ram:00023bd6  sar 0x6,r15
ram:00023bd8  mov r15,r14
ram:00023bda  zxh r14
ram:00023bdc  mov r14,r29
ram:00023bde  andi 0x3ff,r29,r29
ram:00023be2  zxh r29
ram:00023be4  movhi 0x100,r0,r11
ram:00023be8  ld.bu 0x3510[r11],r11
ram:00023bec  mov r11,r12
ram:00023bee  shl 0x1,r12
ram:00023bf0  mov r12,r13
ram:00023bf2  mov 0x1003538,r17
ram:00023bf8  mov r13,r10
ram:00023bfa  add r17,r10
ram:00023bfc  st.h r29,0x0[r10]
ram:00023c00  movhi 0x100,r0,r16
ram:00023c04  ld.bu 0x3511[r16],r16
ram:00023c08  cmp r0,r16
ram:00023c0a  be 0x00023c34
ram:00023c0c  movhi 0x100,r0,r13
ram:00023c10  ld.bu 0x3510[r13],r13
ram:00023c14  mov r13,r14
ram:00023c16  shl 0x2,r14
ram:00023c18  mov r14,r15
ram:00023c1a  mov 0x100351c,r11
ram:00023c20  mov r15,r12
ram:00023c22  add r11,r12
ram:00023c24  movea 0x3e8,r0,r16
ram:00023c28  mov r16,r17
ram:00023c2a  mulu r29,r17,r0
ram:00023c2e  mov r17,r10
ram:00023c30  st.w r10,0x0[r12]
ram:00023c34  LAB_ram_00023c34: movhi 0x100,r0,r14
ram:00023c38  ld.bu 0x3510[r14],r14
ram:00023c3c  mov 0x1003514,r13
ram:00023c42  mov r14,r15
ram:00023c44  add r13,r15
ram:00023c46  ld.bu 0x0[r15],r12
ram:00023c4a  cmp r0,r12
ram:00023c4c  bne 0x00023c74
ram:00023c4e  movhi 0x100,r0,r11
ram:00023c52  ld.bu 0x3510[r11],r11
ram:00023c56  cmp 0x3,r11
ram:00023c58  be 0x00023c66
ram:00023c5a  movhi 0x100,r0,r10
ram:00023c5e  ld.bu 0x3510[r10],r10
ram:00023c62  cmp 0x4,r10
ram:00023c64  bne 0x00023cd4
ram:00023c66  LAB_ram_00023c66: movhi 0x104,r0,r17
ram:00023c6a  ld.w 0x5708[r17],r17
ram:00023c6e  addi -0x4b,r17,r0
ram:00023c72  bc 0x00023cd4
ram:00023c74  LAB_ram_00023c74: movhi 0x100,r0,r15
ram:00023c78  ld.bu 0x3510[r15],r15
ram:00023c7c  mov 0x1003514,r14
ram:00023c82  mov r15,r16
ram:00023c84  add r14,r16
ram:00023c86  ld.bu 0x0[r16],r13
ram:00023c8a  add -0x1,r13
ram:00023c8c  st.b r13,0x0[r16]
ram:00023c90  movhi 0x100,r0,r10
ram:00023c94  ld.bu 0x3510[r10],r10
ram:00023c98  mov r10,r11
ram:00023c9a  shl 0x2,r11
ram:00023c9c  mov r11,r12
ram:00023c9e  mov 0x100351c,r16
ram:00023ca4  mov r12,r17
ram:00023ca6  add r16,r17
ram:00023ca8  movhi 0x100,r0,r13
ram:00023cac  ld.bu 0x3510[r13],r13
ram:00023cb0  mov r13,r14
ram:00023cb2  shl 0x1,r14
ram:00023cb4  mov r14,r15
ram:00023cb6  mov 0x1003538,r11
ram:00023cbc  mov r15,r12
ram:00023cbe  add r11,r12
ram:00023cc0  movea 0x3e8,r0,r15
ram:00023cc4  mov r15,r16
ram:00023cc6  ld.hu 0x0[r12],r14
ram:00023cca  mulu r14,r16,r0
ram:00023cce  mov r16,r10
ram:00023cd0  st.w r10,0x0[r17]
ram:00023cd4  LAB_ram_00023cd4: movhi 0x100,r0,r13
ram:00023cd8  ld.bu 0x3510[r13],r13
ram:00023cdc  addi 0x1,r13,r12
ram:00023ce0  cmp 0x7,r12
ram:00023ce2  blt 0x00023d0c
ram:00023ce4  movhi 0x100,r0,r1
ram:00023ce8  st.b r0,0x3510[r1]
ram:00023cec  movhi 0x100,r0,r1
ram:00023cf0  st.b r0,0x3511[r1]
ram:00023cf4  mov 0x0,r6
ram:00023cf6  jarl 0x000aae24,lp
ram:00023cfa  andi 0x7f,r10,r10
ram:00023cfe  zxb r10
ram:00023d00  mov r10,r11
ram:00023d02  mov r11,r7
ram:00023d04  mov 0x0,r6
ram:00023d06  jarl 0x000aadf8,lp
ram:00023d0a  br 0x00023d4a
ram:00023d0c  LAB_ram_00023d0c: mov 0x1003510,r11
ram:00023d12  ld.bu 0x0[r11],r10
ram:00023d16  add 0x1,r10
ram:00023d18  st.b r10,0x0[r11]
ram:00023d1c  movhi 0x100,r0,r15
ram:00023d20  ld.bu 0x3510[r15],r15
ram:00023d24  mov r15,r16
ram:00023d26  shl 0x2,r16
ram:00023d28  mov r16,r17
ram:00023d2a  mov 0xc301c,r13
ram:00023d30  mov r17,r14
ram:00023d32  add r13,r14
ram:00023d34  ld.w 0x0[r14],r11
ram:00023d38  andi 0xf,r11,r12
ram:00023d3c  mov r12,r10
ram:00023d3e  zxb r10
ram:00023d40  mov r10,r17
ram:00023d42  mov r17,r7
ram:00023d44  mov 0x1,r6
ram:00023d46  jarl 0x000aadf8,lp
ram:00023d4a  LAB_ram_00023d4a: mov 0x10001c0,r14
ram:00023d50  addi 0x4,r14,r15
ram:00023d54  ld.w 0x0[r15],r16
ram:00023d58  andi 0x100,r16,r16
ram:00023d5c  cmp r0,r16
ram:00023d5e  be 0x00023d6c
ram:00023d60  clr1 0x5,-0xbde[r0]
ram:00023d64  clr1 0x5,-0xbbe[r0]
ram:00023d68  set1 0x5,-0xbfe[r0]
ram:00023d6c  LAB_ram_00023d6c: ld.w 0x4[sp],lp
ram:00023d70  ld.w 0x0[sp],r29
ram:00023d74  add 0x8,sp
ram:00023d76  jmp [lp]
*/
