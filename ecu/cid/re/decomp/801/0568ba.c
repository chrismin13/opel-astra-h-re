// CNaviPictogram_HandleWod @ ram:000568ba  (12 bytes)

/* which unit's data */

undefined4 CNaviPictogram_HandleWod(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(param_2 + 3);
  return 1;
}


/* ---- disassembly ----
ram:000568ba  ld.bu 0x3[r7],r17
ram:000568be  mov 0x1,r10
ram:000568c0  st.b r17,0x81[r6]
ram:000568c4  jmp [lp]
*/
