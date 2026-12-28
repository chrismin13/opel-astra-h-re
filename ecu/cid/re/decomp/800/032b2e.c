// ClockDate_ctor @ ram:00032b2e  (36 bytes)

/* Allocates the 0x4C-byte object */

int ClockDate_ctor(int param_1)

{
  if (param_1 == 0) {
    param_1 = operator_new(0x4c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00032b2e  add -0x4,sp
ram:00032b30  st.w lp,0x0[sp]
ram:00032b34  cmp r0,r6
ram:00032b36  bne 0x00032b46
ram:00032b38  movea 0x4c,r0,r6
ram:00032b3c  jarl 0x000afbec,lp
ram:00032b40  mov r10,r11
ram:00032b42  mov r11,r6
ram:00032b44  cmp r0,r6
ram:00032b46  LAB_ram_00032b46: mov r6,r11
ram:00032b48  mov r11,r10
ram:00032b4a  ld.w 0x0[sp],lp
ram:00032b4e  add 0x4,sp
ram:00032b50  jmp [lp]
*/
