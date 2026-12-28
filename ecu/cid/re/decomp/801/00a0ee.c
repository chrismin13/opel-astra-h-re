// nm_on_config_changed @ ram:0000a0ee  (144 bytes)

/* "NM Config changed": starts or stops the MS-CAN gateway frames depending on the own bit 0x40,
   repeats the diagnosis wake reply, message 0x104 = radio (node 1) present or not */

void nm_on_config_changed(ushort param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  log_printf_to(DAT_ram_010d4904,4,"NM Config changed. Actual config =  %x",param_1);
  nm_on_config(param_1);
  if ((param_1 & 0x40) == 0) {
    ms_gateway_tx_off();
    ms_gateway_rx_off();
  }
  else {
    ms_gateway_rx_on();
    ms_gateway_tx_on();
    iVar1 = pm_was_restart();
    if (iVar1 != 0) {
      diag_wake_reply();
    }
  }
  if ((param_1 & 2) == 0) {
    uStack_9 = 0;
    cs_post_message(0x104,&uStack_9,1);
  }
  else {
    uStack_9 = 1;
    cs_post_message(0x104,&uStack_9,1);
  }
  return;
}


/* ---- disassembly ----
ram:0000a0ee  add -0xc,sp
ram:0000a0f0  st.w lp,0x8[sp]
ram:0000a0f4  st.w r29,0x4[sp]
ram:0000a0f8  mov r6,r29
ram:0000a0fa  zxh r29
ram:0000a0fc  movhi 0x10d,r0,r6
ram:0000a100  ld.w 0x4904[r6],r6
ram:0000a104  mov r29,r17
ram:0000a106  mov r17,r9
ram:0000a108  mov 0x4,r7
ram:0000a10a  mov 0xbbeac,r8
ram:0000a110  jarl 0x0002e4d6,lp
ram:0000a114  mov r29,r16
ram:0000a116  mov r16,r6
ram:0000a118  jarl 0x00009d98,lp
ram:0000a11c  andi 0x40,r29,r15
ram:0000a120  cmp r0,r15
ram:0000a122  be 0x0000a13a
ram:0000a124  jarl 0x000146ca,lp
ram:0000a128  jarl 0x000146e6,lp
ram:0000a12c  jarl 0x000a4622,lp
ram:0000a130  cmp r0,r10
ram:0000a132  be 0x0000a142
ram:0000a134  jarl 0x0001d31a,lp
ram:0000a138  br 0x0000a142
ram:0000a13a  LAB_ram_0000a13a: jarl 0x000146b6,lp
ram:0000a13e  jarl 0x000146a2,lp
ram:0000a142  LAB_ram_0000a142: andi 0x2,r29,r14
ram:0000a146  cmp r0,r14
ram:0000a148  be 0x0000a160
ram:0000a14a  mov 0x1,r13
ram:0000a14c  st.b r13,0x3[sp]
ram:0000a150  movea 0x104,r0,r6
ram:0000a154  movea 0x3,sp,r7
ram:0000a158  mov 0x1,r8
ram:0000a15a  jarl 0x00039c00,lp
ram:0000a15e  br 0x0000a172
ram:0000a160  LAB_ram_0000a160: st.b r0,0x3[sp]
ram:0000a164  movea 0x104,r0,r6
ram:0000a168  movea 0x3,sp,r7
ram:0000a16c  mov 0x1,r8
ram:0000a16e  jarl 0x00039c00,lp
ram:0000a172  LAB_ram_0000a172: ld.w 0x8[sp],lp
ram:0000a176  ld.w 0x4[sp],r29
ram:0000a17a  add 0xc,sp
ram:0000a17c  jmp [lp]
*/
