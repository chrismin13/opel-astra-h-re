// slot_release @ ram:000374d0  (16 bytes)

/* Marks an entry free */

void slot_release(int param_1,char param_2)

{
  *(undefined1 *)(param_2 * 0x1c + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:000374d0  sxb r7
ram:000374d2  mulhi 0x1c,r7,r17
ram:000374d6  mov r17,r16
ram:000374d8  add r6,r16
ram:000374da  st.b r0,0x0[r16]
ram:000374de  jmp [lp]
*/
