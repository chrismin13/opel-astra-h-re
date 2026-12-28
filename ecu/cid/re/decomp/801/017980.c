// rx_ms_699_ind @ ram:00017980  (78 bytes)

/* MS-CAN 699 received: signals valid, tells the application */

void rx_ms_699_ind(void)

{
  DAT_ram_010d54de = DAT_ram_010d54de | 0xf;
  DAT_ram_010d54f5 = DAT_ram_010d54f5 | 0xf;
  hmi_on_699();
  return;
}


/* ---- disassembly ----
ram:00017980  add -0x8,sp
ram:00017982  st.w lp,0x4[sp]
ram:00017986  st.w r29,0x0[sp]
ram:0001798a  mov r6,r29
ram:0001798c  zxh r29
ram:0001798e  mov 0x10d54db,r16
ram:00017994  addi 0x3,r16,r17
ram:00017998  ld.bu 0x0[r17],r15
ram:0001799c  ori 0xf,r15,r15
ram:000179a0  st.b r15,0x0[r17]
ram:000179a4  mov 0x10d54f2,r13
ram:000179aa  addi 0x3,r13,r14
ram:000179ae  ld.bu 0x0[r14],r12
ram:000179b2  ori 0xf,r12,r12
ram:000179b6  st.b r12,0x0[r14]
ram:000179ba  jarl 0x00026a90,lp
ram:000179be  mov r29,r6
ram:000179c0  mov r6,r29
ram:000179c2  ld.w 0x4[sp],lp
ram:000179c6  ld.w 0x0[sp],r29
ram:000179ca  add 0x8,sp
ram:000179cc  jmp [lp]
*/
