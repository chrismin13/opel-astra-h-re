// CWnd_Show @ ram:00067994  (66 bytes)

void CWnd_Show(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    CWnd_Invalidate();
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x9c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x98) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00067994  add -0x8,sp
ram:00067996  st.w lp,0x4[sp]
ram:0006799a  st.w r29,0x0[sp]
ram:0006799e  mov r6,r29
ram:000679a0  ld.bu 0xc[r29],r17
ram:000679a4  cmp r0,r17
ram:000679a6  bne 0x000679ca
ram:000679a8  mov 0x1,r16
ram:000679aa  st.b r16,0xc[r29]
ram:000679ae  jarl 0x00066e68,lp
ram:000679b2  ld.w 0x2c[r29],r10
ram:000679b6  ld.h 0x98[r10],r14
ram:000679ba  ld.w 0x9c[r10],r13
ram:000679be  mov 0x679ca,lp
ram:000679c4  mov r14,r6
ram:000679c6  add r29,r6
ram:000679c8  jmp [r13]
ram:000679ca  LAB_ram_000679ca: ld.w 0x0[sp],r29
ram:000679ce  ld.w 0x4[sp],lp
ram:000679d2  add 0x8,sp
ram:000679d4  jmp [lp]
*/
