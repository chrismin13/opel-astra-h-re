// CText_RemoveAllChildren @ ram:0005c44c  (100 bytes)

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
ram:0005c44c  add -0xc,sp
ram:0005c44e  st.w lp,0x8[sp]
ram:0005c452  st.w r28,0x4[sp]
ram:0005c456  st.w r29,0x0[sp]
ram:0005c45a  mov r6,r28
ram:0005c45c  mov 0x0,r29
ram:0005c45e  br 0x0005c494
ram:0005c460  LAB_ram_0005c460: mov r29,r13
ram:0005c462  shl 0x2,r13
ram:0005c464  mov r13,r16
ram:0005c466  add r28,r16
ram:0005c468  ld.w 0x30[r16],r11
ram:0005c46c  movea 0x30,r28,r15
ram:0005c470  mov r15,r12
ram:0005c472  add r12,r13
ram:0005c474  ld.w 0x2c[r11],r11
ram:0005c478  ld.w 0x0[r13],r6
ram:0005c47c  ld.h 0x28[r11],r10
ram:0005c480  ld.w 0x2c[r11],r16
ram:0005c484  mov 0x5c490,lp
ram:0005c48a  mov r10,r17
ram:0005c48c  add r17,r6
ram:0005c48e  jmp [r16]
ram:0005c490  add 0x1,r29
ram:0005c492  sxh r29
ram:0005c494  LAB_ram_0005c494: ld.hu 0x64[r28],r14
ram:0005c498  cmp r14,r29
ram:0005c49a  blt 0x0005c460
ram:0005c49c  st.h r0,0x64[r28]
ram:0005c4a0  ld.w 0x4[sp],r28
ram:0005c4a4  ld.w 0x0[sp],r29
ram:0005c4a8  ld.w 0x8[sp],lp
ram:0005c4ac  add 0xc,sp
ram:0005c4ae  jmp [lp]
*/
