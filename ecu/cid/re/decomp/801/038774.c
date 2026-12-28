// TextBlock_ctor @ ram:00038774  (36 bytes)

/* Block of 0x68 bytes for long texts */

int TextBlock_ctor(int param_1)

{
  if (param_1 == 0) {
    param_1 = operator_new(0x68);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038774  add -0x4,sp
ram:00038776  st.w lp,0x0[sp]
ram:0003877a  cmp r0,r6
ram:0003877c  bne 0x0003878c
ram:0003877e  movea 0x68,r0,r6
ram:00038782  jarl 0x000b0a9c,lp
ram:00038786  mov r10,r11
ram:00038788  mov r11,r6
ram:0003878a  cmp r0,r6
ram:0003878c  LAB_ram_0003878c: mov r6,r11
ram:0003878e  mov r11,r10
ram:00038790  ld.w 0x0[sp],lp
ram:00038794  add 0x4,sp
ram:00038796  jmp [lp]
*/
