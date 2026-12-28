// CPopupInfoStringPanel_RemoveAllChildren @ ram:00058f4c  (100 bytes)

/* method RemoveAllChildren of the class */

void CPopupInfoStringPanel_RemoveAllChildren(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}


/* ---- disassembly ----
ram:00058f4c  add -0xc,sp
ram:00058f4e  st.w lp,0x8[sp]
ram:00058f52  st.w r28,0x4[sp]
ram:00058f56  st.w r29,0x0[sp]
ram:00058f5a  mov r6,r28
ram:00058f5c  mov 0x0,r29
ram:00058f5e  br 0x00058f94
ram:00058f60  LAB_ram_00058f60: mov r29,r13
ram:00058f62  shl 0x2,r13
ram:00058f64  mov r13,r16
ram:00058f66  add r28,r16
ram:00058f68  ld.w 0x30[r16],r11
ram:00058f6c  movea 0x30,r28,r15
ram:00058f70  mov r15,r12
ram:00058f72  add r12,r13
ram:00058f74  ld.w 0x2c[r11],r11
ram:00058f78  ld.w 0x0[r13],r6
ram:00058f7c  ld.h 0x28[r11],r10
ram:00058f80  ld.w 0x2c[r11],r16
ram:00058f84  mov 0x58f90,lp
ram:00058f8a  mov r10,r17
ram:00058f8c  add r17,r6
ram:00058f8e  jmp [r16]
ram:00058f90  add 0x1,r29
ram:00058f92  sxh r29
ram:00058f94  LAB_ram_00058f94: ld.hu 0xf8[r28],r14
ram:00058f98  cmp r14,r29
ram:00058f9a  blt 0x00058f60
ram:00058f9c  st.h r0,0xf8[r28]
ram:00058fa0  ld.w 0x4[sp],r28
ram:00058fa4  ld.w 0x0[sp],r29
ram:00058fa8  ld.w 0x8[sp],lp
ram:00058fac  add 0xc,sp
ram:00058fae  jmp [lp]
*/
