// can_task_20ms @ ram:000098f6  (70 bytes)

/* Every 20 ms: only toggles a debug pin */

void can_task_20ms(void)

{
  if ((DAT_ram_010801c4 & 0x2000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010801c4 & 0x2000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:000098f6  mov 0x10801c0,r15
ram:000098fc  addi 0x4,r15,r16
ram:00009900  ld.w 0x0[r16],r17
ram:00009904  andi 0x2000,r17,r17
ram:00009908  cmp r0,r17
ram:0000990a  be 0x00009918
ram:0000990c  clr1 0x5,-0xbde[r0]
ram:00009910  clr1 0x5,-0xbbe[r0]
ram:00009914  clr1 0x5,-0xbfe[r0]
ram:00009918  LAB_ram_00009918: mov 0x10801c0,r12
ram:0000991e  addi 0x4,r12,r13
ram:00009922  ld.w 0x0[r13],r14
ram:00009926  andi 0x2000,r14,r14
ram:0000992a  cmp r0,r14
ram:0000992c  be 0x0000993a
ram:0000992e  clr1 0x5,-0xbde[r0]
ram:00009932  clr1 0x5,-0xbbe[r0]
ram:00009936  set1 0x5,-0xbfe[r0]
ram:0000993a  LAB_ram_0000993a: jmp [lp]
*/
