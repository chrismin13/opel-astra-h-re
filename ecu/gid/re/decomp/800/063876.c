// FUN_ram_00063876 @ ram:00063876  (100 bytes)

void FUN_ram_00063876(int param_1)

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
ram:00063876  add -0xc,sp
ram:00063878  st.w lp,0x8[sp]
ram:0006387c  st.w r28,0x4[sp]
ram:00063880  st.w r29,0x0[sp]
ram:00063884  mov r6,r28
ram:00063886  mov 0x0,r29
ram:00063888  br 0x000638be
ram:0006388a  LAB_ram_0006388a: mov r29,r13
ram:0006388c  shl 0x2,r13
ram:0006388e  mov r13,r16
ram:00063890  add r28,r16
ram:00063892  ld.w 0x30[r16],r11
ram:00063896  movea 0x30,r28,r15
ram:0006389a  mov r15,r12
ram:0006389c  add r12,r13
ram:0006389e  ld.w 0x2c[r11],r11
ram:000638a2  ld.w 0x0[r13],r6
ram:000638a6  ld.h 0x28[r11],r10
ram:000638aa  ld.w 0x2c[r11],r16
ram:000638ae  mov 0x638ba,lp
ram:000638b4  mov r10,r17
ram:000638b6  add r17,r6
ram:000638b8  jmp [r16]
ram:000638ba  add 0x1,r29
ram:000638bc  sxh r29
ram:000638be  LAB_ram_000638be: ld.hu 0x64[r28],r14
ram:000638c2  cmp r14,r29
ram:000638c4  blt 0x0006388a
ram:000638c6  st.h r0,0x64[r28]
ram:000638ca  ld.w 0x4[sp],r28
ram:000638ce  ld.w 0x0[sp],r29
ram:000638d2  ld.w 0x8[sp],lp
ram:000638d6  add 0xc,sp
ram:000638d8  jmp [lp]
*/
