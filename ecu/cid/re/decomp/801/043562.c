// lut_interp_float @ ram:00043562  (444 bytes)

/* Same, float result */

undefined4
lut_interp_float(undefined4 param_1,short *param_2,uint param_3,short param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  param_3 = param_3 & 0xff;
  iVar1 = (int)param_4;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 1;
  if (iVar1 < *param_2) {
    uVar5 = int_to_float((int)param_2[1]);
    *param_5 = uVar5;
    uVar4 = 0;
  }
  else if (param_2[param_3 * 2 + -2] == iVar1) {
    uVar5 = int_to_float((int)param_2[param_3 * 2 + -1]);
    *param_5 = uVar5;
  }
  else if (param_2[param_3 * 2 + -2] < iVar1) {
    uVar5 = int_to_float((int)param_2[param_3 * 2 + -1]);
    *param_5 = uVar5;
    uVar4 = 2;
  }
  else {
    while (param_2[uVar6 * 2] <= iVar1) {
      uVar6 = uVar6 + 1 & 0xff;
    }
    if (param_2[uVar6 * 2 + -2] != iVar1) {
      uVar5 = int_to_float(iVar1 - param_2[uVar6 * 2 + -2]);
      uVar2 = int_to_float((int)param_2[uVar6 * 2 + 1] - (int)param_2[uVar6 * 2 + -1]);
      uVar3 = int_to_float((int)param_2[uVar6 * 2] - (int)param_2[uVar6 * 2 + -2]);
      uVar2 = float_div(uVar2,uVar3);
      uVar5 = float_mul(uVar5,uVar2);
    }
    uVar2 = int_to_float((int)param_2[uVar6 * 2 + -1]);
    uVar5 = float_add(uVar2,uVar5);
    *param_5 = uVar5;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00043562  addi -0x20,sp,sp
ram:00043566  st.w lp,0x1c[sp]
ram:0004356a  st.w r23,0x18[sp]
ram:0004356e  st.w r24,0x14[sp]
ram:00043572  st.w r25,0x10[sp]
ram:00043576  st.w r26,0xc[sp]
ram:0004357a  st.w r27,0x8[sp]
ram:0004357e  st.w r28,0x4[sp]
ram:00043582  st.w r29,0x0[sp]
ram:00043586  mov r7,r29
ram:00043588  zxb r8
ram:0004358a  sxh r9
ram:0004358c  ld.w 0x20[sp],r26
ram:00043590  mov 0x0,r28
ram:00043592  mov 0x0,r27
ram:00043594  mov 0x1,r25
ram:00043596  ld.h 0x0[r29],r17
ram:0004359a  mov r9,r16
ram:0004359c  cmp r16,r17
ram:0004359e  ble 0x000435b6
ram:000435a0  ld.h 0x2[r29],r11
ram:000435a4  mov r11,r6
ram:000435a6  jarl 0x000ba0d4,lp
ram:000435aa  mov r10,r11
ram:000435ac  st.w r11,0x0[r26]
ram:000435b0  mov 0x0,r25
ram:000435b2  jr 0x000436f4
ram:000435b6  LAB_ram_000435b6: mov r8,r15
ram:000435b8  mov r15,r13
ram:000435ba  shl 0x2,r13
ram:000435bc  mov r13,r14
ram:000435be  addi -0x4,r14,r12
ram:000435c2  mov r12,r11
ram:000435c4  add r29,r11
ram:000435c6  ld.h 0x0[r11],r10
ram:000435ca  mov r9,r17
ram:000435cc  cmp r17,r10
ram:000435ce  bne 0x000435ee
ram:000435d0  mov r8,r11
ram:000435d2  shl 0x2,r11
ram:000435d4  addi -0x4,r11,r11
ram:000435d8  add r29,r11
ram:000435da  ld.h 0x2[r11],r11
ram:000435de  mov r11,r6
ram:000435e0  jarl 0x000ba0d4,lp
ram:000435e4  mov r10,r11
ram:000435e6  st.w r11,0x0[r26]
ram:000435ea  jr 0x000436f4
ram:000435ee  LAB_ram_000435ee: mov r8,r16
ram:000435f0  mov r16,r14
ram:000435f2  shl 0x2,r14
ram:000435f4  mov r14,r15
ram:000435f6  addi -0x4,r15,r13
ram:000435fa  mov r13,r12
ram:000435fc  add r29,r12
ram:000435fe  ld.h 0x0[r12],r11
ram:00043602  mov r9,r10
ram:00043604  cmp r10,r11
ram:00043606  bge 0x0004362a
ram:00043608  mov r8,r11
ram:0004360a  shl 0x2,r11
ram:0004360c  addi -0x4,r11,r11
ram:00043610  add r29,r11
ram:00043612  ld.h 0x2[r11],r11
ram:00043616  mov r11,r6
ram:00043618  jarl 0x000ba0d4,lp
ram:0004361c  mov r10,r11
ram:0004361e  st.w r11,0x0[r26]
ram:00043622  mov 0x2,r25
ram:00043624  br 0x000436f4
ram:00043626  LAB_ram_00043626: add 0x1,r28
ram:00043628  zxb r28
ram:0004362a  LAB_ram_0004362a: mov r28,r16
ram:0004362c  shl 0x2,r16
ram:0004362e  mov r16,r17
ram:00043630  mov r17,r15
ram:00043632  add r29,r15
ram:00043634  ld.h 0x0[r15],r14
ram:00043638  mov r9,r13
ram:0004363a  cmp r13,r14
ram:0004363c  ble 0x00043626
ram:0004363e  mov r28,r12
ram:00043640  mov r12,r10
ram:00043642  shl 0x2,r10
ram:00043644  mov r10,r11
ram:00043646  addi -0x4,r11,r17
ram:0004364a  mov r17,r16
ram:0004364c  add r29,r16
ram:0004364e  ld.h 0x0[r16],r15
ram:00043652  mov r9,r14
ram:00043654  cmp r14,r15
ram:00043656  be 0x000436d0
ram:00043658  mov r9,r12
ram:0004365a  mov r28,r11
ram:0004365c  shl 0x2,r11
ram:0004365e  addi -0x4,r11,r11
ram:00043662  add r29,r11
ram:00043664  ld.h 0x0[r11],r13
ram:00043668  mov r12,r11
ram:0004366a  sub r13,r11
ram:0004366c  mov r11,r6
ram:0004366e  jarl 0x000ba0d4,lp
ram:00043672  mov r10,r24
ram:00043674  mov r28,r11
ram:00043676  shl 0x2,r11
ram:00043678  add r29,r11
ram:0004367a  ld.h 0x2[r11],r12
ram:0004367e  mov r28,r11
ram:00043680  shl 0x2,r11
ram:00043682  addi -0x4,r11,r11
ram:00043686  add r29,r11
ram:00043688  ld.h 0x2[r11],r13
ram:0004368c  mov r12,r11
ram:0004368e  sub r13,r11
ram:00043690  mov r11,r6
ram:00043692  jarl 0x000ba0d4,lp
ram:00043696  mov r10,r23
ram:00043698  mov r28,r11
ram:0004369a  shl 0x2,r11
ram:0004369c  add r29,r11
ram:0004369e  ld.h 0x0[r11],r12
ram:000436a2  mov r28,r11
ram:000436a4  shl 0x2,r11
ram:000436a6  addi -0x4,r11,r11
ram:000436aa  add r29,r11
ram:000436ac  ld.h 0x0[r11],r13
ram:000436b0  mov r12,r11
ram:000436b2  sub r13,r11
ram:000436b4  mov r11,r6
ram:000436b6  jarl 0x000ba0d4,lp
ram:000436ba  mov r10,r27
ram:000436bc  mov r27,r7
ram:000436be  mov r23,r6
ram:000436c0  jarl 0x000bab44,lp
ram:000436c4  mov r10,r27
ram:000436c6  mov r27,r7
ram:000436c8  mov r24,r6
ram:000436ca  jarl 0x000bac9e,lp
ram:000436ce  mov r10,r27
ram:000436d0  LAB_ram_000436d0: mov r28,r11
ram:000436d2  shl 0x2,r11
ram:000436d4  addi -0x4,r11,r11
ram:000436d8  add r29,r11
ram:000436da  ld.h 0x2[r11],r11
ram:000436de  mov r11,r6
ram:000436e0  jarl 0x000ba0d4,lp
ram:000436e4  mov r10,r11
ram:000436e6  mov r27,r7
ram:000436e8  mov r11,r6
ram:000436ea  jarl 0x000bad88,lp
ram:000436ee  mov r10,r11
ram:000436f0  st.w r11,0x0[r26]
ram:000436f4  LAB_ram_000436f4: mov r25,r11
ram:000436f6  mov r11,r10
ram:000436f8  ld.w 0x1c[sp],lp
ram:000436fc  ld.w 0x0[sp],r29
ram:00043700  ld.w 0x4[sp],r28
ram:00043704  ld.w 0x8[sp],r27
ram:00043708  ld.w 0xc[sp],r26
ram:0004370c  ld.w 0x10[sp],r25
ram:00043710  ld.w 0x14[sp],r24
ram:00043714  ld.w 0x18[sp],r23
ram:00043718  addi 0x20,sp,sp
ram:0004371c  jmp [lp]
*/
