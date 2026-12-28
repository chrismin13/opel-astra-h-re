// dpid_19 @ ram:0002396c  (144 bytes)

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
ram:0002396c  add -0xc,sp
ram:0002396e  st.w lp,0x8[sp]
ram:00023972  st.w r28,0x4[sp]
ram:00023976  st.w r29,0x0[sp]
ram:0002397a  mov r6,r29
ram:0002397c  st.b r0,0x0[r29]
ram:00023980  mov 0x1,r6
ram:00023982  jarl 0x0002330e,lp
ram:00023986  mov r10,r11
ram:00023988  mov r11,r6
ram:0002398a  jarl 0x000ba0d0,lp
ram:0002398e  mov r10,r11
ram:00023990  movhi 0x4248,r0,r12
ram:00023994  mov r12,r7
ram:00023996  mov r11,r6
ram:00023998  jarl 0x000bac9e,lp
ram:0002399c  mov r10,r12
ram:0002399e  mov 0x447fc000,r11
ram:000239a4  mov r11,r7
ram:000239a6  mov r12,r6
ram:000239a8  jarl 0x000bab44,lp
ram:000239ac  mov r10,r11
ram:000239ae  addi 0x1,r29,r28
ram:000239b2  mov r11,r6
ram:000239b4  jarl 0x000ba2ee,lp
ram:000239b8  zxb r10
ram:000239ba  andi 0xff,r10,r10
ram:000239be  zxb r10
ram:000239c0  st.b r10,0x0[r28]
ram:000239c4  addi 0x2,r29,r17
ram:000239c8  st.b r0,0x0[r17]
ram:000239cc  addi 0x3,r29,r16
ram:000239d0  st.b r0,0x0[r16]
ram:000239d4  addi 0x4,r29,r15
ram:000239d8  st.b r0,0x0[r15]
ram:000239dc  addi 0x5,r29,r14
ram:000239e0  st.b r0,0x0[r14]
ram:000239e4  addi 0x6,r29,r13
ram:000239e8  st.b r0,0x0[r13]
ram:000239ec  ld.w 0x8[sp],lp
ram:000239f0  ld.w 0x0[sp],r29
ram:000239f4  ld.w 0x4[sp],r28
ram:000239f8  add 0xc,sp
ram:000239fa  jmp [lp]
*/
