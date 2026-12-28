// rx_ls_305_ind @ ram:00018528  (166 bytes)

/* LS-CAN 305 received: signals valid, tells the application */

void rx_ls_305_ind(void)

{
  DAT_ram_010d54eb = DAT_ram_010d54eb | 0xe0;
  DAT_ram_010d54ec = DAT_ram_010d54ec | 3;
  DAT_ram_010d5502 = DAT_ram_010d5502 | 0xe0;
  DAT_ram_010d5503 = DAT_ram_010d5503 | 3;
  DAT_ram_010d555b = DAT_ram_010d555b & 0x1f;
  DAT_ram_010d555c = DAT_ram_010d555c & 0xfc;
  gw_on_305();
  return;
}


/* ---- disassembly ----
ram:00018528  add -0x8,sp
ram:0001852a  st.w lp,0x4[sp]
ram:0001852e  st.w r29,0x0[sp]
ram:00018532  mov r6,r29
ram:00018534  zxh r29
ram:00018536  mov 0x10d54db,r16
ram:0001853c  addi 0x10,r16,r17
ram:00018540  ld.bu 0x0[r17],r15
ram:00018544  ori 0xe0,r15,r15
ram:00018548  st.b r15,0x0[r17]
ram:0001854c  mov 0x10d54db,r13
ram:00018552  addi 0x11,r13,r14
ram:00018556  ld.bu 0x0[r14],r12
ram:0001855a  ori 0x3,r12,r12
ram:0001855e  st.b r12,0x0[r14]
ram:00018562  mov 0x10d54f2,r10
ram:00018568  addi 0x10,r10,r11
ram:0001856c  ld.bu 0x0[r11],r17
ram:00018570  ori 0xe0,r17,r17
ram:00018574  st.b r17,0x0[r11]
ram:00018578  mov 0x10d54f2,r15
ram:0001857e  addi 0x11,r15,r16
ram:00018582  ld.bu 0x0[r16],r14
ram:00018586  ori 0x3,r14,r14
ram:0001858a  st.b r14,0x0[r16]
ram:0001858e  mov 0x10d554b,r12
ram:00018594  addi 0x10,r12,r13
ram:00018598  ld.bu 0x0[r13],r11
ram:0001859c  andi 0x1f,r11,r11
ram:000185a0  st.b r11,0x0[r13]
ram:000185a4  mov 0x10d554b,r17
ram:000185aa  addi 0x11,r17,r10
ram:000185ae  ld.bu 0x0[r10],r16
ram:000185b2  andi 0xfc,r16,r16
ram:000185b6  st.b r16,0x0[r10]
ram:000185ba  jarl 0x000260f8,lp
ram:000185be  mov r29,r6
ram:000185c0  mov r6,r29
ram:000185c2  ld.w 0x4[sp],lp
ram:000185c6  ld.w 0x0[sp],r29
ram:000185ca  add 0x8,sp
ram:000185cc  jmp [lp]
*/
