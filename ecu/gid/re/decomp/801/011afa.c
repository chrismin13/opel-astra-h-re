// FUN_ram_00011afa @ ram:00011afa  (602 bytes)

undefined4 FUN_ram_00011afa(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  
  if (((&DAT_ram_010462ba)[param_1] & 8) == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar3 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000c1906)[param_2 & 7] & (&DAT_ram_01046336)[iVar3]) == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar1 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2);
      uVar5 = (int)uVar1 >> 3;
      while (uVar5 = uVar5 & 0xffff,
            uVar1 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2)) {
        bVar7 = (&DAT_ram_010462c2)[uVar5] & (&DAT_ram_000c289c)[uVar5 + (short)param_1 * 6];
        uVar4 = (uint)(byte)(&DAT_ram_000c27ed)[param_1];
        while (uVar4 = uVar4 - 1, (int)(uint)(byte)(&DAT_ram_000c27ec)[param_1] <= (int)uVar4) {
          if (((param_2 & 0xff) != uVar4) &&
             (((&DAT_ram_000c1906)[uVar4 & 7] & (&DAT_ram_01046336)[(int)uVar4 >> 3]) != 0)) {
            bVar7 = bVar7 | (&DAT_ram_000c284c)[uVar5 + (short)uVar4 * 6];
          }
        }
        bVar6 = (&DAT_ram_010462c2)[uVar5] ^ bVar7 & (&DAT_ram_0104632c)[uVar5];
        (&DAT_ram_010462c2)[uVar5] = bVar7 & (&DAT_ram_0104632c)[uVar5];
        if (bVar6 != 0) {
          bVar7 = (&DAT_ram_000c190e)[uVar1 & 7];
          for (; ((bVar7 != 0 && (bVar6 != 0)) &&
                 (uVar1 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2)))
              ; uVar1 = uVar1 + 1 & 0xffff) {
            bVar6 = bVar6 & ~bVar7;
            bVar7 = bVar7 << 1;
          }
        }
        uVar5 = uVar5 + 1;
        uVar1 = (uVar5 & 0x1fff) << 3;
      }
      (&DAT_ram_01046336)[iVar3] = (&DAT_ram_01046336)[iVar3] & ~(&DAT_ram_000c1906)[param_2 & 7];
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00011afa  add -0x8,sp
ram:00011afc  st.w r28,0x4[sp]
ram:00011b00  st.w r29,0x0[sp]
ram:00011b04  mov r7,r28
ram:00011b06  zxb r28
ram:00011b08  mov 0x10462ba,r16
ram:00011b0e  mov r6,r17
ram:00011b10  add r16,r17
ram:00011b12  ld.bu 0x0[r17],r14
ram:00011b16  andi 0x8,r14,r15
ram:00011b1a  cmp r0,r15
ram:00011b1c  bne 0x00011b24
ram:00011b1e  mov -0x3,r11
ram:00011b20  jr 0x00011d46
ram:00011b24  LAB_ram_00011b24: mov r28,r13
ram:00011b26  mov r13,r12
ram:00011b28  sar 0x3,r12
ram:00011b2a  mov 0x1046336,r10
ram:00011b30  mov r12,r11
ram:00011b32  add r10,r11
ram:00011b34  ld.bu 0x0[r11],r17
ram:00011b38  mov r28,r16
ram:00011b3a  andi 0x7,r16,r15
ram:00011b3e  mov 0xc1906,r13
ram:00011b44  mov r15,r14
ram:00011b46  add r13,r14
ram:00011b48  ld.bu 0x0[r14],r12
ram:00011b4c  mov r12,r11
ram:00011b4e  and r17,r11
ram:00011b50  cmp r0,r11
ram:00011b52  bne 0x00011b5a
ram:00011b54  mov -0x3,r11
ram:00011b56  jr 0x00011d46
ram:00011b5a  LAB_ram_00011b5a: mov r6,r17
ram:00011b5c  shl 0x1,r17
ram:00011b5e  mov r17,r10
ram:00011b60  mov 0xc2400,r15
ram:00011b66  mov r10,r16
ram:00011b68  add r15,r16
ram:00011b6a  ld.hu 0x0[r16],r7
ram:00011b6e  mov r7,r14
ram:00011b70  mov r14,r13
ram:00011b72  sar 0x3,r13
ram:00011b74  mov r13,r12
ram:00011b76  zxh r12
ram:00011b78  mov r12,r9
ram:00011b7a  jr 0x00011cea
ram:00011b7e  LAB_ram_00011b7e: mov r6,r11
ram:00011b80  sxh r11
ram:00011b82  mulhi 0x6,r11,r10
ram:00011b86  mov r9,r16
ram:00011b88  add r10,r16
ram:00011b8a  mov r16,r17
ram:00011b8c  mov 0xc289c,r14
ram:00011b92  mov r17,r15
ram:00011b94  add r14,r15
ram:00011b96  ld.bu 0x0[r15],r13
ram:00011b9a  mov 0x10462c2,r11
ram:00011ba0  mov r9,r12
ram:00011ba2  add r11,r12
ram:00011ba4  ld.bu 0x0[r12],r10
ram:00011ba8  mov r10,r17
ram:00011baa  and r13,r17
ram:00011bac  mov r17,r16
ram:00011bae  zxb r16
ram:00011bb0  mov r16,r8
ram:00011bb2  addi 0x1,r6,r15
ram:00011bb6  mov 0xc27ec,r13
ram:00011bbc  mov r15,r14
ram:00011bbe  add r13,r14
ram:00011bc0  ld.bu 0x0[r14],r12
ram:00011bc4  addi -0x1,r12,r29
ram:00011bc8  br 0x00011c20
ram:00011bca  LAB_ram_00011bca: mov r28,r11
ram:00011bcc  cmp r29,r11
ram:00011bce  be 0x00011c1e
ram:00011bd0  mov r29,r10
ram:00011bd2  sar 0x3,r10
ram:00011bd4  mov 0x1046336,r16
ram:00011bda  mov r10,r17
ram:00011bdc  add r16,r17
ram:00011bde  ld.bu 0x0[r17],r15
ram:00011be2  andi 0x7,r29,r14
ram:00011be6  mov 0xc1906,r12
ram:00011bec  mov r14,r13
ram:00011bee  add r12,r13
ram:00011bf0  ld.bu 0x0[r13],r11
ram:00011bf4  mov r11,r10
ram:00011bf6  and r15,r10
ram:00011bf8  cmp r0,r10
ram:00011bfa  be 0x00011c1e
ram:00011bfc  mov r29,r17
ram:00011bfe  sxh r17
ram:00011c00  mulhi 0x6,r17,r16
ram:00011c04  mov r9,r14
ram:00011c06  add r16,r14
ram:00011c08  mov r14,r15
ram:00011c0a  mov 0xc284c,r12
ram:00011c10  mov r15,r13
ram:00011c12  add r12,r13
ram:00011c14  ld.bu 0x0[r13],r11
ram:00011c18  mov r11,r10
ram:00011c1a  or r10,r8
ram:00011c1c  zxb r8
ram:00011c1e  LAB_ram_00011c1e: add -0x1,r29
ram:00011c20  LAB_ram_00011c20: mov 0xc27ec,r16
ram:00011c26  mov r6,r17
ram:00011c28  add r16,r17
ram:00011c2a  ld.bu 0x0[r17],r15
ram:00011c2e  cmp r15,r29
ram:00011c30  bge 0x00011bca
ram:00011c32  mov 0x104632c,r13
ram:00011c38  mov r9,r14
ram:00011c3a  add r13,r14
ram:00011c3c  ld.bu 0x0[r14],r12
ram:00011c40  mov r12,r11
ram:00011c42  and r11,r8
ram:00011c44  zxb r8
ram:00011c46  mov r8,r10
ram:00011c48  mov 0x10462c2,r16
ram:00011c4e  mov r9,r17
ram:00011c50  add r16,r17
ram:00011c52  ld.bu 0x0[r17],r15
ram:00011c56  mov r15,r14
ram:00011c58  xor r10,r14
ram:00011c5a  mov r14,r13
ram:00011c5c  zxb r13
ram:00011c5e  mov r13,r29
ram:00011c60  mov 0x10462c2,r11
ram:00011c66  mov r9,r12
ram:00011c68  add r11,r12
ram:00011c6a  st.b r8,0x0[r12]
ram:00011c6e  mov r29,r10
ram:00011c70  cmp r0,r10
ram:00011c72  be 0x00011cda
ram:00011c74  mov r7,r17
ram:00011c76  andi 0x7,r17,r16
ram:00011c7a  mov 0xc190e,r14
ram:00011c80  mov r16,r15
ram:00011c82  add r14,r15
ram:00011c84  ld.bu 0x0[r15],r8
ram:00011c88  br 0x00011cac
ram:00011c8a  LAB_ram_00011c8a: mov r29,r13
ram:00011c8c  mov r8,r12
ram:00011c8e  mov r12,r11
ram:00011c90  and r13,r11
ram:00011c92  cmp r0,r11
ram:00011c94  mov r8,r10
ram:00011c96  not r10,r17
ram:00011c98  mov r17,r16
ram:00011c9a  zxb r16
ram:00011c9c  mov r16,r15
ram:00011c9e  mov r15,r14
ram:00011ca0  and r14,r29
ram:00011ca2  zxb r29
ram:00011ca4  add 0x1,r7
ram:00011ca6  zxh r7
ram:00011ca8  shl 0x1,r8
ram:00011caa  zxb r8
ram:00011cac  LAB_ram_00011cac: mov r8,r13
ram:00011cae  cmp r0,r13
ram:00011cb0  bne 0x00011cb4
ram:00011cb2  br 0x00011cda
ram:00011cb4  LAB_ram_00011cb4: mov r29,r12
ram:00011cb6  cmp r0,r12
ram:00011cb8  bne 0x00011cbc
ram:00011cba  br 0x00011cda
ram:00011cbc  LAB_ram_00011cbc: mov r7,r11
ram:00011cbe  addi 0x1,r6,r10
ram:00011cc2  mov r10,r16
ram:00011cc4  shl 0x1,r16
ram:00011cc6  mov r16,r17
ram:00011cc8  mov 0xc2400,r14
ram:00011cce  mov r17,r15
ram:00011cd0  add r14,r15
ram:00011cd2  ld.hu 0x0[r15],r13
ram:00011cd6  cmp r13,r11
ram:00011cd8  bc 0x00011c8a
ram:00011cda  LAB_ram_00011cda: add 0x1,r9
ram:00011cdc  zxh r9
ram:00011cde  mov r9,r12
ram:00011ce0  mov r12,r11
ram:00011ce2  shl 0x3,r11
ram:00011ce4  mov r11,r10
ram:00011ce6  zxh r10
ram:00011ce8  mov r10,r7
ram:00011cea  LAB_ram_00011cea: mov r7,r17
ram:00011cec  addi 0x1,r6,r16
ram:00011cf0  mov r16,r14
ram:00011cf2  shl 0x1,r14
ram:00011cf4  mov r14,r15
ram:00011cf6  mov 0xc2400,r12
ram:00011cfc  mov r15,r13
ram:00011cfe  add r12,r13
ram:00011d00  ld.hu 0x0[r13],r11
ram:00011d04  cmp r11,r17
ram:00011d06  bnc 0x00011d0c
ram:00011d08  jr 0x00011b7e
ram:00011d0c  LAB_ram_00011d0c: mov r28,r10
ram:00011d0e  andi 0x7,r10,r17
ram:00011d12  mov 0xc1906,r15
ram:00011d18  mov r17,r16
ram:00011d1a  add r15,r16
ram:00011d1c  ld.bu 0x0[r16],r14
ram:00011d20  not r14,r13
ram:00011d22  mov r13,r12
ram:00011d24  zxb r12
ram:00011d26  mov r12,r11
ram:00011d28  mov r11,r10
ram:00011d2a  mov r28,r17
ram:00011d2c  mov r17,r16
ram:00011d2e  sar 0x3,r16
ram:00011d30  mov 0x1046336,r14
ram:00011d36  mov r16,r15
ram:00011d38  add r14,r15
ram:00011d3a  ld.bu 0x0[r15],r13
ram:00011d3e  and r10,r13
ram:00011d40  st.b r13,0x0[r15]
ram:00011d44  mov 0x2,r11
ram:00011d46  LAB_ram_00011d46: mov r11,r10
ram:00011d48  ld.w 0x0[sp],r29
ram:00011d4c  ld.w 0x4[sp],r28
ram:00011d50  add 0x8,sp
ram:00011d52  jmp [lp]
*/
