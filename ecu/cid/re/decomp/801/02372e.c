// adc_battery_volts_text @ ram:0002372e  (298 bytes)

/* Battery voltage as text */

void adc_battery_volts_text(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar2 = adc_filtered(0);
  uVar5 = uint_to_double(uVar2);
  uVar5 = double_mul((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0x9999999a,0x404b9999);
  uVar5 = double_div((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0x66666666,0x40206666);
  uVar5 = double_mul((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x40140000);
  uVar5 = double_div((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x408ff800);
  uVar2 = double_to_float((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  uVar3 = float_add(uVar2,0x3ba3d70a);
  uVar1 = float_to_uint(uVar3);
  *param_1 = uVar1;
  uVar1 = float_to_uint(uVar2);
  uVar3 = uint_to_float(uVar1);
  uVar2 = float_sub(uVar2,uVar3);
  uVar2 = float_mul(uVar2,0x42c80000);
  uVar5 = float_to_double(uVar2);
  uVar5 = double_add((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
  uVar4 = double_to_uint((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  *param_2 = (char)((uVar4 & 0xff) % 100);
  return;
}


/* ---- disassembly ----
ram:0002372e  add -0x10,sp
ram:00023730  st.w lp,0xc[sp]
ram:00023734  st.w r27,0x8[sp]
ram:00023738  st.w r28,0x4[sp]
ram:0002373c  st.w r29,0x0[sp]
ram:00023740  mov r6,r28
ram:00023742  mov r7,r27
ram:00023744  mov 0x0,r6
ram:00023746  jarl 0x000233ce,lp
ram:0002374a  mov r10,r12
ram:0002374c  mov r12,r6
ram:0002374e  jarl 0x000ba048,lp
ram:00023752  mov r10,r14
ram:00023754  mov r11,r15
ram:00023756  mov 0x404b9999,r13
ram:0002375c  mov 0x9999999a,r12
ram:00023762  mov r12,r8
ram:00023764  mov r13,r9
ram:00023766  mov r14,r6
ram:00023768  mov r15,r7
ram:0002376a  jarl 0x000ba5c2,lp
ram:0002376e  mov r10,r14
ram:00023770  mov r11,r15
ram:00023772  mov 0x40206666,r13
ram:00023778  mov 0x66666666,r12
ram:0002377e  mov r12,r8
ram:00023780  mov r13,r9
ram:00023782  mov r14,r6
ram:00023784  mov r15,r7
ram:00023786  jarl 0x000ba2f4,lp
ram:0002378a  mov r10,r14
ram:0002378c  mov r11,r15
ram:0002378e  movhi 0x4014,r0,r13
ram:00023792  mov 0x0,r12
ram:00023794  mov r12,r8
ram:00023796  mov r13,r9
ram:00023798  mov r14,r6
ram:0002379a  mov r15,r7
ram:0002379c  jarl 0x000ba5c2,lp
ram:000237a0  mov r10,r14
ram:000237a2  mov r11,r15
ram:000237a4  mov 0x408ff800,r13
ram:000237aa  mov 0x0,r12
ram:000237ac  mov r12,r8
ram:000237ae  mov r13,r9
ram:000237b0  mov r14,r6
ram:000237b2  mov r15,r7
ram:000237b4  jarl 0x000ba2f4,lp
ram:000237b8  mov r10,r12
ram:000237ba  mov r11,r13
ram:000237bc  mov r12,r6
ram:000237be  mov r13,r7
ram:000237c0  jarl 0x000b9ef4,lp
ram:000237c4  mov r10,r29
ram:000237c6  mov 0x3ba3d70a,r12
ram:000237cc  mov r12,r7
ram:000237ce  mov r29,r6
ram:000237d0  jarl 0x000bad88,lp
ram:000237d4  mov r10,r12
ram:000237d6  mov r12,r6
ram:000237d8  jarl 0x000ba2ee,lp
ram:000237dc  mov r10,r12
ram:000237de  zxb r12
ram:000237e0  st.b r12,0x0[r28]
ram:000237e4  mov r29,r6
ram:000237e6  jarl 0x000ba2ee,lp
ram:000237ea  mov r10,r12
ram:000237ec  zxb r12
ram:000237ee  mov r12,r6
ram:000237f0  jarl 0x000ba0d0,lp
ram:000237f4  mov r10,r12
ram:000237f6  mov r12,r7
ram:000237f8  mov r29,r6
ram:000237fa  jarl 0x000bad84,lp
ram:000237fe  mov r10,r12
ram:00023800  movhi 0x42c8,r0,r13
ram:00023804  mov r13,r7
ram:00023806  mov r12,r6
ram:00023808  jarl 0x000bac9e,lp
ram:0002380c  mov r10,r12
ram:0002380e  mov r12,r6
ram:00023810  jarl 0x000b9fc8,lp
ram:00023814  mov r10,r14
ram:00023816  mov r11,r15
ram:00023818  movhi 0x3fe0,r0,r13
ram:0002381c  mov 0x0,r12
ram:0002381e  mov r12,r8
ram:00023820  mov r13,r9
ram:00023822  mov r14,r6
ram:00023824  mov r15,r7
ram:00023826  jarl 0x000ba7b8,lp
ram:0002382a  mov r10,r6
ram:0002382c  mov r11,r7
ram:0002382e  jarl 0x000ba238,lp
ram:00023832  zxb r10
ram:00023834  movea 0x64,r0,r11
ram:00023838  divh r11,r10,r10
ram:0002383c  zxb r10
ram:0002383e  st.b r10,0x0[r27]
ram:00023842  ld.w 0xc[sp],lp
ram:00023846  ld.w 0x0[sp],r29
ram:0002384a  ld.w 0x4[sp],r28
ram:0002384e  ld.w 0x8[sp],r27
ram:00023852  addi 0x10,sp,sp
ram:00023856  jmp [lp]
*/
