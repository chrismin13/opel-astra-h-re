// Key_SendGroupRequest @ ram:000a263a  (54 bytes)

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
ram:000a263a  add -0x4,sp
ram:000a263c  st.w lp,0x0[sp]
ram:000a2640  mov r6,r10
ram:000a2642  ld.w 0x4[r10],r17
ram:000a2646  cmp 0x6,r17
ram:000a2648  bne 0x000a265a
ram:000a264a  mov r10,r6
ram:000a264c  ld.w 0x8[r10],r7
ram:000a2650  movea 0x90,r0,r8
ram:000a2654  jarl 0x000a274c,lp
ram:000a2658  br 0x000a2668
ram:000a265a  LAB_ram_000a265a: mov r10,r6
ram:000a265c  ld.w 0x18[r10],r7
ram:000a2660  movea 0x90,r0,r8
ram:000a2664  jarl 0x000a274c,lp
ram:000a2668  LAB_ram_000a2668: ld.w 0x0[sp],lp
ram:000a266c  add 0x4,sp
ram:000a266e  jmp [lp]
*/
