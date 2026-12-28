// CStartPictureBase_RemoveAllChildren @ ram:00066276  (100 bytes)

/* method RemoveAllChildren of the class */

void CStartPictureBase_RemoveAllChildren(int param_1)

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
ram:00066276  add -0xc,sp
ram:00066278  st.w lp,0x8[sp]
ram:0006627c  st.w r28,0x4[sp]
ram:00066280  st.w r29,0x0[sp]
ram:00066284  mov r6,r28
ram:00066286  mov 0x0,r29
ram:00066288  br 0x000662be
ram:0006628a  LAB_ram_0006628a: mov r29,r13
ram:0006628c  shl 0x2,r13
ram:0006628e  mov r13,r16
ram:00066290  add r28,r16
ram:00066292  ld.w 0x30[r16],r11
ram:00066296  movea 0x30,r28,r15
ram:0006629a  mov r15,r12
ram:0006629c  add r12,r13
ram:0006629e  ld.w 0x2c[r11],r11
ram:000662a2  ld.w 0x0[r13],r6
ram:000662a6  ld.h 0x28[r11],r10
ram:000662aa  ld.w 0x2c[r11],r16
ram:000662ae  mov 0x662ba,lp
ram:000662b4  mov r10,r17
ram:000662b6  add r17,r6
ram:000662b8  jmp [r16]
ram:000662ba  add 0x1,r29
ram:000662bc  sxh r29
ram:000662be  LAB_ram_000662be: ld.hu 0x64[r28],r14
ram:000662c2  cmp r14,r29
ram:000662c4  blt 0x0006628a
ram:000662c6  st.h r0,0x64[r28]
ram:000662ca  ld.w 0x4[sp],r28
ram:000662ce  ld.w 0x0[sp],r29
ram:000662d2  ld.w 0x8[sp],lp
ram:000662d6  add 0xc,sp
ram:000662d8  jmp [lp]
*/
