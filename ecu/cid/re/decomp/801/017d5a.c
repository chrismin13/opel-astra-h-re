// rx_ls_530_ind @ ram:00017d5a  (150 bytes)

/* LS-CAN 530 received: signals valid, tells the application */

void rx_ls_530_ind(void)

{
  DAT_ram_010d54e5 = 0xff;
  DAT_ram_010d54e6 = DAT_ram_010d54e6 | 0xf;
  DAT_ram_010d54fc = 0xff;
  DAT_ram_010d54fd = DAT_ram_010d54fd | 0xf;
  DAT_ram_010d5555 = 0;
  DAT_ram_010d5556 = DAT_ram_010d5556 & 0xf0;
  gw_on_530();
  return;
}


/* ---- disassembly ----
ram:00017d5a  add -0x8,sp
ram:00017d5c  st.w lp,0x4[sp]
ram:00017d60  st.w r29,0x0[sp]
ram:00017d64  mov r6,r29
ram:00017d66  zxh r29
ram:00017d68  mov 0x10d54db,r16
ram:00017d6e  addi 0xa,r16,r17
ram:00017d72  movea 0xff,r0,r15
ram:00017d76  st.b r15,0x0[r17]
ram:00017d7a  mov 0x10d54db,r13
ram:00017d80  addi 0xb,r13,r14
ram:00017d84  ld.bu 0x0[r14],r12
ram:00017d88  ori 0xf,r12,r12
ram:00017d8c  st.b r12,0x0[r14]
ram:00017d90  mov 0x10d54f2,r10
ram:00017d96  addi 0xa,r10,r11
ram:00017d9a  movea 0xff,r0,r17
ram:00017d9e  st.b r17,0x0[r11]
ram:00017da2  mov 0x10d54f2,r15
ram:00017da8  addi 0xb,r15,r16
ram:00017dac  ld.bu 0x0[r16],r14
ram:00017db0  ori 0xf,r14,r14
ram:00017db4  st.b r14,0x0[r16]
ram:00017db8  mov 0x10d554b,r12
ram:00017dbe  addi 0xa,r12,r13
ram:00017dc2  st.b r0,0x0[r13]
ram:00017dc6  mov 0x10d554b,r10
ram:00017dcc  addi 0xb,r10,r11
ram:00017dd0  ld.bu 0x0[r11],r17
ram:00017dd4  andi 0xf0,r17,r17
ram:00017dd8  st.b r17,0x0[r11]
ram:00017ddc  jarl 0x00026580,lp
ram:00017de0  mov r29,r6
ram:00017de2  mov r6,r29
ram:00017de4  ld.w 0x4[sp],lp
ram:00017de8  ld.w 0x0[sp],r29
ram:00017dec  add 0x8,sp
ram:00017dee  jmp [lp]
*/
