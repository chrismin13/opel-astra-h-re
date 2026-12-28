// rx_ls_165_ind @ ram:00018b3a  (36 bytes)

/* LS-CAN 165 received: signals valid, tells the application */

void rx_ls_165_ind(void)

{
  DAT_ram_010d4bc6 = DAT_ram_010d4bc6 | 0x10;
  DAT_ram_010d4bdd = DAT_ram_010d4bdd | 0x10;
  return;
}


/* ---- disassembly ----
ram:00018b3a  zxh r6
ram:00018b3c  mov 0x10d4bb3,r16
ram:00018b42  addi 0x13,r16,r17
ram:00018b46  mov r17,r15
ram:00018b48  set1 0x4,0x0[r15]
ram:00018b4c  mov 0x10d4bca,r13
ram:00018b52  addi 0x13,r13,r14
ram:00018b56  mov r14,r12
ram:00018b58  set1 0x4,0x0[r12]
ram:00018b5c  jmp [lp]
*/
