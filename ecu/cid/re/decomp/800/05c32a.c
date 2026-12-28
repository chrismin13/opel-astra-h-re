// CText_RemoveAllChildren @ ram:0005c32a  (100 bytes)

/* method RemoveAllChildren of the class */

void CText_RemoveAllChildren(int param_1)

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
ram:0005c32a  add -0xc,sp
ram:0005c32c  st.w lp,0x8[sp]
ram:0005c330  st.w r28,0x4[sp]
ram:0005c334  st.w r29,0x0[sp]
ram:0005c338  mov r6,r28
ram:0005c33a  mov 0x0,r29
ram:0005c33c  br 0x0005c372
ram:0005c33e  LAB_ram_0005c33e: mov r29,r13
ram:0005c340  shl 0x2,r13
ram:0005c342  mov r13,r16
ram:0005c344  add r28,r16
ram:0005c346  ld.w 0x30[r16],r11
ram:0005c34a  movea 0x30,r28,r15
ram:0005c34e  mov r15,r12
ram:0005c350  add r12,r13
ram:0005c352  ld.w 0x2c[r11],r11
ram:0005c356  ld.w 0x0[r13],r6
ram:0005c35a  ld.h 0x28[r11],r10
ram:0005c35e  ld.w 0x2c[r11],r16
ram:0005c362  mov 0x5c36e,lp
ram:0005c368  mov r10,r17
ram:0005c36a  add r17,r6
ram:0005c36c  jmp [r16]
ram:0005c36e  add 0x1,r29
ram:0005c370  sxh r29
ram:0005c372  LAB_ram_0005c372: ld.hu 0x64[r28],r14
ram:0005c376  cmp r14,r29
ram:0005c378  blt 0x0005c33e
ram:0005c37a  st.h r0,0x64[r28]
ram:0005c37e  ld.w 0x4[sp],r28
ram:0005c382  ld.w 0x0[sp],r29
ram:0005c386  ld.w 0x8[sp],lp
ram:0005c38a  add 0xc,sp
ram:0005c38c  jmp [lp]
*/
