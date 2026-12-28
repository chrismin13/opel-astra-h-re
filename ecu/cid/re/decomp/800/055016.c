// CListBase_RemoveAllChildren @ ram:00055016  (100 bytes)

/* method RemoveAllChildren of the class */

void CListBase_RemoveAllChildren(int param_1)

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
ram:00055016  add -0xc,sp
ram:00055018  st.w lp,0x8[sp]
ram:0005501c  st.w r28,0x4[sp]
ram:00055020  st.w r29,0x0[sp]
ram:00055024  mov r6,r28
ram:00055026  mov 0x0,r29
ram:00055028  br 0x0005505e
ram:0005502a  LAB_ram_0005502a: mov r29,r13
ram:0005502c  shl 0x2,r13
ram:0005502e  mov r13,r16
ram:00055030  add r28,r16
ram:00055032  ld.w 0x30[r16],r11
ram:00055036  movea 0x30,r28,r15
ram:0005503a  mov r15,r12
ram:0005503c  add r12,r13
ram:0005503e  ld.w 0x2c[r11],r11
ram:00055042  ld.w 0x0[r13],r6
ram:00055046  ld.h 0x28[r11],r10
ram:0005504a  ld.w 0x2c[r11],r16
ram:0005504e  mov 0x5505a,lp
ram:00055054  mov r10,r17
ram:00055056  add r17,r6
ram:00055058  jmp [r16]
ram:0005505a  add 0x1,r29
ram:0005505c  sxh r29
ram:0005505e  LAB_ram_0005505e: ld.hu 0x64[r28],r14
ram:00055062  cmp r14,r29
ram:00055064  blt 0x0005502a
ram:00055066  st.h r0,0x64[r28]
ram:0005506a  ld.w 0x4[sp],r28
ram:0005506e  ld.w 0x0[sp],r29
ram:00055072  ld.w 0x8[sp],lp
ram:00055076  add 0xc,sp
ram:00055078  jmp [lp]
*/
