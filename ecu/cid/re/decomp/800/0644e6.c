// CTypewriter_Delete @ ram:000644e6  (54 bytes)

/* copy of CNaviPictogram_Release (58b38), same code */

void CTypewriter_Delete(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  CWnd_Delete(param_1);
  return;
}


/* ---- disassembly ----
ram:000644e6  add -0x8,sp
ram:000644e8  st.w lp,0x4[sp]
ram:000644ec  st.w r29,0x0[sp]
ram:000644f0  mov r6,r29
ram:000644f2  ld.w 0x2c[r29],r10
ram:000644f6  ld.h 0x18[r10],r16
ram:000644fa  ld.w 0x1c[r10],r15
ram:000644fe  mov 0x6450a,lp
ram:00064504  mov r16,r6
ram:00064506  add r29,r6
ram:00064508  jmp [r15]
ram:0006450a  mov r29,r6
ram:0006450c  jarl 0x0006763e,lp
ram:00064510  ld.w 0x0[sp],r29
ram:00064514  ld.w 0x4[sp],lp
ram:00064518  add 0x8,sp
ram:0006451a  jmp [lp]
*/
