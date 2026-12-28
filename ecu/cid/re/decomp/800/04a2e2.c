// CLensItem_RemoveAllChildren @ ram:0004a2e2  (100 bytes)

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
ram:0004a2e2  add -0xc,sp
ram:0004a2e4  st.w lp,0x8[sp]
ram:0004a2e8  st.w r28,0x4[sp]
ram:0004a2ec  st.w r29,0x0[sp]
ram:0004a2f0  mov r6,r28
ram:0004a2f2  mov 0x0,r29
ram:0004a2f4  br 0x0004a32a
ram:0004a2f6  LAB_ram_0004a2f6: mov r29,r13
ram:0004a2f8  shl 0x2,r13
ram:0004a2fa  mov r13,r16
ram:0004a2fc  add r28,r16
ram:0004a2fe  ld.w 0x30[r16],r11
ram:0004a302  movea 0x30,r28,r15
ram:0004a306  mov r15,r12
ram:0004a308  add r12,r13
ram:0004a30a  ld.w 0x2c[r11],r11
ram:0004a30e  ld.w 0x0[r13],r6
ram:0004a312  ld.h 0x28[r11],r10
ram:0004a316  ld.w 0x2c[r11],r16
ram:0004a31a  mov 0x4a326,lp
ram:0004a320  mov r10,r17
ram:0004a322  add r17,r6
ram:0004a324  jmp [r16]
ram:0004a326  add 0x1,r29
ram:0004a328  sxh r29
ram:0004a32a  LAB_ram_0004a32a: ld.hu 0x64[r28],r14
ram:0004a32e  cmp r14,r29
ram:0004a330  blt 0x0004a2f6
ram:0004a332  st.h r0,0x64[r28]
ram:0004a336  ld.w 0x4[sp],r28
ram:0004a33a  ld.w 0x0[sp],r29
ram:0004a33e  ld.w 0x8[sp],lp
ram:0004a342  add 0xc,sp
ram:0004a344  jmp [lp]
*/
