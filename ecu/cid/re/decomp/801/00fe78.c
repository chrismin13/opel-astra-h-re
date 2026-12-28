// il_send_now @ ram:0000fe78  (142 bytes)

/* (signal frame) Sends one gateway frame, keeps the send flag if the driver refuses */

void il_send_now(uint param_1)

{
  int iVar1;
  
  param_1 = param_1 & 0xffff;
  can_global_irq_disable();
  (&il_tx_flags)[param_1] = (&il_tx_flags)[param_1] & 0x7f;
  can_global_irq_restore();
  (&DAT_ram_010d54b2)[param_1] = 0xff;
  iVar1 = can_transmit(*(undefined2 *)(&il_tx_numbers + param_1 * 2));
  if (iVar1 != 1) {
    can_global_irq_disable();
    (&il_tx_flags)[param_1] = (&il_tx_flags)[param_1] | 0x80;
    (&DAT_ram_010d54b2)[param_1] = 0;
    can_global_irq_restore();
  }
  return;
}


/* ---- disassembly ----
ram:0000fe78  add -0x8,sp
ram:0000fe7a  st.w lp,0x4[sp]
ram:0000fe7e  st.w r29,0x0[sp]
ram:0000fe82  mov r6,r29
ram:0000fe84  zxh r29
ram:0000fe86  jarl 0x0000a600,lp
ram:0000fe8a  mov 0x10d549a,r16
ram:0000fe90  mov r29,r17
ram:0000fe92  add r16,r17
ram:0000fe94  ld.bu 0x0[r17],r15
ram:0000fe98  andi 0x7f,r15,r15
ram:0000fe9c  st.b r15,0x0[r17]
ram:0000fea0  jarl 0x0000a5ce,lp
ram:0000fea4  mov 0x10d54b2,r13
ram:0000feaa  mov r29,r14
ram:0000feac  add r13,r14
ram:0000feae  movea 0xff,r0,r12
ram:0000feb2  st.b r12,0x0[r14]
ram:0000feb6  mov r29,r10
ram:0000feb8  shl 0x1,r10
ram:0000feba  mov r10,r11
ram:0000febc  mov 0xbcbdc,r16
ram:0000fec2  mov r11,r17
ram:0000fec4  add r16,r17
ram:0000fec6  ld.hu 0x0[r17],r15
ram:0000feca  mov r15,r6
ram:0000fecc  jarl 0x0000b08e,lp
ram:0000fed0  cmp 0x1,r10
ram:0000fed2  be 0x0000fefa
ram:0000fed4  jarl 0x0000a600,lp
ram:0000fed8  mov 0x10d549a,r13
ram:0000fede  mov r29,r14
ram:0000fee0  add r13,r14
ram:0000fee2  mov r14,r12
ram:0000fee4  set1 0x7,0x0[r12]
ram:0000fee8  mov 0x10d54b2,r10
ram:0000feee  mov r29,r11
ram:0000fef0  add r10,r11
ram:0000fef2  st.b r0,0x0[r11]
ram:0000fef6  jarl 0x0000a5ce,lp
ram:0000fefa  LAB_ram_0000fefa: ld.w 0x4[sp],lp
ram:0000fefe  ld.w 0x0[sp],r29
ram:0000ff02  add 0x8,sp
ram:0000ff04  jmp [lp]
*/
