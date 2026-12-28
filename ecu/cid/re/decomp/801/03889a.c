// LongText_assign @ ram:0003889a  (56 bytes)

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
ram:0003889a  add -0xc,sp
ram:0003889c  st.w lp,0x8[sp]
ram:000388a0  st.w r28,0x4[sp]
ram:000388a4  st.w r29,0x0[sp]
ram:000388a8  mov r6,r29
ram:000388aa  mov r7,r28
ram:000388ac  cmp r28,r29
ram:000388ae  be 0x000388be
ram:000388b0  mov r29,r6
ram:000388b2  jarl 0x00038e96,lp
ram:000388b6  mov r29,r6
ram:000388b8  mov r28,r7
ram:000388ba  jarl 0x00038db6,lp
ram:000388be  LAB_ram_000388be: mov r29,r11
ram:000388c0  mov r11,r10
ram:000388c2  ld.w 0x8[sp],lp
ram:000388c6  ld.w 0x0[sp],r29
ram:000388ca  ld.w 0x4[sp],r28
ram:000388ce  add 0xc,sp
ram:000388d0  jmp [lp]
*/
