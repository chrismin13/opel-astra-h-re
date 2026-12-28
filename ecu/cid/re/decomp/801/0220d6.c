// theft_02202e @ ram:000220d6  (392 bytes)

/* Theft protection, not analysed */

void theft_02202e(void)

{
  DAT_ram_01082be7 = DAT_ram_01082be7 - 1;
  if (DAT_ram_01082be7 < 3) {
    if (DAT_ram_01082be7 == 0) {
      DAT_ram_01082be8 = 0;
    }
    else if (DAT_ram_01082be7 == 1) {
      DAT_ram_01082be8 = 0x9600;
    }
    else {
      DAT_ram_01082be8 = 0x4b00;
    }
  }
  else if (DAT_ram_01082be7 < 6) {
    if (DAT_ram_01082be7 < 4) {
      DAT_ram_01082be8 = 0x2580;
    }
    else if (DAT_ram_01082be7 == 4) {
      DAT_ram_01082be8 = 0x12c0;
    }
    else {
      DAT_ram_01082be8 = 0x960;
    }
  }
  else if (DAT_ram_01082be7 < 7) {
    DAT_ram_01082be8 = 0x4b0;
  }
  else if (DAT_ram_01082be7 == 7) {
    DAT_ram_01082be8 = 600;
  }
  else if (DAT_ram_01082be7 < 10) {
    DAT_ram_01082be8 = 10;
  }
  else {
    log_begin_module(DAT_ram_01080010,1);
    log_printf("TP retries in EEPROM has illegal value (tries=%d)\n",DAT_ram_01082be7);
    DAT_ram_01082be8 = 10;
    DAT_ram_01082be7 = 9;
  }
  DAT_ram_01083caf = 1;
  DAT_ram_01083ca2 = DAT_ram_01082be8;
  if (DAT_ram_01082be7 == 0) {
    log_begin_module(DAT_ram_01080010,4);
    log_printf("TP code input is blocked (tries=%d, time=forever)\n",DAT_ram_01082be7);
  }
  else {
    DAT_ram_01083cb0 = 100;
    log_begin_module(DAT_ram_01080010,4);
    log_printf("TP code input is blocked (tries=%d, time=%d s)\n",DAT_ram_01082be7,DAT_ram_01082be8)
    ;
  }
  eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
  return;
}


/* ---- disassembly ----
ram:000220d6  add -0x4,sp
ram:000220d8  st.w lp,0x0[sp]
ram:000220dc  mov 0x1082be0,r10
ram:000220e2  ld.bu 0x7[r10],r17
ram:000220e6  add -0x1,r17
ram:000220e8  st.b r17,0x7[r10]
ram:000220ec  movhi 0x108,r0,r10
ram:000220f0  ld.bu 0x2be7[r10],r10
ram:000220f4  cmp 0x3,r10
ram:000220f6  bnc 0x00022100
ram:000220f8  cmp 0x1,r10
ram:000220fa  bc 0x00022184
ram:000220fc  be 0x00022176
ram:000220fe  br 0x00022168
ram:00022100  LAB_ram_00022100: cmp 0x6,r10
ram:00022102  bnc 0x0002210c
ram:00022104  cmp 0x4,r10
ram:00022106  bc 0x0002215a
ram:00022108  be 0x0002214c
ram:0002210a  br 0x0002213e
ram:0002210c  LAB_ram_0002210c: cmp 0x7,r10
ram:0002210e  bc 0x00022130
ram:00022110  be 0x00022122
ram:00022112  cmp 0x9,r10
ram:00022114  bh 0x0002218e
ram:00022116  mov 0xa,r16
ram:00022118  movhi 0x108,r0,r1
ram:0002211c  st.h r16,0x2be8[r1]
ram:00022120  br 0x000221c4
ram:00022122  LAB_ram_00022122: movea 0x258,r0,r15
ram:00022126  movhi 0x108,r0,r1
ram:0002212a  st.h r15,0x2be8[r1]
ram:0002212e  br 0x000221c4
ram:00022130  LAB_ram_00022130: movea 0x4b0,r0,r14
ram:00022134  movhi 0x108,r0,r1
ram:00022138  st.h r14,0x2be8[r1]
ram:0002213c  br 0x000221c4
ram:0002213e  LAB_ram_0002213e: movea 0x960,r0,r13
ram:00022142  movhi 0x108,r0,r1
ram:00022146  st.h r13,0x2be8[r1]
ram:0002214a  br 0x000221c4
ram:0002214c  LAB_ram_0002214c: movea 0x12c0,r0,r12
ram:00022150  movhi 0x108,r0,r1
ram:00022154  st.h r12,0x2be8[r1]
ram:00022158  br 0x000221c4
ram:0002215a  LAB_ram_0002215a: movea 0x2580,r0,r11
ram:0002215e  movhi 0x108,r0,r1
ram:00022162  st.h r11,0x2be8[r1]
ram:00022166  br 0x000221c4
ram:00022168  LAB_ram_00022168: movea 0x4b00,r0,r10
ram:0002216c  movhi 0x108,r0,r1
ram:00022170  st.h r10,0x2be8[r1]
ram:00022174  br 0x000221c4
ram:00022176  LAB_ram_00022176: ori 0x9600,r0,r17
ram:0002217a  movhi 0x108,r0,r1
ram:0002217e  st.h r17,0x2be8[r1]
ram:00022182  br 0x000221c4
ram:00022184  LAB_ram_00022184: movhi 0x108,r0,r1
ram:00022188  st.h r0,0x2be8[r1]
ram:0002218c  br 0x000221c4
ram:0002218e  LAB_ram_0002218e: movhi 0x108,r0,r6
ram:00022192  ld.w 0x10[r6],r6
ram:00022196  mov 0x1,r7
ram:00022198  jarl 0x0002e1d4,lp
ram:0002219c  movhi 0x108,r0,r16
ram:000221a0  ld.bu 0x2be7[r16],r16
ram:000221a4  mov r16,r7
ram:000221a6  mov 0xbd5a5,r6
ram:000221ac  jarl 0x0002e230,lp
ram:000221b0  mov 0xa,r15
ram:000221b2  movhi 0x108,r0,r1
ram:000221b6  st.h r15,0x2be8[r1]
ram:000221ba  mov 0x9,r14
ram:000221bc  movhi 0x108,r0,r1
ram:000221c0  st.b r14,0x2be7[r1]
ram:000221c4  LAB_ram_000221c4: mov 0x1,r13
ram:000221c6  movhi 0x108,r0,r1
ram:000221ca  st.b r13,0x3caf[r1]
ram:000221ce  movhi 0x108,r0,r12
ram:000221d2  ld.hu 0x2be8[r12],r12
ram:000221d6  movhi 0x108,r0,r1
ram:000221da  st.h r12,0x3ca2[r1]
ram:000221de  movhi 0x108,r0,r11
ram:000221e2  ld.bu 0x2be7[r11],r11
ram:000221e6  cmp r0,r11
ram:000221e8  bnh 0x00022224
ram:000221ea  movea 0x64,r0,r10
ram:000221ee  movhi 0x108,r0,r1
ram:000221f2  st.b r10,0x3cb0[r1]
ram:000221f6  movhi 0x108,r0,r6
ram:000221fa  ld.w 0x10[r6],r6
ram:000221fe  mov 0x4,r7
ram:00022200  jarl 0x0002e1d4,lp
ram:00022204  movhi 0x108,r0,r17
ram:00022208  ld.bu 0x2be7[r17],r17
ram:0002220c  mov r17,r7
ram:0002220e  movhi 0x108,r0,r16
ram:00022212  ld.hu 0x2be8[r16],r16
ram:00022216  mov r16,r8
ram:00022218  mov 0xbd575,r6
ram:0002221e  jarl 0x0002e230,lp
ram:00022222  br 0x00022246
ram:00022224  LAB_ram_00022224: movhi 0x108,r0,r6
ram:00022228  ld.w 0x10[r6],r6
ram:0002222c  mov 0x4,r7
ram:0002222e  jarl 0x0002e1d4,lp
ram:00022232  movhi 0x108,r0,r15
ram:00022236  ld.bu 0x2be7[r15],r15
ram:0002223a  mov r15,r7
ram:0002223c  mov 0xbd5d9,r6
ram:00022242  jarl 0x0002e230,lp
ram:00022246  LAB_ram_00022246: mov 0x1082be0,r7
ram:0002224c  movea 0x2f4,r0,r6
ram:00022250  mov 0xc,r8
ram:00022252  jarl 0x00069212,lp
ram:00022256  ld.w 0x0[sp],lp
ram:0002225a  add 0x4,sp
ram:0002225c  jmp [lp]
*/
