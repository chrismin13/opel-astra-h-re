// FUN_ram_00089ca8 @ ram:00089ca8  (444 bytes)

void FUN_ram_00089ca8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte bStack_22;
  byte bStack_21;
  undefined1 auStack_20 [8];
  
  if (param_3 < 7) {
    if (3 < param_3) {
      if (param_3 == 4) {
        FUN_ram_000abd0e(param_2,param_1 + 0x1076,5);
      }
      else {
        uVar3 = 0;
        do {
          if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) &&
             (*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0)) {
            iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
            (**(code **)(iVar1 + 0x2c))
                      ((int)*(short *)(iVar1 + 0x28) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc),
                       param_2,param_3,**(undefined1 **)(uVar3 * 0x18 + param_1 + 0x5b8));
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 0x2e);
      }
    }
  }
  else if (param_3 < 8) {
    uVar3 = 0;
    do {
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0) &&
         (iVar1 = FUN_ram_000871f6(**(undefined1 **)(uVar3 * 0x18 + param_1 + 0x5b8),&bStack_22),
         iVar1 != 0)) {
        if (*(char *)(uVar3 * 0x18 + param_1 + 0x5b0) == '\0') {
          pbVar2 = (byte *)((uint)bStack_22 + param_2);
          *pbVar2 = *pbVar2 & ~bStack_21;
        }
        else {
          pbVar2 = (byte *)((uint)bStack_22 + param_2);
          *pbVar2 = *pbVar2 | bStack_21;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
  }
  else if (param_3 == 8) {
    iVar1 = eeprom_read(0xdb,auStack_20,7);
    if (iVar1 == 2) {
      FUN_ram_000abd0e(param_2,auStack_20,7);
    }
  }
  else if (param_3 < 0xb) {
    FUN_ram_00084b52(param_2,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00089ca8  addi -0x24,sp,sp
ram:00089cac  st.w lp,0x20[sp]
ram:00089cb0  st.w r25,0x1c[sp]
ram:00089cb4  st.w r26,0x18[sp]
ram:00089cb8  st.w r27,0x14[sp]
ram:00089cbc  st.w r28,0x10[sp]
ram:00089cc0  st.w r29,0xc[sp]
ram:00089cc4  mov r6,r28
ram:00089cc6  mov r7,r27
ram:00089cc8  mov r8,r26
ram:00089cca  mov 0x2,r10
ram:00089ccc  mov r26,r10
ram:00089cce  cmp 0x7,r10
ram:00089cd0  bnc 0x00089cde
ram:00089cd2  cmp 0x4,r10
ram:00089cd4  bnc 0x00089cda
ram:00089cd6  jr 0x00089e46
ram:00089cda  LAB_ram_00089cda: bne 0x00089d04
ram:00089cdc  br 0x00089cf4
ram:00089cde  LAB_ram_00089cde: cmp 0x8,r10
ram:00089ce0  bc 0x00089d96
ram:00089ce2  bne 0x00089ce8
ram:00089ce4  jr 0x00089e1e
ram:00089ce8  LAB_ram_00089ce8: cmp 0xa,r10
ram:00089cea  bh 0x00089cf0
ram:00089cec  jr 0x00089e3e
ram:00089cf0  LAB_ram_00089cf0: jr 0x00089e46
ram:00089cf4  LAB_ram_00089cf4: mov r27,r6
ram:00089cf6  movea 0x1076,r28,r7
ram:00089cfa  mov 0x5,r8
ram:00089cfc  jarl 0x000abd0e,lp
ram:00089d00  jr 0x00089e46
ram:00089d04  LAB_ram_00089d04: mov 0x0,r29
ram:00089d06  LAB_ram_00089d06: mulhi 0x18,r29,r17
ram:00089d0a  movea 0x5b0,r28,r15
ram:00089d0e  mov r17,r16
ram:00089d10  add r15,r16
ram:00089d12  ld.w 0xc[r16],r14
ram:00089d16  cmp r0,r14
ram:00089d18  be 0x00089d88
ram:00089d1a  mulhi 0x18,r29,r13
ram:00089d1e  movea 0x5b0,r28,r11
ram:00089d22  mov r13,r12
ram:00089d24  add r11,r12
ram:00089d26  ld.w 0x8[r12],r10
ram:00089d2a  cmp r0,r10
ram:00089d2c  be 0x00089d88
ram:00089d2e  mulhi 0x18,r29,r17
ram:00089d32  movea 0x5b0,r28,r15
ram:00089d36  mov r17,r16
ram:00089d38  add r15,r16
ram:00089d3a  ld.w 0x8[r16],r10
ram:00089d3e  ld.bu 0x0[r10],r25
ram:00089d42  mulhi 0x18,r29,r14
ram:00089d46  movea 0x5b0,r28,r12
ram:00089d4a  mov r14,r13
ram:00089d4c  add r12,r13
ram:00089d4e  ld.w 0xc[r13],r11
ram:00089d52  ld.w 0x1c[r11],r11
ram:00089d56  addi 0x28,r11,r11
ram:00089d5a  mulhi 0x18,r29,r10
ram:00089d5e  movea 0x5b0,r28,r16
ram:00089d62  mov r10,r17
ram:00089d64  add r16,r17
ram:00089d66  ld.h 0x0[r11],r14
ram:00089d6a  ld.w 0xc[r17],r13
ram:00089d6e  mov r14,r15
ram:00089d70  add r13,r15
ram:00089d72  mov r15,r6
ram:00089d74  mov r27,r7
ram:00089d76  mov r26,r8
ram:00089d78  mov r25,r12
ram:00089d7a  mov r12,r9
ram:00089d7c  ld.w 0x4[r11],r11
ram:00089d80  mov 0x89d88,lp
ram:00089d86  jmp [r11]
ram:00089d88  LAB_ram_00089d88: add 0x1,r29
ram:00089d8a  zxb r29
ram:00089d8c  mov r29,r10
ram:00089d8e  addi -0x2e,r10,r0
ram:00089d92  bnc 0x00089d06
ram:00089d94  br 0x00089e46
ram:00089d96  LAB_ram_00089d96: mov 0x0,r29
ram:00089d98  LAB_ram_00089d98: mulhi 0x18,r29,r17
ram:00089d9c  movea 0x5b0,r28,r15
ram:00089da0  mov r17,r16
ram:00089da2  add r15,r16
ram:00089da4  ld.w 0x8[r16],r14
ram:00089da8  cmp r0,r14
ram:00089daa  be 0x00089e10
ram:00089dac  mulhi 0x18,r29,r13
ram:00089db0  movea 0x5b0,r28,r11
ram:00089db4  mov r13,r12
ram:00089db6  add r11,r12
ram:00089db8  ld.w 0x8[r12],r10
ram:00089dbc  ld.bu 0x0[r10],r10
ram:00089dc0  mov r10,r6
ram:00089dc2  movea 0x2,sp,r7
ram:00089dc6  jarl 0x000871f6,lp
ram:00089dca  cmp r0,r10
ram:00089dcc  be 0x00089e10
ram:00089dce  ld.bu 0x2[sp],r10
ram:00089dd2  ld.bu 0x3[sp],r11
ram:00089dd6  mulhi 0x18,r29,r17
ram:00089dda  movea 0x5b0,r28,r15
ram:00089dde  mov r17,r16
ram:00089de0  add r15,r16
ram:00089de2  ld.bu 0x0[r16],r14
ram:00089de6  cmp r0,r14
ram:00089de8  be 0x00089dfe
ram:00089dea  mov r11,r13
ram:00089dec  mov r13,r12
ram:00089dee  mov r10,r11
ram:00089df0  add r27,r11
ram:00089df2  ld.bu 0x0[r11],r10
ram:00089df6  or r12,r10
ram:00089df8  st.b r10,0x0[r11]
ram:00089dfc  br 0x00089e10
ram:00089dfe  LAB_ram_00089dfe: mov r11,r17
ram:00089e00  not r17,r16
ram:00089e02  mov r10,r15
ram:00089e04  add r27,r15
ram:00089e06  ld.bu 0x0[r15],r14
ram:00089e0a  and r16,r14
ram:00089e0c  st.b r14,0x0[r15]
ram:00089e10  LAB_ram_00089e10: add 0x1,r29
ram:00089e12  zxb r29
ram:00089e14  mov r29,r13
ram:00089e16  addi -0x2e,r13,r0
ram:00089e1a  bnc 0x00089d98
ram:00089e1c  br 0x00089e46
ram:00089e1e  LAB_ram_00089e1e: movea 0xdb,r0,r6
ram:00089e22  movea 0x4,sp,r7
ram:00089e26  mov 0x7,r8
ram:00089e28  jarl 0x0006aa30,lp
ram:00089e2c  cmp 0x2,r10
ram:00089e2e  bne 0x00089e46
ram:00089e30  mov r27,r6
ram:00089e32  movea 0x4,sp,r7
ram:00089e36  mov 0x7,r8
ram:00089e38  jarl 0x000abd0e,lp
ram:00089e3c  br 0x00089e46
ram:00089e3e  LAB_ram_00089e3e: mov r27,r6
ram:00089e40  mov r26,r7
ram:00089e42  jarl 0x00084b52,lp
ram:00089e46  LAB_ram_00089e46: ld.w 0x20[sp],lp
ram:00089e4a  ld.w 0xc[sp],r29
ram:00089e4e  ld.w 0x10[sp],r28
ram:00089e52  ld.w 0x14[sp],r27
ram:00089e56  ld.w 0x18[sp],r26
ram:00089e5a  ld.w 0x1c[sp],r25
ram:00089e5e  addi 0x24,sp,sp
ram:00089e62  jmp [lp]
*/
