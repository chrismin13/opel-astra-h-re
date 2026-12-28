// FUN_ram_00036c6a @ ram:00036c6a  (366 bytes)

undefined4 FUN_ram_00036c6a(byte *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar2 = FUN_ram_00036dd8(param_1,param_3);
  if ((*param_1 == 9) || (iVar2 != 0xff)) {
    uVar3 = 0;
  }
  else if (*param_1 == 0) {
    *(undefined4 *)(param_1 + (uint)*param_1 * 8 + 4) = param_2;
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    *(uint *)(param_1 + (uint)bVar1 * 8 + 8) = param_3;
  }
  else {
    bVar1 = *param_1;
    while( true ) {
      bVar1 = bVar1 - 1;
      iVar2 = (int)(char)bVar1;
      if ((iVar2 < 0) || (param_3 <= *(uint *)(param_1 + iVar2 * 8 + 8))) break;
      *(undefined4 *)(param_1 + iVar2 * 8 + 0xc) = *(undefined4 *)(param_1 + iVar2 * 8 + 4);
      *(undefined4 *)(param_1 + iVar2 * 8 + 0x10) = *(undefined4 *)(param_1 + iVar2 * 8 + 8);
    }
    *(undefined4 *)(param_1 + iVar2 * 8 + 0xc) = param_2;
    *(uint *)(param_1 + iVar2 * 8 + 0x10) = param_3;
    *param_1 = *param_1 + 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00036c6a  addi -0x14,sp,sp
ram:00036c6e  st.w lp,0x10[sp]
ram:00036c72  st.w r26,0xc[sp]
ram:00036c76  st.w r27,0x8[sp]
ram:00036c7a  st.w r28,0x4[sp]
ram:00036c7e  st.w r29,0x0[sp]
ram:00036c82  mov r6,r29
ram:00036c84  mov r7,r26
ram:00036c86  mov r8,r28
ram:00036c88  mov 0x1,r27
ram:00036c8a  mov r29,r6
ram:00036c8c  mov r28,r7
ram:00036c8e  jarl 0x00036dd8,lp
ram:00036c92  mov r10,r11
ram:00036c94  addi -0xff,r11,r0
ram:00036c98  setfne r11
ram:00036c9c  ld.bu 0x0[r29],r17
ram:00036ca0  cmp 0x9,r17
ram:00036ca2  bne 0x00036ca8
ram:00036ca4  jr 0x00036db4
ram:00036ca8  LAB_ram_00036ca8: mov r11,r16
ram:00036caa  cmp r0,r16
ram:00036cac  be 0x00036cb2
ram:00036cae  jr 0x00036db4
ram:00036cb2  LAB_ram_00036cb2: ld.bu 0x0[r29],r15
ram:00036cb6  cmp r0,r15
ram:00036cb8  bne 0x00036cf2
ram:00036cba  ld.bu 0x0[r29],r12
ram:00036cbe  mov r12,r13
ram:00036cc0  shl 0x3,r13
ram:00036cc2  mov r13,r14
ram:00036cc4  movea 0x4,r29,r10
ram:00036cc8  mov r14,r11
ram:00036cca  add r10,r11
ram:00036ccc  st.w r26,0x0[r11]
ram:00036cd0  ld.bu 0x0[r29],r17
ram:00036cd4  mov r17,r11
ram:00036cd6  zxb r11
ram:00036cd8  add 0x1,r17
ram:00036cda  st.b r17,0x0[r29]
ram:00036cde  mov r11,r15
ram:00036ce0  shl 0x3,r15
ram:00036ce2  mov r15,r16
ram:00036ce4  movea 0x4,r29,r13
ram:00036ce8  mov r16,r14
ram:00036cea  add r13,r14
ram:00036cec  st.w r28,0x4[r14]
ram:00036cf0  br 0x00036db6
ram:00036cf2  LAB_ram_00036cf2: ld.bu 0x0[r29],r12
ram:00036cf6  addi -0x1,r12,r11
ram:00036cfa  mov r11,r10
ram:00036cfc  sxb r10
ram:00036cfe  mov r10,r9
ram:00036d00  br 0x00036d72
ram:00036d02  LAB_ram_00036d02: mov r9,r16
ram:00036d04  shl 0x3,r16
ram:00036d06  mov r16,r17
ram:00036d08  movea 0x4,r29,r14
ram:00036d0c  mov r17,r15
ram:00036d0e  add r14,r15
ram:00036d10  ld.w 0x4[r15],r13
ram:00036d14  cmp r13,r28
ram:00036d16  bh 0x00036d1a
ram:00036d18  br 0x00036d78
ram:00036d1a  LAB_ram_00036d1a: movea 0x4,r29,r11
ram:00036d1e  addi 0x8,r11,r12
ram:00036d22  mov r9,r10
ram:00036d24  mov r10,r16
ram:00036d26  shl 0x3,r16
ram:00036d28  mov r16,r17
ram:00036d2a  mov r17,r15
ram:00036d2c  add r12,r15
ram:00036d2e  mov r9,r13
ram:00036d30  shl 0x3,r13
ram:00036d32  mov r13,r14
ram:00036d34  movea 0x4,r29,r11
ram:00036d38  mov r14,r12
ram:00036d3a  add r11,r12
ram:00036d3c  ld.w 0x0[r12],r10
ram:00036d40  st.w r10,0x0[r15]
ram:00036d44  movea 0x4,r29,r16
ram:00036d48  addi 0x8,r16,r17
ram:00036d4c  mov r9,r15
ram:00036d4e  mov r15,r13
ram:00036d50  shl 0x3,r13
ram:00036d52  mov r13,r14
ram:00036d54  mov r14,r12
ram:00036d56  add r17,r12
ram:00036d58  mov r9,r10
ram:00036d5a  shl 0x3,r10
ram:00036d5c  mov r10,r11
ram:00036d5e  movea 0x4,r29,r16
ram:00036d62  mov r11,r17
ram:00036d64  add r16,r17
ram:00036d66  ld.w 0x4[r17],r15
ram:00036d6a  st.w r15,0x4[r12]
ram:00036d6e  add -0x1,r9
ram:00036d70  sxb r9
ram:00036d72  LAB_ram_00036d72: mov r9,r14
ram:00036d74  cmp r0,r14
ram:00036d76  bge 0x00036d02
ram:00036d78  LAB_ram_00036d78: movea 0x4,r29,r12
ram:00036d7c  addi 0x8,r12,r13
ram:00036d80  mov r9,r11
ram:00036d82  mov r11,r17
ram:00036d84  shl 0x3,r17
ram:00036d86  mov r17,r10
ram:00036d88  mov r10,r16
ram:00036d8a  add r13,r16
ram:00036d8c  st.w r26,0x0[r16]
ram:00036d90  movea 0x4,r29,r14
ram:00036d94  addi 0x8,r14,r15
ram:00036d98  mov r9,r13
ram:00036d9a  mov r13,r11
ram:00036d9c  shl 0x3,r11
ram:00036d9e  mov r11,r12
ram:00036da0  mov r12,r10
ram:00036da2  add r15,r10
ram:00036da4  st.w r28,0x4[r10]
ram:00036da8  ld.bu 0x0[r29],r17
ram:00036dac  add 0x1,r17
ram:00036dae  st.b r17,0x0[r29]
ram:00036db2  br 0x00036db6
ram:00036db4  LAB_ram_00036db4: mov 0x0,r27
ram:00036db6  LAB_ram_00036db6: mov r27,r16
ram:00036db8  mov r16,r11
ram:00036dba  zxb r11
ram:00036dbc  mov r11,r10
ram:00036dbe  ld.w 0x10[sp],lp
ram:00036dc2  ld.w 0x0[sp],r29
ram:00036dc6  ld.w 0x4[sp],r28
ram:00036dca  ld.w 0x8[sp],r27
ram:00036dce  ld.w 0xc[sp],r26
ram:00036dd2  addi 0x14,sp,sp
ram:00036dd6  jmp [lp]
*/
