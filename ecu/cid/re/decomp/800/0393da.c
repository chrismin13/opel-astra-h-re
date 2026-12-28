// set_696_b4_5 @ ram:000393da  (78 bytes)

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
ram:000393da  add -0x4,sp
ram:000393dc  st.w lp,0x0[sp]
ram:000393e0  zxb r6
ram:000393e2  mov r6,r17
ram:000393e4  cmp r0,r17
ram:000393e6  be 0x00039402
ram:000393e8  movhi 0x10d,r0,r1
ram:000393ec  tst1 0x5,0x4080[r1]
ram:000393f0  bne 0x00039402
ram:000393f2  movhi 0x10d,r0,r1
ram:000393f6  set1 0x5,0x4080[r1]
ram:000393fa  mov 0x0,r6
ram:000393fc  jarl 0x0001214c,lp
ram:00039400  br 0x00039420
ram:00039402  LAB_ram_00039402: mov r6,r16
ram:00039404  cmp r0,r16
ram:00039406  bne 0x00039420
ram:00039408  movhi 0x10d,r0,r1
ram:0003940c  tst1 0x5,0x4080[r1]
ram:00039410  be 0x00039420
ram:00039412  movhi 0x10d,r0,r1
ram:00039416  clr1 0x5,0x4080[r1]
ram:0003941a  mov 0x0,r6
ram:0003941c  jarl 0x0001214c,lp
ram:00039420  LAB_ram_00039420: ld.w 0x0[sp],lp
ram:00039424  add 0x4,sp
ram:00039426  jmp [lp]
*/
