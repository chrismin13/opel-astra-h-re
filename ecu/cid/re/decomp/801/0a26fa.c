// Key_SendTransferGrant @ ram:000a26fa  (52 bytes)

/* 0x94 */

void Key_SendTransferGrant(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) == 6) {
    Key_SendGroupFude(param_1,param_2,0x94);
  }
  else {
    Key_SendGroupFude(param_1,param_2,0x94);
  }
  return;
}


/* ---- disassembly ----
ram:000a26fa  add -0x4,sp
ram:000a26fc  st.w lp,0x0[sp]
ram:000a2700  mov r6,r10
ram:000a2702  mov r7,r11
ram:000a2704  ld.w 0x4[r10],r17
ram:000a2708  cmp 0x6,r17
ram:000a270a  bne 0x000a271a
ram:000a270c  mov r10,r6
ram:000a270e  mov r11,r7
ram:000a2710  movea 0x94,r0,r8
ram:000a2714  jarl 0x000a274c,lp
ram:000a2718  br 0x000a2726
ram:000a271a  LAB_ram_000a271a: mov r10,r6
ram:000a271c  mov r11,r7
ram:000a271e  movea 0x94,r0,r8
ram:000a2722  jarl 0x000a274c,lp
ram:000a2726  LAB_ram_000a2726: ld.w 0x0[sp],lp
ram:000a272a  add 0x4,sp
ram:000a272c  jmp [lp]
*/
