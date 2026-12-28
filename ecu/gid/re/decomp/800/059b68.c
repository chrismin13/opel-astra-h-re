// FUN_ram_00059b68 @ ram:00059b68  (100 bytes)

void FUN_ram_00059b68(int param_1)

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
ram:00059b68  add -0xc,sp
ram:00059b6a  st.w lp,0x8[sp]
ram:00059b6e  st.w r28,0x4[sp]
ram:00059b72  st.w r29,0x0[sp]
ram:00059b76  mov r6,r28
ram:00059b78  mov 0x0,r29
ram:00059b7a  br 0x00059bb0
ram:00059b7c  LAB_ram_00059b7c: mov r29,r13
ram:00059b7e  shl 0x2,r13
ram:00059b80  mov r13,r16
ram:00059b82  add r28,r16
ram:00059b84  ld.w 0x30[r16],r11
ram:00059b88  movea 0x30,r28,r15
ram:00059b8c  mov r15,r12
ram:00059b8e  add r12,r13
ram:00059b90  ld.w 0x2c[r11],r11
ram:00059b94  ld.w 0x0[r13],r6
ram:00059b98  ld.h 0x28[r11],r10
ram:00059b9c  ld.w 0x2c[r11],r16
ram:00059ba0  mov 0x59bac,lp
ram:00059ba6  mov r10,r17
ram:00059ba8  add r17,r6
ram:00059baa  jmp [r16]
ram:00059bac  add 0x1,r29
ram:00059bae  sxh r29
ram:00059bb0  LAB_ram_00059bb0: ld.hu 0x64[r28],r14
ram:00059bb4  cmp r14,r29
ram:00059bb6  blt 0x00059b7c
ram:00059bb8  st.h r0,0x64[r28]
ram:00059bbc  ld.w 0x4[sp],r28
ram:00059bc0  ld.w 0x0[sp],r29
ram:00059bc4  ld.w 0x8[sp],lp
ram:00059bc8  add 0xc,sp
ram:00059bca  jmp [lp]
*/
