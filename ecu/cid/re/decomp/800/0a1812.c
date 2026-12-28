// Key_SendGroupTransfer @ ram:000a1812  (54 bytes)

/* 0x91 */

void Key_SendGroupTransfer(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 0x1c),0x91);
  }
  else {
    Key_SendGroupFude(param_1,*(undefined4 *)(param_1 + 8),0x91);
  }
  return;
}


/* ---- disassembly ----
ram:000a1812  add -0x4,sp
ram:000a1814  st.w lp,0x0[sp]
ram:000a1818  mov r6,r10
ram:000a181a  ld.w 0x4[r10],r17
ram:000a181e  cmp 0x6,r17
ram:000a1820  bne 0x000a1832
ram:000a1822  mov r10,r6
ram:000a1824  ld.w 0x1c[r10],r7
ram:000a1828  movea 0x91,r0,r8
ram:000a182c  jarl 0x000a189a,lp
ram:000a1830  br 0x000a1840
ram:000a1832  LAB_ram_000a1832: mov r10,r6
ram:000a1834  ld.w 0x8[r10],r7
ram:000a1838  movea 0x91,r0,r8
ram:000a183c  jarl 0x000a189a,lp
ram:000a1840  LAB_ram_000a1840: ld.w 0x0[sp],lp
ram:000a1844  add 0x4,sp
ram:000a1846  jmp [lp]
*/
