// CWnd_Show @ ram:00067ab6  (66 bytes)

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
ram:00067ab6  add -0x8,sp
ram:00067ab8  st.w lp,0x4[sp]
ram:00067abc  st.w r29,0x0[sp]
ram:00067ac0  mov r6,r29
ram:00067ac2  ld.bu 0xc[r29],r17
ram:00067ac6  cmp r0,r17
ram:00067ac8  bne 0x00067aec
ram:00067aca  mov 0x1,r16
ram:00067acc  st.b r16,0xc[r29]
ram:00067ad0  jarl 0x00066f8a,lp
ram:00067ad4  ld.w 0x2c[r29],r10
ram:00067ad8  ld.h 0x98[r10],r14
ram:00067adc  ld.w 0x9c[r10],r13
ram:00067ae0  mov 0x67aec,lp
ram:00067ae6  mov r14,r6
ram:00067ae8  add r29,r6
ram:00067aea  jmp [r13]
ram:00067aec  LAB_ram_00067aec: ld.w 0x0[sp],r29
ram:00067af0  ld.w 0x4[sp],lp
ram:00067af4  add 0x8,sp
ram:00067af6  jmp [lp]
*/
