// CGraphicalScaleBase_RemoveAllChildren @ ram:0005bc7e  (100 bytes)

/* method RemoveAllChildren of the class */

void CGraphicalScaleBase_RemoveAllChildren(int param_1)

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
ram:0005bc7e  add -0xc,sp
ram:0005bc80  st.w lp,0x8[sp]
ram:0005bc84  st.w r28,0x4[sp]
ram:0005bc88  st.w r29,0x0[sp]
ram:0005bc8c  mov r6,r28
ram:0005bc8e  mov 0x0,r29
ram:0005bc90  br 0x0005bcc6
ram:0005bc92  LAB_ram_0005bc92: mov r29,r13
ram:0005bc94  shl 0x2,r13
ram:0005bc96  mov r13,r16
ram:0005bc98  add r28,r16
ram:0005bc9a  ld.w 0x30[r16],r11
ram:0005bc9e  movea 0x30,r28,r15
ram:0005bca2  mov r15,r12
ram:0005bca4  add r12,r13
ram:0005bca6  ld.w 0x2c[r11],r11
ram:0005bcaa  ld.w 0x0[r13],r6
ram:0005bcae  ld.h 0x28[r11],r10
ram:0005bcb2  ld.w 0x2c[r11],r16
ram:0005bcb6  mov 0x5bcc2,lp
ram:0005bcbc  mov r10,r17
ram:0005bcbe  add r17,r6
ram:0005bcc0  jmp [r16]
ram:0005bcc2  add 0x1,r29
ram:0005bcc4  sxh r29
ram:0005bcc6  LAB_ram_0005bcc6: ld.hu 0x64[r28],r14
ram:0005bcca  cmp r14,r29
ram:0005bccc  blt 0x0005bc92
ram:0005bcce  st.h r0,0x64[r28]
ram:0005bcd2  ld.w 0x4[sp],r28
ram:0005bcd6  ld.w 0x0[sp],r29
ram:0005bcda  ld.w 0x8[sp],lp
ram:0005bcde  add 0xc,sp
ram:0005bce0  jmp [lp]
*/
