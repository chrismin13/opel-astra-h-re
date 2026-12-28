// CNaviPictogram_Release @ ram:000568ca  (54 bytes)

/* gives the object back to its pool */

void CNaviPictogram_Release(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  CWnd_Delete(param_1);
  return;
}


/* ---- disassembly ----
ram:000568ca  add -0x8,sp
ram:000568cc  st.w lp,0x4[sp]
ram:000568d0  st.w r29,0x0[sp]
ram:000568d4  mov r6,r29
ram:000568d6  ld.w 0x2c[r29],r10
ram:000568da  ld.h 0x18[r10],r16
ram:000568de  ld.w 0x1c[r10],r15
ram:000568e2  mov 0x568ee,lp
ram:000568e8  mov r16,r6
ram:000568ea  add r29,r6
ram:000568ec  jmp [r15]
ram:000568ee  mov r29,r6
ram:000568f0  jarl 0x00067760,lp
ram:000568f4  ld.w 0x0[sp],r29
ram:000568f8  ld.w 0x4[sp],lp
ram:000568fc  add 0x8,sp
ram:000568fe  jmp [lp]
*/
