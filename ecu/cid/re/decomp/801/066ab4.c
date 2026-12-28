// CSubPanelBase_RemoveAllChildren @ ram:00066ab4  (100 bytes)

/* method RemoveAllChildren of the class */

void CSubPanelBase_RemoveAllChildren(int param_1)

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
ram:00066ab4  add -0xc,sp
ram:00066ab6  st.w lp,0x8[sp]
ram:00066aba  st.w r28,0x4[sp]
ram:00066abe  st.w r29,0x0[sp]
ram:00066ac2  mov r6,r28
ram:00066ac4  mov 0x0,r29
ram:00066ac6  br 0x00066afc
ram:00066ac8  LAB_ram_00066ac8: mov r29,r13
ram:00066aca  shl 0x2,r13
ram:00066acc  mov r13,r16
ram:00066ace  add r28,r16
ram:00066ad0  ld.w 0x30[r16],r11
ram:00066ad4  movea 0x30,r28,r15
ram:00066ad8  mov r15,r12
ram:00066ada  add r12,r13
ram:00066adc  ld.w 0x2c[r11],r11
ram:00066ae0  ld.w 0x0[r13],r6
ram:00066ae4  ld.h 0x28[r11],r10
ram:00066ae8  ld.w 0x2c[r11],r16
ram:00066aec  mov 0x66af8,lp
ram:00066af2  mov r10,r17
ram:00066af4  add r17,r6
ram:00066af6  jmp [r16]
ram:00066af8  add 0x1,r29
ram:00066afa  sxh r29
ram:00066afc  LAB_ram_00066afc: ld.hu 0x64[r28],r14
ram:00066b00  cmp r14,r29
ram:00066b02  blt 0x00066ac8
ram:00066b04  st.h r0,0x64[r28]
ram:00066b08  ld.w 0x4[sp],r28
ram:00066b0c  ld.w 0x0[sp],r29
ram:00066b10  ld.w 0x8[sp],lp
ram:00066b14  add 0xc,sp
ram:00066b16  jmp [lp]
*/
