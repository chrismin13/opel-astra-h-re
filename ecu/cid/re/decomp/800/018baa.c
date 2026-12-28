// rx_ls_155_ind @ ram:00018baa  (154 bytes)

/* LS-CAN 155 received: signals valid, tells the application */

void rx_ls_155_ind(void)

{
  DAT_ram_010d4bc6 = DAT_ram_010d4bc6 | 0xc0;
  DAT_ram_010d4bc7 = DAT_ram_010d4bc7 | 1;
  DAT_ram_010d4bdd = DAT_ram_010d4bdd | 0xc0;
  DAT_ram_010d4bde = DAT_ram_010d4bde | 1;
  DAT_ram_010d4c36 = DAT_ram_010d4c36 & 0x3f;
  DAT_ram_010d4c37 = DAT_ram_010d4c37 & 0xfe;
  gw_on_155();
  return;
}


/* ---- disassembly ----
ram:00018baa  add -0x8,sp
ram:00018bac  st.w lp,0x4[sp]
ram:00018bb0  st.w r29,0x0[sp]
ram:00018bb4  mov r6,r29
ram:00018bb6  zxh r29
ram:00018bb8  mov 0x10d4bb3,r16
ram:00018bbe  addi 0x13,r16,r17
ram:00018bc2  ld.bu 0x0[r17],r15
ram:00018bc6  ori 0xc0,r15,r15
ram:00018bca  st.b r15,0x0[r17]
ram:00018bce  mov 0x10d4bb3,r13
ram:00018bd4  addi 0x14,r13,r14
ram:00018bd8  mov r14,r12
ram:00018bda  set1 0x0,0x0[r12]
ram:00018bde  mov 0x10d4bca,r10
ram:00018be4  addi 0x13,r10,r11
ram:00018be8  ld.bu 0x0[r11],r17
ram:00018bec  ori 0xc0,r17,r17
ram:00018bf0  st.b r17,0x0[r11]
ram:00018bf4  mov 0x10d4bca,r15
ram:00018bfa  addi 0x14,r15,r16
ram:00018bfe  mov r16,r14
ram:00018c00  set1 0x0,0x0[r14]
ram:00018c04  mov 0x10d4c23,r12
ram:00018c0a  addi 0x13,r12,r13
ram:00018c0e  ld.bu 0x0[r13],r11
ram:00018c12  andi 0x3f,r11,r11
ram:00018c16  st.b r11,0x0[r13]
ram:00018c1a  mov 0x10d4c23,r17
ram:00018c20  addi 0x14,r17,r10
ram:00018c24  ld.bu 0x0[r10],r16
ram:00018c28  andi 0xfe,r16,r16
ram:00018c2c  st.b r16,0x0[r10]
ram:00018c30  jarl 0x00026046,lp
ram:00018c34  mov r29,r6
ram:00018c36  mov r6,r29
ram:00018c38  ld.w 0x4[sp],lp
ram:00018c3c  ld.w 0x0[sp],r29
ram:00018c40  add 0x8,sp
ram:00018c42  jmp [lp]
*/
