// sig_ls_305_b3_7 @ ram:000293fa  (190 bytes)

/* Reads LS 305 b3.7; status 0 = good */

byte * sig_ls_305_b3_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c34 & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d4bdb & 1;
  *param_2 = DAT_ram_010d41db >> 7;
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000293fa  mov 0x0,r9
ram:000293fc  mov 0x10d4c23,r16
ram:00029402  addi 0x11,r16,r17
ram:00029406  ld.bu 0x0[r17],r14
ram:0002940a  andi 0x1,r14,r15
ram:0002940e  cmp r0,r15
ram:00029410  be 0x00029416
ram:00029412  mov 0x1,r10
ram:00029414  br 0x00029418
ram:00029416  LAB_ram_00029416: mov 0x0,r10
ram:00029418  LAB_ram_00029418: mov r9,r13
ram:0002941a  movea 0xfd,r0,r18
ram:0002941e  and r18,r13
ram:00029420  andi 0x1,r10,r12
ram:00029424  shl 0x1,r12
ram:00029426  or r12,r13
ram:00029428  mov r13,r9
ram:0002942a  zxb r9
ram:0002942c  mov 0x1,r12
ram:0002942e  movhi 0x10d,r0,r10
ram:00029432  ld.bu 0x4c1c[r10],r10
ram:00029436  andi 0x20,r10,r11
ram:0002943a  cmp r0,r11
ram:0002943c  bne 0x00029456
ram:0002943e  mov 0x10d4c1c,r16
ram:00029444  addi 0x1,r16,r17
ram:00029448  ld.bu 0x0[r17],r14
ram:0002944c  andi 0xa0,r14,r15
ram:00029450  cmp r0,r15
ram:00029452  bne 0x00029456
ram:00029454  mov 0x0,r12
ram:00029456  LAB_ram_00029456: cmp r0,r12
ram:00029458  setfe r10
ram:0002945c  mov r9,r13
ram:0002945e  movea 0xdf,r0,r18
ram:00029462  and r18,r13
ram:00029464  andi 0x1,r10,r12
ram:00029468  shl 0x5,r12
ram:0002946a  or r12,r13
ram:0002946c  mov r13,r9
ram:0002946e  zxb r9
ram:00029470  mov 0x10d4bca,r10
ram:00029476  addi 0x11,r10,r11
ram:0002947a  ld.bu 0x0[r11],r16
ram:0002947e  andi 0x1,r16,r17
ram:00029482  cmp r0,r17
ram:00029484  setfe r10
ram:00029488  mov r9,r15
ram:0002948a  movea 0xfe,r0,r18
ram:0002948e  and r18,r15
ram:00029490  andi 0x1,r10,r14
ram:00029494  or r14,r15
ram:00029496  mov r15,r9
ram:00029498  zxb r9
ram:0002949a  movhi 0x10d,r0,r13
ram:0002949e  ld.bu 0x41db[r13],r13
ram:000294a2  mov r13,r12
ram:000294a4  shl 0x18,r12
ram:000294a6  shr 0x1f,r12
ram:000294a8  mov r12,r13
ram:000294aa  st.b r13,0x0[r7]
ram:000294ae  st.b r9,0x0[r6]
ram:000294b2  mov r6,r11
ram:000294b4  mov r11,r10
ram:000294b6  jmp [lp]
*/
