// sig_ls_305_b3_7 @ ram:0002940c  (190 bytes)

/* Reads LS 305 b3.7; status 0 = good */

byte * sig_ls_305_b3_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d555c & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d5503 & 1;
  *param_2 = DAT_ram_010d4b03 >> 7;
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002940c  mov 0x0,r9
ram:0002940e  mov 0x10d554b,r16
ram:00029414  addi 0x11,r16,r17
ram:00029418  ld.bu 0x0[r17],r14
ram:0002941c  andi 0x1,r14,r15
ram:00029420  cmp r0,r15
ram:00029422  be 0x00029428
ram:00029424  mov 0x1,r10
ram:00029426  br 0x0002942a
ram:00029428  LAB_ram_00029428: mov 0x0,r10
ram:0002942a  LAB_ram_0002942a: mov r9,r13
ram:0002942c  movea 0xfd,r0,r18
ram:00029430  and r18,r13
ram:00029432  andi 0x1,r10,r12
ram:00029436  shl 0x1,r12
ram:00029438  or r12,r13
ram:0002943a  mov r13,r9
ram:0002943c  zxb r9
ram:0002943e  mov 0x1,r12
ram:00029440  movhi 0x10d,r0,r10
ram:00029444  ld.bu 0x5544[r10],r10
ram:00029448  andi 0x20,r10,r11
ram:0002944c  cmp r0,r11
ram:0002944e  bne 0x00029468
ram:00029450  mov 0x10d5544,r16
ram:00029456  addi 0x1,r16,r17
ram:0002945a  ld.bu 0x0[r17],r14
ram:0002945e  andi 0xa0,r14,r15
ram:00029462  cmp r0,r15
ram:00029464  bne 0x00029468
ram:00029466  mov 0x0,r12
ram:00029468  LAB_ram_00029468: cmp r0,r12
ram:0002946a  setfe r10
ram:0002946e  mov r9,r13
ram:00029470  movea 0xdf,r0,r18
ram:00029474  and r18,r13
ram:00029476  andi 0x1,r10,r12
ram:0002947a  shl 0x5,r12
ram:0002947c  or r12,r13
ram:0002947e  mov r13,r9
ram:00029480  zxb r9
ram:00029482  mov 0x10d54f2,r10
ram:00029488  addi 0x11,r10,r11
ram:0002948c  ld.bu 0x0[r11],r16
ram:00029490  andi 0x1,r16,r17
ram:00029494  cmp r0,r17
ram:00029496  setfe r10
ram:0002949a  mov r9,r15
ram:0002949c  movea 0xfe,r0,r18
ram:000294a0  and r18,r15
ram:000294a2  andi 0x1,r10,r14
ram:000294a6  or r14,r15
ram:000294a8  mov r15,r9
ram:000294aa  zxb r9
ram:000294ac  movhi 0x10d,r0,r13
ram:000294b0  ld.bu 0x4b03[r13],r13
ram:000294b4  mov r13,r12
ram:000294b6  shl 0x18,r12
ram:000294b8  shr 0x1f,r12
ram:000294ba  mov r12,r13
ram:000294bc  st.b r13,0x0[r7]
ram:000294c0  st.b r9,0x0[r6]
ram:000294c4  mov r6,r11
ram:000294c6  mov r11,r10
ram:000294c8  jmp [lp]
*/
