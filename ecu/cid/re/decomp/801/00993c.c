// can_task_40ms @ ram:0000993c  (70 bytes)

/* Every 40 ms: only toggles a debug pin */

void can_task_40ms(void)

{
  if ((DAT_ram_010801c4 & 0x4000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010801c4 & 0x4000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000993c  mov 0x10801c0,r15
ram:00009942  addi 0x4,r15,r16
ram:00009946  ld.w 0x0[r16],r17
ram:0000994a  andi 0x4000,r17,r17
ram:0000994e  cmp r0,r17
ram:00009950  be 0x0000995e
ram:00009952  clr1 0x5,-0xbde[r0]
ram:00009956  clr1 0x5,-0xbbe[r0]
ram:0000995a  clr1 0x5,-0xbfe[r0]
ram:0000995e  LAB_ram_0000995e: mov 0x10801c0,r12
ram:00009964  addi 0x4,r12,r13
ram:00009968  ld.w 0x0[r13],r14
ram:0000996c  andi 0x4000,r14,r14
ram:00009970  cmp r0,r14
ram:00009972  be 0x00009980
ram:00009974  clr1 0x5,-0xbde[r0]
ram:00009978  clr1 0x5,-0xbbe[r0]
ram:0000997c  set1 0x5,-0xbfe[r0]
ram:00009980  LAB_ram_00009980: jmp [lp]
*/
