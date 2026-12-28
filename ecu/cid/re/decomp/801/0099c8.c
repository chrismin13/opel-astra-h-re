// can_task_160ms @ ram:000099c8  (102 bytes)

/* Every 160 ms: cyclic messages of class 0x40 */

void can_task_160ms(void)

{
  cputime_irq_start();
  if ((DAT_ram_010801c4 & 0x10000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  StackSup_Tick(0x40);
  if ((DAT_ram_010801c4 & 0x10000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  cputime_irq_end();
  return;
}


/* ---- disassembly ----
ram:000099c8  add -0x4,sp
ram:000099ca  st.w lp,0x0[sp]
ram:000099ce  jarl 0x0003ad5e,lp
ram:000099d2  mov 0x10801c0,r15
ram:000099d8  addi 0x4,r15,r16
ram:000099dc  ld.w 0x0[r16],r17
ram:000099e0  movhi 0x1,r0,r14
ram:000099e4  and r14,r17
ram:000099e6  cmp r0,r17
ram:000099e8  be 0x000099f6
ram:000099ea  clr1 0x5,-0xbde[r0]
ram:000099ee  clr1 0x5,-0xbbe[r0]
ram:000099f2  clr1 0x5,-0xbfe[r0]
ram:000099f6  LAB_ram_000099f6: movea 0x40,r0,r6
ram:000099fa  jarl 0x0003b7a2,lp
ram:000099fe  mov 0x10801c0,r11
ram:00009a04  addi 0x4,r11,r12
ram:00009a08  ld.w 0x0[r12],r13
ram:00009a0c  movhi 0x1,r0,r10
ram:00009a10  and r10,r13
ram:00009a12  cmp r0,r13
ram:00009a14  be 0x00009a22
ram:00009a16  clr1 0x5,-0xbde[r0]
ram:00009a1a  clr1 0x5,-0xbbe[r0]
ram:00009a1e  set1 0x5,-0xbfe[r0]
ram:00009a22  LAB_ram_00009a22: jarl 0x0003ad70,lp
ram:00009a26  ld.w 0x0[sp],lp
ram:00009a2a  add 0x4,sp
ram:00009a2c  jmp [lp]
*/
