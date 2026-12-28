// slot_take @ ram:000374d0  (18 bytes)

/* Marks an entry used */

void slot_take(int param_1,char param_2)

{
  *(undefined1 *)(param_2 * 0x1c + param_1) = 1;
  return;
}


/* ---- disassembly ----
ram:000374d0  sxb r7
ram:000374d2  mulhi 0x1c,r7,r17
ram:000374d6  mov r17,r16
ram:000374d8  add r6,r16
ram:000374da  mov 0x1,r15
ram:000374dc  st.b r15,0x0[r16]
ram:000374e0  jmp [lp]
*/
