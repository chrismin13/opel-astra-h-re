// theft_0221b6 @ ram:0002225e  (102 bytes)

/* Theft protection, not analysed */

void theft_0221b6(void)

{
  if (DAT_ram_01082be7 < 10) {
    DAT_ram_01083caf = 0;
    DAT_ram_01082be8 = 0;
    DAT_ram_01082be7 = 10;
    log_begin_module(DAT_ram_01080010,4);
    log_printf("TP code input block released (tries=%d)\n",DAT_ram_01082be7);
    eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:0002225e  add -0x4,sp
ram:00022260  st.w lp,0x0[sp]
ram:00022264  movhi 0x108,r0,r17
ram:00022268  ld.bu 0x2be7[r17],r17
ram:0002226c  cmp 0xa,r17
ram:0002226e  bnc 0x000222bc
ram:00022270  movhi 0x108,r0,r1
ram:00022274  st.b r0,0x3caf[r1]
ram:00022278  movhi 0x108,r0,r1
ram:0002227c  st.h r0,0x2be8[r1]
ram:00022280  mov 0xa,r16
ram:00022282  movhi 0x108,r0,r1
ram:00022286  st.b r16,0x2be7[r1]
ram:0002228a  movhi 0x108,r0,r6
ram:0002228e  ld.w 0x10[r6],r6
ram:00022292  mov 0x4,r7
ram:00022294  jarl 0x0002e1d4,lp
ram:00022298  movhi 0x108,r0,r15
ram:0002229c  ld.bu 0x2be7[r15],r15
ram:000222a0  mov r15,r7
ram:000222a2  mov 0xbd60d,r6
ram:000222a8  jarl 0x0002e230,lp
ram:000222ac  mov 0x1082be0,r7
ram:000222b2  movea 0x2f4,r0,r6
ram:000222b6  mov 0xc,r8
ram:000222b8  jarl 0x00069212,lp
ram:000222bc  LAB_ram_000222bc: ld.w 0x0[sp],lp
ram:000222c0  add 0x4,sp
ram:000222c2  jmp [lp]
*/
