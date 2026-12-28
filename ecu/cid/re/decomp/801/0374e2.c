// slot_release @ ram:000374e2  (16 bytes)

/* Marks an entry free */

void slot_release(int param_1,char param_2)

{
  *(undefined1 *)(param_2 * 0x1c + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:000374e2  sxb r7
ram:000374e4  mulhi 0x1c,r7,r17
ram:000374e8  mov r17,r16
ram:000374ea  add r6,r16
ram:000374ec  st.b r0,0x0[r16]
ram:000374f0  jmp [lp]
*/
