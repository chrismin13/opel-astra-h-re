// CScrollBarBase_RemoveAllChildren @ ram:00052f88  (100 bytes)

/* method RemoveAllChildren of the class */

void CScrollBarBase_RemoveAllChildren(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0x34) = 0;
  return;
}


/* ---- disassembly ----
ram:00052f88  add -0xc,sp
ram:00052f8a  st.w lp,0x8[sp]
ram:00052f8e  st.w r28,0x4[sp]
ram:00052f92  st.w r29,0x0[sp]
ram:00052f96  mov r6,r28
ram:00052f98  mov 0x0,r29
ram:00052f9a  br 0x00052fd0
ram:00052f9c  LAB_ram_00052f9c: mov r29,r13
ram:00052f9e  shl 0x2,r13
ram:00052fa0  mov r13,r16
ram:00052fa2  add r28,r16
ram:00052fa4  ld.w 0x30[r16],r11
ram:00052fa8  movea 0x30,r28,r15
ram:00052fac  mov r15,r12
ram:00052fae  add r12,r13
ram:00052fb0  ld.w 0x2c[r11],r11
ram:00052fb4  ld.w 0x0[r13],r6
ram:00052fb8  ld.h 0x28[r11],r10
ram:00052fbc  ld.w 0x2c[r11],r16
ram:00052fc0  mov 0x52fcc,lp
ram:00052fc6  mov r10,r17
ram:00052fc8  add r17,r6
ram:00052fca  jmp [r16]
ram:00052fcc  add 0x1,r29
ram:00052fce  sxh r29
ram:00052fd0  LAB_ram_00052fd0: ld.hu 0x34[r28],r14
ram:00052fd4  cmp r14,r29
ram:00052fd6  blt 0x00052f9c
ram:00052fd8  st.h r0,0x34[r28]
ram:00052fdc  ld.w 0x4[sp],r28
ram:00052fe0  ld.w 0x0[sp],r29
ram:00052fe4  ld.w 0x8[sp],lp
ram:00052fe8  add 0xc,sp
ram:00052fea  jmp [lp]
*/
