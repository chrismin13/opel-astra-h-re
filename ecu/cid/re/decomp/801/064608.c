// CTypewriter_Delete @ ram:00064608  (54 bytes)

/* copy of CNaviPictogram_Release (58b38), same code */

void CTypewriter_Delete(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  CWnd_Delete(param_1);
  return;
}


/* ---- disassembly ----
ram:00064608  add -0x8,sp
ram:0006460a  st.w lp,0x4[sp]
ram:0006460e  st.w r29,0x0[sp]
ram:00064612  mov r6,r29
ram:00064614  ld.w 0x2c[r29],r10
ram:00064618  ld.h 0x18[r10],r16
ram:0006461c  ld.w 0x1c[r10],r15
ram:00064620  mov 0x6462c,lp
ram:00064626  mov r16,r6
ram:00064628  add r29,r6
ram:0006462a  jmp [r15]
ram:0006462c  mov r29,r6
ram:0006462e  jarl 0x00067760,lp
ram:00064632  ld.w 0x0[sp],r29
ram:00064636  ld.w 0x4[sp],lp
ram:0006463a  add 0x8,sp
ram:0006463c  jmp [lp]
*/
