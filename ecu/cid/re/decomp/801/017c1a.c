// rx_ms_691_ind @ ram:00017c1a  (122 bytes)

/* MS-CAN 691 received: signals valid, tells the application */

void rx_ms_691_ind(void)

{
  DAT_ram_010d54e1 = DAT_ram_010d54e1 | 0xc0;
  DAT_ram_010d54e2 = DAT_ram_010d54e2 | 0xf;
  DAT_ram_010d54f8 = DAT_ram_010d54f8 | 0xc0;
  DAT_ram_010d54f9 = DAT_ram_010d54f9 | 0xf;
  hmi_on_691();
  return;
}


/* ---- disassembly ----
ram:00017c1a  add -0x8,sp
ram:00017c1c  st.w lp,0x4[sp]
ram:00017c20  st.w r29,0x0[sp]
ram:00017c24  mov r6,r29
ram:00017c26  zxh r29
ram:00017c28  mov 0x10d54db,r16
ram:00017c2e  addi 0x6,r16,r17
ram:00017c32  ld.bu 0x0[r17],r15
ram:00017c36  ori 0xc0,r15,r15
ram:00017c3a  st.b r15,0x0[r17]
ram:00017c3e  mov 0x10d54db,r13
ram:00017c44  addi 0x7,r13,r14
ram:00017c48  ld.bu 0x0[r14],r12
ram:00017c4c  ori 0xf,r12,r12
ram:00017c50  st.b r12,0x0[r14]
ram:00017c54  mov 0x10d54f2,r10
ram:00017c5a  addi 0x6,r10,r11
ram:00017c5e  ld.bu 0x0[r11],r17
ram:00017c62  ori 0xc0,r17,r17
ram:00017c66  st.b r17,0x0[r11]
ram:00017c6a  mov 0x10d54f2,r15
ram:00017c70  addi 0x7,r15,r16
ram:00017c74  ld.bu 0x0[r16],r14
ram:00017c78  ori 0xf,r14,r14
ram:00017c7c  st.b r14,0x0[r16]
ram:00017c80  jarl 0x00026f98,lp
ram:00017c84  mov r29,r6
ram:00017c86  mov r6,r29
ram:00017c88  ld.w 0x4[sp],lp
ram:00017c8c  ld.w 0x0[sp],r29
ram:00017c90  add 0x8,sp
ram:00017c92  jmp [lp]
*/
