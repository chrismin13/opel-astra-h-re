// ClockDate_ctor @ ram:00032b40  (36 bytes)

/* Allocates the 0x4C-byte object */

int ClockDate_ctor(int param_1)

{
  if (param_1 == 0) {
    param_1 = operator_new(0x4c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00032b40  add -0x4,sp
ram:00032b42  st.w lp,0x0[sp]
ram:00032b46  cmp r0,r6
ram:00032b48  bne 0x00032b58
ram:00032b4a  movea 0x4c,r0,r6
ram:00032b4e  jarl 0x000b0a9c,lp
ram:00032b52  mov r10,r11
ram:00032b54  mov r11,r6
ram:00032b56  cmp r0,r6
ram:00032b58  LAB_ram_00032b58: mov r6,r11
ram:00032b5a  mov r11,r10
ram:00032b5c  ld.w 0x0[sp],lp
ram:00032b60  add 0x4,sp
ram:00032b62  jmp [lp]
*/
