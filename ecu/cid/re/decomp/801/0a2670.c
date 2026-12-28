// Key_SendGroupGrant @ ram:000a2670  (54 bytes)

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
ram:000a2670  add -0x4,sp
ram:000a2672  st.w lp,0x0[sp]
ram:000a2676  mov r6,r10
ram:000a2678  ld.w 0x4[r10],r17
ram:000a267c  cmp 0x6,r17
ram:000a267e  bne 0x000a2690
ram:000a2680  mov r10,r6
ram:000a2682  ld.w 0x8[r10],r7
ram:000a2686  movea 0x92,r0,r8
ram:000a268a  jarl 0x000a274c,lp
ram:000a268e  br 0x000a269e
ram:000a2690  LAB_ram_000a2690: mov r10,r6
ram:000a2692  ld.w 0x8[r10],r7
ram:000a2696  movea 0x92,r0,r8
ram:000a269a  jarl 0x000a274c,lp
ram:000a269e  LAB_ram_000a269e: ld.w 0x0[sp],lp
ram:000a26a2  add 0x4,sp
ram:000a26a4  jmp [lp]
*/
