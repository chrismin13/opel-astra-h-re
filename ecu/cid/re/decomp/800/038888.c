// LongText_assign @ ram:00038888  (56 bytes)

/* Copies a text */

int LongText_assign(int param_1,int param_2)

{
  if (param_1 != param_2) {
    LongText_free(param_1);
    LongText_copy_blocks(param_1,param_2);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038888  add -0xc,sp
ram:0003888a  st.w lp,0x8[sp]
ram:0003888e  st.w r28,0x4[sp]
ram:00038892  st.w r29,0x0[sp]
ram:00038896  mov r6,r29
ram:00038898  mov r7,r28
ram:0003889a  cmp r28,r29
ram:0003889c  be 0x000388ac
ram:0003889e  mov r29,r6
ram:000388a0  jarl 0x00038e84,lp
ram:000388a4  mov r29,r6
ram:000388a6  mov r28,r7
ram:000388a8  jarl 0x00038da4,lp
ram:000388ac  LAB_ram_000388ac: mov r29,r11
ram:000388ae  mov r11,r10
ram:000388b0  ld.w 0x8[sp],lp
ram:000388b4  ld.w 0x0[sp],r29
ram:000388b8  ld.w 0x4[sp],r28
ram:000388bc  add 0xc,sp
ram:000388be  jmp [lp]
*/
