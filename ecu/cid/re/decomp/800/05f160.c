// CMenuItem_RemoveAllChildren @ ram:0005f160  (100 bytes)

/* method RemoveAllChildren of the class */

void CMenuItem_RemoveAllChildren(int param_1)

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
ram:0005f160  add -0xc,sp
ram:0005f162  st.w lp,0x8[sp]
ram:0005f166  st.w r28,0x4[sp]
ram:0005f16a  st.w r29,0x0[sp]
ram:0005f16e  mov r6,r28
ram:0005f170  mov 0x0,r29
ram:0005f172  br 0x0005f1a8
ram:0005f174  LAB_ram_0005f174: mov r29,r13
ram:0005f176  shl 0x2,r13
ram:0005f178  mov r13,r16
ram:0005f17a  add r28,r16
ram:0005f17c  ld.w 0x30[r16],r11
ram:0005f180  movea 0x30,r28,r15
ram:0005f184  mov r15,r12
ram:0005f186  add r12,r13
ram:0005f188  ld.w 0x2c[r11],r11
ram:0005f18c  ld.w 0x0[r13],r6
ram:0005f190  ld.h 0x28[r11],r10
ram:0005f194  ld.w 0x2c[r11],r16
ram:0005f198  mov 0x5f1a4,lp
ram:0005f19e  mov r10,r17
ram:0005f1a0  add r17,r6
ram:0005f1a2  jmp [r16]
ram:0005f1a4  add 0x1,r29
ram:0005f1a6  sxh r29
ram:0005f1a8  LAB_ram_0005f1a8: ld.hu 0x64[r28],r14
ram:0005f1ac  cmp r14,r29
ram:0005f1ae  blt 0x0005f174
ram:0005f1b0  st.h r0,0x64[r28]
ram:0005f1b4  ld.w 0x4[sp],r28
ram:0005f1b8  ld.w 0x0[sp],r29
ram:0005f1bc  ld.w 0x8[sp],lp
ram:0005f1c0  add 0xc,sp
ram:0005f1c2  jmp [lp]
*/
