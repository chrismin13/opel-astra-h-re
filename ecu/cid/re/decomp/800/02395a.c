// dpid_19 @ ram:0002395a  (144 bytes)

/* DPID 19: ADC values, scaled with EEPROM 0x12E/0x12F */

void dpid_19(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  *param_1 = 0;
  uVar2 = adc_calibrated(1);
  uVar2 = uint_to_float(uVar2);
  uVar2 = float_mul(uVar2,0x42480000);
  uVar2 = float_div(uVar2,0x447fc000);
  uVar1 = float_to_uint(uVar2);
  param_1[1] = uVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:0002395a  add -0xc,sp
ram:0002395c  st.w lp,0x8[sp]
ram:00023960  st.w r28,0x4[sp]
ram:00023964  st.w r29,0x0[sp]
ram:00023968  mov r6,r29
ram:0002396a  st.b r0,0x0[r29]
ram:0002396e  mov 0x1,r6
ram:00023970  jarl 0x000232fc,lp
ram:00023974  mov r10,r11
ram:00023976  mov r11,r6
ram:00023978  jarl 0x000b9220,lp
ram:0002397c  mov r10,r11
ram:0002397e  movhi 0x4248,r0,r12
ram:00023982  mov r12,r7
ram:00023984  mov r11,r6
ram:00023986  jarl 0x000b9dee,lp
ram:0002398a  mov r10,r12
ram:0002398c  mov 0x447fc000,r11
ram:00023992  mov r11,r7
ram:00023994  mov r12,r6
ram:00023996  jarl 0x000b9c94,lp
ram:0002399a  mov r10,r11
ram:0002399c  addi 0x1,r29,r28
ram:000239a0  mov r11,r6
ram:000239a2  jarl 0x000b943e,lp
ram:000239a6  zxb r10
ram:000239a8  andi 0xff,r10,r10
ram:000239ac  zxb r10
ram:000239ae  st.b r10,0x0[r28]
ram:000239b2  addi 0x2,r29,r17
ram:000239b6  st.b r0,0x0[r17]
ram:000239ba  addi 0x3,r29,r16
ram:000239be  st.b r0,0x0[r16]
ram:000239c2  addi 0x4,r29,r15
ram:000239c6  st.b r0,0x0[r15]
ram:000239ca  addi 0x5,r29,r14
ram:000239ce  st.b r0,0x0[r14]
ram:000239d2  addi 0x6,r29,r13
ram:000239d6  st.b r0,0x0[r13]
ram:000239da  ld.w 0x8[sp],lp
ram:000239de  ld.w 0x0[sp],r29
ram:000239e2  ld.w 0x4[sp],r28
ram:000239e6  add 0xc,sp
ram:000239e8  jmp [lp]
*/
