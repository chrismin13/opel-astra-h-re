// CWnd_SetRect @ ram:00067778  (158 bytes)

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
ram:00067778  add -0x10,sp
ram:0006777a  st.w lp,0xc[sp]
ram:0006777e  st.w r28,0x4[sp]
ram:00067782  mov r7,r28
ram:00067784  sxh r28
ram:00067786  st.w r27,0x8[sp]
ram:0006778a  st.w r29,0x0[sp]
ram:0006778e  mov r6,r29
ram:00067790  ld.hu 0x16[r29],r17
ram:00067794  ld.hu 0x10[sp],r10
ram:00067798  mov r8,r27
ram:0006779a  sxh r27
ram:0006779c  zxh r9
ram:0006779e  cmp r10,r17
ram:000677a0  bne 0x000677aa
ram:000677a2  ld.hu 0x14[r29],r15
ram:000677a6  cmp r9,r15
ram:000677a8  be 0x000677ca
ram:000677aa  LAB_ram_000677aa: st.h r10,0x16[r29]
ram:000677ae  ld.w 0x2c[r29],r10
ram:000677b2  st.h r9,0x14[r29]
ram:000677b6  ld.h 0x70[r10],r12
ram:000677ba  ld.w 0x74[r10],r11
ram:000677be  mov 0x677ca,lp
ram:000677c4  mov r12,r6
ram:000677c6  add r29,r6
ram:000677c8  jmp [r11]
ram:000677ca  LAB_ram_000677ca: ld.h 0x10[r29],r10
ram:000677ce  cmp r28,r10
ram:000677d0  bne 0x000677da
ram:000677d2  ld.h 0x12[r29],r16
ram:000677d6  cmp r27,r16
ram:000677d8  be 0x000677fa
ram:000677da  LAB_ram_000677da: ld.w 0x2c[r29],r10
ram:000677de  st.h r28,0x10[r29]
ram:000677e2  st.h r27,0x12[r29]
ram:000677e6  ld.h 0x68[r10],r13
ram:000677ea  ld.w 0x6c[r10],r12
ram:000677ee  mov 0x677fa,lp
ram:000677f4  mov r13,r6
ram:000677f6  add r29,r6
ram:000677f8  jmp [r12]
ram:000677fa  LAB_ram_000677fa: mov r29,r6
ram:000677fc  jarl 0x00066e68,lp
ram:00067800  ld.w 0x8[sp],r27
ram:00067804  ld.w 0x4[sp],r28
ram:00067808  ld.w 0x0[sp],r29
ram:0006780c  ld.w 0xc[sp],lp
ram:00067810  addi 0x10,sp,sp
ram:00067814  jmp [lp]
*/
