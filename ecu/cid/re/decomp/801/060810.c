// CTextBase_SetClipRect @ ram:00060810  (40 bytes)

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
ram:00060810  ld.h 0x0[r7],r15
ram:00060814  st.h r15,0x90[r6]
ram:00060818  ld.h 0x2[r7],r14
ram:0006081c  st.h r14,0x92[r6]
ram:00060820  ld.h 0x4[r7],r13
ram:00060824  mov 0x1,r11
ram:00060826  st.h r13,0x94[r6]
ram:0006082a  ld.h 0x6[r7],r12
ram:0006082e  st.b r11,0x8f[r6]
ram:00060832  st.h r12,0x96[r6]
ram:00060836  jmp [lp]
*/
