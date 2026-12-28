// nm_rx @ ram:00014544  (54 bytes)

/* Range filter hit: bus 0 token frame, bus 1 network frame 0x62x */

undefined1 nm_rx(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*param_1 == 0) {
    uVar1 = nm_rx_token(param_1);
  }
  else if (*param_1 == 1) {
    uVar1 = vn_nmf_received(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00014544  add -0x4,sp
ram:00014546  st.w lp,0x0[sp]
ram:0001454a  mov r6,r10
ram:0001454c  mov 0x0,r11
ram:0001454e  ld.w 0x0[r10],r12
ram:00014552  cmp 0x1,r12
ram:00014554  bc 0x00014562
ram:00014556  bne 0x0001456a
ram:00014558  mov r10,r6
ram:0001455a  jarl 0x0000daf0,lp
ram:0001455e  mov r10,r11
ram:00014560  br 0x0001456a
ram:00014562  LAB_ram_00014562: mov r10,r6
ram:00014564  jarl 0x00013ea6,lp
ram:00014568  mov r10,r11
ram:0001456a  LAB_ram_0001456a: mov r11,r17
ram:0001456c  mov r17,r11
ram:0001456e  zxb r11
ram:00014570  mov r11,r10
ram:00014572  ld.w 0x0[sp],lp
ram:00014576  add 0x4,sp
ram:00014578  jmp [lp]
*/
