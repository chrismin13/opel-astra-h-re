// il_connect @ ram:00011dfc  (56 bytes)

/* Unused */

void il_connect(undefined4 param_1,undefined1 param_2)

{
  il_tx_connect(param_1,param_2);
  il_rx_connect(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00011dfc  add -0xc,sp
ram:00011dfe  st.w lp,0x8[sp]
ram:00011e02  st.w r28,0x4[sp]
ram:00011e06  st.w r29,0x0[sp]
ram:00011e0a  mov r6,r28
ram:00011e0c  mov r7,r29
ram:00011e0e  zxb r29
ram:00011e10  mov r28,r6
ram:00011e12  mov r29,r17
ram:00011e14  mov r17,r7
ram:00011e16  jarl 0x0001121e,lp
ram:00011e1a  mov r28,r6
ram:00011e1c  mov r29,r16
ram:00011e1e  mov r16,r7
ram:00011e20  jarl 0x00011644,lp
ram:00011e24  ld.w 0x8[sp],lp
ram:00011e28  ld.w 0x0[sp],r29
ram:00011e2c  ld.w 0x4[sp],r28
ram:00011e30  add 0xc,sp
ram:00011e32  jmp [lp]
*/
