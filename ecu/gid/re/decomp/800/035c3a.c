// FUN_ram_00035c3a @ ram:00035c3a  (228 bytes)

void FUN_ram_00035c3a(int param_1,short param_2,char param_3,char param_4)

{
  int iVar1;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  ushort uStack_e;
  
  if (param_4 == '\0') {
    if (param_3 == '\0') {
      iVar1 = FUN_ram_000aadd6(*(undefined2 *)(param_1 + 0x2a),*(undefined1 *)(param_1 + 0x2c),
                               *(undefined1 *)(param_1 + 0x2d));
    }
    else {
      iVar1 = FUN_ram_000aadd6(*(undefined2 *)(param_1 + 0x32),*(undefined1 *)(param_1 + 0x34),
                               *(undefined1 *)(param_1 + 0x35));
    }
  }
  else {
    FUN_ram_000aae26(&uStack_11,&uStack_10,&uStack_f);
    iVar1 = FUN_ram_000aadd6(uStack_11,uStack_10,uStack_f);
  }
  if (param_2 < 0) {
    iVar1 = iVar1 + -1;
  }
  else if (0x59f < param_2) {
    iVar1 = iVar1 + 1;
  }
  FUN_ram_000aae04(iVar1,&uStack_e,&uStack_13,&uStack_12);
  FUN_ram_00035d1e(param_1,(uint)uStack_e % 100,uStack_13,uStack_12,2);
  return;
}


/* ---- disassembly ----
ram:00035c3a  addi -0x18,sp,sp
ram:00035c3e  st.w lp,0x14[sp]
ram:00035c42  st.w r28,0x10[sp]
ram:00035c46  st.w r29,0xc[sp]
ram:00035c4a  mov r6,r29
ram:00035c4c  mov r7,r28
ram:00035c4e  sxh r28
ram:00035c50  zxb r8
ram:00035c52  zxb r9
ram:00035c54  mov r9,r17
ram:00035c56  cmp r0,r17
ram:00035c58  be 0x00035c84
ram:00035c5a  movea 0x7,sp,r6
ram:00035c5e  movea 0x8,sp,r7
ram:00035c62  movea 0x9,sp,r8
ram:00035c66  jarl 0x000aae26,lp
ram:00035c6a  ld.bu 0x7[sp],r16
ram:00035c6e  mov r16,r15
ram:00035c70  mov r15,r6
ram:00035c72  ld.bu 0x8[sp],r14
ram:00035c76  mov r14,r7
ram:00035c78  ld.bu 0x9[sp],r13
ram:00035c7c  mov r13,r8
ram:00035c7e  jarl 0x000aadd6,lp
ram:00035c82  br 0x00035cb8
ram:00035c84  LAB_ram_00035c84: mov r8,r12
ram:00035c86  cmp r0,r12
ram:00035c88  be 0x00035ca2
ram:00035c8a  ld.hu 0x32[r29],r11
ram:00035c8e  mov r11,r6
ram:00035c90  ld.bu 0x34[r29],r10
ram:00035c94  mov r10,r7
ram:00035c96  ld.bu 0x35[r29],r17
ram:00035c9a  mov r17,r8
ram:00035c9c  jarl 0x000aadd6,lp
ram:00035ca0  br 0x00035cb8
ram:00035ca2  LAB_ram_00035ca2: ld.hu 0x2a[r29],r16
ram:00035ca6  mov r16,r6
ram:00035ca8  ld.bu 0x2c[r29],r15
ram:00035cac  mov r15,r7
ram:00035cae  ld.bu 0x2d[r29],r14
ram:00035cb2  mov r14,r8
ram:00035cb4  jarl 0x000aadd6,lp
ram:00035cb8  LAB_ram_00035cb8: mov r28,r13
ram:00035cba  cmp r0,r13
ram:00035cbc  bge 0x00035cc2
ram:00035cbe  add -0x1,r10
ram:00035cc0  br 0x00035ccc
ram:00035cc2  LAB_ram_00035cc2: mov r28,r12
ram:00035cc4  addi -0x5a0,r12,r0
ram:00035cc8  blt 0x00035ccc
ram:00035cca  add 0x1,r10
ram:00035ccc  LAB_ram_00035ccc: mov r10,r6
ram:00035cce  movea 0xa,sp,r7
ram:00035cd2  movea 0x5,sp,r8
ram:00035cd6  movea 0x6,sp,r9
ram:00035cda  jarl 0x000aae04,lp
ram:00035cde  mov r29,r6
ram:00035ce0  movea 0x64,r0,r10
ram:00035ce4  ld.hu 0xa[sp],r16
ram:00035ce8  mov r16,r17
ram:00035cea  divh r10,r17,r11
ram:00035cee  mov r11,r15
ram:00035cf0  zxb r15
ram:00035cf2  mov r15,r14
ram:00035cf4  mov r14,r7
ram:00035cf6  ld.bu 0x5[sp],r13
ram:00035cfa  mov r13,r8
ram:00035cfc  ld.bu 0x6[sp],r12
ram:00035d00  mov r12,r9
ram:00035d02  mov 0x2,r11
ram:00035d04  st.w r11,0x0[sp]
ram:00035d08  jarl 0x00035d1e,lp
ram:00035d0c  ld.w 0x14[sp],lp
ram:00035d10  ld.w 0xc[sp],r29
ram:00035d14  ld.w 0x10[sp],r28
ram:00035d18  addi 0x18,sp,sp
ram:00035d1c  jmp [lp]
*/
