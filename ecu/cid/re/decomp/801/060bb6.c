// CTextBaseWnd_RemoveAllChildren @ ram:00060bb6  (100 bytes)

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
ram:00060bb6  add -0xc,sp
ram:00060bb8  st.w lp,0x8[sp]
ram:00060bbc  st.w r28,0x4[sp]
ram:00060bc0  st.w r29,0x0[sp]
ram:00060bc4  mov r6,r28
ram:00060bc6  mov 0x0,r29
ram:00060bc8  br 0x00060bfe
ram:00060bca  LAB_ram_00060bca: mov r29,r13
ram:00060bcc  shl 0x2,r13
ram:00060bce  mov r13,r16
ram:00060bd0  add r28,r16
ram:00060bd2  ld.w 0x30[r16],r11
ram:00060bd6  movea 0x30,r28,r15
ram:00060bda  mov r15,r12
ram:00060bdc  add r12,r13
ram:00060bde  ld.w 0x2c[r11],r11
ram:00060be2  ld.w 0x0[r13],r6
ram:00060be6  ld.h 0x28[r11],r10
ram:00060bea  ld.w 0x2c[r11],r16
ram:00060bee  mov 0x60bfa,lp
ram:00060bf4  mov r10,r17
ram:00060bf6  add r17,r6
ram:00060bf8  jmp [r16]
ram:00060bfa  add 0x1,r29
ram:00060bfc  sxh r29
ram:00060bfe  LAB_ram_00060bfe: ld.hu 0x64[r28],r14
ram:00060c02  cmp r14,r29
ram:00060c04  blt 0x00060bca
ram:00060c06  st.h r0,0x64[r28]
ram:00060c0a  ld.w 0x4[sp],r28
ram:00060c0e  ld.w 0x0[sp],r29
ram:00060c12  ld.w 0x8[sp],lp
ram:00060c16  add 0xc,sp
ram:00060c18  jmp [lp]
*/
