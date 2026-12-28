// rx_ls_450_ind @ ram:00017f7a  (100 bytes)

/* LS-CAN 450 received: signals valid, tells the application */

void rx_ls_450_ind(void)

{
  DAT_ram_010d4bbe = DAT_ram_010d4bbe | 0xe0;
  DAT_ram_010d4bd5 = DAT_ram_010d4bd5 | 0xe0;
  DAT_ram_010d4c2e = DAT_ram_010d4c2e & 0x1f;
  gw_on_450();
  return;
}


/* ---- disassembly ----
ram:00017f7a  add -0x8,sp
ram:00017f7c  st.w lp,0x4[sp]
ram:00017f80  st.w r29,0x0[sp]
ram:00017f84  mov r6,r29
ram:00017f86  zxh r29
ram:00017f88  mov 0x10d4bb3,r16
ram:00017f8e  addi 0xb,r16,r17
ram:00017f92  ld.bu 0x0[r17],r15
ram:00017f96  ori 0xe0,r15,r15
ram:00017f9a  st.b r15,0x0[r17]
ram:00017f9e  mov 0x10d4bca,r13
ram:00017fa4  addi 0xb,r13,r14
ram:00017fa8  ld.bu 0x0[r14],r12
ram:00017fac  ori 0xe0,r12,r12
ram:00017fb0  st.b r12,0x0[r14]
ram:00017fb4  mov 0x10d4c23,r10
ram:00017fba  addi 0xb,r10,r11
ram:00017fbe  ld.bu 0x0[r11],r17
ram:00017fc2  andi 0x1f,r17,r17
ram:00017fc6  st.b r17,0x0[r11]
ram:00017fca  jarl 0x00026502,lp
ram:00017fce  mov r29,r6
ram:00017fd0  mov r6,r29
ram:00017fd2  ld.w 0x4[sp],lp
ram:00017fd6  ld.w 0x0[sp],r29
ram:00017fda  add 0x8,sp
ram:00017fdc  jmp [lp]
*/
