// adc_battery_voltage @ ram:00023616  (280 bytes)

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
ram:00023616  add -0x8,sp
ram:00023618  st.w lp,0x4[sp]
ram:0002361c  st.w r29,0x0[sp]
ram:00023620  mov r6,r29
ram:00023622  mov 0x0,r6
ram:00023624  jarl 0x0002330e,lp
ram:00023628  mov r10,r12
ram:0002362a  mov r12,r6
ram:0002362c  jarl 0x000ba048,lp
ram:00023630  mov r10,r14
ram:00023632  mov r11,r15
ram:00023634  mov 0x404b9999,r13
ram:0002363a  mov 0x9999999a,r12
ram:00023640  mov r12,r8
ram:00023642  mov r13,r9
ram:00023644  mov r14,r6
ram:00023646  mov r15,r7
ram:00023648  jarl 0x000ba5c2,lp
ram:0002364c  mov r10,r14
ram:0002364e  mov r11,r15
ram:00023650  mov 0x3fefbcd3,r13
ram:00023656  mov 0x5a858794,r12
ram:0002365c  mov r12,r8
ram:0002365e  mov r13,r9
ram:00023660  mov r14,r6
ram:00023662  mov r15,r7
ram:00023664  jarl 0x000ba5c2,lp
ram:00023668  mov r10,r14
ram:0002366a  mov r11,r15
ram:0002366c  mov 0x40206666,r13
ram:00023672  mov 0x66666666,r12
ram:00023678  mov r12,r8
ram:0002367a  mov r13,r9
ram:0002367c  mov r14,r6
ram:0002367e  mov r15,r7
ram:00023680  jarl 0x000ba2f4,lp
ram:00023684  mov r10,r14
ram:00023686  mov r11,r15
ram:00023688  movhi 0x4014,r0,r13
ram:0002368c  mov 0x0,r12
ram:0002368e  mov r12,r8
ram:00023690  mov r13,r9
ram:00023692  mov r14,r6
ram:00023694  mov r15,r7
ram:00023696  jarl 0x000ba5c2,lp
ram:0002369a  mov r10,r14
ram:0002369c  mov r11,r15
ram:0002369e  mov 0x408ff800,r13
ram:000236a4  mov 0x0,r12
ram:000236a6  mov r12,r8
ram:000236a8  mov r13,r9
ram:000236aa  mov r14,r6
ram:000236ac  mov r15,r7
ram:000236ae  jarl 0x000ba2f4,lp
ram:000236b2  mov r10,r14
ram:000236b4  mov r11,r15
ram:000236b6  mov 0x3fe50481,r13
ram:000236bc  mov 0x6f0068dc,r12
ram:000236c2  mov r12,r8
ram:000236c4  mov r13,r9
ram:000236c6  mov r14,r6
ram:000236c8  mov r15,r7
ram:000236ca  jarl 0x000ba7b8,lp
ram:000236ce  mov r10,r12
ram:000236d0  mov r11,r13
ram:000236d2  mov r12,r6
ram:000236d4  mov r13,r7
ram:000236d6  jarl 0x000b9ef4,lp
ram:000236da  mov r10,r12
ram:000236dc  mov r12,r6
ram:000236de  jarl 0x000b9fc8,lp
ram:000236e2  mov r10,r14
ram:000236e4  mov r11,r15
ram:000236e6  mov 0x3f747ae1,r13
ram:000236ec  mov 0x47ae147b,r12
ram:000236f2  mov r12,r8
ram:000236f4  mov r13,r9
ram:000236f6  mov r14,r6
ram:000236f8  mov r15,r7
ram:000236fa  jarl 0x000ba7b8,lp
ram:000236fe  mov r10,r14
ram:00023700  mov r11,r15
ram:00023702  movhi 0x4059,r0,r13
ram:00023706  mov 0x0,r12
ram:00023708  mov r12,r8
ram:0002370a  mov r13,r9
ram:0002370c  mov r14,r6
ram:0002370e  mov r15,r7
ram:00023710  jarl 0x000ba5c2,lp
ram:00023714  mov r10,r6
ram:00023716  mov r11,r7
ram:00023718  jarl 0x000ba238,lp
ram:0002371c  zxh r10
ram:0002371e  st.h r10,0x0[r29]
ram:00023722  ld.w 0x4[sp],lp
ram:00023726  ld.w 0x0[sp],r29
ram:0002372a  add 0x8,sp
ram:0002372c  jmp [lp]
*/
