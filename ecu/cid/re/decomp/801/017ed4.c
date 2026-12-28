// rx_ls_470_ind @ ram:00017ed4  (88 bytes)

/* LS-CAN 470 received: signals valid, tells the application */

void rx_ls_470_ind(void)

{
  DAT_ram_010d54e6 = DAT_ram_010d54e6 | 0x10;
  DAT_ram_010d54fd = DAT_ram_010d54fd | 0x10;
  DAT_ram_010d5556 = DAT_ram_010d5556 & 0xef;
  gw_on_470();
  return;
}


/* ---- disassembly ----
ram:00017ed4  add -0x8,sp
ram:00017ed6  st.w lp,0x4[sp]
ram:00017eda  st.w r29,0x0[sp]
ram:00017ede  mov r6,r29
ram:00017ee0  zxh r29
ram:00017ee2  mov 0x10d54db,r16
ram:00017ee8  addi 0xb,r16,r17
ram:00017eec  mov r17,r15
ram:00017eee  set1 0x4,0x0[r15]
ram:00017ef2  mov 0x10d54f2,r13
ram:00017ef8  addi 0xb,r13,r14
ram:00017efc  mov r14,r12
ram:00017efe  set1 0x4,0x0[r12]
ram:00017f02  mov 0x10d554b,r10
ram:00017f08  addi 0xb,r10,r11
ram:00017f0c  ld.bu 0x0[r11],r17
ram:00017f10  andi 0xef,r17,r17
ram:00017f14  st.b r17,0x0[r11]
ram:00017f18  jarl 0x000265f4,lp
ram:00017f1c  mov r29,r6
ram:00017f1e  mov r6,r29
ram:00017f20  ld.w 0x4[sp],lp
ram:00017f24  ld.w 0x0[sp],r29
ram:00017f28  add 0x8,sp
ram:00017f2a  jmp [lp]
*/
