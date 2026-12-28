// adc_battery_volts_text @ ram:0002371c  (298 bytes)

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
ram:0002371c  add -0x10,sp
ram:0002371e  st.w lp,0xc[sp]
ram:00023722  st.w r27,0x8[sp]
ram:00023726  st.w r28,0x4[sp]
ram:0002372a  st.w r29,0x0[sp]
ram:0002372e  mov r6,r28
ram:00023730  mov r7,r27
ram:00023732  mov 0x0,r6
ram:00023734  jarl 0x000233bc,lp
ram:00023738  mov r10,r12
ram:0002373a  mov r12,r6
ram:0002373c  jarl 0x000b9198,lp
ram:00023740  mov r10,r14
ram:00023742  mov r11,r15
ram:00023744  mov 0x404b9999,r13
ram:0002374a  mov 0x9999999a,r12
ram:00023750  mov r12,r8
ram:00023752  mov r13,r9
ram:00023754  mov r14,r6
ram:00023756  mov r15,r7
ram:00023758  jarl 0x000b9712,lp
ram:0002375c  mov r10,r14
ram:0002375e  mov r11,r15
ram:00023760  mov 0x40206666,r13
ram:00023766  mov 0x66666666,r12
ram:0002376c  mov r12,r8
ram:0002376e  mov r13,r9
ram:00023770  mov r14,r6
ram:00023772  mov r15,r7
ram:00023774  jarl 0x000b9444,lp
ram:00023778  mov r10,r14
ram:0002377a  mov r11,r15
ram:0002377c  movhi 0x4014,r0,r13
ram:00023780  mov 0x0,r12
ram:00023782  mov r12,r8
ram:00023784  mov r13,r9
ram:00023786  mov r14,r6
ram:00023788  mov r15,r7
ram:0002378a  jarl 0x000b9712,lp
ram:0002378e  mov r10,r14
ram:00023790  mov r11,r15
ram:00023792  mov 0x408ff800,r13
ram:00023798  mov 0x0,r12
ram:0002379a  mov r12,r8
ram:0002379c  mov r13,r9
ram:0002379e  mov r14,r6
ram:000237a0  mov r15,r7
ram:000237a2  jarl 0x000b9444,lp
ram:000237a6  mov r10,r12
ram:000237a8  mov r11,r13
ram:000237aa  mov r12,r6
ram:000237ac  mov r13,r7
ram:000237ae  jarl 0x000b9044,lp
ram:000237b2  mov r10,r29
ram:000237b4  mov 0x3ba3d70a,r12
ram:000237ba  mov r12,r7
ram:000237bc  mov r29,r6
ram:000237be  jarl 0x000b9ed8,lp
ram:000237c2  mov r10,r12
ram:000237c4  mov r12,r6
ram:000237c6  jarl 0x000b943e,lp
ram:000237ca  mov r10,r12
ram:000237cc  zxb r12
ram:000237ce  st.b r12,0x0[r28]
ram:000237d2  mov r29,r6
ram:000237d4  jarl 0x000b943e,lp
ram:000237d8  mov r10,r12
ram:000237da  zxb r12
ram:000237dc  mov r12,r6
ram:000237de  jarl 0x000b9220,lp
ram:000237e2  mov r10,r12
ram:000237e4  mov r12,r7
ram:000237e6  mov r29,r6
ram:000237e8  jarl 0x000b9ed4,lp
ram:000237ec  mov r10,r12
ram:000237ee  movhi 0x42c8,r0,r13
ram:000237f2  mov r13,r7
ram:000237f4  mov r12,r6
ram:000237f6  jarl 0x000b9dee,lp
ram:000237fa  mov r10,r12
ram:000237fc  mov r12,r6
ram:000237fe  jarl 0x000b9118,lp
ram:00023802  mov r10,r14
ram:00023804  mov r11,r15
ram:00023806  movhi 0x3fe0,r0,r13
ram:0002380a  mov 0x0,r12
ram:0002380c  mov r12,r8
ram:0002380e  mov r13,r9
ram:00023810  mov r14,r6
ram:00023812  mov r15,r7
ram:00023814  jarl 0x000b9908,lp
ram:00023818  mov r10,r6
ram:0002381a  mov r11,r7
ram:0002381c  jarl 0x000b9388,lp
ram:00023820  zxb r10
ram:00023822  movea 0x64,r0,r11
ram:00023826  divh r11,r10,r10
ram:0002382a  zxb r10
ram:0002382c  st.b r10,0x0[r27]
ram:00023830  ld.w 0xc[sp],lp
ram:00023834  ld.w 0x0[sp],r29
ram:00023838  ld.w 0x4[sp],r28
ram:0002383c  ld.w 0x8[sp],r27
ram:00023840  addi 0x10,sp,sp
ram:00023844  jmp [lp]
*/
