// CRange_build_dpid @ ram:00080a70  (970 bytes)

/* DPID 11 / 12 content */

void CRange_build_dpid(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::DpidRequest()+++\n");
  iVar8 = FUN_ram_00070fae(param_1);
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0x11) {
      uVar1 = FUN_ram_0007c112(param_1 + 0x474);
      *param_3 = uVar1;
      uVar9 = CRange_calc_tank_content(param_1);
      uVar9 = FUN_ram_000c0304(uVar9,0x47435000);
      uVar1 = FUN_ram_000bfaae(uVar9);
      param_3[1] = uVar1;
      uVar9 = FUN_ram_000c0304(*(undefined4 *)(param_1 + 0x480),0x47435000);
      uVar12 = FUN_ram_000bf788(uVar9);
      uVar12 = FUN_ram_000bfd82(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = FUN_ram_000bf9f8((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar9 = FUN_ram_000c0304(*(undefined4 *)(param_1 + 0x47c),0x47435000);
      uVar12 = FUN_ram_000bf788(uVar9);
      uVar12 = FUN_ram_000bfd82(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = FUN_ram_000bf9f8((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[4] = (char)(uVar10 & 0xffff);
      param_3[5] = (char)((uVar10 & 0xffff) >> 8);
    }
    else if (param_2 == 0x12) {
      uVar12 = FUN_ram_000bf788(*(undefined4 *)(param_1 + 0x518));
      uVar12 = FUN_ram_000bfd82((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = FUN_ram_000bf9f8((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      *param_3 = (char)(uVar10 & 0xffff);
      param_3[1] = (char)((uVar10 & 0xffff) >> 8);
      uVar12 = FUN_ram_000bf788(*(undefined4 *)(param_1 + 0x514));
      uVar12 = FUN_ram_000bfd82((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = FUN_ram_000bf9f8((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar11 = 0;
      if (*(int *)(param_1 + 0x30) == 2) {
        if ((iVar8 == 0) || (iVar8 == 1)) {
          uVar11 = *(undefined2 *)(param_1 + 0x70);
        }
        else {
          uVar11 = (undefined2)((uint)(*(int *)(param_1 + 0x70) * 1000) / 0x649);
        }
      }
      param_3[4] = (char)uVar11;
      param_3[5] = (char)((ushort)uVar11 >> 8);
      iVar8 = FUN_ram_0007c0a6(param_1 + 0x474);
      if (iVar8 == 0) {
        bVar2 = 0;
      }
      else {
        bVar2 = 0x80;
      }
      if (*(int *)(param_1 + 0x54c) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = 0x20;
      }
      iVar8 = FUN_ram_00070f86(param_1);
      if (iVar8 == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0x10;
      }
      if (*(char *)(param_1 + 0x4b0) == '\0') {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if (*(char *)(param_1 + 0x540) == '\0') {
        bVar6 = 0;
      }
      else {
        bVar6 = 4;
      }
      if (*(int *)(param_1 + 0x544) == 2) {
        bVar7 = 2;
      }
      else {
        bVar7 = 0;
      }
      param_3[6] = bVar2 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7 | *(int *)(param_1 + 0x544) != 0;
    }
    else {
      FUN_ram_0002ea78(0xf,2);
      log_printf("CRange: Unknown DPID id!\n");
    }
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:00080a70  addi -0x1c,sp,sp
ram:00080a74  st.w lp,0x18[sp]
ram:00080a78  st.w r24,0x14[sp]
ram:00080a7c  st.w r25,0x10[sp]
ram:00080a80  st.w r26,0xc[sp]
ram:00080a84  st.w r27,0x8[sp]
ram:00080a88  st.w r28,0x4[sp]
ram:00080a8c  st.w r29,0x0[sp]
ram:00080a90  mov r6,r27
ram:00080a92  mov r7,r24
ram:00080a94  mov r8,r26
ram:00080a96  mov 0xf,r6
ram:00080a98  movea 0x20,r0,r7
ram:00080a9c  jarl 0x0002ea78,lp
ram:00080aa0  mov 0xd7060,r6
ram:00080aa6  jarl 0x0002eac0,lp
ram:00080aaa  mov 0x0,r28
ram:00080aac  mov 0x0,r29
ram:00080aae  mov r27,r6
ram:00080ab0  jarl 0x00070fae,lp
ram:00080ab4  mov r10,r25
ram:00080ab6  cmp r0,r26
ram:00080ab8  bne 0x00080abe
ram:00080aba  jr 0x00080e04
ram:00080abe  LAB_ram_00080abe: mov r24,r10
ram:00080ac0  movea 0x11,r0,r17
ram:00080ac4  cmp r17,r10
ram:00080ac6  be 0x00080ad8
ram:00080ac8  movea 0x12,r0,r17
ram:00080acc  cmp r17,r10
ram:00080ace  bne 0x00080ad4
ram:00080ad0  jr 0x00080c0a
ram:00080ad4  LAB_ram_00080ad4: jr 0x00080df2
ram:00080ad8  LAB_ram_00080ad8: mov r29,r12
ram:00080ada  add 0x1,r29
ram:00080adc  zxb r29
ram:00080ade  mov r12,r28
ram:00080ae0  add r26,r28
ram:00080ae2  movea 0x474,r27,r6
ram:00080ae6  jarl 0x0007c112,lp
ram:00080aea  mov r10,r12
ram:00080aec  st.b r12,0x0[r28]
ram:00080af0  mov r29,r12
ram:00080af2  add 0x1,r29
ram:00080af4  zxb r29
ram:00080af6  mov r12,r28
ram:00080af8  add r26,r28
ram:00080afa  mov r27,r6
ram:00080afc  jarl 0x0008224c,lp
ram:00080b00  mov r10,r12
ram:00080b02  mov 0x47435000,r13
ram:00080b08  mov r13,r7
ram:00080b0a  mov r12,r6
ram:00080b0c  jarl 0x000c0304,lp
ram:00080b10  mov r10,r12
ram:00080b12  mov r12,r6
ram:00080b14  jarl 0x000bfaae,lp
ram:00080b18  mov r10,r12
ram:00080b1a  zxb r12
ram:00080b1c  st.b r12,0x0[r28]
ram:00080b20  ld.w 0x480[r27],r12
ram:00080b24  mov 0x47435000,r13
ram:00080b2a  mov r13,r7
ram:00080b2c  mov r12,r6
ram:00080b2e  jarl 0x000c0304,lp
ram:00080b32  mov r10,r12
ram:00080b34  mov r12,r6
ram:00080b36  jarl 0x000bf788,lp
ram:00080b3a  mov r10,r14
ram:00080b3c  mov r11,r15
ram:00080b3e  mov 0x406f4000,r13
ram:00080b44  mov 0x0,r12
ram:00080b46  mov r14,r8
ram:00080b48  mov r15,r9
ram:00080b4a  mov r12,r6
ram:00080b4c  mov r13,r7
ram:00080b4e  jarl 0x000bfd82,lp
ram:00080b52  mov r10,r12
ram:00080b54  mov r11,r13
ram:00080b56  mov r12,r6
ram:00080b58  mov r13,r7
ram:00080b5a  jarl 0x000bf9f8,lp
ram:00080b5e  mov r10,r12
ram:00080b60  zxh r12
ram:00080b62  mov r12,r28
ram:00080b64  mov r29,r12
ram:00080b66  add 0x1,r29
ram:00080b68  zxb r29
ram:00080b6a  mov r12,r16
ram:00080b6c  add r26,r16
ram:00080b6e  mov r28,r15
ram:00080b70  andi 0xff,r15,r14
ram:00080b74  mov r14,r13
ram:00080b76  zxb r13
ram:00080b78  st.b r13,0x0[r16]
ram:00080b7c  mov r29,r12
ram:00080b7e  add 0x1,r29
ram:00080b80  zxb r29
ram:00080b82  add r26,r12
ram:00080b84  mov r28,r11
ram:00080b86  mov r11,r10
ram:00080b88  sar 0x8,r10
ram:00080b8a  andi 0xff,r10,r16
ram:00080b8e  mov r16,r15
ram:00080b90  zxb r15
ram:00080b92  st.b r15,0x0[r12]
ram:00080b96  ld.w 0x47c[r27],r12
ram:00080b9a  mov 0x47435000,r13
ram:00080ba0  mov r13,r7
ram:00080ba2  mov r12,r6
ram:00080ba4  jarl 0x000c0304,lp
ram:00080ba8  mov r10,r12
ram:00080baa  mov r12,r6
ram:00080bac  jarl 0x000bf788,lp
ram:00080bb0  mov r10,r14
ram:00080bb2  mov r11,r15
ram:00080bb4  mov 0x406f4000,r13
ram:00080bba  mov 0x0,r12
ram:00080bbc  mov r14,r8
ram:00080bbe  mov r15,r9
ram:00080bc0  mov r12,r6
ram:00080bc2  mov r13,r7
ram:00080bc4  jarl 0x000bfd82,lp
ram:00080bc8  mov r10,r6
ram:00080bca  mov r11,r7
ram:00080bcc  jarl 0x000bf9f8,lp
ram:00080bd0  zxh r10
ram:00080bd2  mov r10,r28
ram:00080bd4  mov r29,r10
ram:00080bd6  add 0x1,r29
ram:00080bd8  zxb r29
ram:00080bda  mov r10,r14
ram:00080bdc  add r26,r14
ram:00080bde  mov r28,r13
ram:00080be0  andi 0xff,r13,r12
ram:00080be4  mov r12,r11
ram:00080be6  zxb r11
ram:00080be8  st.b r11,0x0[r14]
ram:00080bec  mov r29,r10
ram:00080bee  add 0x1,r29
ram:00080bf0  zxb r29
ram:00080bf2  add r26,r10
ram:00080bf4  mov r28,r16
ram:00080bf6  mov r16,r15
ram:00080bf8  sar 0x8,r15
ram:00080bfa  andi 0xff,r15,r14
ram:00080bfe  mov r14,r13
ram:00080c00  zxb r13
ram:00080c02  st.b r13,0x0[r10]
ram:00080c06  jr 0x00080e04
ram:00080c0a  LAB_ram_00080c0a: ld.w 0x518[r27],r6
ram:00080c0e  jarl 0x000bf788,lp
ram:00080c12  mov r10,r14
ram:00080c14  mov r11,r15
ram:00080c16  mov 0x408f4000,r13
ram:00080c1c  mov 0x0,r12
ram:00080c1e  mov r12,r8
ram:00080c20  mov r13,r9
ram:00080c22  mov r14,r6
ram:00080c24  mov r15,r7
ram:00080c26  jarl 0x000bfd82,lp
ram:00080c2a  mov r10,r12
ram:00080c2c  mov r11,r13
ram:00080c2e  mov r12,r6
ram:00080c30  mov r13,r7
ram:00080c32  jarl 0x000bf9f8,lp
ram:00080c36  mov r10,r12
ram:00080c38  zxh r12
ram:00080c3a  mov r12,r28
ram:00080c3c  mov r29,r12
ram:00080c3e  add 0x1,r29
ram:00080c40  zxb r29
ram:00080c42  add r26,r12
ram:00080c44  mov r28,r11
ram:00080c46  andi 0xff,r11,r10
ram:00080c4a  mov r10,r16
ram:00080c4c  zxb r16
ram:00080c4e  st.b r16,0x0[r12]
ram:00080c52  mov r29,r12
ram:00080c54  add 0x1,r29
ram:00080c56  zxb r29
ram:00080c58  mov r12,r15
ram:00080c5a  add r26,r15
ram:00080c5c  mov r28,r14
ram:00080c5e  mov r14,r13
ram:00080c60  sar 0x8,r13
ram:00080c62  andi 0xff,r13,r12
ram:00080c66  mov r12,r11
ram:00080c68  zxb r11
ram:00080c6a  st.b r11,0x0[r15]
ram:00080c6e  ld.w 0x514[r27],r6
ram:00080c72  jarl 0x000bf788,lp
ram:00080c76  mov r10,r14
ram:00080c78  mov r11,r15
ram:00080c7a  mov 0x408f4000,r13
ram:00080c80  mov 0x0,r12
ram:00080c82  mov r12,r8
ram:00080c84  mov r13,r9
ram:00080c86  mov r14,r6
ram:00080c88  mov r15,r7
ram:00080c8a  jarl 0x000bfd82,lp
ram:00080c8e  mov r10,r6
ram:00080c90  mov r11,r7
ram:00080c92  jarl 0x000bf9f8,lp
ram:00080c96  zxh r10
ram:00080c98  mov r10,r28
ram:00080c9a  mov r29,r10
ram:00080c9c  add 0x1,r29
ram:00080c9e  zxb r29
ram:00080ca0  add r26,r10
ram:00080ca2  mov r28,r16
ram:00080ca4  andi 0xff,r16,r15
ram:00080ca8  mov r15,r14
ram:00080caa  zxb r14
ram:00080cac  st.b r14,0x0[r10]
ram:00080cb0  mov r29,r10
ram:00080cb2  add 0x1,r29
ram:00080cb4  zxb r29
ram:00080cb6  mov r10,r13
ram:00080cb8  add r26,r13
ram:00080cba  mov r28,r12
ram:00080cbc  mov r12,r11
ram:00080cbe  sar 0x8,r11
ram:00080cc0  andi 0xff,r11,r10
ram:00080cc4  mov r10,r16
ram:00080cc6  zxb r16
ram:00080cc8  st.b r16,0x0[r13]
ram:00080ccc  mov 0x0,r28
ram:00080cce  ld.w 0x30[r27],r15
ram:00080cd2  cmp 0x2,r15
ram:00080cd4  bne 0x00080d06
ram:00080cd6  cmp r0,r25
ram:00080cd8  be 0x00080cde
ram:00080cda  cmp 0x1,r25
ram:00080cdc  bne 0x00080ce6
ram:00080cde  LAB_ram_00080cde: ld.hu 0x70[r27],r14
ram:00080ce2  mov r14,r28
ram:00080ce4  br 0x00080d06
ram:00080ce6  LAB_ram_00080ce6: ld.w 0x70[r27],r13
ram:00080cea  movea 0x3e8,r0,r11
ram:00080cee  mov r11,r12
ram:00080cf0  mulu r13,r12,r0
ram:00080cf4  mov r12,r13
ram:00080cf6  mov r13,r10
ram:00080cf8  movea 0x649,r0,r16
ram:00080cfc  divu r16,r10,r0
ram:00080d00  mov r10,r15
ram:00080d02  zxh r15
ram:00080d04  mov r15,r28
ram:00080d06  LAB_ram_00080d06: mov r29,r10
ram:00080d08  add 0x1,r29
ram:00080d0a  zxb r29
ram:00080d0c  mov r10,r14
ram:00080d0e  add r26,r14
ram:00080d10  mov r28,r13
ram:00080d12  andi 0xff,r13,r12
ram:00080d16  mov r12,r11
ram:00080d18  zxb r11
ram:00080d1a  st.b r11,0x0[r14]
ram:00080d1e  mov r29,r10
ram:00080d20  add 0x1,r29
ram:00080d22  zxb r29
ram:00080d24  add r26,r10
ram:00080d26  mov r28,r16
ram:00080d28  mov r16,r15
ram:00080d2a  sar 0x8,r15
ram:00080d2c  andi 0xff,r15,r14
ram:00080d30  mov r14,r13
ram:00080d32  zxb r13
ram:00080d34  st.b r13,0x0[r10]
ram:00080d38  mov 0x0,r28
ram:00080d3a  movea 0x474,r27,r6
ram:00080d3e  jarl 0x0007c0a6,lp
ram:00080d42  cmp r0,r10
ram:00080d44  be 0x00080d4c
ram:00080d46  movea 0x80,r0,r10
ram:00080d4a  br 0x00080d4e
ram:00080d4c  LAB_ram_00080d4c: mov 0x0,r10
ram:00080d4e  LAB_ram_00080d4e: mov r10,r12
ram:00080d50  or r12,r28
ram:00080d52  zxh r28
ram:00080d54  movea 0x544,r27,r10
ram:00080d58  addi 0x8,r10,r11
ram:00080d5c  ld.w 0x0[r11],r16
ram:00080d60  cmp r0,r16
ram:00080d62  bne 0x00080d68
ram:00080d64  mov 0x0,r10
ram:00080d66  br 0x00080d6c
ram:00080d68  LAB_ram_00080d68: movea 0x20,r0,r10
ram:00080d6c  LAB_ram_00080d6c: mov r10,r15
ram:00080d6e  or r15,r28
ram:00080d70  zxh r28
ram:00080d72  mov r27,r6
ram:00080d74  jarl 0x00070f86,lp
ram:00080d78  cmp r0,r10
ram:00080d7a  be 0x00080d82
ram:00080d7c  movea 0x10,r0,r10
ram:00080d80  br 0x00080d84
ram:00080d82  LAB_ram_00080d82: mov 0x0,r10
ram:00080d84  LAB_ram_00080d84: mov r10,r14
ram:00080d86  or r14,r28
ram:00080d88  zxh r28
ram:00080d8a  ld.bu 0x4b0[r27],r13
ram:00080d8e  cmp r0,r13
ram:00080d90  be 0x00080d96
ram:00080d92  mov 0x8,r10
ram:00080d94  br 0x00080d98
ram:00080d96  LAB_ram_00080d96: mov 0x0,r10
ram:00080d98  LAB_ram_00080d98: mov r10,r12
ram:00080d9a  or r12,r28
ram:00080d9c  zxh r28
ram:00080d9e  ld.bu 0x540[r27],r11
ram:00080da2  cmp r0,r11
ram:00080da4  be 0x00080daa
ram:00080da6  mov 0x4,r10
ram:00080da8  br 0x00080dac
ram:00080daa  LAB_ram_00080daa: mov 0x0,r10
ram:00080dac  LAB_ram_00080dac: or r10,r28
ram:00080dae  zxh r28
ram:00080db0  ld.w 0x544[r27],r16
ram:00080db4  cmp 0x2,r16
ram:00080db6  bne 0x00080dbc
ram:00080db8  mov 0x2,r10
ram:00080dba  br 0x00080dbe
ram:00080dbc  LAB_ram_00080dbc: mov 0x0,r10
ram:00080dbe  LAB_ram_00080dbe: mov r10,r15
ram:00080dc0  or r15,r28
ram:00080dc2  zxh r28
ram:00080dc4  ld.w 0x544[r27],r14
ram:00080dc8  cmp r0,r14
ram:00080dca  bne 0x00080dd0
ram:00080dcc  mov 0x0,r10
ram:00080dce  br 0x00080dd2
ram:00080dd0  LAB_ram_00080dd0: mov 0x1,r10
ram:00080dd2  LAB_ram_00080dd2: mov r10,r13
ram:00080dd4  or r13,r28
ram:00080dd6  zxh r28
ram:00080dd8  mov r29,r10
ram:00080dda  add 0x1,r29
ram:00080ddc  zxb r29
ram:00080dde  mov r10,r12
ram:00080de0  add r26,r12
ram:00080de2  mov r28,r11
ram:00080de4  andi 0xff,r11,r10
ram:00080de8  mov r10,r16
ram:00080dea  zxb r16
ram:00080dec  st.b r16,0x0[r12]
ram:00080df0  br 0x00080e04
ram:00080df2  LAB_ram_00080df2: mov 0xf,r6
ram:00080df4  mov 0x2,r7
ram:00080df6  jarl 0x0002ea78,lp
ram:00080dfa  mov 0xd707c,r6
ram:00080e00  jarl 0x0002eac0,lp
ram:00080e04  LAB_ram_00080e04: mov 0xf,r6
ram:00080e06  movea 0x20,r0,r7
ram:00080e0a  jarl 0x0002ea78,lp
ram:00080e0e  mov 0xd7098,r6
ram:00080e14  jarl 0x0002eac0,lp
ram:00080e18  ld.w 0x18[sp],lp
ram:00080e1c  ld.w 0x0[sp],r29
ram:00080e20  ld.w 0x4[sp],r28
ram:00080e24  ld.w 0x8[sp],r27
ram:00080e28  ld.w 0xc[sp],r26
ram:00080e2c  ld.w 0x10[sp],r25
ram:00080e30  ld.w 0x14[sp],r24
ram:00080e34  addi 0x1c,sp,sp
ram:00080e38  jmp [lp]
*/
