// CTypewriterBase_RemoveAllChildren @ ram:0006498e  (100 bytes)

/* method RemoveAllChildren of the class */

void CTypewriterBase_RemoveAllChildren(int param_1)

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
ram:0006498e  add -0xc,sp
ram:00064990  st.w lp,0x8[sp]
ram:00064994  st.w r28,0x4[sp]
ram:00064998  st.w r29,0x0[sp]
ram:0006499c  mov r6,r28
ram:0006499e  mov 0x0,r29
ram:000649a0  br 0x000649d6
ram:000649a2  LAB_ram_000649a2: mov r29,r13
ram:000649a4  shl 0x2,r13
ram:000649a6  mov r13,r16
ram:000649a8  add r28,r16
ram:000649aa  ld.w 0x30[r16],r11
ram:000649ae  movea 0x30,r28,r15
ram:000649b2  mov r15,r12
ram:000649b4  add r12,r13
ram:000649b6  ld.w 0x2c[r11],r11
ram:000649ba  ld.w 0x0[r13],r6
ram:000649be  ld.h 0x28[r11],r10
ram:000649c2  ld.w 0x2c[r11],r16
ram:000649c6  mov 0x649d2,lp
ram:000649cc  mov r10,r17
ram:000649ce  add r17,r6
ram:000649d0  jmp [r16]
ram:000649d2  add 0x1,r29
ram:000649d4  sxh r29
ram:000649d6  LAB_ram_000649d6: ld.hu 0x64[r28],r14
ram:000649da  cmp r14,r29
ram:000649dc  blt 0x000649a2
ram:000649de  st.h r0,0x64[r28]
ram:000649e2  ld.w 0x4[sp],r28
ram:000649e6  ld.w 0x0[sp],r29
ram:000649ea  ld.w 0x8[sp],lp
ram:000649ee  add 0xc,sp
ram:000649f0  jmp [lp]
*/
