// CCtrl_RemoveAllChildren @ ram:0004aa6c  (100 bytes)

/* method RemoveAllChildren of the class */

void CCtrl_RemoveAllChildren(int param_1)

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
ram:0004aa6c  add -0xc,sp
ram:0004aa6e  st.w lp,0x8[sp]
ram:0004aa72  st.w r28,0x4[sp]
ram:0004aa76  st.w r29,0x0[sp]
ram:0004aa7a  mov r6,r28
ram:0004aa7c  mov 0x0,r29
ram:0004aa7e  br 0x0004aab4
ram:0004aa80  LAB_ram_0004aa80: mov r29,r13
ram:0004aa82  shl 0x2,r13
ram:0004aa84  mov r13,r16
ram:0004aa86  add r28,r16
ram:0004aa88  ld.w 0x30[r16],r11
ram:0004aa8c  movea 0x30,r28,r15
ram:0004aa90  mov r15,r12
ram:0004aa92  add r12,r13
ram:0004aa94  ld.w 0x2c[r11],r11
ram:0004aa98  ld.w 0x0[r13],r6
ram:0004aa9c  ld.h 0x28[r11],r10
ram:0004aaa0  ld.w 0x2c[r11],r16
ram:0004aaa4  mov 0x4aab0,lp
ram:0004aaaa  mov r10,r17
ram:0004aaac  add r17,r6
ram:0004aaae  jmp [r16]
ram:0004aab0  add 0x1,r29
ram:0004aab2  sxh r29
ram:0004aab4  LAB_ram_0004aab4: ld.hu 0x64[r28],r14
ram:0004aab8  cmp r14,r29
ram:0004aaba  blt 0x0004aa80
ram:0004aabc  st.h r0,0x64[r28]
ram:0004aac0  ld.w 0x4[sp],r28
ram:0004aac4  ld.w 0x0[sp],r29
ram:0004aac8  ld.w 0x8[sp],lp
ram:0004aacc  add 0xc,sp
ram:0004aace  jmp [lp]
*/
