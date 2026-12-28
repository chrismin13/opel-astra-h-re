// can_task_80ms @ ram:00009982  (70 bytes)

/* Every 80 ms: only toggles a debug pin */

void can_task_80ms(void)

{
  if ((DAT_ram_010801c4 & 0x8000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010801c4 & 0x8000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:00009982  mov 0x10801c0,r15
ram:00009988  addi 0x4,r15,r16
ram:0000998c  ld.w 0x0[r16],r17
ram:00009990  andi 0x8000,r17,r17
ram:00009994  cmp r0,r17
ram:00009996  be 0x000099a4
ram:00009998  clr1 0x5,-0xbde[r0]
ram:0000999c  clr1 0x5,-0xbbe[r0]
ram:000099a0  clr1 0x5,-0xbfe[r0]
ram:000099a4  LAB_ram_000099a4: mov 0x10801c0,r12
ram:000099aa  addi 0x4,r12,r13
ram:000099ae  ld.w 0x0[r13],r14
ram:000099b2  andi 0x8000,r14,r14
ram:000099b6  cmp r0,r14
ram:000099b8  be 0x000099c6
ram:000099ba  clr1 0x5,-0xbde[r0]
ram:000099be  clr1 0x5,-0xbbe[r0]
ram:000099c2  set1 0x5,-0xbfe[r0]
ram:000099c6  LAB_ram_000099c6: jmp [lp]
*/
