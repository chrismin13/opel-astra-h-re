// FUN_ram_0005b612 @ ram:0005b612  (100 bytes)

void FUN_ram_0005b612(int param_1)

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
ram:0005b612  add -0xc,sp
ram:0005b614  st.w lp,0x8[sp]
ram:0005b618  st.w r28,0x4[sp]
ram:0005b61c  st.w r29,0x0[sp]
ram:0005b620  mov r6,r28
ram:0005b622  mov 0x0,r29
ram:0005b624  br 0x0005b65a
ram:0005b626  LAB_ram_0005b626: mov r29,r13
ram:0005b628  shl 0x2,r13
ram:0005b62a  mov r13,r16
ram:0005b62c  add r28,r16
ram:0005b62e  ld.w 0x30[r16],r11
ram:0005b632  movea 0x30,r28,r15
ram:0005b636  mov r15,r12
ram:0005b638  add r12,r13
ram:0005b63a  ld.w 0x2c[r11],r11
ram:0005b63e  ld.w 0x0[r13],r6
ram:0005b642  ld.h 0x28[r11],r10
ram:0005b646  ld.w 0x2c[r11],r16
ram:0005b64a  mov 0x5b656,lp
ram:0005b650  mov r10,r17
ram:0005b652  add r17,r6
ram:0005b654  jmp [r16]
ram:0005b656  add 0x1,r29
ram:0005b658  sxh r29
ram:0005b65a  LAB_ram_0005b65a: ld.hu 0xf8[r28],r14
ram:0005b65e  cmp r14,r29
ram:0005b660  blt 0x0005b626
ram:0005b662  st.h r0,0xf8[r28]
ram:0005b666  ld.w 0x4[sp],r28
ram:0005b66a  ld.w 0x0[sp],r29
ram:0005b66e  ld.w 0x8[sp],lp
ram:0005b672  add 0xc,sp
ram:0005b674  jmp [lp]
*/
