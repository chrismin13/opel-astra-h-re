// rx_ms_462_ind @ ram:00017d36  (36 bytes)

/* MS-CAN 462 received: signals valid, tells the application */

void rx_ms_462_ind(void)

{
  DAT_ram_010d54e4 = DAT_ram_010d54e4 | 4;
  DAT_ram_010d54fb = DAT_ram_010d54fb | 4;
  return;
}


/* ---- disassembly ----
ram:00017d36  zxh r6
ram:00017d38  mov 0x10d54db,r16
ram:00017d3e  addi 0x9,r16,r17
ram:00017d42  mov r17,r15
ram:00017d44  set1 0x2,0x0[r15]
ram:00017d48  mov 0x10d54f2,r13
ram:00017d4e  addi 0x9,r13,r14
ram:00017d52  mov r14,r12
ram:00017d54  set1 0x2,0x0[r12]
ram:00017d58  jmp [lp]
*/
