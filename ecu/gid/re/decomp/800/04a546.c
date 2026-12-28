// FUN_ram_0004a546 @ ram:0004a546  (22 bytes)

undefined4 FUN_ram_0004a546(int param_1,undefined4 param_2,int param_3)

{
  if (*(short *)(param_1 + 8) == 0) {
    *(undefined1 *)(param_3 + 1) = 0;
    *(undefined1 *)(param_3 + 6) = 1;
  }
  return 0;
}


/* ---- disassembly ----
ram:0004a546  ld.hu 0x8[r6],r17
ram:0004a54a  cmp r0,r17
ram:0004a54c  bne 0x0004a558
ram:0004a54e  mov 0x1,r16
ram:0004a550  st.b r0,0x1[r8]
ram:0004a554  st.b r16,0x6[r8]
ram:0004a558  LAB_ram_0004a558: mov 0x0,r10
ram:0004a55a  jmp [lp]
*/
