// adc_raw @ ram:000233f6  (40 bytes)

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
ram:000233f6  mov 0x0,r10
ram:000233f8  cmp 0x5,r6
ram:000233fa  blt 0x00023400
ram:000233fc  mov 0x0,r10
ram:000233fe  br 0x00023414
ram:00023400  LAB_ram_00023400: mov r6,r16
ram:00023402  shl 0x1,r16
ram:00023404  mov r16,r17
ram:00023406  mov 0x1083d18,r14
ram:0002340c  mov r17,r15
ram:0002340e  add r14,r15
ram:00023410  ld.hu 0x0[r15],r10
ram:00023414  LAB_ram_00023414: mov r10,r13
ram:00023416  mov r13,r11
ram:00023418  zxh r11
ram:0002341a  mov r11,r10
ram:0002341c  jmp [lp]
*/
