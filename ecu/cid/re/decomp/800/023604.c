// adc_battery_voltage @ ram:00023604  (280 bytes)

/* Battery voltage in 0.01 V */

void adc_battery_voltage(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = adc_calibrated(0);
  uVar3 = uint_to_double(uVar2);
  uVar3 = double_mul((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x9999999a,0x404b9999);
  uVar3 = double_mul((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x5a858794,0x3fefbcd3);
  uVar3 = double_div((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x66666666,0x40206666);
  uVar3 = double_mul((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x40140000);
  uVar3 = double_div((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x408ff800);
  uVar3 = double_add((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x6f0068dc,0x3fe50481);
  uVar2 = double_to_float((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar3 = float_to_double(uVar2);
  uVar3 = double_add((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x47ae147b,0x3f747ae1);
  uVar3 = double_mul((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x40590000);
  uVar1 = double_to_uint((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  *param_1 = uVar1;
  return;
}


/* ---- disassembly ----
ram:00023604  add -0x8,sp
ram:00023606  st.w lp,0x4[sp]
ram:0002360a  st.w r29,0x0[sp]
ram:0002360e  mov r6,r29
ram:00023610  mov 0x0,r6
ram:00023612  jarl 0x000232fc,lp
ram:00023616  mov r10,r12
ram:00023618  mov r12,r6
ram:0002361a  jarl 0x000b9198,lp
ram:0002361e  mov r10,r14
ram:00023620  mov r11,r15
ram:00023622  mov 0x404b9999,r13
ram:00023628  mov 0x9999999a,r12
ram:0002362e  mov r12,r8
ram:00023630  mov r13,r9
ram:00023632  mov r14,r6
ram:00023634  mov r15,r7
ram:00023636  jarl 0x000b9712,lp
ram:0002363a  mov r10,r14
ram:0002363c  mov r11,r15
ram:0002363e  mov 0x3fefbcd3,r13
ram:00023644  mov 0x5a858794,r12
ram:0002364a  mov r12,r8
ram:0002364c  mov r13,r9
ram:0002364e  mov r14,r6
ram:00023650  mov r15,r7
ram:00023652  jarl 0x000b9712,lp
ram:00023656  mov r10,r14
ram:00023658  mov r11,r15
ram:0002365a  mov 0x40206666,r13
ram:00023660  mov 0x66666666,r12
ram:00023666  mov r12,r8
ram:00023668  mov r13,r9
ram:0002366a  mov r14,r6
ram:0002366c  mov r15,r7
ram:0002366e  jarl 0x000b9444,lp
ram:00023672  mov r10,r14
ram:00023674  mov r11,r15
ram:00023676  movhi 0x4014,r0,r13
ram:0002367a  mov 0x0,r12
ram:0002367c  mov r12,r8
ram:0002367e  mov r13,r9
ram:00023680  mov r14,r6
ram:00023682  mov r15,r7
ram:00023684  jarl 0x000b9712,lp
ram:00023688  mov r10,r14
ram:0002368a  mov r11,r15
ram:0002368c  mov 0x408ff800,r13
ram:00023692  mov 0x0,r12
ram:00023694  mov r12,r8
ram:00023696  mov r13,r9
ram:00023698  mov r14,r6
ram:0002369a  mov r15,r7
ram:0002369c  jarl 0x000b9444,lp
ram:000236a0  mov r10,r14
ram:000236a2  mov r11,r15
ram:000236a4  mov 0x3fe50481,r13
ram:000236aa  mov 0x6f0068dc,r12
ram:000236b0  mov r12,r8
ram:000236b2  mov r13,r9
ram:000236b4  mov r14,r6
ram:000236b6  mov r15,r7
ram:000236b8  jarl 0x000b9908,lp
ram:000236bc  mov r10,r12
ram:000236be  mov r11,r13
ram:000236c0  mov r12,r6
ram:000236c2  mov r13,r7
ram:000236c4  jarl 0x000b9044,lp
ram:000236c8  mov r10,r12
ram:000236ca  mov r12,r6
ram:000236cc  jarl 0x000b9118,lp
ram:000236d0  mov r10,r14
ram:000236d2  mov r11,r15
ram:000236d4  mov 0x3f747ae1,r13
ram:000236da  mov 0x47ae147b,r12
ram:000236e0  mov r12,r8
ram:000236e2  mov r13,r9
ram:000236e4  mov r14,r6
ram:000236e6  mov r15,r7
ram:000236e8  jarl 0x000b9908,lp
ram:000236ec  mov r10,r14
ram:000236ee  mov r11,r15
ram:000236f0  movhi 0x4059,r0,r13
ram:000236f4  mov 0x0,r12
ram:000236f6  mov r12,r8
ram:000236f8  mov r13,r9
ram:000236fa  mov r14,r6
ram:000236fc  mov r15,r7
ram:000236fe  jarl 0x000b9712,lp
ram:00023702  mov r10,r6
ram:00023704  mov r11,r7
ram:00023706  jarl 0x000b9388,lp
ram:0002370a  zxh r10
ram:0002370c  st.h r10,0x0[r29]
ram:00023710  ld.w 0x4[sp],lp
ram:00023714  ld.w 0x0[sp],r29
ram:00023718  add 0x8,sp
ram:0002371a  jmp [lp]
*/
