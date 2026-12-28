// rtc_set_alarm @ ram:000a642e  (230 bytes)

/* (day, hour, minute, second) */

void rtc_set_alarm(undefined1 *param_1)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  uStack_a = 0x80;
  i2c_write(0xa0,0,&uStack_a,1);
  memset(&DAT_ram_010c2848,0,7);
  DAT_ram_010c284d = DAT_ram_010d5e93 & 0x1f;
  DAT_ram_010c284c = to_bcd(*param_1);
  DAT_ram_010c284b = to_bcd(param_1[1]);
  DAT_ram_010c284a = to_bcd(param_1[2]);
  DAT_ram_010c2849 = to_bcd(param_1[3]);
  i2c_write(0xa0,9,&DAT_ram_010c2848,7);
  uStack_9 = 0xb0;
  i2c_write(0xa0,8,&uStack_9,1);
  uStack_a = 4;
  i2c_write(0xa0,0,&uStack_a,1);
  return;
}


/* ---- disassembly ----
ram:000a642e  add -0xc,sp
ram:000a6430  st.w lp,0x8[sp]
ram:000a6434  st.w r29,0x4[sp]
ram:000a6438  mov r6,r29
ram:000a643a  st.b r0,0x2[sp]
ram:000a643e  st.b r0,0x3[sp]
ram:000a6442  movea 0x80,r0,r17
ram:000a6446  st.b r17,0x2[sp]
ram:000a644a  movea 0xa0,r0,r6
ram:000a644e  mov 0x0,r7
ram:000a6450  movea 0x2,sp,r8
ram:000a6454  mov 0x1,r9
ram:000a6456  jarl 0x000a6ed2,lp
ram:000a645a  mov 0x10c2848,r6
ram:000a6460  mov 0x0,r7
ram:000a6462  mov 0x7,r8
ram:000a6464  jarl 0x000aad42,lp
ram:000a6468  movhi 0x10d,r0,r16
ram:000a646c  ld.bu 0x5e93[r16],r16
ram:000a6470  andi 0x1f,r16,r15
ram:000a6474  mov r15,r14
ram:000a6476  zxb r14
ram:000a6478  movhi 0x10c,r0,r1
ram:000a647c  st.b r14,0x284d[r1]
ram:000a6480  ld.bu 0x0[r29],r13
ram:000a6484  mov r13,r6
ram:000a6486  jarl 0x000a6598,lp
ram:000a648a  movhi 0x10c,r0,r1
ram:000a648e  st.b r10,0x284c[r1]
ram:000a6492  ld.bu 0x1[r29],r12
ram:000a6496  mov r12,r6
ram:000a6498  jarl 0x000a6598,lp
ram:000a649c  movhi 0x10c,r0,r1
ram:000a64a0  st.b r10,0x284b[r1]
ram:000a64a4  ld.bu 0x2[r29],r11
ram:000a64a8  mov r11,r6
ram:000a64aa  jarl 0x000a6598,lp
ram:000a64ae  movhi 0x10c,r0,r1
ram:000a64b2  st.b r10,0x284a[r1]
ram:000a64b6  ld.bu 0x3[r29],r10
ram:000a64ba  mov r10,r6
ram:000a64bc  jarl 0x000a6598,lp
ram:000a64c0  movhi 0x10c,r0,r1
ram:000a64c4  st.b r10,0x2849[r1]
ram:000a64c8  mov 0x10c2848,r8
ram:000a64ce  movea 0xa0,r0,r6
ram:000a64d2  mov 0x9,r7
ram:000a64d4  mov 0x7,r9
ram:000a64d6  jarl 0x000a6ed2,lp
ram:000a64da  movea 0xb0,r0,r17
ram:000a64de  st.b r17,0x3[sp]
ram:000a64e2  movea 0xa0,r0,r6
ram:000a64e6  mov 0x8,r7
ram:000a64e8  movea 0x3,sp,r8
ram:000a64ec  mov 0x1,r9
ram:000a64ee  jarl 0x000a6ed2,lp
ram:000a64f2  mov 0x4,r16
ram:000a64f4  st.b r16,0x2[sp]
ram:000a64f8  movea 0xa0,r0,r6
ram:000a64fc  mov 0x0,r7
ram:000a64fe  movea 0x2,sp,r8
ram:000a6502  mov 0x1,r9
ram:000a6504  jarl 0x000a6ed2,lp
ram:000a6508  ld.w 0x8[sp],lp
ram:000a650c  ld.w 0x4[sp],r29
ram:000a6510  add 0xc,sp
ram:000a6512  jmp [lp]
*/
