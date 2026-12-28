// FUN_ram_00075c24 @ ram:00075c24  (486 bytes)

uint FUN_ram_00075c24(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::CalculateFunctionValue()+++\n");
  uVar4 = 0;
  uVar5 = 0;
  uVar3 = 0;
  iVar2 = FUN_ram_00070ef2(param_1);
  uVar1 = 0;
  do {
    uVar4 = uVar4 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    uVar3 = uVar3 + *(int *)(uVar1 * 8 + param_1 + 0xd8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar5 = (((uVar4 >> 2) * 0x48) / 10 + 5) / 10;
    if (iVar2 == 3) {
      uVar5 = (uVar5 * 0x6731) / 100000;
    }
    else if (iVar2 == 2) {
      uVar5 = (uVar5 * 0x55ec) / 100000;
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    if (iVar2 == 0) {
      if (uVar3 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = ((uVar4 * 10000) / uVar3 + 5) / 10;
      }
    }
    else if (iVar2 == 3) {
      if (uVar4 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = (((uVar3 * 0x5be6) / uVar4) / 100 + 5) / 10;
      }
    }
    else if (iVar2 == 1) {
      if (uVar4 == 0) {
        uVar5 = 0x3cbae0;
      }
      else {
        uVar5 = ((uVar3 * 100) / uVar4 + 5) / 10;
      }
    }
    else if (uVar4 == 0) {
      uVar5 = 0x3cbae0;
    }
    else {
      uVar5 = (((uVar3 * 0x6e5e) / uVar4) / 100 + 5) / 10;
    }
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::CalculateFunctionValue()---\n");
  return uVar5 & 0xffff;
}


/* ---- disassembly ----
ram:00075c24  addi -0x14,sp,sp
ram:00075c28  st.w lp,0x10[sp]
ram:00075c2c  st.w r26,0xc[sp]
ram:00075c30  st.w r27,0x8[sp]
ram:00075c34  st.w r28,0x4[sp]
ram:00075c38  st.w r29,0x0[sp]
ram:00075c3c  mov r6,r26
ram:00075c3e  mov 0xf,r6
ram:00075c40  movea 0x20,r0,r7
ram:00075c44  jarl 0x0002ed1a,lp
ram:00075c48  mov 0xd3d08,r6
ram:00075c4e  jarl 0x0002ed62,lp
ram:00075c52  mov 0x0,r10
ram:00075c54  mov 0x0,r28
ram:00075c56  mov 0x0,r29
ram:00075c58  mov 0x0,r27
ram:00075c5a  mov r26,r6
ram:00075c5c  jarl 0x00070ef2,lp
ram:00075c60  mov r10,r8
ram:00075c62  mov 0x0,r9
ram:00075c64  LAB_ram_00075c64: mov r9,r16
ram:00075c66  shl 0x3,r16
ram:00075c68  mov r16,r17
ram:00075c6a  movea 0xd4,r26,r14
ram:00075c6e  mov r17,r15
ram:00075c70  add r14,r15
ram:00075c72  ld.w 0x0[r15],r13
ram:00075c76  add r13,r28
ram:00075c78  mov r9,r11
ram:00075c7a  shl 0x3,r11
ram:00075c7c  mov r11,r12
ram:00075c7e  movea 0xd4,r26,r17
ram:00075c82  mov r12,r10
ram:00075c84  add r17,r10
ram:00075c86  ld.w 0x4[r10],r16
ram:00075c8a  add r16,r27
ram:00075c8c  add 0x1,r9
ram:00075c8e  zxb r9
ram:00075c90  mov r9,r15
ram:00075c92  cmp 0x4,r15
ram:00075c94  bc 0x00075c64
ram:00075c96  mov r28,r10
ram:00075c98  shr 0x2,r10
ram:00075c9a  ld.w 0xd0[r26],r11
ram:00075c9e  cmp 0x1,r11
ram:00075ca0  bc 0x00075ca8
ram:00075ca2  be 0x00075d06
ram:00075ca4  jr 0x00075dd0
ram:00075ca8  LAB_ram_00075ca8: mov r10,r13
ram:00075caa  shl 0x1,r13
ram:00075cac  mov r13,r14
ram:00075cae  mov r14,r10
ram:00075cb0  mulu 0x24,r10,r0
ram:00075cb4  mov r10,r12
ram:00075cb6  mov r12,r17
ram:00075cb8  mov 0xa,r16
ram:00075cba  divu r16,r17,r0
ram:00075cbe  addi 0x5,r17,r15
ram:00075cc2  mov r15,r29
ram:00075cc4  mov 0xa,r14
ram:00075cc6  divu r14,r29,r0
ram:00075cca  cmp 0x3,r8
ram:00075ccc  bne 0x00075ce8
ram:00075cce  movea 0x6731,r0,r11
ram:00075cd2  mov r11,r12
ram:00075cd4  mulu r29,r12,r0
ram:00075cd8  mov r12,r13
ram:00075cda  mov r13,r29
ram:00075cdc  mov 0x186a0,r10
ram:00075ce2  divu r10,r29,r0
ram:00075ce6  br 0x00075dd0
ram:00075ce8  LAB_ram_00075ce8: cmp 0x2,r8
ram:00075cea  bne 0x00075dd0
ram:00075cec  movea 0x55ec,r0,r15
ram:00075cf0  mov r15,r16
ram:00075cf2  mulu r29,r16,r0
ram:00075cf6  mov r16,r17
ram:00075cf8  mov r17,r29
ram:00075cfa  mov 0x186a0,r14
ram:00075d00  divu r14,r29,r0
ram:00075d04  br 0x00075dd0
ram:00075d06  LAB_ram_00075d06: cmp r0,r8
ram:00075d08  bne 0x00075d36
ram:00075d0a  cmp r0,r27
ram:00075d0c  be 0x00075d2e
ram:00075d0e  movea 0x2710,r0,r11
ram:00075d12  mov r11,r12
ram:00075d14  mulu r28,r12,r0
ram:00075d18  mov r12,r13
ram:00075d1a  mov r13,r10
ram:00075d1c  divu r27,r10,r0
ram:00075d20  addi 0x5,r10,r17
ram:00075d24  mov r17,r29
ram:00075d26  mov 0xa,r16
ram:00075d28  divu r16,r29,r0
ram:00075d2c  br 0x00075dd0
ram:00075d2e  LAB_ram_00075d2e: mov 0x3cbae0,r29
ram:00075d34  br 0x00075dd0
ram:00075d36  LAB_ram_00075d36: cmp 0x3,r8
ram:00075d38  bne 0x00075d70
ram:00075d3a  cmp r0,r28
ram:00075d3c  be 0x00075d68
ram:00075d3e  movea 0x5be6,r0,r13
ram:00075d42  mov r13,r14
ram:00075d44  mulu r27,r14,r0
ram:00075d48  mov r14,r15
ram:00075d4a  mov r15,r12
ram:00075d4c  divu r28,r12,r0
ram:00075d50  mov r12,r11
ram:00075d52  movea 0x64,r0,r10
ram:00075d56  divu r10,r11,r0
ram:00075d5a  addi 0x5,r11,r17
ram:00075d5e  mov r17,r29
ram:00075d60  mov 0xa,r16
ram:00075d62  divu r16,r29,r0
ram:00075d66  br 0x00075dd0
ram:00075d68  LAB_ram_00075d68: mov 0x3cbae0,r29
ram:00075d6e  br 0x00075dd0
ram:00075d70  LAB_ram_00075d70: cmp 0x1,r8
ram:00075d72  bne 0x00075d9c
ram:00075d74  cmp r0,r28
ram:00075d76  be 0x00075d94
ram:00075d78  mov r27,r13
ram:00075d7a  mulu 0x64,r13,r0
ram:00075d7e  mov r13,r15
ram:00075d80  mov r15,r12
ram:00075d82  divu r28,r12,r0
ram:00075d86  addi 0x5,r12,r11
ram:00075d8a  mov r11,r29
ram:00075d8c  mov 0xa,r10
ram:00075d8e  divu r10,r29,r0
ram:00075d92  br 0x00075dd0
ram:00075d94  LAB_ram_00075d94: mov 0x3cbae0,r29
ram:00075d9a  br 0x00075dd0
ram:00075d9c  LAB_ram_00075d9c: cmp r0,r28
ram:00075d9e  be 0x00075dca
ram:00075da0  movea 0x6e5e,r0,r15
ram:00075da4  mov r15,r16
ram:00075da6  mulu r27,r16,r0
ram:00075daa  mov r16,r17
ram:00075dac  mov r17,r14
ram:00075dae  divu r28,r14,r0
ram:00075db2  mov r14,r13
ram:00075db4  movea 0x64,r0,r12
ram:00075db8  divu r12,r13,r0
ram:00075dbc  addi 0x5,r13,r11
ram:00075dc0  mov r11,r29
ram:00075dc2  mov 0xa,r10
ram:00075dc4  divu r10,r29,r0
ram:00075dc8  br 0x00075dd0
ram:00075dca  LAB_ram_00075dca: mov 0x3cbae0,r29
ram:00075dd0  LAB_ram_00075dd0: mov 0xf,r6
ram:00075dd2  movea 0x20,r0,r7
ram:00075dd6  jarl 0x0002ed1a,lp
ram:00075dda  mov 0xd3d2c,r6
ram:00075de0  jarl 0x0002ed62,lp
ram:00075de4  mov r29,r17
ram:00075de6  zxh r17
ram:00075de8  mov r17,r16
ram:00075dea  mov r16,r11
ram:00075dec  zxh r11
ram:00075dee  mov r11,r10
ram:00075df0  ld.w 0x10[sp],lp
ram:00075df4  ld.w 0x0[sp],r29
ram:00075df8  ld.w 0x4[sp],r28
ram:00075dfc  ld.w 0x8[sp],r27
ram:00075e00  ld.w 0xc[sp],r26
ram:00075e04  addi 0x14,sp,sp
ram:00075e08  jmp [lp]
*/
