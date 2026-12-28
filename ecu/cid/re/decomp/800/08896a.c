// CFuCC_LoadHealCounters @ ram:0008896a  (516 bytes)

/* EEPROM 0x304-0x323, six 5-bit counters per 32 bits */

void CFuCC_LoadHealCounters(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte local_2c [2];
  undefined2 uStack_2a;
  
  param_3 = param_3 & 0xff;
  eeprom_read(0x304,local_2c,0x20);
  uVar2 = 0;
  uVar1 = 0;
  while ((uVar1 < 8 && (uVar2 < param_3))) {
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) = local_2c[uVar1 * 4] & 0x1f;
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4) << 0x16) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 1] << 0x19) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)(*(int *)(local_2c + uVar1 * 4) << 0xc) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4 + 2) << 0x17) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 3] << 0x1a) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:0008896a  addi -0x2c,sp,sp
ram:0008896e  st.w lp,0x28[sp]
ram:00088972  st.w r28,0x24[sp]
ram:00088976  st.w r29,0x20[sp]
ram:0008897a  mov r7,r29
ram:0008897c  mov r8,r28
ram:0008897e  zxb r28
ram:00088980  movea 0x0,sp,r10
ram:00088984  mov r10,r7
ram:00088986  movea 0x304,r0,r6
ram:0008898a  movea 0x20,r0,r8
ram:0008898e  jarl 0x00069348,lp
ram:00088992  mov 0x0,r9
ram:00088994  mov 0x0,r8
ram:00088996  jr 0x00088b48
ram:0008899a  LAB_ram_0008899a: mov r9,r17
ram:0008899c  mov r28,r16
ram:0008899e  cmp r16,r17
ram:000889a0  bnc 0x000889de
ram:000889a2  mulhi 0x18,r9,r15
ram:000889a6  mov r15,r14
ram:000889a8  add r29,r14
ram:000889aa  ld.w 0x8[r14],r13
ram:000889ae  cmp r0,r13
ram:000889b0  be 0x000889da
ram:000889b2  mulhi 0x18,r9,r12
ram:000889b6  mov r12,r11
ram:000889b8  add r29,r11
ram:000889ba  ld.w 0x8[r11],r11
ram:000889be  mov r8,r17
ram:000889c0  shl 0x2,r17
ram:000889c2  mov r17,r10
ram:000889c4  movea 0x0,sp,r15
ram:000889c8  mov r10,r16
ram:000889ca  add r15,r16
ram:000889cc  ld.bu 0x0[r16],r14
ram:000889d0  andi 0x1f,r14,r14
ram:000889d4  mov r14,r10
ram:000889d6  st.b r10,0x11[r11]
ram:000889da  LAB_ram_000889da: add 0x1,r9
ram:000889dc  zxb r9
ram:000889de  LAB_ram_000889de: mov r9,r13
ram:000889e0  mov r28,r12
ram:000889e2  cmp r12,r13
ram:000889e4  bnc 0x00088a24
ram:000889e6  mulhi 0x18,r9,r11
ram:000889ea  mov r11,r10
ram:000889ec  add r29,r10
ram:000889ee  ld.w 0x8[r10],r17
ram:000889f2  cmp r0,r17
ram:000889f4  be 0x00088a20
ram:000889f6  mulhi 0x18,r9,r16
ram:000889fa  mov r16,r15
ram:000889fc  add r29,r15
ram:000889fe  ld.w 0x8[r15],r15
ram:00088a02  mov r8,r13
ram:00088a04  shl 0x2,r13
ram:00088a06  mov r13,r14
ram:00088a08  movea 0x0,sp,r11
ram:00088a0c  mov r14,r12
ram:00088a0e  add r11,r12
ram:00088a10  ld.h 0x0[r12],r17
ram:00088a14  mov r17,r16
ram:00088a16  shl 0x16,r16
ram:00088a18  shr 0x1b,r16
ram:00088a1a  mov r16,r10
ram:00088a1c  st.b r10,0x11[r15]
ram:00088a20  LAB_ram_00088a20: add 0x1,r9
ram:00088a22  zxb r9
ram:00088a24  LAB_ram_00088a24: mov r9,r15
ram:00088a26  mov r28,r14
ram:00088a28  cmp r14,r15
ram:00088a2a  bnc 0x00088a6c
ram:00088a2c  mulhi 0x18,r9,r13
ram:00088a30  mov r13,r12
ram:00088a32  add r29,r12
ram:00088a34  ld.w 0x8[r12],r11
ram:00088a38  cmp r0,r11
ram:00088a3a  be 0x00088a68
ram:00088a3c  mulhi 0x18,r9,r10
ram:00088a40  mov r10,r17
ram:00088a42  add r29,r17
ram:00088a44  ld.w 0x8[r17],r10
ram:00088a48  mov r8,r15
ram:00088a4a  shl 0x2,r15
ram:00088a4c  mov r15,r16
ram:00088a4e  movea 0x0,sp,r13
ram:00088a52  mov r16,r14
ram:00088a54  add r13,r14
ram:00088a56  ld.bu 0x1[r14],r12
ram:00088a5a  mov r12,r11
ram:00088a5c  shl 0x19,r11
ram:00088a5e  shr 0x1b,r11
ram:00088a60  mov r11,r12
ram:00088a62  mov r12,r11
ram:00088a64  st.b r11,0x11[r10]
ram:00088a68  LAB_ram_00088a68: add 0x1,r9
ram:00088a6a  zxb r9
ram:00088a6c  LAB_ram_00088a6c: mov r9,r10
ram:00088a6e  mov r28,r17
ram:00088a70  cmp r17,r10
ram:00088a72  bnc 0x00088ab4
ram:00088a74  mulhi 0x18,r9,r16
ram:00088a78  mov r16,r15
ram:00088a7a  add r29,r15
ram:00088a7c  ld.w 0x8[r15],r14
ram:00088a80  cmp r0,r14
ram:00088a82  be 0x00088ab0
ram:00088a84  mulhi 0x18,r9,r13
ram:00088a88  mov r13,r12
ram:00088a8a  add r29,r12
ram:00088a8c  ld.w 0x8[r12],r12
ram:00088a90  mov r8,r10
ram:00088a92  shl 0x2,r10
ram:00088a94  mov r10,r11
ram:00088a96  movea 0x0,sp,r16
ram:00088a9a  mov r11,r17
ram:00088a9c  add r16,r17
ram:00088a9e  ld.w 0x0[r17],r14
ram:00088aa2  mov r14,r13
ram:00088aa4  shl 0xc,r13
ram:00088aa6  shr 0x1b,r13
ram:00088aa8  mov r13,r15
ram:00088aaa  mov r15,r10
ram:00088aac  st.b r10,0x11[r12]
ram:00088ab0  LAB_ram_00088ab0: add 0x1,r9
ram:00088ab2  zxb r9
ram:00088ab4  LAB_ram_00088ab4: mov r9,r12
ram:00088ab6  mov r28,r11
ram:00088ab8  cmp r11,r12
ram:00088aba  bnc 0x00088afc
ram:00088abc  mulhi 0x18,r9,r10
ram:00088ac0  mov r10,r17
ram:00088ac2  add r29,r17
ram:00088ac4  ld.w 0x8[r17],r16
ram:00088ac8  cmp r0,r16
ram:00088aca  be 0x00088af8
ram:00088acc  mulhi 0x18,r9,r15
ram:00088ad0  mov r15,r14
ram:00088ad2  add r29,r14
ram:00088ad4  ld.w 0x8[r14],r14
ram:00088ad8  mov r8,r12
ram:00088ada  shl 0x2,r12
ram:00088adc  mov r12,r13
ram:00088ade  movea 0x0,sp,r10
ram:00088ae2  mov r13,r11
ram:00088ae4  add r10,r11
ram:00088ae6  ld.h 0x2[r11],r16
ram:00088aea  mov r16,r15
ram:00088aec  shl 0x17,r15
ram:00088aee  shr 0x1b,r15
ram:00088af0  mov r15,r17
ram:00088af2  mov r17,r10
ram:00088af4  st.b r10,0x11[r14]
ram:00088af8  LAB_ram_00088af8: add 0x1,r9
ram:00088afa  zxb r9
ram:00088afc  LAB_ram_00088afc: mov r9,r14
ram:00088afe  mov r28,r13
ram:00088b00  cmp r13,r14
ram:00088b02  bnc 0x00088b44
ram:00088b04  mulhi 0x18,r9,r12
ram:00088b08  mov r12,r11
ram:00088b0a  add r29,r11
ram:00088b0c  ld.w 0x8[r11],r10
ram:00088b10  cmp r0,r10
ram:00088b12  be 0x00088b40
ram:00088b14  mulhi 0x18,r9,r17
ram:00088b18  mov r17,r16
ram:00088b1a  add r29,r16
ram:00088b1c  ld.w 0x8[r16],r16
ram:00088b20  mov r8,r14
ram:00088b22  shl 0x2,r14
ram:00088b24  mov r14,r15
ram:00088b26  movea 0x0,sp,r12
ram:00088b2a  mov r15,r13
ram:00088b2c  add r12,r13
ram:00088b2e  ld.bu 0x3[r13],r11
ram:00088b32  mov r11,r10
ram:00088b34  shl 0x1a,r10
ram:00088b36  shr 0x1b,r10
ram:00088b38  mov r10,r11
ram:00088b3a  mov r11,r10
ram:00088b3c  st.b r10,0x11[r16]
ram:00088b40  LAB_ram_00088b40: add 0x1,r9
ram:00088b42  zxb r9
ram:00088b44  LAB_ram_00088b44: add 0x1,r8
ram:00088b46  zxb r8
ram:00088b48  LAB_ram_00088b48: mov r8,r17
ram:00088b4a  cmp 0x8,r17
ram:00088b4c  bc 0x00088b50
ram:00088b4e  br 0x00088b5c
ram:00088b50  LAB_ram_00088b50: mov r9,r16
ram:00088b52  mov r28,r15
ram:00088b54  cmp r15,r16
ram:00088b56  bnc 0x00088b5c
ram:00088b58  jr 0x0008899a
ram:00088b5c  LAB_ram_00088b5c: ld.w 0x28[sp],lp
ram:00088b60  ld.w 0x20[sp],r29
ram:00088b64  ld.w 0x24[sp],r28
ram:00088b68  addi 0x2c,sp,sp
ram:00088b6c  jmp [lp]
*/
