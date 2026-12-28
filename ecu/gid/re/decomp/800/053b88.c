// FUN_ram_00053b88 @ ram:00053b88  (100 bytes)

void FUN_ram_00053b88(int param_1)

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
ram:00053b88  add -0xc,sp
ram:00053b8a  st.w lp,0x8[sp]
ram:00053b8e  st.w r28,0x4[sp]
ram:00053b92  st.w r29,0x0[sp]
ram:00053b96  mov r6,r28
ram:00053b98  mov 0x0,r29
ram:00053b9a  br 0x00053bd0
ram:00053b9c  LAB_ram_00053b9c: mov r29,r13
ram:00053b9e  shl 0x2,r13
ram:00053ba0  mov r13,r16
ram:00053ba2  add r28,r16
ram:00053ba4  ld.w 0x30[r16],r11
ram:00053ba8  movea 0x30,r28,r15
ram:00053bac  mov r15,r12
ram:00053bae  add r12,r13
ram:00053bb0  ld.w 0x2c[r11],r11
ram:00053bb4  ld.w 0x0[r13],r6
ram:00053bb8  ld.h 0x28[r11],r10
ram:00053bbc  ld.w 0x2c[r11],r16
ram:00053bc0  mov 0x53bcc,lp
ram:00053bc6  mov r10,r17
ram:00053bc8  add r17,r6
ram:00053bca  jmp [r16]
ram:00053bcc  add 0x1,r29
ram:00053bce  sxh r29
ram:00053bd0  LAB_ram_00053bd0: ld.hu 0x64[r28],r14
ram:00053bd4  cmp r14,r29
ram:00053bd6  blt 0x00053b9c
ram:00053bd8  st.h r0,0x64[r28]
ram:00053bdc  ld.w 0x4[sp],r28
ram:00053be0  ld.w 0x0[sp],r29
ram:00053be4  ld.w 0x8[sp],lp
ram:00053be8  add 0xc,sp
ram:00053bea  jmp [lp]
*/
