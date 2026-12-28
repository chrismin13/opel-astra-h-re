// FUN_ram_00059ba2 @ ram:00059ba2  (100 bytes)

void FUN_ram_00059ba2(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:00059ba2  add -0xc,sp
ram:00059ba4  st.w lp,0x8[sp]
ram:00059ba8  st.w r28,0x4[sp]
ram:00059bac  st.w r29,0x0[sp]
ram:00059bb0  mov r6,r28
ram:00059bb2  mov 0x0,r29
ram:00059bb4  br 0x00059bea
ram:00059bb6  LAB_ram_00059bb6: mov r29,r13
ram:00059bb8  shl 0x2,r13
ram:00059bba  mov r13,r16
ram:00059bbc  add r28,r16
ram:00059bbe  ld.w 0x30[r16],r11
ram:00059bc2  movea 0x30,r28,r15
ram:00059bc6  mov r15,r12
ram:00059bc8  add r12,r13
ram:00059bca  ld.w 0x2c[r11],r11
ram:00059bce  ld.w 0x0[r13],r6
ram:00059bd2  ld.h 0x28[r11],r10
ram:00059bd6  ld.w 0x2c[r11],r16
ram:00059bda  mov 0x59be6,lp
ram:00059be0  mov r10,r17
ram:00059be2  add r17,r6
ram:00059be4  jmp [r16]
ram:00059be6  add 0x1,r29
ram:00059be8  sxh r29
ram:00059bea  LAB_ram_00059bea: ld.hu 0x64[r28],r14
ram:00059bee  cmp r14,r29
ram:00059bf0  blt 0x00059bb6
ram:00059bf2  st.h r0,0x64[r28]
ram:00059bf6  ld.w 0x4[sp],r28
ram:00059bfa  ld.w 0x0[sp],r29
ram:00059bfe  ld.w 0x8[sp],lp
ram:00059c02  add 0xc,sp
ram:00059c04  jmp [lp]
*/
