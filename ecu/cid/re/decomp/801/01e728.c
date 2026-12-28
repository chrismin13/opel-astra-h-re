// dtc_clear_all @ ram:0001e728  (44 bytes)

/* All 33 codes: status 0x24, counters 0 */

void dtc_clear_all(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  do {
    dtc_clear_one(uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  return;
}


/* ---- disassembly ----
ram:0001e728  add -0x8,sp
ram:0001e72a  st.w lp,0x4[sp]
ram:0001e72e  st.w r29,0x0[sp]
ram:0001e732  mov 0x0,r29
ram:0001e734  LAB_ram_0001e734: mov r29,r17
ram:0001e736  mov r17,r6
ram:0001e738  jarl 0x0001e754,lp
ram:0001e73c  add 0x1,r29
ram:0001e73e  zxh r29
ram:0001e740  mov r29,r16
ram:0001e742  addi -0x20,r16,r0
ram:0001e746  bnc 0x0001e734
ram:0001e748  ld.w 0x4[sp],lp
ram:0001e74c  ld.w 0x0[sp],r29
ram:0001e750  add 0x8,sp
ram:0001e752  jmp [lp]
*/
