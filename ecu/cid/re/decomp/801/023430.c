// adc_filtered_x1000 @ ram:00023430  (36 bytes)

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
ram:00023430  mov 0x0,r10
ram:00023432  cmp 0x5,r6
ram:00023434  blt 0x0002343a
ram:00023436  mov 0x0,r10
ram:00023438  br 0x0002344e
ram:0002343a  LAB_ram_0002343a: mov r6,r16
ram:0002343c  shl 0x2,r16
ram:0002343e  mov r16,r17
ram:00023440  mov 0x1083d04,r14
ram:00023446  mov r17,r15
ram:00023448  add r14,r15
ram:0002344a  ld.w 0x0[r15],r10
ram:0002344e  LAB_ram_0002344e: mov r10,r11
ram:00023450  mov r11,r10
ram:00023452  jmp [lp]
*/
