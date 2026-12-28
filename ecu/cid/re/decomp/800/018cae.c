// rx_ls_145_ind @ ram:00018cae  (100 bytes)

/* LS-CAN 145 received: signals valid, tells the application */

void rx_ls_145_ind(void)

{
  DAT_ram_010d4bc7 = DAT_ram_010d4bc7 | 0x1e;
  DAT_ram_010d4bde = DAT_ram_010d4bde | 0x1e;
  DAT_ram_010d4c37 = DAT_ram_010d4c37 & 0xe1;
  gw_on_145();
  return;
}


/* ---- disassembly ----
ram:00018cae  add -0x8,sp
ram:00018cb0  st.w lp,0x4[sp]
ram:00018cb4  st.w r29,0x0[sp]
ram:00018cb8  mov r6,r29
ram:00018cba  zxh r29
ram:00018cbc  mov 0x10d4bb3,r16
ram:00018cc2  addi 0x14,r16,r17
ram:00018cc6  ld.bu 0x0[r17],r15
ram:00018cca  ori 0x1e,r15,r15
ram:00018cce  st.b r15,0x0[r17]
ram:00018cd2  mov 0x10d4bca,r13
ram:00018cd8  addi 0x14,r13,r14
ram:00018cdc  ld.bu 0x0[r14],r12
ram:00018ce0  ori 0x1e,r12,r12
ram:00018ce4  st.b r12,0x0[r14]
ram:00018ce8  mov 0x10d4c23,r10
ram:00018cee  addi 0x14,r10,r11
ram:00018cf2  ld.bu 0x0[r11],r17
ram:00018cf6  andi 0xe1,r17,r17
ram:00018cfa  st.b r17,0x0[r11]
ram:00018cfe  jarl 0x00025fda,lp
ram:00018d02  mov r29,r6
ram:00018d04  mov r6,r29
ram:00018d06  ld.w 0x4[sp],lp
ram:00018d0a  ld.w 0x0[sp],r29
ram:00018d0e  add 0x8,sp
ram:00018d10  jmp [lp]
*/
