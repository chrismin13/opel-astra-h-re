// CWnd_SetParent @ ram:000679e0  (102 bytes)

void CWnd_SetParent(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != param_2) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x2c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x28) + param_1);
    *(int *)(param_1 + 8) = param_2;
    if (param_2 != 0) {
      (**(code **)(*(int *)(param_2 + 0x2c) + 0xb4))
                (*(short *)(*(int *)(param_2 + 0x2c) + 0xb0) + param_2,param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000679e0  add -0xc,sp
ram:000679e2  st.w lp,0x8[sp]
ram:000679e6  st.w r28,0x4[sp]
ram:000679ea  st.w r29,0x0[sp]
ram:000679ee  mov r6,r29
ram:000679f0  ld.w 0x8[r29],r17
ram:000679f4  mov r7,r28
ram:000679f6  cmp r28,r17
ram:000679f8  be 0x00067a36
ram:000679fa  ld.w 0x2c[r29],r10
ram:000679fe  ld.h 0x28[r10],r15
ram:00067a02  ld.w 0x2c[r10],r14
ram:00067a06  mov 0x67a12,lp
ram:00067a0c  mov r15,r6
ram:00067a0e  add r29,r6
ram:00067a10  jmp [r14]
ram:00067a12  st.w r28,0x8[r29]
ram:00067a16  mov r28,r7
ram:00067a18  cmp r0,r7
ram:00067a1a  be 0x00067a36
ram:00067a1c  ld.w 0x2c[r7],r10
ram:00067a20  ld.h 0xb0[r10],r12
ram:00067a24  ld.w 0xb4[r10],r11
ram:00067a28  mov 0x67a36,lp
ram:00067a2e  mov r12,r6
ram:00067a30  add r7,r6
ram:00067a32  mov r29,r7
ram:00067a34  jmp [r11]
ram:00067a36  LAB_ram_00067a36: ld.w 0x4[sp],r28
ram:00067a3a  ld.w 0x0[sp],r29
ram:00067a3e  ld.w 0x8[sp],lp
ram:00067a42  add 0xc,sp
ram:00067a44  jmp [lp]
*/
