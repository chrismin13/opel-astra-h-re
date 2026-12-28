// adc_filtered_x1000 @ ram:0002341e  (36 bytes)

/* (channel) Filtered value x 1000 */

undefined4 adc_filtered_x1000(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 5) {
    uVar1 = (&DAT_ram_01083d04)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0002341e  mov 0x0,r10
ram:00023420  cmp 0x5,r6
ram:00023422  blt 0x00023428
ram:00023424  mov 0x0,r10
ram:00023426  br 0x0002343c
ram:00023428  LAB_ram_00023428: mov r6,r16
ram:0002342a  shl 0x2,r16
ram:0002342c  mov r16,r17
ram:0002342e  mov 0x1083d04,r14
ram:00023434  mov r17,r15
ram:00023436  add r14,r15
ram:00023438  ld.w 0x0[r15],r10
ram:0002343c  LAB_ram_0002343c: mov r10,r11
ram:0002343e  mov r11,r10
ram:00023440  jmp [lp]
*/
