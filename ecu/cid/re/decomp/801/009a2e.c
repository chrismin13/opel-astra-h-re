// can_task_320ms @ ram:00009a2e  (106 bytes)

/* Every 320 ms: cyclic messages of class 0x80, key bookkeeping 0x6EB82 */

void can_task_320ms(void)

{
  cputime_irq_start();
  if ((DAT_ram_010801c4 & 0x20000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  StackSup_Tick(0x80);
  FuRuCom_CheckActiveFus();
  if ((DAT_ram_010801c4 & 0x20000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  cputime_irq_end();
  return;
}


/* ---- disassembly ----
ram:00009a2e  add -0x4,sp
ram:00009a30  st.w lp,0x0[sp]
ram:00009a34  jarl 0x0003ad5e,lp
ram:00009a38  mov 0x10801c0,r15
ram:00009a3e  addi 0x4,r15,r16
ram:00009a42  ld.w 0x0[r16],r17
ram:00009a46  movhi 0x2,r0,r14
ram:00009a4a  and r14,r17
ram:00009a4c  cmp r0,r17
ram:00009a4e  be 0x00009a5c
ram:00009a50  clr1 0x5,-0xbde[r0]
ram:00009a54  clr1 0x5,-0xbbe[r0]
ram:00009a58  clr1 0x5,-0xbfe[r0]
ram:00009a5c  LAB_ram_00009a5c: movea 0x80,r0,r6
ram:00009a60  jarl 0x0003b7a2,lp
ram:00009a64  jarl 0x0006d470,lp
ram:00009a68  mov 0x10801c0,r11
ram:00009a6e  addi 0x4,r11,r12
ram:00009a72  ld.w 0x0[r12],r13
ram:00009a76  movhi 0x2,r0,r10
ram:00009a7a  and r10,r13
ram:00009a7c  cmp r0,r13
ram:00009a7e  be 0x00009a8c
ram:00009a80  clr1 0x5,-0xbde[r0]
ram:00009a84  clr1 0x5,-0xbbe[r0]
ram:00009a88  set1 0x5,-0xbfe[r0]
ram:00009a8c  LAB_ram_00009a8c: jarl 0x0003ad70,lp
ram:00009a90  ld.w 0x0[sp],lp
ram:00009a94  add 0x4,sp
ram:00009a96  jmp [lp]
*/
