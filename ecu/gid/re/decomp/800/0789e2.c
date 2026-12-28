// FUN_ram_000789e2 @ ram:000789e2  (582 bytes)

uint FUN_ram_000789e2(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0xac) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_ram_00070ef2(param_1);
    if (iVar1 == 0) {
      uVar3 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070f0e(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = ((uVar2 & 0xffff) + 5) / 10;
      if (0x18d < uVar2) {
        uVar2 = 0x18e;
      }
    }
    else if (iVar1 == 3) {
      uVar3 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070f0e(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (0x23e5d8 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x3b) {
        uVar2 = 0x3b;
      }
    }
    else if (iVar1 == 1) {
      uVar3 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070f0e(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (1000000 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x19) {
        uVar2 = 0x19;
      }
    }
    else {
      uVar3 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = FUN_ram_000be948(*(undefined4 *)(param_1 + 0xac));
      uVar2 = FUN_ram_00070f0e(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (0x2b1cb8 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x47) {
        uVar2 = 0x47;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000789e2  addi -0x1c,sp,sp
ram:000789e6  st.w lp,0x18[sp]
ram:000789ea  st.w r26,0x14[sp]
ram:000789ee  st.w r27,0x10[sp]
ram:000789f2  st.w r29,0xc[sp]
ram:000789f6  mov r6,r29
ram:000789f8  mov 0x0,r12
ram:000789fa  ld.w 0xac[r29],r16
ram:000789fe  cmp r0,r16
ram:00078a00  bne 0x00078a08
ram:00078a02  mov 0x0,r11
ram:00078a04  jr 0x00078c10
ram:00078a08  LAB_ram_00078a08: mov r29,r6
ram:00078a0a  jarl 0x00070ef2,lp
ram:00078a0e  cmp r0,r10
ram:00078a10  bne 0x00078a78
ram:00078a12  ld.w 0xd4[r29],r12
ram:00078a16  mov r12,r6
ram:00078a18  jarl 0x000be948,lp
ram:00078a1c  mov r10,r26
ram:00078a1e  mov r11,r27
ram:00078a20  ld.w 0xac[r29],r12
ram:00078a24  mov r12,r6
ram:00078a26  jarl 0x000be948,lp
ram:00078a2a  mov r29,r6
ram:00078a2c  mov r26,r8
ram:00078a2e  mov r27,r9
ram:00078a30  st.w r10,0x0[sp]
ram:00078a34  st.w r11,0x4[sp]
ram:00078a38  mov 0x3,r15
ram:00078a3a  st.w r15,0x8[sp]
ram:00078a3e  jarl 0x00070f0e,lp
ram:00078a42  mov r10,r11
ram:00078a44  zxh r11
ram:00078a46  mov r11,r12
ram:00078a48  mov r12,r14
ram:00078a4a  addi 0x5,r14,r13
ram:00078a4e  mov 0xa,r11
ram:00078a50  mov r13,r10
ram:00078a52  divh r11,r10
ram:00078a54  mov r10,r12
ram:00078a56  mov r12,r16
ram:00078a58  zxh r16
ram:00078a5a  mov r16,r12
ram:00078a5c  mov r12,r15
ram:00078a5e  addi -0x18e,r15,r0
ram:00078a62  bnc 0x00078a6a
ram:00078a64  movea 0x18e,r0,r11
ram:00078a68  br 0x00078a72
ram:00078a6a  LAB_ram_00078a6a: mov r12,r14
ram:00078a6c  mov r14,r13
ram:00078a6e  zxh r13
ram:00078a70  mov r13,r11
ram:00078a72  LAB_ram_00078a72: mov r11,r12
ram:00078a74  jr 0x00078c0c
ram:00078a78  LAB_ram_00078a78: cmp 0x3,r10
ram:00078a7a  bne 0x00078b02
ram:00078a7c  ld.w 0xd4[r29],r12
ram:00078a80  mov r12,r6
ram:00078a82  jarl 0x000be948,lp
ram:00078a86  mov r10,r26
ram:00078a88  mov r11,r27
ram:00078a8a  ld.w 0xac[r29],r12
ram:00078a8e  mov r12,r6
ram:00078a90  jarl 0x000be948,lp
ram:00078a94  mov r29,r6
ram:00078a96  mov r26,r8
ram:00078a98  mov r27,r9
ram:00078a9a  st.w r10,0x0[sp]
ram:00078a9e  st.w r11,0x4[sp]
ram:00078aa2  mov 0x3,r12
ram:00078aa4  st.w r12,0x8[sp]
ram:00078aa8  jarl 0x00070f0e,lp
ram:00078aac  mov r10,r11
ram:00078aae  zxh r11
ram:00078ab0  mov r11,r12
ram:00078ab2  mov 0x23e5d8,r10
ram:00078ab8  mov r10,r11
ram:00078aba  div r12,r11,r0
ram:00078abe  addi 0x5,r11,r16
ram:00078ac2  mov 0xa,r14
ram:00078ac4  mov r16,r13
ram:00078ac6  divh r14,r13
ram:00078ac8  mov r13,r15
ram:00078aca  mov r15,r12
ram:00078acc  zxh r12
ram:00078ace  mov r12,r11
ram:00078ad0  addi -0x3e7,r11,r0
ram:00078ad4  bnc 0x00078adc
ram:00078ad6  movea 0x3e7,r0,r11
ram:00078ada  br 0x00078ae4
ram:00078adc  LAB_ram_00078adc: mov r12,r10
ram:00078ade  mov r10,r16
ram:00078ae0  zxh r16
ram:00078ae2  mov r16,r11
ram:00078ae4  LAB_ram_00078ae4: mov r11,r12
ram:00078ae6  mov r12,r15
ram:00078ae8  addi -0x3b,r15,r0
ram:00078aec  bc 0x00078af4
ram:00078aee  movea 0x3b,r0,r11
ram:00078af2  br 0x00078afc
ram:00078af4  LAB_ram_00078af4: mov r12,r14
ram:00078af6  mov r14,r13
ram:00078af8  zxh r13
ram:00078afa  mov r13,r11
ram:00078afc  LAB_ram_00078afc: mov r11,r12
ram:00078afe  jr 0x00078c0c
ram:00078b02  LAB_ram_00078b02: cmp 0x1,r10
ram:00078b04  bne 0x00078b8a
ram:00078b06  ld.w 0xd4[r29],r12
ram:00078b0a  mov r12,r6
ram:00078b0c  jarl 0x000be948,lp
ram:00078b10  mov r10,r26
ram:00078b12  mov r11,r27
ram:00078b14  ld.w 0xac[r29],r12
ram:00078b18  mov r12,r6
ram:00078b1a  jarl 0x000be948,lp
ram:00078b1e  mov r29,r6
ram:00078b20  mov r26,r8
ram:00078b22  mov r27,r9
ram:00078b24  st.w r10,0x0[sp]
ram:00078b28  st.w r11,0x4[sp]
ram:00078b2c  mov 0x3,r12
ram:00078b2e  st.w r12,0x8[sp]
ram:00078b32  jarl 0x00070f0e,lp
ram:00078b36  mov r10,r11
ram:00078b38  zxh r11
ram:00078b3a  mov r11,r12
ram:00078b3c  mov 0xf4240,r10
ram:00078b42  mov r10,r11
ram:00078b44  div r12,r11,r0
ram:00078b48  addi 0x5,r11,r16
ram:00078b4c  mov 0xa,r14
ram:00078b4e  mov r16,r13
ram:00078b50  divh r14,r13
ram:00078b52  mov r13,r15
ram:00078b54  mov r15,r12
ram:00078b56  zxh r12
ram:00078b58  mov r12,r11
ram:00078b5a  addi -0x3e7,r11,r0
ram:00078b5e  bnc 0x00078b66
ram:00078b60  movea 0x3e7,r0,r11
ram:00078b64  br 0x00078b6e
ram:00078b66  LAB_ram_00078b66: mov r12,r10
ram:00078b68  mov r10,r16
ram:00078b6a  zxh r16
ram:00078b6c  mov r16,r11
ram:00078b6e  LAB_ram_00078b6e: mov r11,r12
ram:00078b70  mov r12,r15
ram:00078b72  addi -0x19,r15,r0
ram:00078b76  bc 0x00078b7e
ram:00078b78  movea 0x19,r0,r11
ram:00078b7c  br 0x00078b86
ram:00078b7e  LAB_ram_00078b7e: mov r12,r14
ram:00078b80  mov r14,r13
ram:00078b82  zxh r13
ram:00078b84  mov r13,r11
ram:00078b86  LAB_ram_00078b86: mov r11,r12
ram:00078b88  br 0x00078c0c
ram:00078b8a  LAB_ram_00078b8a: ld.w 0xd4[r29],r12
ram:00078b8e  mov r12,r6
ram:00078b90  jarl 0x000be948,lp
ram:00078b94  mov r10,r26
ram:00078b96  mov r11,r27
ram:00078b98  ld.w 0xac[r29],r12
ram:00078b9c  mov r12,r6
ram:00078b9e  jarl 0x000be948,lp
ram:00078ba2  mov r29,r6
ram:00078ba4  mov r26,r8
ram:00078ba6  mov r27,r9
ram:00078ba8  st.w r10,0x0[sp]
ram:00078bac  st.w r11,0x4[sp]
ram:00078bb0  mov 0x3,r12
ram:00078bb2  st.w r12,0x8[sp]
ram:00078bb6  jarl 0x00070f0e,lp
ram:00078bba  mov r10,r11
ram:00078bbc  zxh r11
ram:00078bbe  mov r11,r12
ram:00078bc0  mov 0x2b1cb8,r10
ram:00078bc6  mov r10,r11
ram:00078bc8  div r12,r11,r0
ram:00078bcc  addi 0x5,r11,r16
ram:00078bd0  mov 0xa,r14
ram:00078bd2  mov r16,r13
ram:00078bd4  divh r14,r13
ram:00078bd6  mov r13,r15
ram:00078bd8  mov r15,r12
ram:00078bda  zxh r12
ram:00078bdc  mov r12,r11
ram:00078bde  addi -0x3e7,r11,r0
ram:00078be2  bnc 0x00078bea
ram:00078be4  movea 0x3e7,r0,r11
ram:00078be8  br 0x00078bf2
ram:00078bea  LAB_ram_00078bea: mov r12,r10
ram:00078bec  mov r10,r16
ram:00078bee  zxh r16
ram:00078bf0  mov r16,r11
ram:00078bf2  LAB_ram_00078bf2: mov r11,r12
ram:00078bf4  mov r12,r15
ram:00078bf6  addi -0x47,r15,r0
ram:00078bfa  bc 0x00078c02
ram:00078bfc  movea 0x47,r0,r11
ram:00078c00  br 0x00078c0a
ram:00078c02  LAB_ram_00078c02: mov r12,r14
ram:00078c04  mov r14,r13
ram:00078c06  zxh r13
ram:00078c08  mov r13,r11
ram:00078c0a  LAB_ram_00078c0a: mov r11,r12
ram:00078c0c  LAB_ram_00078c0c: mov r12,r11
ram:00078c0e  zxh r11
ram:00078c10  LAB_ram_00078c10: mov r11,r10
ram:00078c12  ld.w 0x18[sp],lp
ram:00078c16  ld.w 0xc[sp],r29
ram:00078c1a  ld.w 0x10[sp],r27
ram:00078c1e  ld.w 0x14[sp],r26
ram:00078c22  addi 0x1c,sp,sp
ram:00078c26  jmp [lp]
*/
