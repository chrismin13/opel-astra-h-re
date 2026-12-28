// rx_ls_160_ind @ ram:00018b5e  (36 bytes)

/* LS-CAN 160 received: signals valid, tells the application */

void rx_ls_160_ind(void)

{
  DAT_ram_010d54ee = DAT_ram_010d54ee | 0x20;
  DAT_ram_010d5505 = DAT_ram_010d5505 | 0x20;
  return;
}


/* ---- disassembly ----
ram:00018b5e  zxh r6
ram:00018b60  mov 0x10d54db,r16
ram:00018b66  addi 0x13,r16,r17
ram:00018b6a  mov r17,r15
ram:00018b6c  set1 0x5,0x0[r15]
ram:00018b70  mov 0x10d54f2,r13
ram:00018b76  addi 0x13,r13,r14
ram:00018b7a  mov r14,r12
ram:00018b7c  set1 0x5,0x0[r12]
ram:00018b80  jmp [lp]
*/
