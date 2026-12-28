// tp_channels_task @ ram:000a79ba  (134 bytes)

/* 10 ISO-TP channels, every 10 ms */

void tp_channels_task(void)

{
  tp_task(&DAT_ram_01100e3c,0);
  tp_task(&DAT_ram_01100e78,0);
  tp_task(&DAT_ram_01100eb4,0);
  tp_task(&DAT_ram_01100ef0,0);
  tp_task(&DAT_ram_01100f2c,0);
  tp_task(&DAT_ram_01100f68,0);
  tp_task(&DAT_ram_01100fa4,0);
  tp_task(&DAT_ram_01100fe0,0);
  tp_task(&DAT_ram_0110101c,0);
  tp_task(&DAT_ram_01101058,0);
  return;
}


/* ---- disassembly ----
ram:000a79ba  add -0x4,sp
ram:000a79bc  st.w lp,0x0[sp]
ram:000a79c0  mov 0x1100e3c,r6
ram:000a79c6  mov 0x0,r7
ram:000a79c8  jarl 0x000223a8,lp
ram:000a79cc  mov 0x1100e78,r6
ram:000a79d2  mov 0x0,r7
ram:000a79d4  jarl 0x000223a8,lp
ram:000a79d8  mov 0x1100eb4,r6
ram:000a79de  mov 0x0,r7
ram:000a79e0  jarl 0x000223a8,lp
ram:000a79e4  mov 0x1100ef0,r6
ram:000a79ea  mov 0x0,r7
ram:000a79ec  jarl 0x000223a8,lp
ram:000a79f0  mov 0x1100f2c,r6
ram:000a79f6  mov 0x0,r7
ram:000a79f8  jarl 0x000223a8,lp
ram:000a79fc  mov 0x1100f68,r6
ram:000a7a02  mov 0x0,r7
ram:000a7a04  jarl 0x000223a8,lp
ram:000a7a08  mov 0x1100fa4,r6
ram:000a7a0e  mov 0x0,r7
ram:000a7a10  jarl 0x000223a8,lp
ram:000a7a14  mov 0x1100fe0,r6
ram:000a7a1a  mov 0x0,r7
ram:000a7a1c  jarl 0x000223a8,lp
ram:000a7a20  mov 0x110101c,r6
ram:000a7a26  mov 0x0,r7
ram:000a7a28  jarl 0x000223a8,lp
ram:000a7a2c  mov 0x1101058,r6
ram:000a7a32  mov 0x0,r7
ram:000a7a34  jarl 0x000223a8,lp
ram:000a7a38  ld.w 0x0[sp],lp
ram:000a7a3c  add 0x4,sp
ram:000a7a3e  jmp [lp]
*/
