// rx_ls_175_ind @ ram:00018926  (78 bytes)

/* LS-CAN 175 received: signals valid, tells the application */

void rx_ls_175_ind(void)

{
  DAT_ram_010d54ed = DAT_ram_010d54ed | 0xf8;
  DAT_ram_010d5504 = DAT_ram_010d5504 | 0xf8;
  gw_on_175();
  return;
}


/* ---- disassembly ----
ram:00018926  add -0x8,sp
ram:00018928  st.w lp,0x4[sp]
ram:0001892c  st.w r29,0x0[sp]
ram:00018930  mov r6,r29
ram:00018932  zxh r29
ram:00018934  mov 0x10d54db,r16
ram:0001893a  addi 0x12,r16,r17
ram:0001893e  ld.bu 0x0[r17],r15
ram:00018942  ori 0xf8,r15,r15
ram:00018946  st.b r15,0x0[r17]
ram:0001894a  mov 0x10d54f2,r13
ram:00018950  addi 0x12,r13,r14
ram:00018954  ld.bu 0x0[r14],r12
ram:00018958  ori 0xf8,r12,r12
ram:0001895c  st.b r12,0x0[r14]
ram:00018960  jarl 0x000263c4,lp
ram:00018964  mov r29,r6
ram:00018966  mov r6,r29
ram:00018968  ld.w 0x4[sp],lp
ram:0001896c  ld.w 0x0[sp],r29
ram:00018970  add 0x8,sp
ram:00018972  jmp [lp]
*/
