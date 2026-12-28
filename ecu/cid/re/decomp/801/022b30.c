// tp_tx_task @ ram:00022b30  (596 bytes)

/* ISO-TP: sender state machine */

void tp_tx_task(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  
  iVar4 = *param_1;
  puVar5 = (undefined1 *)((int)param_1 + 0x15);
  iVar7 = *(int *)(iVar4 + 0x24);
  bVar1 = *(byte *)((int)&PTR_DAT_ram_01010000_ram_000bd690 + iVar7);
  uVar6 = param_1[2];
  if (uVar6 < 3) {
    if (uVar6 == 1) {
      if ((short)param_1[10] == 0) {
        param_1[2] = 0;
        (**(code **)(iVar4 + 0x18))(1);
        return;
      }
      if (iVar7 == 2) {
        *puVar5 = *(undefined1 *)(param_1[1] + 0xb);
      }
      else if (iVar7 == 3) {
        *puVar5 = *(undefined1 *)(param_1[1] + 0xc);
      }
      uVar2 = *(ushort *)(param_1[1] + 8);
      bVar3 = (byte)uVar2;
      if (uVar2 <= (byte)(&DAT_ram_000bd6a0)[iVar7]) {
        puVar5[bVar1] = bVar3 & 0xf;
        *(byte *)(param_1 + 5) = (bVar3 & 0xf) + bVar1 + '\x01';
        memcpy(puVar5 + (byte)(&DAT_ram_000bd69c)[iVar7],*(undefined4 *)(param_1[1] + 4),
               uVar2 & 0xff);
        iVar4 = tp_transmit(param_1,0);
        if (iVar4 == 0) {
          return;
        }
        param_1[2] = 10;
        return;
      }
      if (0xfff < uVar2) {
        (**(code **)(iVar4 + 0x18))(9);
        param_1[2] = 0;
        return;
      }
      puVar5[bVar1] = ((byte)(uVar2 >> 8) & 0xf) + 0x10;
      puVar5[bVar1 + 1] = bVar3;
      *(undefined1 *)(param_1 + 5) = 8;
      memcpy(puVar5 + (byte)(&DAT_ram_000bd694)[iVar7],*(undefined4 *)(param_1[1] + 4),
             (&DAT_ram_000bd698)[iVar7]);
      iVar4 = tp_transmit(param_1,0);
      if (iVar4 == 0) {
        return;
      }
      *(undefined1 *)((int)param_1 + 0x31) = 0;
      *(ushort *)((int)param_1 + 0x2e) = (ushort)(byte)(&DAT_ram_000bd698)[iVar7];
      param_1[2] = 0xb;
      return;
    }
    if (uVar6 != 2) {
      return;
    }
  }
  else {
    if (uVar6 < 4) {
      if ((short)param_1[10] == 0) {
        param_1[2] = 0;
        (**(code **)(iVar4 + 0x18))(1);
        return;
      }
      tp_send_consecutive(param_1);
      return;
    }
    if (uVar6 != 4) {
      if (3 < uVar6 - 10) {
        return;
      }
      if ((short)param_1[10] != 0) {
        return;
      }
      param_1[2] = 0;
      (**(code **)(iVar4 + 0x18))(1);
      return;
    }
  }
  if ((short)param_1[10] == 0) {
    param_1[2] = 0;
    (**(code **)(iVar4 + 0x18))(2);
  }
  return;
}


/* ---- disassembly ----
ram:00022b30  add -0x10,sp
ram:00022b32  st.w lp,0xc[sp]
ram:00022b36  st.w r27,0x8[sp]
ram:00022b3a  st.w r28,0x4[sp]
ram:00022b3e  st.w r29,0x0[sp]
ram:00022b42  mov r6,r29
ram:00022b44  ld.w 0x0[r29],r8
ram:00022b48  movea 0x15,r29,r9
ram:00022b4c  ld.w 0x24[r8],r28
ram:00022b50  mov 0xbd690,r16
ram:00022b56  mov r28,r17
ram:00022b58  add r16,r17
ram:00022b5a  ld.bu 0x0[r17],r27
ram:00022b5e  ld.w 0x8[r29],r10
ram:00022b62  cmp 0x3,r10
ram:00022b64  bnc 0x00022b76
ram:00022b66  cmp 0x1,r10
ram:00022b68  be 0x00022b92
ram:00022b6a  cmp 0x2,r10
ram:00022b6c  bne 0x00022b72
ram:00022b6e  jr 0x00022d30
ram:00022b72  LAB_ram_00022b72: jr 0x00022d6e
ram:00022b76  LAB_ram_00022b76: cmp 0x4,r10
ram:00022b78  bnc 0x00022b7e
ram:00022b7a  jr 0x00022d4c
ram:00022b7e  LAB_ram_00022b7e: bne 0x00022b84
ram:00022b80  jr 0x00022d30
ram:00022b84  LAB_ram_00022b84: add -0xa,r10
ram:00022b86  cmp 0x3,r10
ram:00022b88  bh 0x00022b8e
ram:00022b8a  jr 0x00022d14
ram:00022b8e  LAB_ram_00022b8e: jr 0x00022d6e
ram:00022b92  LAB_ram_00022b92: ld.hu 0x28[r29],r15
ram:00022b96  cmp r0,r15
ram:00022b98  bne 0x00022bb0
ram:00022b9a  st.w r0,0x8[r29]
ram:00022b9e  mov 0x1,r6
ram:00022ba0  ld.w 0x18[r8],r14
ram:00022ba4  mov 0x22bac,lp
ram:00022baa  jmp [r14]
ram:00022bac  jr 0x00022d6e
ram:00022bb0  LAB_ram_00022bb0: cmp 0x2,r28
ram:00022bb2  bne 0x00022bc2
ram:00022bb4  ld.w 0x4[r29],r13
ram:00022bb8  ld.bu 0xb[r13],r12
ram:00022bbc  st.b r12,0x0[r9]
ram:00022bc0  br 0x00022bd2
ram:00022bc2  LAB_ram_00022bc2: cmp 0x3,r28
ram:00022bc4  bne 0x00022bd2
ram:00022bc6  ld.w 0x4[r29],r11
ram:00022bca  ld.bu 0xc[r11],r10
ram:00022bce  st.b r10,0x0[r9]
ram:00022bd2  LAB_ram_00022bd2: ld.w 0x4[r29],r17
ram:00022bd6  ld.hu 0x8[r17],lp
ram:00022bda  mov lp,r16
ram:00022bdc  mov 0xbd6a0,r14
ram:00022be2  mov r28,r15
ram:00022be4  add r14,r15
ram:00022be6  ld.bu 0x0[r15],r13
ram:00022bea  cmp r13,r16
ram:00022bec  bh 0x00022c60
ram:00022bee  mov r27,r12
ram:00022bf0  add r9,r12
ram:00022bf2  mov lp,r11
ram:00022bf4  andi 0xf,r11,r10
ram:00022bf8  mov r10,r17
ram:00022bfa  zxb r17
ram:00022bfc  st.b r17,0x0[r12]
ram:00022c00  mov r27,r16
ram:00022c02  mov lp,r15
ram:00022c04  andi 0xf,r15,r14
ram:00022c08  mov r14,r13
ram:00022c0a  zxb r13
ram:00022c0c  mov r13,r12
ram:00022c0e  mov r12,r11
ram:00022c10  add r16,r11
ram:00022c12  addi 0x1,r11,r10
ram:00022c16  mov r10,r17
ram:00022c18  zxb r17
ram:00022c1a  st.b r17,0x14[r29]
ram:00022c1e  mov 0xbd69c,r15
ram:00022c24  mov r28,r16
ram:00022c26  add r15,r16
ram:00022c28  ld.bu 0x0[r16],r13
ram:00022c2c  mov r13,r14
ram:00022c2e  add r9,r14
ram:00022c30  mov r14,r6
ram:00022c32  ld.w 0x4[r29],r12
ram:00022c36  ld.w 0x4[r12],r7
ram:00022c3a  mov lp,r11
ram:00022c3c  zxb r11
ram:00022c3e  mov r11,r10
ram:00022c40  mov r10,r8
ram:00022c42  jarl 0x000aacf8,lp
ram:00022c46  mov r29,r6
ram:00022c48  mov 0x0,r7
ram:00022c4a  jarl 0x00022f14,lp
ram:00022c4e  cmp r0,r10
ram:00022c50  bne 0x00022c56
ram:00022c52  jr 0x00022d6e
ram:00022c56  LAB_ram_00022c56: mov 0xa,r17
ram:00022c58  st.w r17,0x8[r29]
ram:00022c5c  jr 0x00022d6e
ram:00022c60  LAB_ram_00022c60: mov lp,r16
ram:00022c62  addi -0x1000,r16,r0
ram:00022c66  bc 0x00022d00
ram:00022c68  mov r27,r15
ram:00022c6a  add r9,r15
ram:00022c6c  mov lp,r14
ram:00022c6e  andi 0xf00,r14,r13
ram:00022c72  mov r13,r12
ram:00022c74  sar 0x8,r12
ram:00022c76  mov r12,r11
ram:00022c78  zxb r11
ram:00022c7a  mov r11,r10
ram:00022c7c  addi 0x10,r10,r17
ram:00022c80  mov r17,r16
ram:00022c82  zxb r16
ram:00022c84  st.b r16,0x0[r15]
ram:00022c88  mov r27,r15
ram:00022c8a  addi 0x1,r15,r14
ram:00022c8e  mov r14,r13
ram:00022c90  add r9,r13
ram:00022c92  mov lp,r12
ram:00022c94  andi 0xff,r12,r11
ram:00022c98  mov r11,r10
ram:00022c9a  zxb r10
ram:00022c9c  st.b r10,0x0[r13]
ram:00022ca0  mov 0x8,r17
ram:00022ca2  st.b r17,0x14[r29]
ram:00022ca6  mov 0xbd694,r15
ram:00022cac  mov r28,r16
ram:00022cae  add r15,r16
ram:00022cb0  ld.bu 0x0[r16],r13
ram:00022cb4  mov r13,r14
ram:00022cb6  add r9,r14
ram:00022cb8  mov r14,r6
ram:00022cba  ld.w 0x4[r29],r12
ram:00022cbe  ld.w 0x4[r12],r7
ram:00022cc2  mov 0xbd698,r10
ram:00022cc8  mov r28,r11
ram:00022cca  add r10,r11
ram:00022ccc  ld.bu 0x0[r11],r17
ram:00022cd0  mov r17,r8
ram:00022cd2  jarl 0x000aacf8,lp
ram:00022cd6  mov r29,r6
ram:00022cd8  mov 0x0,r7
ram:00022cda  jarl 0x00022f14,lp
ram:00022cde  cmp r0,r10
ram:00022ce0  be 0x00022d6e
ram:00022ce2  st.b r0,0x31[r29]
ram:00022ce6  mov 0xbd698,r15
ram:00022cec  mov r28,r16
ram:00022cee  add r15,r16
ram:00022cf0  ld.bu 0x0[r16],r14
ram:00022cf4  st.h r14,0x2e[r29]
ram:00022cf8  mov 0xb,r13
ram:00022cfa  st.w r13,0x8[r29]
ram:00022cfe  br 0x00022d6e
ram:00022d00  LAB_ram_00022d00: mov 0x9,r6
ram:00022d02  ld.w 0x18[r8],r12
ram:00022d06  mov 0x22d0e,lp
ram:00022d0c  jmp [r12]
ram:00022d0e  st.w r0,0x8[r29]
ram:00022d12  br 0x00022d6e
ram:00022d14  LAB_ram_00022d14: ld.hu 0x28[r29],r11
ram:00022d18  cmp r0,r11
ram:00022d1a  bne 0x00022d6e
ram:00022d1c  st.w r0,0x8[r29]
ram:00022d20  mov 0x1,r6
ram:00022d22  ld.w 0x18[r8],r10
ram:00022d26  mov 0x22d2e,lp
ram:00022d2c  jmp [r10]
ram:00022d2e  br 0x00022d6e
ram:00022d30  LAB_ram_00022d30: ld.hu 0x28[r29],r17
ram:00022d34  cmp r0,r17
ram:00022d36  bne 0x00022d6e
ram:00022d38  st.w r0,0x8[r29]
ram:00022d3c  mov 0x2,r6
ram:00022d3e  ld.w 0x18[r8],r16
ram:00022d42  mov 0x22d4a,lp
ram:00022d48  jmp [r16]
ram:00022d4a  br 0x00022d6e
ram:00022d4c  LAB_ram_00022d4c: ld.hu 0x28[r29],r15
ram:00022d50  cmp r0,r15
ram:00022d52  bne 0x00022d68
ram:00022d54  st.w r0,0x8[r29]
ram:00022d58  mov 0x1,r6
ram:00022d5a  ld.w 0x18[r8],r14
ram:00022d5e  mov 0x22d66,lp
ram:00022d64  jmp [r14]
ram:00022d66  br 0x00022d6e
ram:00022d68  LAB_ram_00022d68: mov r29,r6
ram:00022d6a  jarl 0x00022f64,lp
ram:00022d6e  LAB_ram_00022d6e: ld.w 0xc[sp],lp
ram:00022d72  ld.w 0x0[sp],r29
ram:00022d76  ld.w 0x4[sp],r28
ram:00022d7a  ld.w 0x8[sp],r27
ram:00022d7e  addi 0x10,sp,sp
ram:00022d82  jmp [lp]
*/
