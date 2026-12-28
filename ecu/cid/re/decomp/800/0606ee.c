// CTextBase_SetClipRect @ ram:000606ee  (40 bytes)

void CTextBase_SetClipRect(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 0x90) = *param_2;
  *(undefined2 *)(param_1 + 0x92) = param_2[1];
  *(undefined2 *)(param_1 + 0x94) = param_2[2];
  uVar1 = param_2[3];
  *(undefined1 *)(param_1 + 0x8f) = 1;
  *(undefined2 *)(param_1 + 0x96) = uVar1;
  return;
}


/* ---- disassembly ----
ram:000606ee  ld.h 0x0[r7],r15
ram:000606f2  st.h r15,0x90[r6]
ram:000606f6  ld.h 0x2[r7],r14
ram:000606fa  st.h r14,0x92[r6]
ram:000606fe  ld.h 0x4[r7],r13
ram:00060702  mov 0x1,r11
ram:00060704  st.h r13,0x94[r6]
ram:00060708  ld.h 0x6[r7],r12
ram:0006070c  st.b r11,0x8f[r6]
ram:00060710  st.h r12,0x96[r6]
ram:00060714  jmp [lp]
*/
