// rx_ms_697_ind @ ram:00017a3c  (78 bytes)

/* MS-CAN 697 received: signals valid, tells the application */

void rx_ms_697_ind(void)

{
  DAT_ram_010d4bb7 = DAT_ram_010d4bb7 | 0x3e;
  DAT_ram_010d4bce = DAT_ram_010d4bce | 0x3e;
  hmi_on_697();
  return;
}


/* ---- disassembly ----
ram:00017a3c  add -0x8,sp
ram:00017a3e  st.w lp,0x4[sp]
ram:00017a42  st.w r29,0x0[sp]
ram:00017a46  mov r6,r29
ram:00017a48  zxh r29
ram:00017a4a  mov 0x10d4bb3,r16
ram:00017a50  addi 0x4,r16,r17
ram:00017a54  ld.bu 0x0[r17],r15
ram:00017a58  ori 0x3e,r15,r15
ram:00017a5c  st.b r15,0x0[r17]
ram:00017a60  mov 0x10d4bca,r13
ram:00017a66  addi 0x4,r13,r14
ram:00017a6a  ld.bu 0x0[r14],r12
ram:00017a6e  ori 0x3e,r12,r12
ram:00017a72  st.b r12,0x0[r14]
ram:00017a76  jarl 0x00026bee,lp
ram:00017a7a  mov r29,r6
ram:00017a7c  mov r6,r29
ram:00017a7e  ld.w 0x4[sp],lp
ram:00017a82  ld.w 0x0[sp],r29
ram:00017a86  add 0x8,sp
ram:00017a88  jmp [lp]
*/
