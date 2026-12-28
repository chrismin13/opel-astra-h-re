// CNaviPictogram_Release @ ram:000567a8  (54 bytes)

/* gives the object back to its pool */

void CNaviPictogram_Release(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  CWnd_Delete(param_1);
  return;
}


/* ---- disassembly ----
ram:000567a8  add -0x8,sp
ram:000567aa  st.w lp,0x4[sp]
ram:000567ae  st.w r29,0x0[sp]
ram:000567b2  mov r6,r29
ram:000567b4  ld.w 0x2c[r29],r10
ram:000567b8  ld.h 0x18[r10],r16
ram:000567bc  ld.w 0x1c[r10],r15
ram:000567c0  mov 0x567cc,lp
ram:000567c6  mov r16,r6
ram:000567c8  add r29,r6
ram:000567ca  jmp [r15]
ram:000567cc  mov r29,r6
ram:000567ce  jarl 0x0006763e,lp
ram:000567d2  ld.w 0x0[sp],r29
ram:000567d6  ld.w 0x4[sp],lp
ram:000567da  add 0x8,sp
ram:000567dc  jmp [lp]
*/
