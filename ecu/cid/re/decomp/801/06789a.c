// CWnd_SetRect @ ram:0006789a  (158 bytes)

void CWnd_SetRect(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  if ((*(short *)(param_1 + 0x16) != param_5) || (*(short *)(param_1 + 0x14) != param_4)) {
    *(short *)(param_1 + 0x16) = param_5;
    *(short *)(param_1 + 0x14) = param_4;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x74))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x70) + param_1);
  }
  if ((*(short *)(param_1 + 0x10) != param_2) || (*(short *)(param_1 + 0x12) != param_3)) {
    *(short *)(param_1 + 0x10) = param_2;
    *(short *)(param_1 + 0x12) = param_3;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x6c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x68) + param_1);
  }
  CWnd_Invalidate(param_1);
  return;
}


/* ---- disassembly ----
ram:0006789a  add -0x10,sp
ram:0006789c  st.w lp,0xc[sp]
ram:000678a0  st.w r28,0x4[sp]
ram:000678a4  mov r7,r28
ram:000678a6  sxh r28
ram:000678a8  st.w r27,0x8[sp]
ram:000678ac  st.w r29,0x0[sp]
ram:000678b0  mov r6,r29
ram:000678b2  ld.hu 0x16[r29],r17
ram:000678b6  ld.hu 0x10[sp],r10
ram:000678ba  mov r8,r27
ram:000678bc  sxh r27
ram:000678be  zxh r9
ram:000678c0  cmp r10,r17
ram:000678c2  bne 0x000678cc
ram:000678c4  ld.hu 0x14[r29],r15
ram:000678c8  cmp r9,r15
ram:000678ca  be 0x000678ec
ram:000678cc  LAB_ram_000678cc: st.h r10,0x16[r29]
ram:000678d0  ld.w 0x2c[r29],r10
ram:000678d4  st.h r9,0x14[r29]
ram:000678d8  ld.h 0x70[r10],r12
ram:000678dc  ld.w 0x74[r10],r11
ram:000678e0  mov 0x678ec,lp
ram:000678e6  mov r12,r6
ram:000678e8  add r29,r6
ram:000678ea  jmp [r11]
ram:000678ec  LAB_ram_000678ec: ld.h 0x10[r29],r10
ram:000678f0  cmp r28,r10
ram:000678f2  bne 0x000678fc
ram:000678f4  ld.h 0x12[r29],r16
ram:000678f8  cmp r27,r16
ram:000678fa  be 0x0006791c
ram:000678fc  LAB_ram_000678fc: ld.w 0x2c[r29],r10
ram:00067900  st.h r28,0x10[r29]
ram:00067904  st.h r27,0x12[r29]
ram:00067908  ld.h 0x68[r10],r13
ram:0006790c  ld.w 0x6c[r10],r12
ram:00067910  mov 0x6791c,lp
ram:00067916  mov r13,r6
ram:00067918  add r29,r6
ram:0006791a  jmp [r12]
ram:0006791c  LAB_ram_0006791c: mov r29,r6
ram:0006791e  jarl 0x00066f8a,lp
ram:00067922  ld.w 0x8[sp],r27
ram:00067926  ld.w 0x4[sp],r28
ram:0006792a  ld.w 0x0[sp],r29
ram:0006792e  ld.w 0xc[sp],lp
ram:00067932  addi 0x10,sp,sp
ram:00067936  jmp [lp]
*/
