// rx_ls_230_ind @ ram:00018720  (166 bytes)

/* LS-CAN 230 received: signals valid, tells the application */

void rx_ls_230_ind(void)

{
  DAT_ram_010d54ec = DAT_ram_010d54ec | 0xf8;
  DAT_ram_010d54ed = DAT_ram_010d54ed | 3;
  DAT_ram_010d5503 = DAT_ram_010d5503 | 0xf8;
  DAT_ram_010d5504 = DAT_ram_010d5504 | 3;
  DAT_ram_010d555c = DAT_ram_010d555c & 7;
  DAT_ram_010d555d = DAT_ram_010d555d & 0xfc;
  gw_on_230();
  return;
}


/* ---- disassembly ----
ram:00018720  add -0x8,sp
ram:00018722  st.w lp,0x4[sp]
ram:00018726  st.w r29,0x0[sp]
ram:0001872a  mov r6,r29
ram:0001872c  zxh r29
ram:0001872e  mov 0x10d54db,r16
ram:00018734  addi 0x11,r16,r17
ram:00018738  ld.bu 0x0[r17],r15
ram:0001873c  ori 0xf8,r15,r15
ram:00018740  st.b r15,0x0[r17]
ram:00018744  mov 0x10d54db,r13
ram:0001874a  addi 0x12,r13,r14
ram:0001874e  ld.bu 0x0[r14],r12
ram:00018752  ori 0x3,r12,r12
ram:00018756  st.b r12,0x0[r14]
ram:0001875a  mov 0x10d54f2,r10
ram:00018760  addi 0x11,r10,r11
ram:00018764  ld.bu 0x0[r11],r17
ram:00018768  ori 0xf8,r17,r17
ram:0001876c  st.b r17,0x0[r11]
ram:00018770  mov 0x10d54f2,r15
ram:00018776  addi 0x12,r15,r16
ram:0001877a  ld.bu 0x0[r16],r14
ram:0001877e  ori 0x3,r14,r14
ram:00018782  st.b r14,0x0[r16]
ram:00018786  mov 0x10d554b,r12
ram:0001878c  addi 0x11,r12,r13
ram:00018790  ld.bu 0x0[r13],r11
ram:00018794  andi 0x7,r11,r11
ram:00018798  st.b r11,0x0[r13]
ram:0001879c  mov 0x10d554b,r17
ram:000187a2  addi 0x12,r17,r10
ram:000187a6  ld.bu 0x0[r10],r16
ram:000187aa  andi 0xfc,r16,r16
ram:000187ae  st.b r16,0x0[r10]
ram:000187b2  jarl 0x0002643c,lp
ram:000187b6  mov r29,r6
ram:000187b8  mov r6,r29
ram:000187ba  ld.w 0x4[sp],lp
ram:000187be  ld.w 0x0[sp],r29
ram:000187c2  add 0x8,sp
ram:000187c4  jmp [lp]
*/
