// CNaviPictogram_HandleWod @ ram:00056798  (12 bytes)

/* which unit's data */

undefined4 CNaviPictogram_HandleWod(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(param_2 + 3);
  return 1;
}


/* ---- disassembly ----
ram:00056798  ld.bu 0x3[r7],r17
ram:0005679c  mov 0x1,r10
ram:0005679e  st.b r17,0x81[r6]
ram:000567a2  jmp [lp]
*/
