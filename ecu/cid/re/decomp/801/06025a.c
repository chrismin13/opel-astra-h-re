// CItem_RemoveAllChildren @ ram:0006025a  (100 bytes)

/* method RemoveAllChildren of the class */

void CItem_RemoveAllChildren(int param_1)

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
ram:0006025a  add -0xc,sp
ram:0006025c  st.w lp,0x8[sp]
ram:00060260  st.w r28,0x4[sp]
ram:00060264  st.w r29,0x0[sp]
ram:00060268  mov r6,r28
ram:0006026a  mov 0x0,r29
ram:0006026c  br 0x000602a2
ram:0006026e  LAB_ram_0006026e: mov r29,r13
ram:00060270  shl 0x2,r13
ram:00060272  mov r13,r16
ram:00060274  add r28,r16
ram:00060276  ld.w 0x30[r16],r11
ram:0006027a  movea 0x30,r28,r15
ram:0006027e  mov r15,r12
ram:00060280  add r12,r13
ram:00060282  ld.w 0x2c[r11],r11
ram:00060286  ld.w 0x0[r13],r6
ram:0006028a  ld.h 0x28[r11],r10
ram:0006028e  ld.w 0x2c[r11],r16
ram:00060292  mov 0x6029e,lp
ram:00060298  mov r10,r17
ram:0006029a  add r17,r6
ram:0006029c  jmp [r16]
ram:0006029e  add 0x1,r29
ram:000602a0  sxh r29
ram:000602a2  LAB_ram_000602a2: ld.hu 0x64[r28],r14
ram:000602a6  cmp r14,r29
ram:000602a8  blt 0x0006026e
ram:000602aa  st.h r0,0x64[r28]
ram:000602ae  ld.w 0x4[sp],r28
ram:000602b2  ld.w 0x0[sp],r29
ram:000602b6  ld.w 0x8[sp],lp
ram:000602ba  add 0xc,sp
ram:000602bc  jmp [lp]
*/
