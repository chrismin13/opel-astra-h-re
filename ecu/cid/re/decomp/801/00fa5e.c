// vn_comm_on @ ram:0000fa5e  (138 bytes)

/* (channel) Normal frames on again */

void vn_comm_on(int param_1)

{
  if (((&DAT_ram_01083868)[param_1 * 4] & 0x40) == 0) {
    if (((&DAT_ram_01083868)[param_1 * 4] & 0x80) != 0) {
      il_tx_clear_unconnected(param_1);
      vn_set_state(param_1,2);
      *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
           *(undefined2 *)(&DAT_ram_000bc9d8 + param_1 * 2);
    }
    vn_set_state(param_1,4);
  }
  else {
    vn_high_speed_stop(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0000fa5e  add -0x8,sp
ram:0000fa60  st.w lp,0x4[sp]
ram:0000fa64  st.w r29,0x0[sp]
ram:0000fa68  mov r6,r29
ram:0000fa6a  mov r29,r16
ram:0000fa6c  shl 0x2,r16
ram:0000fa6e  mov r16,r17
ram:0000fa70  mov 0x1083868,r14
ram:0000fa76  mov r17,r15
ram:0000fa78  add r14,r15
ram:0000fa7a  tst1 0x6,0x0[r15]
ram:0000fa7e  be 0x0000fa88
ram:0000fa80  mov r29,r6
ram:0000fa82  jarl 0x0000fa14,lp
ram:0000fa86  br 0x0000fadc
ram:0000fa88  LAB_ram_0000fa88: mov r29,r12
ram:0000fa8a  shl 0x2,r12
ram:0000fa8c  mov r12,r13
ram:0000fa8e  mov 0x1083868,r10
ram:0000fa94  mov r13,r11
ram:0000fa96  add r10,r11
ram:0000fa98  tst1 0x7,0x0[r11]
ram:0000fa9c  be 0x0000fad4
ram:0000fa9e  mov r29,r6
ram:0000faa0  jarl 0x0001207c,lp
ram:0000faa4  mov r29,r6
ram:0000faa6  mov 0x2,r7
ram:0000faa8  jarl 0x0000cd70,lp
ram:0000faac  mov r29,r16
ram:0000faae  shl 0x1,r16
ram:0000fab0  mov r16,r17
ram:0000fab2  mov 0x1083884,r14
ram:0000fab8  mov r17,r15
ram:0000faba  add r14,r15
ram:0000fabc  mov r29,r12
ram:0000fabe  shl 0x1,r12
ram:0000fac0  mov r12,r13
ram:0000fac2  mov 0xbc9d8,r10
ram:0000fac8  mov r13,r11
ram:0000faca  add r10,r11
ram:0000facc  ld.hu 0x0[r11],r17
ram:0000fad0  st.h r17,0x0[r15]
ram:0000fad4  LAB_ram_0000fad4: mov r29,r6
ram:0000fad6  mov 0x4,r7
ram:0000fad8  jarl 0x0000cd70,lp
ram:0000fadc  LAB_ram_0000fadc: ld.w 0x4[sp],lp
ram:0000fae0  ld.w 0x0[sp],r29
ram:0000fae4  add 0x8,sp
ram:0000fae6  jmp [lp]
*/
