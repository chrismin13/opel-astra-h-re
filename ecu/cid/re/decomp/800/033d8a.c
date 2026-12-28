// clock_gps_plausible @ ram:00033d8a  (66 bytes)

/* GPS date: year 2000-2100, month 1-12, day 1-31 */

undefined4 clock_gps_plausible(undefined4 param_1,ushort *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((1999 < *param_2) && (*param_2 < 0x835)) && ((char)param_2[1] != '\0')) &&
     ((((byte)param_2[1] < 0xd && (*(char *)((int)param_2 + 3) != '\0')) &&
      (*(byte *)((int)param_2 + 3) < 0x20)))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00033d8a  mov 0x0,r10
ram:00033d8c  ld.hu 0x0[r7],r17
ram:00033d90  addi -0x7d0,r17,r0
ram:00033d94  bnc 0x00033dc4
ram:00033d96  ld.hu 0x0[r7],r16
ram:00033d9a  addi -0x835,r16,r0
ram:00033d9e  bc 0x00033dc4
ram:00033da0  ld.bu 0x2[r7],r15
ram:00033da4  cmp 0x1,r15
ram:00033da6  bc 0x00033dc4
ram:00033da8  ld.bu 0x2[r7],r14
ram:00033dac  cmp 0xc,r14
ram:00033dae  bh 0x00033dc4
ram:00033db0  ld.bu 0x3[r7],r13
ram:00033db4  cmp 0x1,r13
ram:00033db6  bc 0x00033dc4
ram:00033db8  ld.bu 0x3[r7],r12
ram:00033dbc  addi -0x20,r12,r0
ram:00033dc0  bc 0x00033dc4
ram:00033dc2  mov 0x1,r10
ram:00033dc4  LAB_ram_00033dc4: mov r10,r11
ram:00033dc6  zxb r11
ram:00033dc8  mov r11,r10
ram:00033dca  jmp [lp]
*/
