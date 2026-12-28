// FUN_ram_00065f7e @ ram:00065f7e  (100 bytes)

void FUN_ram_00065f7e(int param_1)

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
ram:00065f7e  add -0xc,sp
ram:00065f80  st.w lp,0x8[sp]
ram:00065f84  st.w r28,0x4[sp]
ram:00065f88  st.w r29,0x0[sp]
ram:00065f8c  mov r6,r28
ram:00065f8e  mov 0x0,r29
ram:00065f90  br 0x00065fc6
ram:00065f92  LAB_ram_00065f92: mov r29,r13
ram:00065f94  shl 0x2,r13
ram:00065f96  mov r13,r16
ram:00065f98  add r28,r16
ram:00065f9a  ld.w 0x30[r16],r11
ram:00065f9e  movea 0x30,r28,r15
ram:00065fa2  mov r15,r12
ram:00065fa4  add r12,r13
ram:00065fa6  ld.w 0x2c[r11],r11
ram:00065faa  ld.w 0x0[r13],r6
ram:00065fae  ld.h 0x28[r11],r10
ram:00065fb2  ld.w 0x2c[r11],r16
ram:00065fb6  mov 0x65fc2,lp
ram:00065fbc  mov r10,r17
ram:00065fbe  add r17,r6
ram:00065fc0  jmp [r16]
ram:00065fc2  add 0x1,r29
ram:00065fc4  sxh r29
ram:00065fc6  LAB_ram_00065fc6: ld.hu 0x64[r28],r14
ram:00065fca  cmp r14,r29
ram:00065fcc  blt 0x00065f92
ram:00065fce  st.h r0,0x64[r28]
ram:00065fd2  ld.w 0x4[sp],r28
ram:00065fd6  ld.w 0x0[sp],r29
ram:00065fda  ld.w 0x8[sp],lp
ram:00065fde  add 0xc,sp
ram:00065fe0  jmp [lp]
*/
