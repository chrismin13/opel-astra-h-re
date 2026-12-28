// FUN_ram_000bb91e @ ram:000bb91e  (38 bytes)

int FUN_ram_000bb91e(void)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    if ((&DAT_ram_0104231c)[iVar1 * 3] == 0) {
      return (int)(short)iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x428);
  return 0;
}


/* ---- disassembly ----
ram:000bb91e  mov 0x1,r12
ram:000bb920  LAB_ram_000bb920: mulhi 0xc,r12,r16
ram:000bb924  movhi 0x104,r16,r16
ram:000bb928  ld.w 0x231c[r16],r13
ram:000bb92c  cmp r0,r13
ram:000bb92e  bne 0x000bb938
ram:000bb930  mov r12,r10
ram:000bb932  shl 0x10,r10
ram:000bb934  sar 0x10,r10
ram:000bb936  br 0x000bb942
ram:000bb938  LAB_ram_000bb938: add 0x1,r12
ram:000bb93a  addi -0x428,r12,r0
ram:000bb93e  blt 0x000bb920
ram:000bb940  mov 0x0,r10
ram:000bb942  LAB_ram_000bb942: jmp [lp]
*/
