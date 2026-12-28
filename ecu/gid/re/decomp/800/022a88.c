// FUN_ram_00022a88 @ ram:00022a88  (596 bytes)

void FUN_ram_00022a88(int *param_1)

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
  bVar1 = *(byte *)((int)&PTR_DAT_ram_01010000_ram_000c2148 + iVar7);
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
      if (uVar2 <= (byte)(&DAT_ram_000c2158)[iVar7]) {
        puVar5[bVar1] = bVar3 & 0xf;
        *(byte *)(param_1 + 5) = (bVar3 & 0xf) + bVar1 + '\x01';
        FUN_ram_000abd0e(puVar5 + (byte)(&DAT_ram_000c2154)[iVar7],*(undefined4 *)(param_1[1] + 4),
                         uVar2 & 0xff);
        iVar4 = FUN_ram_00022e6c(param_1,0);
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
      FUN_ram_000abd0e(puVar5 + (byte)(&DAT_ram_000c214c)[iVar7],*(undefined4 *)(param_1[1] + 4),
                       (&DAT_ram_000c2150)[iVar7]);
      iVar4 = FUN_ram_00022e6c(param_1,0);
      if (iVar4 == 0) {
        return;
      }
      *(undefined1 *)((int)param_1 + 0x31) = 0;
      *(ushort *)((int)param_1 + 0x2e) = (ushort)(byte)(&DAT_ram_000c2150)[iVar7];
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
      FUN_ram_00022ebc(param_1);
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
ram:00022a88  add -0x10,sp
ram:00022a8a  st.w lp,0xc[sp]
ram:00022a8e  st.w r27,0x8[sp]
ram:00022a92  st.w r28,0x4[sp]
ram:00022a96  st.w r29,0x0[sp]
ram:00022a9a  mov r6,r29
ram:00022a9c  ld.w 0x0[r29],r8
ram:00022aa0  movea 0x15,r29,r9
ram:00022aa4  ld.w 0x24[r8],r28
ram:00022aa8  mov 0xc2148,r16
ram:00022aae  mov r28,r17
ram:00022ab0  add r16,r17
ram:00022ab2  ld.bu 0x0[r17],r27
ram:00022ab6  ld.w 0x8[r29],r10
ram:00022aba  cmp 0x3,r10
ram:00022abc  bnc 0x00022ace
ram:00022abe  cmp 0x1,r10
ram:00022ac0  be 0x00022aea
ram:00022ac2  cmp 0x2,r10
ram:00022ac4  bne 0x00022aca
ram:00022ac6  jr 0x00022c88
ram:00022aca  LAB_ram_00022aca: jr 0x00022cc6
ram:00022ace  LAB_ram_00022ace: cmp 0x4,r10
ram:00022ad0  bnc 0x00022ad6
ram:00022ad2  jr 0x00022ca4
ram:00022ad6  LAB_ram_00022ad6: bne 0x00022adc
ram:00022ad8  jr 0x00022c88
ram:00022adc  LAB_ram_00022adc: add -0xa,r10
ram:00022ade  cmp 0x3,r10
ram:00022ae0  bh 0x00022ae6
ram:00022ae2  jr 0x00022c6c
ram:00022ae6  LAB_ram_00022ae6: jr 0x00022cc6
ram:00022aea  LAB_ram_00022aea: ld.hu 0x28[r29],r15
ram:00022aee  cmp r0,r15
ram:00022af0  bne 0x00022b08
ram:00022af2  st.w r0,0x8[r29]
ram:00022af6  mov 0x1,r6
ram:00022af8  ld.w 0x18[r8],r14
ram:00022afc  mov 0x22b04,lp
ram:00022b02  jmp [r14]
ram:00022b04  jr 0x00022cc6
ram:00022b08  LAB_ram_00022b08: cmp 0x2,r28
ram:00022b0a  bne 0x00022b1a
ram:00022b0c  ld.w 0x4[r29],r13
ram:00022b10  ld.bu 0xb[r13],r12
ram:00022b14  st.b r12,0x0[r9]
ram:00022b18  br 0x00022b2a
ram:00022b1a  LAB_ram_00022b1a: cmp 0x3,r28
ram:00022b1c  bne 0x00022b2a
ram:00022b1e  ld.w 0x4[r29],r11
ram:00022b22  ld.bu 0xc[r11],r10
ram:00022b26  st.b r10,0x0[r9]
ram:00022b2a  LAB_ram_00022b2a: ld.w 0x4[r29],r17
ram:00022b2e  ld.hu 0x8[r17],lp
ram:00022b32  mov lp,r16
ram:00022b34  mov 0xc2158,r14
ram:00022b3a  mov r28,r15
ram:00022b3c  add r14,r15
ram:00022b3e  ld.bu 0x0[r15],r13
ram:00022b42  cmp r13,r16
ram:00022b44  bh 0x00022bb8
ram:00022b46  mov r27,r12
ram:00022b48  add r9,r12
ram:00022b4a  mov lp,r11
ram:00022b4c  andi 0xf,r11,r10
ram:00022b50  mov r10,r17
ram:00022b52  zxb r17
ram:00022b54  st.b r17,0x0[r12]
ram:00022b58  mov r27,r16
ram:00022b5a  mov lp,r15
ram:00022b5c  andi 0xf,r15,r14
ram:00022b60  mov r14,r13
ram:00022b62  zxb r13
ram:00022b64  mov r13,r12
ram:00022b66  mov r12,r11
ram:00022b68  add r16,r11
ram:00022b6a  addi 0x1,r11,r10
ram:00022b6e  mov r10,r17
ram:00022b70  zxb r17
ram:00022b72  st.b r17,0x14[r29]
ram:00022b76  mov 0xc2154,r15
ram:00022b7c  mov r28,r16
ram:00022b7e  add r15,r16
ram:00022b80  ld.bu 0x0[r16],r13
ram:00022b84  mov r13,r14
ram:00022b86  add r9,r14
ram:00022b88  mov r14,r6
ram:00022b8a  ld.w 0x4[r29],r12
ram:00022b8e  ld.w 0x4[r12],r7
ram:00022b92  mov lp,r11
ram:00022b94  zxb r11
ram:00022b96  mov r11,r10
ram:00022b98  mov r10,r8
ram:00022b9a  jarl 0x000abd0e,lp
ram:00022b9e  mov r29,r6
ram:00022ba0  mov 0x0,r7
ram:00022ba2  jarl 0x00022e6c,lp
ram:00022ba6  cmp r0,r10
ram:00022ba8  bne 0x00022bae
ram:00022baa  jr 0x00022cc6
ram:00022bae  LAB_ram_00022bae: mov 0xa,r17
ram:00022bb0  st.w r17,0x8[r29]
ram:00022bb4  jr 0x00022cc6
ram:00022bb8  LAB_ram_00022bb8: mov lp,r16
ram:00022bba  addi -0x1000,r16,r0
ram:00022bbe  bc 0x00022c58
ram:00022bc0  mov r27,r15
ram:00022bc2  add r9,r15
ram:00022bc4  mov lp,r14
ram:00022bc6  andi 0xf00,r14,r13
ram:00022bca  mov r13,r12
ram:00022bcc  sar 0x8,r12
ram:00022bce  mov r12,r11
ram:00022bd0  zxb r11
ram:00022bd2  mov r11,r10
ram:00022bd4  addi 0x10,r10,r17
ram:00022bd8  mov r17,r16
ram:00022bda  zxb r16
ram:00022bdc  st.b r16,0x0[r15]
ram:00022be0  mov r27,r15
ram:00022be2  addi 0x1,r15,r14
ram:00022be6  mov r14,r13
ram:00022be8  add r9,r13
ram:00022bea  mov lp,r12
ram:00022bec  andi 0xff,r12,r11
ram:00022bf0  mov r11,r10
ram:00022bf2  zxb r10
ram:00022bf4  st.b r10,0x0[r13]
ram:00022bf8  mov 0x8,r17
ram:00022bfa  st.b r17,0x14[r29]
ram:00022bfe  mov 0xc214c,r15
ram:00022c04  mov r28,r16
ram:00022c06  add r15,r16
ram:00022c08  ld.bu 0x0[r16],r13
ram:00022c0c  mov r13,r14
ram:00022c0e  add r9,r14
ram:00022c10  mov r14,r6
ram:00022c12  ld.w 0x4[r29],r12
ram:00022c16  ld.w 0x4[r12],r7
ram:00022c1a  mov 0xc2150,r10
ram:00022c20  mov r28,r11
ram:00022c22  add r10,r11
ram:00022c24  ld.bu 0x0[r11],r17
ram:00022c28  mov r17,r8
ram:00022c2a  jarl 0x000abd0e,lp
ram:00022c2e  mov r29,r6
ram:00022c30  mov 0x0,r7
ram:00022c32  jarl 0x00022e6c,lp
ram:00022c36  cmp r0,r10
ram:00022c38  be 0x00022cc6
ram:00022c3a  st.b r0,0x31[r29]
ram:00022c3e  mov 0xc2150,r15
ram:00022c44  mov r28,r16
ram:00022c46  add r15,r16
ram:00022c48  ld.bu 0x0[r16],r14
ram:00022c4c  st.h r14,0x2e[r29]
ram:00022c50  mov 0xb,r13
ram:00022c52  st.w r13,0x8[r29]
ram:00022c56  br 0x00022cc6
ram:00022c58  LAB_ram_00022c58: mov 0x9,r6
ram:00022c5a  ld.w 0x18[r8],r12
ram:00022c5e  mov 0x22c66,lp
ram:00022c64  jmp [r12]
ram:00022c66  st.w r0,0x8[r29]
ram:00022c6a  br 0x00022cc6
ram:00022c6c  LAB_ram_00022c6c: ld.hu 0x28[r29],r11
ram:00022c70  cmp r0,r11
ram:00022c72  bne 0x00022cc6
ram:00022c74  st.w r0,0x8[r29]
ram:00022c78  mov 0x1,r6
ram:00022c7a  ld.w 0x18[r8],r10
ram:00022c7e  mov 0x22c86,lp
ram:00022c84  jmp [r10]
ram:00022c86  br 0x00022cc6
ram:00022c88  LAB_ram_00022c88: ld.hu 0x28[r29],r17
ram:00022c8c  cmp r0,r17
ram:00022c8e  bne 0x00022cc6
ram:00022c90  st.w r0,0x8[r29]
ram:00022c94  mov 0x2,r6
ram:00022c96  ld.w 0x18[r8],r16
ram:00022c9a  mov 0x22ca2,lp
ram:00022ca0  jmp [r16]
ram:00022ca2  br 0x00022cc6
ram:00022ca4  LAB_ram_00022ca4: ld.hu 0x28[r29],r15
ram:00022ca8  cmp r0,r15
ram:00022caa  bne 0x00022cc0
ram:00022cac  st.w r0,0x8[r29]
ram:00022cb0  mov 0x1,r6
ram:00022cb2  ld.w 0x18[r8],r14
ram:00022cb6  mov 0x22cbe,lp
ram:00022cbc  jmp [r14]
ram:00022cbe  br 0x00022cc6
ram:00022cc0  LAB_ram_00022cc0: mov r29,r6
ram:00022cc2  jarl 0x00022ebc,lp
ram:00022cc6  LAB_ram_00022cc6: ld.w 0xc[sp],lp
ram:00022cca  ld.w 0x0[sp],r29
ram:00022cce  ld.w 0x4[sp],r28
ram:00022cd2  ld.w 0x8[sp],r27
ram:00022cd6  addi 0x10,sp,sp
ram:00022cda  jmp [lp]
*/
