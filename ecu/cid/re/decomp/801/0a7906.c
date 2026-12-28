// tp_channels_init @ ram:000a7906  (180 bytes)

/* 10 ISO-TP channels */

void tp_channels_init(void)

{
  tp_init(&DAT_ram_01100e3c,&DAT_ram_01082970);
  tp_init(&DAT_ram_01100e78,&DAT_ram_010829ac);
  tp_init(&DAT_ram_01100eb4,&DAT_ram_010829e8);
  tp_init(&DAT_ram_01100ef0,&DAT_ram_01082a24);
  tp_init(&DAT_ram_01100f2c,&DAT_ram_01082a60);
  tp_init(&DAT_ram_01100f68,&DAT_ram_01082a9c);
  tp_init(&DAT_ram_01100fa4,&DAT_ram_01082ad8);
  tp_init(&DAT_ram_01100fe0,&DAT_ram_01082b14);
  tp_init(&DAT_ram_0110101c,&DAT_ram_01082b50);
  tp_init(&DAT_ram_01101058,&DAT_ram_01082b8c);
  dtc_test_failed(5);
  return;
}


/* ---- disassembly ----
ram:000a7906  add -0x4,sp
ram:000a7908  st.w lp,0x0[sp]
ram:000a790c  mov 0x1100e3c,r6
ram:000a7912  mov 0x1082970,r7
ram:000a7918  jarl 0x0002236a,lp
ram:000a791c  mov 0x1100e78,r6
ram:000a7922  mov 0x10829ac,r7
ram:000a7928  jarl 0x0002236a,lp
ram:000a792c  mov 0x1100eb4,r6
ram:000a7932  mov 0x10829e8,r7
ram:000a7938  jarl 0x0002236a,lp
ram:000a793c  mov 0x1100ef0,r6
ram:000a7942  mov 0x1082a24,r7
ram:000a7948  jarl 0x0002236a,lp
ram:000a794c  mov 0x1100f2c,r6
ram:000a7952  mov 0x1082a60,r7
ram:000a7958  jarl 0x0002236a,lp
ram:000a795c  mov 0x1100f68,r6
ram:000a7962  mov 0x1082a9c,r7
ram:000a7968  jarl 0x0002236a,lp
ram:000a796c  mov 0x1100fa4,r6
ram:000a7972  mov 0x1082ad8,r7
ram:000a7978  jarl 0x0002236a,lp
ram:000a797c  mov 0x1100fe0,r6
ram:000a7982  mov 0x1082b14,r7
ram:000a7988  jarl 0x0002236a,lp
ram:000a798c  mov 0x110101c,r6
ram:000a7992  mov 0x1082b50,r7
ram:000a7998  jarl 0x0002236a,lp
ram:000a799c  mov 0x1101058,r6
ram:000a79a2  mov 0x1082b8c,r7
ram:000a79a8  jarl 0x0002236a,lp
ram:000a79ac  mov 0x5,r6
ram:000a79ae  jarl 0x0001e1d6,lp
ram:000a79b2  ld.w 0x0[sp],lp
ram:000a79b6  add 0x4,sp
ram:000a79b8  jmp [lp]
*/
