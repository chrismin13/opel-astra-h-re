// adc_raw @ ram:00023408  (40 bytes)

/* (channel) Last raw value */

undefined2 adc_raw(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 < 5) {
    uVar1 = (&DAT_ram_01083d18)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00023408  mov 0x0,r10
ram:0002340a  cmp 0x5,r6
ram:0002340c  blt 0x00023412
ram:0002340e  mov 0x0,r10
ram:00023410  br 0x00023426
ram:00023412  LAB_ram_00023412: mov r6,r16
ram:00023414  shl 0x1,r16
ram:00023416  mov r16,r17
ram:00023418  mov 0x1083d18,r14
ram:0002341e  mov r17,r15
ram:00023420  add r14,r15
ram:00023422  ld.hu 0x0[r15],r10
ram:00023426  LAB_ram_00023426: mov r10,r13
ram:00023428  mov r13,r11
ram:0002342a  zxh r11
ram:0002342c  mov r11,r10
ram:0002342e  jmp [lp]
*/
