// rx_ls_11a_ind @ ram:00018ea4  (100 bytes)

/* LS-CAN 11A received: signals valid, tells the application */

void rx_ls_11a_ind(void)

{
  DAT_ram_010d54f0 = DAT_ram_010d54f0 | 6;
  DAT_ram_010d5507 = DAT_ram_010d5507 | 6;
  DAT_ram_010d5560 = DAT_ram_010d5560 & 0xf9;
  gw_on_11a();
  return;
}


/* ---- disassembly ----
ram:00018ea4  add -0x8,sp
ram:00018ea6  st.w lp,0x4[sp]
ram:00018eaa  st.w r29,0x0[sp]
ram:00018eae  mov r6,r29
ram:00018eb0  zxh r29
ram:00018eb2  mov 0x10d54db,r16
ram:00018eb8  addi 0x15,r16,r17
ram:00018ebc  ld.bu 0x0[r17],r15
ram:00018ec0  ori 0x6,r15,r15
ram:00018ec4  st.b r15,0x0[r17]
ram:00018ec8  mov 0x10d54f2,r13
ram:00018ece  addi 0x15,r13,r14
ram:00018ed2  ld.bu 0x0[r14],r12
ram:00018ed6  ori 0x6,r12,r12
ram:00018eda  st.b r12,0x0[r14]
ram:00018ede  mov 0x10d554b,r10
ram:00018ee4  addi 0x15,r10,r11
ram:00018ee8  ld.bu 0x0[r11],r17
ram:00018eec  andi 0xf9,r17,r17
ram:00018ef0  st.b r17,0x0[r11]
ram:00018ef4  jarl 0x00026588,lp
ram:00018ef8  mov r29,r6
ram:00018efa  mov r6,r29
ram:00018efc  ld.w 0x4[sp],lp
ram:00018f00  ld.w 0x0[sp],r29
ram:00018f04  add 0x8,sp
ram:00018f06  jmp [lp]
*/
