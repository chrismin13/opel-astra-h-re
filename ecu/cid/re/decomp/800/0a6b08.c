// tp_channels_task @ ram:000a6b08  (134 bytes)

/* 10 ISO-TP channels, every 10 ms */

void tp_channels_task(void)

{
  tp_task(&DAT_ram_01100514,0);
  tp_task(&DAT_ram_01100550,0);
  tp_task(&DAT_ram_0110058c,0);
  tp_task(&DAT_ram_011005c8,0);
  tp_task(&DAT_ram_01100604,0);
  tp_task(&DAT_ram_01100640,0);
  tp_task(&DAT_ram_0110067c,0);
  tp_task(&DAT_ram_011006b8,0);
  tp_task(&DAT_ram_011006f4,0);
  tp_task(&DAT_ram_01100730,0);
  return;
}


/* ---- disassembly ----
ram:000a6b08  add -0x4,sp
ram:000a6b0a  st.w lp,0x0[sp]
ram:000a6b0e  mov 0x1100514,r6
ram:000a6b14  mov 0x0,r7
ram:000a6b16  jarl 0x000223a8,lp
ram:000a6b1a  mov 0x1100550,r6
ram:000a6b20  mov 0x0,r7
ram:000a6b22  jarl 0x000223a8,lp
ram:000a6b26  mov 0x110058c,r6
ram:000a6b2c  mov 0x0,r7
ram:000a6b2e  jarl 0x000223a8,lp
ram:000a6b32  mov 0x11005c8,r6
ram:000a6b38  mov 0x0,r7
ram:000a6b3a  jarl 0x000223a8,lp
ram:000a6b3e  mov 0x1100604,r6
ram:000a6b44  mov 0x0,r7
ram:000a6b46  jarl 0x000223a8,lp
ram:000a6b4a  mov 0x1100640,r6
ram:000a6b50  mov 0x0,r7
ram:000a6b52  jarl 0x000223a8,lp
ram:000a6b56  mov 0x110067c,r6
ram:000a6b5c  mov 0x0,r7
ram:000a6b5e  jarl 0x000223a8,lp
ram:000a6b62  mov 0x11006b8,r6
ram:000a6b68  mov 0x0,r7
ram:000a6b6a  jarl 0x000223a8,lp
ram:000a6b6e  mov 0x11006f4,r6
ram:000a6b74  mov 0x0,r7
ram:000a6b76  jarl 0x000223a8,lp
ram:000a6b7a  mov 0x1100730,r6
ram:000a6b80  mov 0x0,r7
ram:000a6b82  jarl 0x000223a8,lp
ram:000a6b86  ld.w 0x0[sp],lp
ram:000a6b8a  add 0x4,sp
ram:000a6b8c  jmp [lp]
*/
