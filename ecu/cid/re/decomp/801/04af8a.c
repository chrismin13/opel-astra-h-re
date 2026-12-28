// Pool_NewTypewriterInfo @ ram:0004af8a  (48 bytes)

int Pool_NewTypewriterInfo(int param_1)

{
  if (*(char *)(param_1 + 0x9c) == '\0') {
    *(undefined1 *)(param_1 + 0x9c) = 1;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004af8a  mov 0x0,r10
ram:0004af8c  LAB_ram_0004af8c: mov r10,r11
ram:0004af8e  mul 0xa0,r11,r0
ram:0004af92  mov r11,r16
ram:0004af94  add r6,r16
ram:0004af96  ld.bu 0x9c[r16],r15
ram:0004af9a  cmp r0,r15
ram:0004af9c  bne 0x0004afae
ram:0004af9e  mov r11,r14
ram:0004afa0  add r6,r14
ram:0004afa2  mov 0x1,r13
ram:0004afa4  st.b r13,0x9c[r14]
ram:0004afa8  mov r11,r10
ram:0004afaa  add r6,r10
ram:0004afac  br 0x0004afb8
ram:0004afae  LAB_ram_0004afae: add 0x1,r10
ram:0004afb0  zxh r10
ram:0004afb2  cmp 0x1,r10
ram:0004afb4  bc 0x0004af8c
ram:0004afb6  mov 0x0,r10
ram:0004afb8  LAB_ram_0004afb8: jmp [lp]
*/
