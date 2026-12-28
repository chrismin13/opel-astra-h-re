// diag_tp_send_ms @ ram:0004077a  (44 bytes)

/* Longer answer through ISO-TP */

void diag_tp_send_ms(undefined4 param_1,undefined4 param_2)

{
  if ((DAT_ram_010d3fb0 & 0x40) == 0) {
    tp_send(param_1,param_2);
  }
  else {
    diag_tp_rx_started(9);
  }
  return;
}


/* ---- disassembly ----
ram:0004077a  add -0x4,sp
ram:0004077c  st.w lp,0x0[sp]
ram:00040780  mov r6,r10
ram:00040782  mov r7,r11
ram:00040784  movhi 0x10d,r0,r1
ram:00040788  tst1 0x6,0x3fb0[r1]
ram:0004078c  be 0x00040796
ram:0004078e  mov 0x9,r6
ram:00040790  jarl 0x0001b5e4,lp
ram:00040794  br 0x0004079e
ram:00040796  LAB_ram_00040796: mov r10,r6
ram:00040798  mov r11,r7
ram:0004079a  jarl 0x00022b06,lp
ram:0004079e  LAB_ram_0004079e: ld.w 0x0[sp],lp
ram:000407a2  add 0x4,sp
ram:000407a4  jmp [lp]
*/
