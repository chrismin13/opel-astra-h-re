// rx_ms_4e0_ind @ ram:00017c94  (114 bytes)

/* MS-CAN 4E0 received: signals valid, tells the application */

void rx_ms_4e0_ind(void)

{
  DAT_ram_010d4bba = DAT_ram_010d4bba | 0xf0;
  DAT_ram_010d4bbb = 0xff;
  DAT_ram_010d4bd1 = DAT_ram_010d4bd1 | 0xf0;
  DAT_ram_010d4bd2 = 0xff;
  gw_on_4e0();
  return;
}


/* ---- disassembly ----
ram:00017c94  add -0x8,sp
ram:00017c96  st.w lp,0x4[sp]
ram:00017c9a  st.w r29,0x0[sp]
ram:00017c9e  mov r6,r29
ram:00017ca0  zxh r29
ram:00017ca2  mov 0x10d4bb3,r16
ram:00017ca8  addi 0x7,r16,r17
ram:00017cac  ld.bu 0x0[r17],r15
ram:00017cb0  ori 0xf0,r15,r15
ram:00017cb4  st.b r15,0x0[r17]
ram:00017cb8  mov 0x10d4bb3,r13
ram:00017cbe  addi 0x8,r13,r14
ram:00017cc2  movea 0xff,r0,r12
ram:00017cc6  st.b r12,0x0[r14]
ram:00017cca  mov 0x10d4bca,r10
ram:00017cd0  addi 0x7,r10,r11
ram:00017cd4  ld.bu 0x0[r11],r17
ram:00017cd8  ori 0xf0,r17,r17
ram:00017cdc  st.b r17,0x0[r11]
ram:00017ce0  mov 0x10d4bca,r15
ram:00017ce6  addi 0x8,r15,r16
ram:00017cea  movea 0xff,r0,r14
ram:00017cee  st.b r14,0x0[r16]
ram:00017cf2  jarl 0x00027072,lp
ram:00017cf6  mov r29,r6
ram:00017cf8  mov r6,r29
ram:00017cfa  ld.w 0x4[sp],lp
ram:00017cfe  ld.w 0x0[sp],r29
ram:00017d02  add 0x8,sp
ram:00017d04  jmp [lp]
*/
