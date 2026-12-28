// FUN_ram_00023b58 @ ram:00023b58  (488 bytes)

void FUN_ram_00023b58(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_ram_000a9f66(0);
  if ((uVar1 & 0x80) != 0) {
    if ((DAT_ram_010001c4 & 0x100) != 0) {
      DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
      DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
      DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
    }
    uVar1 = FUN_ram_000a9f66(3);
    uVar2 = FUN_ram_000a9f66(2);
    iVar3 = (int)((uVar1 & 0xff) << 8 | uVar2 & 0xc0) >> 6;
    (&DAT_ram_01003534)[DAT_ram_0100350c] = (short)iVar3;
    if (DAT_ram_0100350d != '\0') {
      (&DAT_ram_01003518)[DAT_ram_0100350c] = iVar3 * 1000;
    }
    if ((&DAT_ram_01003510)[DAT_ram_0100350c] != '\0') {
      (&DAT_ram_01003510)[DAT_ram_0100350c] = (&DAT_ram_01003510)[DAT_ram_0100350c] + -1;
      (&DAT_ram_01003518)[DAT_ram_0100350c] =
           (uint)(ushort)(&DAT_ram_01003534)[DAT_ram_0100350c] * 1000;
    }
    if (DAT_ram_0100350c + 1 < 7) {
      DAT_ram_0100350c = DAT_ram_0100350c + 1;
      FUN_ram_000a9f3a(1,(&DAT_ram_000c215c)[DAT_ram_0100350c] & 0xf);
    }
    else {
      DAT_ram_0100350c = 0;
      DAT_ram_0100350d = '\0';
      uVar1 = FUN_ram_000a9f66(0);
      FUN_ram_000a9f3a(0,uVar1 & 0x7f);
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
ram:00023b58  add -0x8,sp
ram:00023b5a  st.w lp,0x4[sp]
ram:00023b5e  st.w r29,0x0[sp]
ram:00023b62  mov 0x0,r29
ram:00023b64  mov 0x0,r10
ram:00023b66  mov 0x0,r6
ram:00023b68  jarl 0x000a9f66,lp
ram:00023b6c  andi 0x80,r10,r17
ram:00023b70  cmp r0,r17
ram:00023b72  bne 0x00023b78
ram:00023b74  jr 0x00023d34
ram:00023b78  LAB_ram_00023b78: mov 0x10001c0,r14
ram:00023b7e  addi 0x4,r14,r15
ram:00023b82  ld.w 0x0[r15],r16
ram:00023b86  andi 0x100,r16,r16
ram:00023b8a  cmp r0,r16
ram:00023b8c  be 0x00023b9a
ram:00023b8e  clr1 0x5,-0xbde[r0]
ram:00023b92  clr1 0x5,-0xbbe[r0]
ram:00023b96  clr1 0x5,-0xbfe[r0]
ram:00023b9a  LAB_ram_00023b9a: mov 0x3,r6
ram:00023b9c  jarl 0x000a9f66,lp
ram:00023ba0  mov r10,r29
ram:00023ba2  mov r29,r13
ram:00023ba4  mov r13,r12
ram:00023ba6  shl 0x8,r12
ram:00023ba8  mov r12,r11
ram:00023baa  zxh r11
ram:00023bac  mov r11,r29
ram:00023bae  mov 0x2,r6
ram:00023bb0  jarl 0x000a9f66,lp
ram:00023bb4  andi 0xc0,r10,r10
ram:00023bb8  zxh r10
ram:00023bba  mov r10,r17
ram:00023bbc  or r17,r29
ram:00023bbe  zxh r29
ram:00023bc0  mov r29,r16
ram:00023bc2  mov r16,r15
ram:00023bc4  sar 0x6,r15
ram:00023bc6  mov r15,r14
ram:00023bc8  zxh r14
ram:00023bca  mov r14,r29
ram:00023bcc  andi 0x3ff,r29,r29
ram:00023bd0  zxh r29
ram:00023bd2  movhi 0x100,r0,r11
ram:00023bd6  ld.bu 0x350c[r11],r11
ram:00023bda  mov r11,r12
ram:00023bdc  shl 0x1,r12
ram:00023bde  mov r12,r13
ram:00023be0  mov 0x1003534,r17
ram:00023be6  mov r13,r10
ram:00023be8  add r17,r10
ram:00023bea  st.h r29,0x0[r10]
ram:00023bee  movhi 0x100,r0,r16
ram:00023bf2  ld.bu 0x350d[r16],r16
ram:00023bf6  cmp r0,r16
ram:00023bf8  be 0x00023c22
ram:00023bfa  movhi 0x100,r0,r13
ram:00023bfe  ld.bu 0x350c[r13],r13
ram:00023c02  mov r13,r14
ram:00023c04  shl 0x2,r14
ram:00023c06  mov r14,r15
ram:00023c08  mov 0x1003518,r11
ram:00023c0e  mov r15,r12
ram:00023c10  add r11,r12
ram:00023c12  movea 0x3e8,r0,r16
ram:00023c16  mov r16,r17
ram:00023c18  mulu r29,r17,r0
ram:00023c1c  mov r17,r10
ram:00023c1e  st.w r10,0x0[r12]
ram:00023c22  LAB_ram_00023c22: movhi 0x100,r0,r14
ram:00023c26  ld.bu 0x350c[r14],r14
ram:00023c2a  mov 0x1003510,r13
ram:00023c30  mov r14,r15
ram:00023c32  add r13,r15
ram:00023c34  ld.bu 0x0[r15],r12
ram:00023c38  cmp r0,r12
ram:00023c3a  be 0x00023c9c
ram:00023c3c  movhi 0x100,r0,r10
ram:00023c40  ld.bu 0x350c[r10],r10
ram:00023c44  mov 0x1003510,r17
ram:00023c4a  mov r10,r11
ram:00023c4c  add r17,r11
ram:00023c4e  ld.bu 0x0[r11],r16
ram:00023c52  add -0x1,r16
ram:00023c54  st.b r16,0x0[r11]
ram:00023c58  movhi 0x100,r0,r13
ram:00023c5c  ld.bu 0x350c[r13],r13
ram:00023c60  mov r13,r14
ram:00023c62  shl 0x2,r14
ram:00023c64  mov r14,r15
ram:00023c66  mov 0x1003518,r11
ram:00023c6c  mov r15,r12
ram:00023c6e  add r11,r12
ram:00023c70  movhi 0x100,r0,r16
ram:00023c74  ld.bu 0x350c[r16],r16
ram:00023c78  mov r16,r17
ram:00023c7a  shl 0x1,r17
ram:00023c7c  mov r17,r10
ram:00023c7e  mov 0x1003534,r14
ram:00023c84  mov r10,r15
ram:00023c86  add r14,r15
ram:00023c88  movea 0x3e8,r0,r10
ram:00023c8c  mov r10,r11
ram:00023c8e  ld.hu 0x0[r15],r17
ram:00023c92  mulu r17,r11,r0
ram:00023c96  mov r11,r13
ram:00023c98  st.w r13,0x0[r12]
ram:00023c9c  LAB_ram_00023c9c: movhi 0x100,r0,r16
ram:00023ca0  ld.bu 0x350c[r16],r16
ram:00023ca4  addi 0x1,r16,r15
ram:00023ca8  cmp 0x7,r15
ram:00023caa  blt 0x00023cd4
ram:00023cac  movhi 0x100,r0,r1
ram:00023cb0  st.b r0,0x350c[r1]
ram:00023cb4  movhi 0x100,r0,r1
ram:00023cb8  st.b r0,0x350d[r1]
ram:00023cbc  mov 0x0,r6
ram:00023cbe  jarl 0x000a9f66,lp
ram:00023cc2  andi 0x7f,r10,r10
ram:00023cc6  zxb r10
ram:00023cc8  mov r10,r14
ram:00023cca  mov r14,r7
ram:00023ccc  mov 0x0,r6
ram:00023cce  jarl 0x000a9f3a,lp
ram:00023cd2  br 0x00023d12
ram:00023cd4  LAB_ram_00023cd4: mov 0x100350c,r10
ram:00023cda  ld.bu 0x0[r10],r13
ram:00023cde  add 0x1,r13
ram:00023ce0  st.b r13,0x0[r10]
ram:00023ce4  movhi 0x100,r0,r10
ram:00023ce8  ld.bu 0x350c[r10],r10
ram:00023cec  mov r10,r11
ram:00023cee  shl 0x2,r11
ram:00023cf0  mov r11,r12
ram:00023cf2  mov 0xc215c,r16
ram:00023cf8  mov r12,r17
ram:00023cfa  add r16,r17
ram:00023cfc  ld.w 0x0[r17],r14
ram:00023d00  andi 0xf,r14,r15
ram:00023d04  mov r15,r13
ram:00023d06  zxb r13
ram:00023d08  mov r13,r12
ram:00023d0a  mov r12,r7
ram:00023d0c  mov 0x1,r6
ram:00023d0e  jarl 0x000a9f3a,lp
ram:00023d12  LAB_ram_00023d12: mov 0x10001c0,r17
ram:00023d18  addi 0x4,r17,r10
ram:00023d1c  ld.w 0x0[r10],r11
ram:00023d20  andi 0x100,r11,r11
ram:00023d24  cmp r0,r11
ram:00023d26  be 0x00023d34
ram:00023d28  clr1 0x5,-0xbde[r0]
ram:00023d2c  clr1 0x5,-0xbbe[r0]
ram:00023d30  set1 0x5,-0xbfe[r0]
ram:00023d34  LAB_ram_00023d34: ld.w 0x4[sp],lp
ram:00023d38  ld.w 0x0[sp],r29
ram:00023d3c  add 0x8,sp
ram:00023d3e  jmp [lp]
*/
