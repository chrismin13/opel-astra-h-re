// CTextBaseWnd_RemoveAllChildren @ ram:00060a94  (100 bytes)

/* method RemoveAllChildren of the class */

void CTextBaseWnd_RemoveAllChildren(int param_1)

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
ram:00060a94  add -0xc,sp
ram:00060a96  st.w lp,0x8[sp]
ram:00060a9a  st.w r28,0x4[sp]
ram:00060a9e  st.w r29,0x0[sp]
ram:00060aa2  mov r6,r28
ram:00060aa4  mov 0x0,r29
ram:00060aa6  br 0x00060adc
ram:00060aa8  LAB_ram_00060aa8: mov r29,r13
ram:00060aaa  shl 0x2,r13
ram:00060aac  mov r13,r16
ram:00060aae  add r28,r16
ram:00060ab0  ld.w 0x30[r16],r11
ram:00060ab4  movea 0x30,r28,r15
ram:00060ab8  mov r15,r12
ram:00060aba  add r12,r13
ram:00060abc  ld.w 0x2c[r11],r11
ram:00060ac0  ld.w 0x0[r13],r6
ram:00060ac4  ld.h 0x28[r11],r10
ram:00060ac8  ld.w 0x2c[r11],r16
ram:00060acc  mov 0x60ad8,lp
ram:00060ad2  mov r10,r17
ram:00060ad4  add r17,r6
ram:00060ad6  jmp [r16]
ram:00060ad8  add 0x1,r29
ram:00060ada  sxh r29
ram:00060adc  LAB_ram_00060adc: ld.hu 0x64[r28],r14
ram:00060ae0  cmp r14,r29
ram:00060ae2  blt 0x00060aa8
ram:00060ae4  st.h r0,0x64[r28]
ram:00060ae8  ld.w 0x4[sp],r28
ram:00060aec  ld.w 0x0[sp],r29
ram:00060af0  ld.w 0x8[sp],lp
ram:00060af4  add 0xc,sp
ram:00060af6  jmp [lp]
*/
