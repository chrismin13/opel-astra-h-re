// theft_021522 @ ram:000215ca  (78 bytes)

/* Theft protection, not analysed */

void theft_021522(void)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("TP restored to delivery condition\n");
  DAT_ram_01082be0 = 0;
  DAT_ram_01082be4 = 0;
  eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
  DAT_ram_01083caa = 0;
  return;
}


/* ---- disassembly ----
ram:000215ca  add -0x4,sp
ram:000215cc  st.w lp,0x0[sp]
ram:000215d0  movhi 0x108,r0,r6
ram:000215d4  ld.w 0x10[r6],r6
ram:000215d8  mov 0x4,r7
ram:000215da  jarl 0x0002e1d4,lp
ram:000215de  mov 0xbd1d9,r6
ram:000215e4  jarl 0x0002e230,lp
ram:000215e8  movhi 0x108,r0,r1
ram:000215ec  st.w r0,0x2be0[r1]
ram:000215f0  movhi 0x108,r0,r1
ram:000215f4  st.h r0,0x2be4[r1]
ram:000215f8  mov 0x1082be0,r7
ram:000215fe  movea 0x2f4,r0,r6
ram:00021602  mov 0xc,r8
ram:00021604  jarl 0x00069212,lp
ram:00021608  movhi 0x108,r0,r1
ram:0002160c  st.b r0,0x3caa[r1]
ram:00021610  ld.w 0x0[sp],lp
ram:00021614  add 0x4,sp
ram:00021616  jmp [lp]
*/
