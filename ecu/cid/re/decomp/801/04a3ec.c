// CLensItem_RemoveAllChildren @ ram:0004a3ec  (100 bytes)

/* method RemoveAllChildren of the class */

void CLensItem_RemoveAllChildren(int param_1)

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
ram:0004a3ec  add -0xc,sp
ram:0004a3ee  st.w lp,0x8[sp]
ram:0004a3f2  st.w r28,0x4[sp]
ram:0004a3f6  st.w r29,0x0[sp]
ram:0004a3fa  mov r6,r28
ram:0004a3fc  mov 0x0,r29
ram:0004a3fe  br 0x0004a434
ram:0004a400  LAB_ram_0004a400: mov r29,r13
ram:0004a402  shl 0x2,r13
ram:0004a404  mov r13,r16
ram:0004a406  add r28,r16
ram:0004a408  ld.w 0x30[r16],r11
ram:0004a40c  movea 0x30,r28,r15
ram:0004a410  mov r15,r12
ram:0004a412  add r12,r13
ram:0004a414  ld.w 0x2c[r11],r11
ram:0004a418  ld.w 0x0[r13],r6
ram:0004a41c  ld.h 0x28[r11],r10
ram:0004a420  ld.w 0x2c[r11],r16
ram:0004a424  mov 0x4a430,lp
ram:0004a42a  mov r10,r17
ram:0004a42c  add r17,r6
ram:0004a42e  jmp [r16]
ram:0004a430  add 0x1,r29
ram:0004a432  sxh r29
ram:0004a434  LAB_ram_0004a434: ld.hu 0x64[r28],r14
ram:0004a438  cmp r14,r29
ram:0004a43a  blt 0x0004a400
ram:0004a43c  st.h r0,0x64[r28]
ram:0004a440  ld.w 0x4[sp],r28
ram:0004a444  ld.w 0x0[sp],r29
ram:0004a448  ld.w 0x8[sp],lp
ram:0004a44c  add 0xc,sp
ram:0004a44e  jmp [lp]
*/
