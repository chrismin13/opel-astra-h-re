// tp_channels_init @ ram:000a6a54  (180 bytes)

/* 10 ISO-TP channels */

void tp_channels_init(void)

{
  tp_init(&DAT_ram_01100514,&DAT_ram_01082970);
  tp_init(&DAT_ram_01100550,&DAT_ram_010829ac);
  tp_init(&DAT_ram_0110058c,&DAT_ram_010829e8);
  tp_init(&DAT_ram_011005c8,&DAT_ram_01082a24);
  tp_init(&DAT_ram_01100604,&DAT_ram_01082a60);
  tp_init(&DAT_ram_01100640,&DAT_ram_01082a9c);
  tp_init(&DAT_ram_0110067c,&DAT_ram_01082ad8);
  tp_init(&DAT_ram_011006b8,&DAT_ram_01082b14);
  tp_init(&DAT_ram_011006f4,&DAT_ram_01082b50);
  tp_init(&DAT_ram_01100730,&DAT_ram_01082b8c);
  dtc_test_failed(5);
  return;
}


/* ---- disassembly ----
ram:000a6a54  add -0x4,sp
ram:000a6a56  st.w lp,0x0[sp]
ram:000a6a5a  mov 0x1100514,r6
ram:000a6a60  mov 0x1082970,r7
ram:000a6a66  jarl 0x0002236a,lp
ram:000a6a6a  mov 0x1100550,r6
ram:000a6a70  mov 0x10829ac,r7
ram:000a6a76  jarl 0x0002236a,lp
ram:000a6a7a  mov 0x110058c,r6
ram:000a6a80  mov 0x10829e8,r7
ram:000a6a86  jarl 0x0002236a,lp
ram:000a6a8a  mov 0x11005c8,r6
ram:000a6a90  mov 0x1082a24,r7
ram:000a6a96  jarl 0x0002236a,lp
ram:000a6a9a  mov 0x1100604,r6
ram:000a6aa0  mov 0x1082a60,r7
ram:000a6aa6  jarl 0x0002236a,lp
ram:000a6aaa  mov 0x1100640,r6
ram:000a6ab0  mov 0x1082a9c,r7
ram:000a6ab6  jarl 0x0002236a,lp
ram:000a6aba  mov 0x110067c,r6
ram:000a6ac0  mov 0x1082ad8,r7
ram:000a6ac6  jarl 0x0002236a,lp
ram:000a6aca  mov 0x11006b8,r6
ram:000a6ad0  mov 0x1082b14,r7
ram:000a6ad6  jarl 0x0002236a,lp
ram:000a6ada  mov 0x11006f4,r6
ram:000a6ae0  mov 0x1082b50,r7
ram:000a6ae6  jarl 0x0002236a,lp
ram:000a6aea  mov 0x1100730,r6
ram:000a6af0  mov 0x1082b8c,r7
ram:000a6af6  jarl 0x0002236a,lp
ram:000a6afa  mov 0x5,r6
ram:000a6afc  jarl 0x0001e1d6,lp
ram:000a6b00  ld.w 0x0[sp],lp
ram:000a6b04  add 0x4,sp
ram:000a6b06  jmp [lp]
*/
