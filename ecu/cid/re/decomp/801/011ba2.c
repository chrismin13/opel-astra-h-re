// il_rx_timeout_disconnect @ ram:00011ba2  (602 bytes)

/* (channel, network) Network ended: its timeouts stop */

undefined4 il_rx_timeout_disconnect(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  
  if (((&DAT_ram_010d54ca)[param_1] & 8) == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar3 = (int)(param_2 & 0xff) >> 3;
    if (((&DAT_ram_000bbf8e)[param_2 & 7] & (&vn_timeout_active)[iVar3]) == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar1 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2);
      uVar5 = (int)uVar1 >> 3;
      while (uVar5 = uVar5 & 0xffff,
            uVar1 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2)) {
        bVar7 = (&DAT_ram_010d54d2)[uVar5] & (&DAT_ram_000bcf24)[uVar5 + (short)param_1 * 6];
        uVar4 = (uint)(byte)(&DAT_ram_000bce75)[param_1];
        while (uVar4 = uVar4 - 1, (int)(uint)(byte)(&DAT_ram_000bce74)[param_1] <= (int)uVar4) {
          if (((param_2 & 0xff) != uVar4) &&
             (((&DAT_ram_000bbf8e)[uVar4 & 7] & (&vn_timeout_active)[(int)uVar4 >> 3]) != 0)) {
            bVar7 = bVar7 | (&vn_rx_frames)[uVar5 + (short)uVar4 * 6];
          }
        }
        bVar6 = (&DAT_ram_010d54d2)[uVar5] ^ bVar7 & (&DAT_ram_010d553c)[uVar5];
        (&DAT_ram_010d54d2)[uVar5] = bVar7 & (&DAT_ram_010d553c)[uVar5];
        if (bVar6 != 0) {
          bVar7 = (&DAT_ram_000bbf96)[uVar1 & 7];
          for (; ((bVar7 != 0 && (bVar6 != 0)) &&
                 (uVar1 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2)))
              ; uVar1 = uVar1 + 1 & 0xffff) {
            bVar6 = bVar6 & ~bVar7;
            bVar7 = bVar7 << 1;
          }
        }
        uVar5 = uVar5 + 1;
        uVar1 = (uVar5 & 0x1fff) << 3;
      }
      (&vn_timeout_active)[iVar3] = (&vn_timeout_active)[iVar3] & ~(&DAT_ram_000bbf8e)[param_2 & 7];
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00011ba2  add -0x8,sp
ram:00011ba4  st.w r28,0x4[sp]
ram:00011ba8  st.w r29,0x0[sp]
ram:00011bac  mov r7,r28
ram:00011bae  zxb r28
ram:00011bb0  mov 0x10d54ca,r16
ram:00011bb6  mov r6,r17
ram:00011bb8  add r16,r17
ram:00011bba  ld.bu 0x0[r17],r14
ram:00011bbe  andi 0x8,r14,r15
ram:00011bc2  cmp r0,r15
ram:00011bc4  bne 0x00011bcc
ram:00011bc6  mov -0x3,r11
ram:00011bc8  jr 0x00011dee
ram:00011bcc  LAB_ram_00011bcc: mov r28,r13
ram:00011bce  mov r13,r12
ram:00011bd0  sar 0x3,r12
ram:00011bd2  mov 0x10d5546,r10
ram:00011bd8  mov r12,r11
ram:00011bda  add r10,r11
ram:00011bdc  ld.bu 0x0[r11],r17
ram:00011be0  mov r28,r16
ram:00011be2  andi 0x7,r16,r15
ram:00011be6  mov 0xbbf8e,r13
ram:00011bec  mov r15,r14
ram:00011bee  add r13,r14
ram:00011bf0  ld.bu 0x0[r14],r12
ram:00011bf4  mov r12,r11
ram:00011bf6  and r17,r11
ram:00011bf8  cmp r0,r11
ram:00011bfa  bne 0x00011c02
ram:00011bfc  mov -0x3,r11
ram:00011bfe  jr 0x00011dee
ram:00011c02  LAB_ram_00011c02: mov r6,r17
ram:00011c04  shl 0x1,r17
ram:00011c06  mov r17,r10
ram:00011c08  mov 0xbca88,r15
ram:00011c0e  mov r10,r16
ram:00011c10  add r15,r16
ram:00011c12  ld.hu 0x0[r16],r7
ram:00011c16  mov r7,r14
ram:00011c18  mov r14,r13
ram:00011c1a  sar 0x3,r13
ram:00011c1c  mov r13,r12
ram:00011c1e  zxh r12
ram:00011c20  mov r12,r9
ram:00011c22  jr 0x00011d92
ram:00011c26  LAB_ram_00011c26: mov r6,r11
ram:00011c28  sxh r11
ram:00011c2a  mulhi 0x6,r11,r10
ram:00011c2e  mov r9,r16
ram:00011c30  add r10,r16
ram:00011c32  mov r16,r17
ram:00011c34  mov 0xbcf24,r14
ram:00011c3a  mov r17,r15
ram:00011c3c  add r14,r15
ram:00011c3e  ld.bu 0x0[r15],r13
ram:00011c42  mov 0x10d54d2,r11
ram:00011c48  mov r9,r12
ram:00011c4a  add r11,r12
ram:00011c4c  ld.bu 0x0[r12],r10
ram:00011c50  mov r10,r17
ram:00011c52  and r13,r17
ram:00011c54  mov r17,r16
ram:00011c56  zxb r16
ram:00011c58  mov r16,r8
ram:00011c5a  addi 0x1,r6,r15
ram:00011c5e  mov 0xbce74,r13
ram:00011c64  mov r15,r14
ram:00011c66  add r13,r14
ram:00011c68  ld.bu 0x0[r14],r12
ram:00011c6c  addi -0x1,r12,r29
ram:00011c70  br 0x00011cc8
ram:00011c72  LAB_ram_00011c72: mov r28,r11
ram:00011c74  cmp r29,r11
ram:00011c76  be 0x00011cc6
ram:00011c78  mov r29,r10
ram:00011c7a  sar 0x3,r10
ram:00011c7c  mov 0x10d5546,r16
ram:00011c82  mov r10,r17
ram:00011c84  add r16,r17
ram:00011c86  ld.bu 0x0[r17],r15
ram:00011c8a  andi 0x7,r29,r14
ram:00011c8e  mov 0xbbf8e,r12
ram:00011c94  mov r14,r13
ram:00011c96  add r12,r13
ram:00011c98  ld.bu 0x0[r13],r11
ram:00011c9c  mov r11,r10
ram:00011c9e  and r15,r10
ram:00011ca0  cmp r0,r10
ram:00011ca2  be 0x00011cc6
ram:00011ca4  mov r29,r17
ram:00011ca6  sxh r17
ram:00011ca8  mulhi 0x6,r17,r16
ram:00011cac  mov r9,r14
ram:00011cae  add r16,r14
ram:00011cb0  mov r14,r15
ram:00011cb2  mov 0xbced4,r12
ram:00011cb8  mov r15,r13
ram:00011cba  add r12,r13
ram:00011cbc  ld.bu 0x0[r13],r11
ram:00011cc0  mov r11,r10
ram:00011cc2  or r10,r8
ram:00011cc4  zxb r8
ram:00011cc6  LAB_ram_00011cc6: add -0x1,r29
ram:00011cc8  LAB_ram_00011cc8: mov 0xbce74,r16
ram:00011cce  mov r6,r17
ram:00011cd0  add r16,r17
ram:00011cd2  ld.bu 0x0[r17],r15
ram:00011cd6  cmp r15,r29
ram:00011cd8  bge 0x00011c72
ram:00011cda  mov 0x10d553c,r13
ram:00011ce0  mov r9,r14
ram:00011ce2  add r13,r14
ram:00011ce4  ld.bu 0x0[r14],r12
ram:00011ce8  mov r12,r11
ram:00011cea  and r11,r8
ram:00011cec  zxb r8
ram:00011cee  mov r8,r10
ram:00011cf0  mov 0x10d54d2,r16
ram:00011cf6  mov r9,r17
ram:00011cf8  add r16,r17
ram:00011cfa  ld.bu 0x0[r17],r15
ram:00011cfe  mov r15,r14
ram:00011d00  xor r10,r14
ram:00011d02  mov r14,r13
ram:00011d04  zxb r13
ram:00011d06  mov r13,r29
ram:00011d08  mov 0x10d54d2,r11
ram:00011d0e  mov r9,r12
ram:00011d10  add r11,r12
ram:00011d12  st.b r8,0x0[r12]
ram:00011d16  mov r29,r10
ram:00011d18  cmp r0,r10
ram:00011d1a  be 0x00011d82
ram:00011d1c  mov r7,r17
ram:00011d1e  andi 0x7,r17,r16
ram:00011d22  mov 0xbbf96,r14
ram:00011d28  mov r16,r15
ram:00011d2a  add r14,r15
ram:00011d2c  ld.bu 0x0[r15],r8
ram:00011d30  br 0x00011d54
ram:00011d32  LAB_ram_00011d32: mov r29,r13
ram:00011d34  mov r8,r12
ram:00011d36  mov r12,r11
ram:00011d38  and r13,r11
ram:00011d3a  cmp r0,r11
ram:00011d3c  mov r8,r10
ram:00011d3e  not r10,r17
ram:00011d40  mov r17,r16
ram:00011d42  zxb r16
ram:00011d44  mov r16,r15
ram:00011d46  mov r15,r14
ram:00011d48  and r14,r29
ram:00011d4a  zxb r29
ram:00011d4c  add 0x1,r7
ram:00011d4e  zxh r7
ram:00011d50  shl 0x1,r8
ram:00011d52  zxb r8
ram:00011d54  LAB_ram_00011d54: mov r8,r13
ram:00011d56  cmp r0,r13
ram:00011d58  bne 0x00011d5c
ram:00011d5a  br 0x00011d82
ram:00011d5c  LAB_ram_00011d5c: mov r29,r12
ram:00011d5e  cmp r0,r12
ram:00011d60  bne 0x00011d64
ram:00011d62  br 0x00011d82
ram:00011d64  LAB_ram_00011d64: mov r7,r11
ram:00011d66  addi 0x1,r6,r10
ram:00011d6a  mov r10,r16
ram:00011d6c  shl 0x1,r16
ram:00011d6e  mov r16,r17
ram:00011d70  mov 0xbca88,r14
ram:00011d76  mov r17,r15
ram:00011d78  add r14,r15
ram:00011d7a  ld.hu 0x0[r15],r13
ram:00011d7e  cmp r13,r11
ram:00011d80  bc 0x00011d32
ram:00011d82  LAB_ram_00011d82: add 0x1,r9
ram:00011d84  zxh r9
ram:00011d86  mov r9,r12
ram:00011d88  mov r12,r11
ram:00011d8a  shl 0x3,r11
ram:00011d8c  mov r11,r10
ram:00011d8e  zxh r10
ram:00011d90  mov r10,r7
ram:00011d92  LAB_ram_00011d92: mov r7,r17
ram:00011d94  addi 0x1,r6,r16
ram:00011d98  mov r16,r14
ram:00011d9a  shl 0x1,r14
ram:00011d9c  mov r14,r15
ram:00011d9e  mov 0xbca88,r12
ram:00011da4  mov r15,r13
ram:00011da6  add r12,r13
ram:00011da8  ld.hu 0x0[r13],r11
ram:00011dac  cmp r11,r17
ram:00011dae  bnc 0x00011db4
ram:00011db0  jr 0x00011c26
ram:00011db4  LAB_ram_00011db4: mov r28,r10
ram:00011db6  andi 0x7,r10,r17
ram:00011dba  mov 0xbbf8e,r15
ram:00011dc0  mov r17,r16
ram:00011dc2  add r15,r16
ram:00011dc4  ld.bu 0x0[r16],r14
ram:00011dc8  not r14,r13
ram:00011dca  mov r13,r12
ram:00011dcc  zxb r12
ram:00011dce  mov r12,r11
ram:00011dd0  mov r11,r10
ram:00011dd2  mov r28,r17
ram:00011dd4  mov r17,r16
ram:00011dd6  sar 0x3,r16
ram:00011dd8  mov 0x10d5546,r14
ram:00011dde  mov r16,r15
ram:00011de0  add r14,r15
ram:00011de2  ld.bu 0x0[r15],r13
ram:00011de6  and r10,r13
ram:00011de8  st.b r13,0x0[r15]
ram:00011dec  mov 0x2,r11
ram:00011dee  LAB_ram_00011dee: mov r11,r10
ram:00011df0  ld.w 0x0[sp],r29
ram:00011df4  ld.w 0x4[sp],r28
ram:00011df8  add 0x8,sp
ram:00011dfa  jmp [lp]
*/
