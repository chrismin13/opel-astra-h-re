// rtc_fix_year @ ram:000a582a  (118 bytes)

/* The chip counts only 4 years: adds 4 when its year went back */

void rtc_fix_year(void)

{
  uint uVar1;
  
  uVar1 = (int)(DAT_ram_010d556a & 0xc0) >> 6;
  if (uVar1 < DAT_ram_010d4715) {
    DAT_ram_010d4714 = DAT_ram_010d4714 + '\x04';
    DAT_ram_010d4715 = (byte)uVar1;
  }
  else if (uVar1 != DAT_ram_010d4715) {
    DAT_ram_010d4715 = (byte)uVar1;
  }
  i2c_write(0xa0,0x10,&DAT_ram_010d4710,8);
  return;
}


/* ---- disassembly ----
ram:000a582a  add -0x4,sp
ram:000a582c  st.w lp,0x0[sp]
ram:000a5830  movhi 0x10d,r0,r17
ram:000a5834  ld.bu 0x556a[r17],r17
ram:000a5838  andi 0xc0,r17,r16
ram:000a583c  mov r16,r15
ram:000a583e  sar 0x6,r15
ram:000a5840  mov r15,r14
ram:000a5842  zxb r14
ram:000a5844  mov r14,r11
ram:000a5846  mov r11,r13
ram:000a5848  movhi 0x10d,r0,r12
ram:000a584c  ld.bu 0x4715[r12],r12
ram:000a5850  cmp r12,r13
ram:000a5852  bnc 0x000a586e
ram:000a5854  movhi 0x10d,r0,r1
ram:000a5858  st.b r11,0x4715[r1]
ram:000a585c  mov 0x10d4710,r10
ram:000a5862  ld.bu 0x4[r10],r11
ram:000a5866  add 0x4,r11
ram:000a5868  st.b r11,0x4[r10]
ram:000a586c  br 0x000a5884
ram:000a586e  LAB_ram_000a586e: mov r11,r10
ram:000a5870  movhi 0x10d,r0,r17
ram:000a5874  ld.bu 0x4715[r17],r17
ram:000a5878  cmp r17,r10
ram:000a587a  be 0x000a5884
ram:000a587c  movhi 0x10d,r0,r1
ram:000a5880  st.b r11,0x4715[r1]
ram:000a5884  LAB_ram_000a5884: mov 0x10d4710,r8
ram:000a588a  movea 0xa0,r0,r6
ram:000a588e  movea 0x10,r0,r7
ram:000a5892  mov 0x8,r9
ram:000a5894  jarl 0x000a6020,lp
ram:000a5898  ld.w 0x0[sp],lp
ram:000a589c  add 0x4,sp
ram:000a589e  jmp [lp]
*/
