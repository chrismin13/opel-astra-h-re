// FUN_ram_0004a568 @ ram:0004a568  (22 bytes)

undefined4 FUN_ram_0004a568(int param_1,undefined4 param_2,int param_3)

{
  if (*(short *)(param_1 + 8) == 0) {
    *(undefined1 *)(param_3 + 1) = 0;
    *(undefined1 *)(param_3 + 6) = 1;
  }
  return 0;
}


/* ---- disassembly ----
ram:0004a568  ld.hu 0x8[r6],r17
ram:0004a56c  cmp r0,r17
ram:0004a56e  bne 0x0004a57a
ram:0004a570  mov 0x1,r16
ram:0004a572  st.b r0,0x1[r8]
ram:0004a576  st.b r16,0x6[r8]
ram:0004a57a  LAB_ram_0004a57a: mov 0x0,r10
ram:0004a57c  jmp [lp]
*/
