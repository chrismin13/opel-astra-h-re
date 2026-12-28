// FUN_ram_0008f1a0 @ ram:0008f1a0  (218 bytes)

undefined4 FUN_ram_0008f1a0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar3) {
      return 0;
    }
    iVar2 = **(int **)(uVar3 * 4 + param_1 + 0x14);
    uVar1 = (**(code **)(iVar2 + 0x3c))
                      ((int)*(short *)(iVar2 + 0x38) + *(int *)(uVar3 * 4 + param_1 + 0x14));
    if (uVar1 == (param_2 & 0xff)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; (int)uVar3 < (int)(*(byte *)(param_1 + 10) - 1); uVar3 = uVar3 + 1 & 0xff) {
    *(undefined4 *)(uVar3 * 4 + param_1 + 0x14) = *(undefined4 *)(uVar3 * 4 + param_1 + 0x18);
  }
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + -1;
  return 1;
}


/* ---- disassembly ----
ram:0008f1a0  add -0x10,sp
ram:0008f1a2  st.w lp,0xc[sp]
ram:0008f1a6  st.w r27,0x8[sp]
ram:0008f1aa  st.w r28,0x4[sp]
ram:0008f1ae  st.w r29,0x0[sp]
ram:0008f1b2  mov r6,r28
ram:0008f1b4  mov r7,r27
ram:0008f1b6  zxb r27
ram:0008f1b8  mov 0x0,r29
ram:0008f1ba  br 0x0008f256
ram:0008f1bc  LAB_ram_0008f1bc: mov r29,r16
ram:0008f1be  shl 0x2,r16
ram:0008f1c0  mov r16,r17
ram:0008f1c2  movea 0x14,r28,r14
ram:0008f1c6  mov r17,r15
ram:0008f1c8  add r14,r15
ram:0008f1ca  ld.w 0x0[r15],r13
ram:0008f1ce  ld.w 0x0[r13],r13
ram:0008f1d2  addi 0x38,r13,r13
ram:0008f1d6  mov r29,r11
ram:0008f1d8  shl 0x2,r11
ram:0008f1da  mov r11,r12
ram:0008f1dc  movea 0x14,r28,r17
ram:0008f1e0  mov r12,r10
ram:0008f1e2  add r17,r10
ram:0008f1e4  ld.h 0x0[r13],r15
ram:0008f1e8  ld.w 0x0[r10],r14
ram:0008f1ec  mov r15,r16
ram:0008f1ee  add r14,r16
ram:0008f1f0  mov r16,r6
ram:0008f1f2  ld.w 0x4[r13],r13
ram:0008f1f6  mov 0x8f1fe,lp
ram:0008f1fc  jmp [r13]
ram:0008f1fe  mov r10,r11
ram:0008f200  mov r27,r12
ram:0008f202  cmp r12,r11
ram:0008f204  bne 0x0008f252
ram:0008f206  mov r29,r9
ram:0008f208  br 0x0008f236
ram:0008f20a  LAB_ram_0008f20a: mov r9,r11
ram:0008f20c  shl 0x2,r11
ram:0008f20e  mov r11,r12
ram:0008f210  movea 0x14,r28,r17
ram:0008f214  mov r12,r10
ram:0008f216  add r17,r10
ram:0008f218  movea 0x14,r28,r15
ram:0008f21c  addi 0x4,r15,r16
ram:0008f220  mov r9,r13
ram:0008f222  shl 0x2,r13
ram:0008f224  mov r13,r14
ram:0008f226  mov r14,r12
ram:0008f228  add r16,r12
ram:0008f22a  ld.w 0x0[r12],r11
ram:0008f22e  st.w r11,0x0[r10]
ram:0008f232  add 0x1,r9
ram:0008f234  zxb r9
ram:0008f236  LAB_ram_0008f236: mov r9,r10
ram:0008f238  ld.bu 0xa[r28],r17
ram:0008f23c  addi -0x1,r17,r16
ram:0008f240  cmp r16,r10
ram:0008f242  blt 0x0008f20a
ram:0008f244  ld.bu 0xa[r28],r15
ram:0008f248  add -0x1,r15
ram:0008f24a  st.b r15,0xa[r28]
ram:0008f24e  mov 0x1,r11
ram:0008f250  br 0x0008f262
ram:0008f252  LAB_ram_0008f252: add 0x1,r29
ram:0008f254  zxb r29
ram:0008f256  LAB_ram_0008f256: mov r29,r14
ram:0008f258  ld.bu 0xa[r28],r13
ram:0008f25c  cmp r13,r14
ram:0008f25e  bc 0x0008f1bc
ram:0008f260  mov 0x0,r11
ram:0008f262  LAB_ram_0008f262: mov r11,r10
ram:0008f264  ld.w 0xc[sp],lp
ram:0008f268  ld.w 0x0[sp],r29
ram:0008f26c  ld.w 0x4[sp],r28
ram:0008f270  ld.w 0x8[sp],r27
ram:0008f274  addi 0x10,sp,sp
ram:0008f278  jmp [lp]
*/
