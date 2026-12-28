// vn_high_speed_start @ ram:0000f9ca  (74 bytes)

/* (channel) LS-CAN to 83 kbit/s (diagnosis service A5) */

undefined4 vn_high_speed_start(int param_1)

{
  if (*(int *)(&DAT_ram_01083870 + param_1 * 4) == 7) {
    (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] | 0x10;
  }
  else {
    vn_set_state(param_1,5);
  }
  return 0;
}


/* ---- disassembly ----
ram:0000f9ca  add -0x4,sp
ram:0000f9cc  st.w lp,0x0[sp]
ram:0000f9d0  mov r6,r10
ram:0000f9d2  mov r10,r16
ram:0000f9d4  shl 0x2,r16
ram:0000f9d6  mov r16,r17
ram:0000f9d8  mov 0x1083870,r14
ram:0000f9de  mov r17,r15
ram:0000f9e0  add r14,r15
ram:0000f9e2  ld.w 0x0[r15],r13
ram:0000f9e6  cmp 0x7,r13
ram:0000f9e8  bne 0x0000fa00
ram:0000f9ea  mov r10,r11
ram:0000f9ec  shl 0x2,r11
ram:0000f9ee  mov r11,r12
ram:0000f9f0  mov 0x1083868,r17
ram:0000f9f6  mov r12,r10
ram:0000f9f8  add r17,r10
ram:0000f9fa  set1 0x4,0x1[r10]
ram:0000f9fe  br 0x0000fa08
ram:0000fa00  LAB_ram_0000fa00: mov r10,r6
ram:0000fa02  mov 0x5,r7
ram:0000fa04  jarl 0x0000cd70,lp
ram:0000fa08  LAB_ram_0000fa08: mov 0x0,r11
ram:0000fa0a  mov r11,r10
ram:0000fa0c  ld.w 0x0[sp],lp
ram:0000fa10  add 0x4,sp
ram:0000fa12  jmp [lp]
*/
