// diag_tp_send_ms @ ram:000407f6  (44 bytes)

/* Longer answer through ISO-TP */

void diag_tp_send_ms(undefined4 param_1,undefined4 param_2)

{
  if ((DAT_ram_010d48d8 & 0x40) == 0) {
    tp_send(param_1,param_2);
  }
  else {
    diag_tp_rx_started(9);
  }
  return;
}


/* ---- disassembly ----
ram:000407f6  add -0x4,sp
ram:000407f8  st.w lp,0x0[sp]
ram:000407fc  mov r6,r10
ram:000407fe  mov r7,r11
ram:00040800  movhi 0x10d,r0,r1
ram:00040804  tst1 0x6,0x48d8[r1]
ram:00040808  be 0x00040812
ram:0004080a  mov 0x9,r6
ram:0004080c  jarl 0x0001b5e4,lp
ram:00040810  br 0x0004081a
ram:00040812  LAB_ram_00040812: mov r10,r6
ram:00040814  mov r11,r7
ram:00040816  jarl 0x00022b06,lp
ram:0004081a  LAB_ram_0004081a: ld.w 0x0[sp],lp
ram:0004081e  add 0x4,sp
ram:00040820  jmp [lp]
*/
