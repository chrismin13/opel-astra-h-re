// set_696_b4_5 @ ram:000393f8  (78 bytes)

/* (on) 696 b4.5, sent at once when it changes */

void set_696_b4_5(char param_1)

{
  if ((param_1 == '\0') || ((g_output_bits & 0x20) != 0)) {
    if ((param_1 == '\0') && ((g_output_bits & 0x20) != 0)) {
      g_output_bits = g_output_bits & 0xdf;
      il_send(0);
    }
  }
  else {
    g_output_bits = g_output_bits | 0x20;
    il_send(0);
  }
  return;
}


/* ---- disassembly ----
ram:000393f8  add -0x4,sp
ram:000393fa  st.w lp,0x0[sp]
ram:000393fe  zxb r6
ram:00039400  mov r6,r17
ram:00039402  cmp r0,r17
ram:00039404  be 0x00039420
ram:00039406  movhi 0x10d,r0,r1
ram:0003940a  tst1 0x5,0x49a8[r1]
ram:0003940e  bne 0x00039420
ram:00039410  movhi 0x10d,r0,r1
ram:00039414  set1 0x5,0x49a8[r1]
ram:00039418  mov 0x0,r6
ram:0003941a  jarl 0x0001214c,lp
ram:0003941e  br 0x0003943e
ram:00039420  LAB_ram_00039420: mov r6,r16
ram:00039422  cmp r0,r16
ram:00039424  bne 0x0003943e
ram:00039426  movhi 0x10d,r0,r1
ram:0003942a  tst1 0x5,0x49a8[r1]
ram:0003942e  be 0x0003943e
ram:00039430  movhi 0x10d,r0,r1
ram:00039434  clr1 0x5,0x49a8[r1]
ram:00039438  mov 0x0,r6
ram:0003943a  jarl 0x0001214c,lp
ram:0003943e  LAB_ram_0003943e: ld.w 0x0[sp],lp
ram:00039442  add 0x4,sp
ram:00039444  jmp [lp]
*/
