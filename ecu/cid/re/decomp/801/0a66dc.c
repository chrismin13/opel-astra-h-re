// rtc_fix_year @ ram:000a66dc  (118 bytes)

/* The chip counts only 4 years: adds 4 when its year went back */

void rtc_fix_year(void)

{
  uint uVar1;
  
  uVar1 = (int)(DAT_ram_010d5e92 & 0xc0) >> 6;
  if (uVar1 < DAT_ram_010d503d) {
    DAT_ram_010d503c = DAT_ram_010d503c + '\x04';
    DAT_ram_010d503d = (byte)uVar1;
  }
  else if (uVar1 != DAT_ram_010d503d) {
    DAT_ram_010d503d = (byte)uVar1;
  }
  i2c_write(0xa0,0x10,&DAT_ram_010d5038,8);
  return;
}


/* ---- disassembly ----
ram:000a66dc  add -0x4,sp
ram:000a66de  st.w lp,0x0[sp]
ram:000a66e2  movhi 0x10d,r0,r17
ram:000a66e6  ld.bu 0x5e92[r17],r17
ram:000a66ea  andi 0xc0,r17,r16
ram:000a66ee  mov r16,r15
ram:000a66f0  sar 0x6,r15
ram:000a66f2  mov r15,r14
ram:000a66f4  zxb r14
ram:000a66f6  mov r14,r11
ram:000a66f8  mov r11,r13
ram:000a66fa  movhi 0x10d,r0,r12
ram:000a66fe  ld.bu 0x503d[r12],r12
ram:000a6702  cmp r12,r13
ram:000a6704  bnc 0x000a6720
ram:000a6706  movhi 0x10d,r0,r1
ram:000a670a  st.b r11,0x503d[r1]
ram:000a670e  mov 0x10d5038,r10
ram:000a6714  ld.bu 0x4[r10],r11
ram:000a6718  add 0x4,r11
ram:000a671a  st.b r11,0x4[r10]
ram:000a671e  br 0x000a6736
ram:000a6720  LAB_ram_000a6720: mov r11,r10
ram:000a6722  movhi 0x10d,r0,r17
ram:000a6726  ld.bu 0x503d[r17],r17
ram:000a672a  cmp r17,r10
ram:000a672c  be 0x000a6736
ram:000a672e  movhi 0x10d,r0,r1
ram:000a6732  st.b r11,0x503d[r1]
ram:000a6736  LAB_ram_000a6736: mov 0x10d5038,r8
ram:000a673c  movea 0xa0,r0,r6
ram:000a6740  movea 0x10,r0,r7
ram:000a6744  mov 0x8,r9
ram:000a6746  jarl 0x000a6ed2,lp
ram:000a674a  ld.w 0x0[sp],lp
ram:000a674e  add 0x4,sp
ram:000a6750  jmp [lp]
*/
