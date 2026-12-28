// theft_02118e @ ram:00021236  (96 bytes)

/* Theft protection, not analysed */

void theft_02118e(void)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("TP reset to delivery condition via diag\n");
  DAT_ram_01082be0 = 0;
  DAT_ram_01082be4 = 0;
  DAT_ram_01082be6 = 0;
  DAT_ram_01082be7 = 10;
  DAT_ram_01082be8 = 0;
  eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
  return;
}


/* ---- disassembly ----
ram:00021236  add -0x4,sp
ram:00021238  st.w lp,0x0[sp]
ram:0002123c  movhi 0x108,r0,r6
ram:00021240  ld.w 0x10[r6],r6
ram:00021244  mov 0x4,r7
ram:00021246  jarl 0x0002e1d4,lp
ram:0002124a  mov 0xbd0b9,r6
ram:00021250  jarl 0x0002e230,lp
ram:00021254  movhi 0x108,r0,r1
ram:00021258  st.w r0,0x2be0[r1]
ram:0002125c  movhi 0x108,r0,r1
ram:00021260  st.h r0,0x2be4[r1]
ram:00021264  movhi 0x108,r0,r1
ram:00021268  st.b r0,0x2be6[r1]
ram:0002126c  mov 0xa,r17
ram:0002126e  movhi 0x108,r0,r1
ram:00021272  st.b r17,0x2be7[r1]
ram:00021276  movhi 0x108,r0,r1
ram:0002127a  st.h r0,0x2be8[r1]
ram:0002127e  mov 0x1082be0,r7
ram:00021284  movea 0x2f4,r0,r6
ram:00021288  mov 0xc,r8
ram:0002128a  jarl 0x00069212,lp
ram:0002128e  ld.w 0x0[sp],lp
ram:00021292  add 0x4,sp
ram:00021294  jmp [lp]
*/
