// FUN_ram_00062db2 @ ram:00062db2  (128 bytes)

void FUN_ram_00062db2(byte *param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  uint uVar5;
  
  bVar4 = 1;
  if (param_2 != 0) {
    bVar4 = param_2;
  }
  bVar1 = 8;
  if (bVar4 < 8) {
    bVar1 = bVar4;
  }
  *param_1 = bVar1;
  FUN_ram_000abd58(param_1 + 0x2944,0,0x90);
  uVar5 = 0;
  do {
    iVar2 = uVar5 * 4;
    *(byte **)(param_1 + iVar2 + 4) = param_1 + uVar5 * 0x12 + 0x2944;
    puVar3 = *(undefined1 **)(param_1 + iVar2 + 4);
    *(undefined1 *)(*(int *)(param_1 + iVar2 + 4) + 1) = 0xff;
    uVar5 = uVar5 + 1 & 0xffff;
    *puVar3 = 0xff;
  } while (uVar5 < 8);
  return;
}


/* ---- disassembly ----
ram:00062db2  add -0x8,sp
ram:00062db4  st.w lp,0x4[sp]
ram:00062db8  st.w r29,0x0[sp]
ram:00062dbc  mov r6,r29
ram:00062dbe  zxb r7
ram:00062dc0  mov 0x1,r16
ram:00062dc2  cmp r0,r7
ram:00062dc4  be 0x00062dca
ram:00062dc6  mov r7,r16
ram:00062dc8  zxb r16
ram:00062dca  LAB_ram_00062dca: mov r16,r7
ram:00062dcc  mov 0x8,r14
ram:00062dce  cmp 0x8,r7
ram:00062dd0  bnc 0x00062dd6
ram:00062dd2  mov r7,r14
ram:00062dd4  zxb r14
ram:00062dd6  LAB_ram_00062dd6: st.b r14,0x0[r29]
ram:00062dda  movea 0x2944,r29,r6
ram:00062dde  mov 0x0,r7
ram:00062de0  movea 0x90,r0,r8
ram:00062de4  jarl 0x000abd58,lp
ram:00062de8  mov 0x0,r17
ram:00062dea  LAB_ram_00062dea: mov r17,r15
ram:00062dec  shl 0x2,r15
ram:00062dee  mov r15,r12
ram:00062df0  mov r17,r10
ram:00062df2  mulu 0x12,r10,r0
ram:00062df6  add r29,r12
ram:00062df8  movea 0x2944,r29,r14
ram:00062dfc  add r14,r10
ram:00062dfe  st.w r10,0x4[r12]
ram:00062e02  movea 0x4,r29,r13
ram:00062e06  add r15,r13
ram:00062e08  ld.w 0x0[r13],r11
ram:00062e0c  movea 0xff,r0,r10
ram:00062e10  add r29,r15
ram:00062e12  ld.w 0x4[r15],r15
ram:00062e16  st.b r10,0x1[r11]
ram:00062e1a  add 0x1,r17
ram:00062e1c  zxh r17
ram:00062e1e  st.b r10,0x0[r15]
ram:00062e22  cmp 0x8,r17
ram:00062e24  bc 0x00062dea
ram:00062e26  ld.w 0x0[sp],r29
ram:00062e2a  ld.w 0x4[sp],lp
ram:00062e2e  add 0x8,sp
ram:00062e30  jmp [lp]
*/
