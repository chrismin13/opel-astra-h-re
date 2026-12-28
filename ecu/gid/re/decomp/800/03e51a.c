// FUN_ram_0003e51a @ ram:0003e51a  (430 bytes)

undefined4
FUN_ram_0003e51a(int param_1,undefined1 param_2,char param_3,undefined1 param_4,undefined1 param_5,
                undefined1 param_6,char param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_ram_0003e4dc(param_1,param_3);
  if (uVar2 == 0x19) {
    FUN_ram_0003ed96(param_1);
    *param_8 = 3;
    uVar4 = 0;
  }
  else {
    if (param_7 != '\0') {
      FUN_ram_0003e9c0(param_1,2,0);
    }
    iVar3 = *(int *)(*(int *)(uVar2 * 4 + param_1) + 4);
    iVar3 = (**(code **)(iVar3 + 0x14))
                      ((int)*(short *)(iVar3 + 0x10) + *(int *)(uVar2 * 4 + param_1));
    uVar1 = uVar2;
    if (iVar3 != 0) {
      while (uVar1 = uVar1 + 1 & 0xff, uVar1 < *(byte *)(param_1 + 100)) {
        if (**(char **)(uVar1 * 4 + param_1) == param_3) {
          *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
        }
      }
    }
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6f) = param_5;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6e) = param_4;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6d) = param_2;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x70) = param_6;
    *(uint *)(uVar2 * 0xc + param_1 + 0x74) = (uint)(DAT_ram_01044de0 * 1000) / 1000;
    FUN_ram_0003ed96(param_1);
    *param_8 = 0;
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0003e51a  addi -0x28,sp,sp
ram:0003e51e  st.w lp,0x24[sp]
ram:0003e522  st.w r21,0x20[sp]
ram:0003e526  st.w r22,0x1c[sp]
ram:0003e52a  st.w r23,0x18[sp]
ram:0003e52e  st.w r24,0x14[sp]
ram:0003e532  st.w r25,0x10[sp]
ram:0003e536  st.w r26,0xc[sp]
ram:0003e53a  st.w r27,0x8[sp]
ram:0003e53e  st.w r28,0x4[sp]
ram:0003e542  st.w r29,0x0[sp]
ram:0003e546  mov r6,r29
ram:0003e548  mov r7,r26
ram:0003e54a  zxb r26
ram:0003e54c  mov r8,r27
ram:0003e54e  zxb r27
ram:0003e550  mov r9,r25
ram:0003e552  zxb r25
ram:0003e554  ld.bu 0x28[sp],r23
ram:0003e558  ld.bu 0x2c[sp],r22
ram:0003e55c  ld.bu 0x30[sp],r21
ram:0003e560  ld.w 0x34[sp],r24
ram:0003e564  mov r29,r6
ram:0003e566  mov r27,r17
ram:0003e568  mov r17,r7
ram:0003e56a  jarl 0x0003e4dc,lp
ram:0003e56e  mov r10,r28
ram:0003e570  mov r28,r16
ram:0003e572  addi -0x19,r16,r0
ram:0003e576  bne 0x0003e57c
ram:0003e578  jr 0x0003e68a
ram:0003e57c  LAB_ram_0003e57c: mov r21,r15
ram:0003e57e  cmp r0,r15
ram:0003e580  be 0x0003e58c
ram:0003e582  mov r29,r6
ram:0003e584  mov 0x2,r7
ram:0003e586  mov 0x0,r8
ram:0003e588  jarl 0x0003e9c0,lp
ram:0003e58c  LAB_ram_0003e58c: mov r28,r13
ram:0003e58e  shl 0x2,r13
ram:0003e590  mov r13,r14
ram:0003e592  mov r14,r12
ram:0003e594  add r29,r12
ram:0003e596  ld.w 0x0[r12],r11
ram:0003e59a  ld.w 0x4[r11],r11
ram:0003e59e  addi 0x10,r11,r11
ram:0003e5a2  mov r28,r17
ram:0003e5a4  shl 0x2,r17
ram:0003e5a6  mov r17,r10
ram:0003e5a8  mov r10,r16
ram:0003e5aa  add r29,r16
ram:0003e5ac  ld.h 0x0[r11],r14
ram:0003e5b0  ld.w 0x0[r16],r13
ram:0003e5b4  mov r14,r15
ram:0003e5b6  add r13,r15
ram:0003e5b8  mov r15,r6
ram:0003e5ba  ld.w 0x4[r11],r12
ram:0003e5be  mov 0x3e5c6,lp
ram:0003e5c4  jmp [r12]
ram:0003e5c6  cmp r0,r10
ram:0003e5c8  be 0x0003e60e
ram:0003e5ca  mov r28,r11
ram:0003e5cc  addi 0x1,r11,r10
ram:0003e5d0  mov r10,r17
ram:0003e5d2  zxb r17
ram:0003e5d4  mov r17,r9
ram:0003e5d6  br 0x0003e604
ram:0003e5d8  LAB_ram_0003e5d8: mov r9,r15
ram:0003e5da  shl 0x2,r15
ram:0003e5dc  mov r15,r16
ram:0003e5de  mov r16,r14
ram:0003e5e0  add r29,r14
ram:0003e5e2  ld.w 0x0[r14],r10
ram:0003e5e6  ld.bu 0x0[r10],r13
ram:0003e5ea  mov r27,r12
ram:0003e5ec  cmp r12,r13
ram:0003e5ee  bne 0x0003e600
ram:0003e5f0  mulhi 0xc,r9,r11
ram:0003e5f4  movea 0x6c,r29,r17
ram:0003e5f8  mov r11,r10
ram:0003e5fa  add r17,r10
ram:0003e5fc  st.b r0,0x1[r10]
ram:0003e600  LAB_ram_0003e600: add 0x1,r9
ram:0003e602  zxb r9
ram:0003e604  LAB_ram_0003e604: mov r9,r16
ram:0003e606  ld.bu 0x64[r29],r15
ram:0003e60a  cmp r15,r16
ram:0003e60c  bc 0x0003e5d8
ram:0003e60e  LAB_ram_0003e60e: mulhi 0xc,r28,r14
ram:0003e612  movea 0x6c,r29,r12
ram:0003e616  mov r14,r13
ram:0003e618  add r12,r13
ram:0003e61a  st.b r23,0x3[r13]
ram:0003e61e  mulhi 0xc,r28,r11
ram:0003e622  movea 0x6c,r29,r17
ram:0003e626  mov r11,r10
ram:0003e628  add r17,r10
ram:0003e62a  st.b r25,0x2[r10]
ram:0003e62e  mulhi 0xc,r28,r16
ram:0003e632  movea 0x6c,r29,r14
ram:0003e636  mov r16,r15
ram:0003e638  add r14,r15
ram:0003e63a  st.b r26,0x1[r15]
ram:0003e63e  mulhi 0xc,r28,r13
ram:0003e642  movea 0x6c,r29,r11
ram:0003e646  mov r13,r12
ram:0003e648  add r11,r12
ram:0003e64a  st.b r22,0x4[r12]
ram:0003e64e  mulhi 0xc,r28,r10
ram:0003e652  movea 0x6c,r29,r16
ram:0003e656  mov r10,r17
ram:0003e658  add r16,r17
ram:0003e65a  movhi 0x104,r0,r15
ram:0003e65e  ld.w 0x4de0[r15],r15
ram:0003e662  movea 0x3e8,r0,r13
ram:0003e666  mov r13,r14
ram:0003e668  mulu r15,r14,r0
ram:0003e66c  mov r14,r15
ram:0003e66e  mov r15,r12
ram:0003e670  movea 0x3e8,r0,r11
ram:0003e674  divu r11,r12,r0
ram:0003e678  st.w r12,0x8[r17]
ram:0003e67c  mov r29,r6
ram:0003e67e  jarl 0x0003ed96,lp
ram:0003e682  st.w r0,0x0[r24]
ram:0003e686  mov 0x1,r11
ram:0003e688  br 0x0003e698
ram:0003e68a  LAB_ram_0003e68a: mov r29,r6
ram:0003e68c  jarl 0x0003ed96,lp
ram:0003e690  mov 0x3,r10
ram:0003e692  st.w r10,0x0[r24]
ram:0003e696  mov 0x0,r11
ram:0003e698  LAB_ram_0003e698: mov r11,r10
ram:0003e69a  ld.w 0x24[sp],lp
ram:0003e69e  ld.w 0x0[sp],r29
ram:0003e6a2  ld.w 0x4[sp],r28
ram:0003e6a6  ld.w 0x8[sp],r27
ram:0003e6aa  ld.w 0xc[sp],r26
ram:0003e6ae  ld.w 0x10[sp],r25
ram:0003e6b2  ld.w 0x14[sp],r24
ram:0003e6b6  ld.w 0x18[sp],r23
ram:0003e6ba  ld.w 0x1c[sp],r22
ram:0003e6be  ld.w 0x20[sp],r21
ram:0003e6c2  addi 0x28,sp,sp
ram:0003e6c6  jmp [lp]
*/
