// rx_ms_69a_ind @ ram:00017932  (78 bytes)

/* MS-CAN 69A received: signals valid, tells the application */

void rx_ms_69a_ind(void)

{
  DAT_ram_010d4bb5 = DAT_ram_010d4bb5 | 0xf0;
  DAT_ram_010d4bcc = DAT_ram_010d4bcc | 0xf0;
  hmi_on_69a();
  return;
}


/* ---- disassembly ----
ram:00017932  add -0x8,sp
ram:00017934  st.w lp,0x4[sp]
ram:00017938  st.w r29,0x0[sp]
ram:0001793c  mov r6,r29
ram:0001793e  zxh r29
ram:00017940  mov 0x10d4bb3,r16
ram:00017946  addi 0x2,r16,r17
ram:0001794a  ld.bu 0x0[r17],r15
ram:0001794e  ori 0xf0,r15,r15
ram:00017952  st.b r15,0x0[r17]
ram:00017956  mov 0x10d4bca,r13
ram:0001795c  addi 0x2,r13,r14
ram:00017960  ld.bu 0x0[r14],r12
ram:00017964  ori 0xf0,r12,r12
ram:00017968  st.b r12,0x0[r14]
ram:0001796c  jarl 0x000269c6,lp
ram:00017970  mov r29,r6
ram:00017972  mov r6,r29
ram:00017974  ld.w 0x4[sp],lp
ram:00017978  ld.w 0x0[sp],r29
ram:0001797c  add 0x8,sp
ram:0001797e  jmp [lp]
*/
