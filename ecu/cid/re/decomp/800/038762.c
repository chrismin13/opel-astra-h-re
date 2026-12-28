// TextBlock_ctor @ ram:00038762  (36 bytes)

/* Block of 0x68 bytes for long texts */

int TextBlock_ctor(int param_1)

{
  if (param_1 == 0) {
    param_1 = operator_new(0x68);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038762  add -0x4,sp
ram:00038764  st.w lp,0x0[sp]
ram:00038768  cmp r0,r6
ram:0003876a  bne 0x0003877a
ram:0003876c  movea 0x68,r0,r6
ram:00038770  jarl 0x000afbec,lp
ram:00038774  mov r10,r11
ram:00038776  mov r11,r6
ram:00038778  cmp r0,r6
ram:0003877a  LAB_ram_0003877a: mov r6,r11
ram:0003877c  mov r11,r10
ram:0003877e  ld.w 0x0[sp],lp
ram:00038782  add 0x4,sp
ram:00038784  jmp [lp]
*/
