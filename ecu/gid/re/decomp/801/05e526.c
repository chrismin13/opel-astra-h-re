// FUN_ram_0005e526 @ ram:0005e526  (100 bytes)

void FUN_ram_0005e526(int param_1)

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
ram:0005e526  add -0xc,sp
ram:0005e528  st.w lp,0x8[sp]
ram:0005e52c  st.w r28,0x4[sp]
ram:0005e530  st.w r29,0x0[sp]
ram:0005e534  mov r6,r28
ram:0005e536  mov 0x0,r29
ram:0005e538  br 0x0005e56e
ram:0005e53a  LAB_ram_0005e53a: mov r29,r13
ram:0005e53c  shl 0x2,r13
ram:0005e53e  mov r13,r16
ram:0005e540  add r28,r16
ram:0005e542  ld.w 0x30[r16],r11
ram:0005e546  movea 0x30,r28,r15
ram:0005e54a  mov r15,r12
ram:0005e54c  add r12,r13
ram:0005e54e  ld.w 0x2c[r11],r11
ram:0005e552  ld.w 0x0[r13],r6
ram:0005e556  ld.h 0x28[r11],r10
ram:0005e55a  ld.w 0x2c[r11],r16
ram:0005e55e  mov 0x5e56a,lp
ram:0005e564  mov r10,r17
ram:0005e566  add r17,r6
ram:0005e568  jmp [r16]
ram:0005e56a  add 0x1,r29
ram:0005e56c  sxh r29
ram:0005e56e  LAB_ram_0005e56e: ld.hu 0x64[r28],r14
ram:0005e572  cmp r14,r29
ram:0005e574  blt 0x0005e53a
ram:0005e576  st.h r0,0x64[r28]
ram:0005e57a  ld.w 0x4[sp],r28
ram:0005e57e  ld.w 0x0[sp],r29
ram:0005e582  ld.w 0x8[sp],lp
ram:0005e586  add 0xc,sp
ram:0005e588  jmp [lp]
*/
