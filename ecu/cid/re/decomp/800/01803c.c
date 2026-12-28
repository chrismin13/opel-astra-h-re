// rx_ls_425_ind @ ram:0001803c  (100 bytes)

/* LS-CAN 425 received: signals valid, tells the application */

void rx_ls_425_ind(void)

{
  DAT_ram_010d4bbf = DAT_ram_010d4bbf | 3;
  DAT_ram_010d4bd6 = DAT_ram_010d4bd6 | 3;
  DAT_ram_010d4c2f = DAT_ram_010d4c2f & 0xfc;
  gw_on_425();
  return;
}


/* ---- disassembly ----
ram:0001803c  add -0x8,sp
ram:0001803e  st.w lp,0x4[sp]
ram:00018042  st.w r29,0x0[sp]
ram:00018046  mov r6,r29
ram:00018048  zxh r29
ram:0001804a  mov 0x10d4bb3,r16
ram:00018050  addi 0xc,r16,r17
ram:00018054  ld.bu 0x0[r17],r15
ram:00018058  ori 0x3,r15,r15
ram:0001805c  st.b r15,0x0[r17]
ram:00018060  mov 0x10d4bca,r13
ram:00018066  addi 0xc,r13,r14
ram:0001806a  ld.bu 0x0[r14],r12
ram:0001806e  ori 0x3,r12,r12
ram:00018072  st.b r12,0x0[r14]
ram:00018076  mov 0x10d4c23,r10
ram:0001807c  addi 0xc,r10,r11
ram:00018080  ld.bu 0x0[r11],r17
ram:00018084  andi 0xfc,r17,r17
ram:00018088  st.b r17,0x0[r11]
ram:0001808c  jarl 0x00025f06,lp
ram:00018090  mov r29,r6
ram:00018092  mov r6,r29
ram:00018094  ld.w 0x4[sp],lp
ram:00018098  ld.w 0x0[sp],r29
ram:0001809c  add 0x8,sp
ram:0001809e  jmp [lp]
*/
