// CStartPictureBase_RemoveAllChildren @ ram:00066154  (100 bytes)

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
ram:00066154  add -0xc,sp
ram:00066156  st.w lp,0x8[sp]
ram:0006615a  st.w r28,0x4[sp]
ram:0006615e  st.w r29,0x0[sp]
ram:00066162  mov r6,r28
ram:00066164  mov 0x0,r29
ram:00066166  br 0x0006619c
ram:00066168  LAB_ram_00066168: mov r29,r13
ram:0006616a  shl 0x2,r13
ram:0006616c  mov r13,r16
ram:0006616e  add r28,r16
ram:00066170  ld.w 0x30[r16],r11
ram:00066174  movea 0x30,r28,r15
ram:00066178  mov r15,r12
ram:0006617a  add r12,r13
ram:0006617c  ld.w 0x2c[r11],r11
ram:00066180  ld.w 0x0[r13],r6
ram:00066184  ld.h 0x28[r11],r10
ram:00066188  ld.w 0x2c[r11],r16
ram:0006618c  mov 0x66198,lp
ram:00066192  mov r10,r17
ram:00066194  add r17,r6
ram:00066196  jmp [r16]
ram:00066198  add 0x1,r29
ram:0006619a  sxh r29
ram:0006619c  LAB_ram_0006619c: ld.hu 0x64[r28],r14
ram:000661a0  cmp r14,r29
ram:000661a2  blt 0x00066168
ram:000661a4  st.h r0,0x64[r28]
ram:000661a8  ld.w 0x4[sp],r28
ram:000661ac  ld.w 0x0[sp],r29
ram:000661b0  ld.w 0x8[sp],lp
ram:000661b4  add 0xc,sp
ram:000661b6  jmp [lp]
*/
