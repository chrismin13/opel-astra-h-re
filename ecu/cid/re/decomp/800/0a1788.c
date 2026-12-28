// Key_SendGroupRequest @ ram:000a1788  (54 bytes)

/* 0x90 */

void Key_SendGroupRequest(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 8),0x90);
  }
  else {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 0x18),0x90);
  }
  return;
}


/* ---- disassembly ----
ram:000a1788  add -0x4,sp
ram:000a178a  st.w lp,0x0[sp]
ram:000a178e  mov r6,r10
ram:000a1790  ld.w 0x4[r10],r17
ram:000a1794  cmp 0x6,r17
ram:000a1796  bne 0x000a17a8
ram:000a1798  mov r10,r6
ram:000a179a  ld.w 0x8[r10],r7
ram:000a179e  movea 0x90,r0,r8
ram:000a17a2  jarl 0x000a189a,lp
ram:000a17a6  br 0x000a17b6
ram:000a17a8  LAB_ram_000a17a8: mov r10,r6
ram:000a17aa  ld.w 0x18[r10],r7
ram:000a17ae  movea 0x90,r0,r8
ram:000a17b2  jarl 0x000a189a,lp
ram:000a17b6  LAB_ram_000a17b6: ld.w 0x0[sp],lp
ram:000a17ba  add 0x4,sp
ram:000a17bc  jmp [lp]
*/
