// vn_start_can @ ram:0000fae8  (76 bytes)

/* (channel) Controller and transceiver to normal */

void vn_start_can(int param_1)

{
  (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
  can_online(param_1);
  ls_transceiver_normal(param_1);
  *(undefined2 *)(&DAT_ram_0108387c + param_1 * 2) = 0;
  return;
}


/* ---- disassembly ----
ram:0000fae8  add -0x8,sp
ram:0000faea  st.w lp,0x4[sp]
ram:0000faee  st.w r29,0x0[sp]
ram:0000faf2  mov r6,r29
ram:0000faf4  mov r29,r16
ram:0000faf6  shl 0x2,r16
ram:0000faf8  mov r16,r17
ram:0000fafa  mov 0x1083868,r14
ram:0000fb00  mov r17,r15
ram:0000fb02  add r14,r15
ram:0000fb04  clr1 0x5,0x0[r15]
ram:0000fb08  mov r29,r6
ram:0000fb0a  jarl 0x0000c254,lp
ram:0000fb0e  mov r29,r6
ram:0000fb10  jarl 0x00023f0c,lp
ram:0000fb14  mov r29,r12
ram:0000fb16  shl 0x1,r12
ram:0000fb18  mov r12,r13
ram:0000fb1a  mov 0x108387c,r10
ram:0000fb20  mov r13,r11
ram:0000fb22  add r10,r11
ram:0000fb24  st.h r0,0x0[r11]
ram:0000fb28  ld.w 0x4[sp],lp
ram:0000fb2c  ld.w 0x0[sp],r29
ram:0000fb30  add 0x8,sp
ram:0000fb32  jmp [lp]
*/
