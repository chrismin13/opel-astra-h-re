// FUN_ram_00053bc2 @ ram:00053bc2  (100 bytes)

void FUN_ram_00053bc2(int param_1)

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
ram:00053bc2  add -0xc,sp
ram:00053bc4  st.w lp,0x8[sp]
ram:00053bc8  st.w r28,0x4[sp]
ram:00053bcc  st.w r29,0x0[sp]
ram:00053bd0  mov r6,r28
ram:00053bd2  mov 0x0,r29
ram:00053bd4  br 0x00053c0a
ram:00053bd6  LAB_ram_00053bd6: mov r29,r13
ram:00053bd8  shl 0x2,r13
ram:00053bda  mov r13,r16
ram:00053bdc  add r28,r16
ram:00053bde  ld.w 0x30[r16],r11
ram:00053be2  movea 0x30,r28,r15
ram:00053be6  mov r15,r12
ram:00053be8  add r12,r13
ram:00053bea  ld.w 0x2c[r11],r11
ram:00053bee  ld.w 0x0[r13],r6
ram:00053bf2  ld.h 0x28[r11],r10
ram:00053bf6  ld.w 0x2c[r11],r16
ram:00053bfa  mov 0x53c06,lp
ram:00053c00  mov r10,r17
ram:00053c02  add r17,r6
ram:00053c04  jmp [r16]
ram:00053c06  add 0x1,r29
ram:00053c08  sxh r29
ram:00053c0a  LAB_ram_00053c0a: ld.hu 0x64[r28],r14
ram:00053c0e  cmp r14,r29
ram:00053c10  blt 0x00053bd6
ram:00053c12  st.h r0,0x64[r28]
ram:00053c16  ld.w 0x4[sp],r28
ram:00053c1a  ld.w 0x0[sp],r29
ram:00053c1e  ld.w 0x8[sp],lp
ram:00053c22  add 0xc,sp
ram:00053c24  jmp [lp]
*/
