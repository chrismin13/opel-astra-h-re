// Pool_FreeTypewriterInfo @ ram:0004af68  (34 bytes)

/* 1 object of a0 */

void Pool_FreeTypewriterInfo(int param_1,int param_2)

{
  if (param_2 == param_1) {
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004af68  mov 0x0,r10
ram:0004af6a  LAB_ram_0004af6a: mov r10,r11
ram:0004af6c  mul 0xa0,r11,r0
ram:0004af70  mov r11,r16
ram:0004af72  add r6,r16
ram:0004af74  cmp r16,r7
ram:0004af76  bne 0x0004af80
ram:0004af78  add r6,r11
ram:0004af7a  st.b r0,0x9c[r11]
ram:0004af7e  br 0x0004af88
ram:0004af80  LAB_ram_0004af80: add 0x1,r10
ram:0004af82  zxh r10
ram:0004af84  cmp 0x1,r10
ram:0004af86  bc 0x0004af6a
ram:0004af88  LAB_ram_0004af88: jmp [lp]
*/
