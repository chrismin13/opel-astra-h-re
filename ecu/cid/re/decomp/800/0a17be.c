// Key_SendGroupGrant @ ram:000a17be  (54 bytes)

/* 0x92 */

void Key_SendGroupGrant(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 8),0x92);
  }
  else {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 8),0x92);
  }
  return;
}


/* ---- disassembly ----
ram:000a17be  add -0x4,sp
ram:000a17c0  st.w lp,0x0[sp]
ram:000a17c4  mov r6,r10
ram:000a17c6  ld.w 0x4[r10],r17
ram:000a17ca  cmp 0x6,r17
ram:000a17cc  bne 0x000a17de
ram:000a17ce  mov r10,r6
ram:000a17d0  ld.w 0x8[r10],r7
ram:000a17d4  movea 0x92,r0,r8
ram:000a17d8  jarl 0x000a189a,lp
ram:000a17dc  br 0x000a17ec
ram:000a17de  LAB_ram_000a17de: mov r10,r6
ram:000a17e0  ld.w 0x8[r10],r7
ram:000a17e4  movea 0x92,r0,r8
ram:000a17e8  jarl 0x000a189a,lp
ram:000a17ec  LAB_ram_000a17ec: ld.w 0x0[sp],lp
ram:000a17f0  add 0x4,sp
ram:000a17f2  jmp [lp]
*/
