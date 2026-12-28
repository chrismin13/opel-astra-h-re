// Key_SendTransferGrant @ ram:000a1848  (52 bytes)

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
ram:000a1848  add -0x4,sp
ram:000a184a  st.w lp,0x0[sp]
ram:000a184e  mov r6,r10
ram:000a1850  mov r7,r11
ram:000a1852  ld.w 0x4[r10],r17
ram:000a1856  cmp 0x6,r17
ram:000a1858  bne 0x000a1868
ram:000a185a  mov r10,r6
ram:000a185c  mov r11,r7
ram:000a185e  movea 0x94,r0,r8
ram:000a1862  jarl 0x000a189a,lp
ram:000a1866  br 0x000a1874
ram:000a1868  LAB_ram_000a1868: mov r10,r6
ram:000a186a  mov r11,r7
ram:000a186c  movea 0x94,r0,r8
ram:000a1870  jarl 0x000a189a,lp
ram:000a1874  LAB_ram_000a1874: ld.w 0x0[sp],lp
ram:000a1878  add 0x4,sp
ram:000a187a  jmp [lp]
*/
