// lut_interp_float @ ram:00043476  (444 bytes)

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
ram:00043476  addi -0x20,sp,sp
ram:0004347a  st.w lp,0x1c[sp]
ram:0004347e  st.w r23,0x18[sp]
ram:00043482  st.w r24,0x14[sp]
ram:00043486  st.w r25,0x10[sp]
ram:0004348a  st.w r26,0xc[sp]
ram:0004348e  st.w r27,0x8[sp]
ram:00043492  st.w r28,0x4[sp]
ram:00043496  st.w r29,0x0[sp]
ram:0004349a  mov r7,r29
ram:0004349c  zxb r8
ram:0004349e  sxh r9
ram:000434a0  ld.w 0x20[sp],r26
ram:000434a4  mov 0x0,r28
ram:000434a6  mov 0x0,r27
ram:000434a8  mov 0x1,r25
ram:000434aa  ld.h 0x0[r29],r17
ram:000434ae  mov r9,r16
ram:000434b0  cmp r16,r17
ram:000434b2  ble 0x000434ca
ram:000434b4  ld.h 0x2[r29],r11
ram:000434b8  mov r11,r6
ram:000434ba  jarl 0x000b9224,lp
ram:000434be  mov r10,r11
ram:000434c0  st.w r11,0x0[r26]
ram:000434c4  mov 0x0,r25
ram:000434c6  jr 0x00043608
ram:000434ca  LAB_ram_000434ca: mov r8,r15
ram:000434cc  mov r15,r13
ram:000434ce  shl 0x2,r13
ram:000434d0  mov r13,r14
ram:000434d2  addi -0x4,r14,r12
ram:000434d6  mov r12,r11
ram:000434d8  add r29,r11
ram:000434da  ld.h 0x0[r11],r10
ram:000434de  mov r9,r17
ram:000434e0  cmp r17,r10
ram:000434e2  bne 0x00043502
ram:000434e4  mov r8,r11
ram:000434e6  shl 0x2,r11
ram:000434e8  addi -0x4,r11,r11
ram:000434ec  add r29,r11
ram:000434ee  ld.h 0x2[r11],r11
ram:000434f2  mov r11,r6
ram:000434f4  jarl 0x000b9224,lp
ram:000434f8  mov r10,r11
ram:000434fa  st.w r11,0x0[r26]
ram:000434fe  jr 0x00043608
ram:00043502  LAB_ram_00043502: mov r8,r16
ram:00043504  mov r16,r14
ram:00043506  shl 0x2,r14
ram:00043508  mov r14,r15
ram:0004350a  addi -0x4,r15,r13
ram:0004350e  mov r13,r12
ram:00043510  add r29,r12
ram:00043512  ld.h 0x0[r12],r11
ram:00043516  mov r9,r10
ram:00043518  cmp r10,r11
ram:0004351a  bge 0x0004353e
ram:0004351c  mov r8,r11
ram:0004351e  shl 0x2,r11
ram:00043520  addi -0x4,r11,r11
ram:00043524  add r29,r11
ram:00043526  ld.h 0x2[r11],r11
ram:0004352a  mov r11,r6
ram:0004352c  jarl 0x000b9224,lp
ram:00043530  mov r10,r11
ram:00043532  st.w r11,0x0[r26]
ram:00043536  mov 0x2,r25
ram:00043538  br 0x00043608
ram:0004353a  LAB_ram_0004353a: add 0x1,r28
ram:0004353c  zxb r28
ram:0004353e  LAB_ram_0004353e: mov r28,r16
ram:00043540  shl 0x2,r16
ram:00043542  mov r16,r17
ram:00043544  mov r17,r15
ram:00043546  add r29,r15
ram:00043548  ld.h 0x0[r15],r14
ram:0004354c  mov r9,r13
ram:0004354e  cmp r13,r14
ram:00043550  ble 0x0004353a
ram:00043552  mov r28,r12
ram:00043554  mov r12,r10
ram:00043556  shl 0x2,r10
ram:00043558  mov r10,r11
ram:0004355a  addi -0x4,r11,r17
ram:0004355e  mov r17,r16
ram:00043560  add r29,r16
ram:00043562  ld.h 0x0[r16],r15
ram:00043566  mov r9,r14
ram:00043568  cmp r14,r15
ram:0004356a  be 0x000435e4
ram:0004356c  mov r9,r12
ram:0004356e  mov r28,r11
ram:00043570  shl 0x2,r11
ram:00043572  addi -0x4,r11,r11
ram:00043576  add r29,r11
ram:00043578  ld.h 0x0[r11],r13
ram:0004357c  mov r12,r11
ram:0004357e  sub r13,r11
ram:00043580  mov r11,r6
ram:00043582  jarl 0x000b9224,lp
ram:00043586  mov r10,r24
ram:00043588  mov r28,r11
ram:0004358a  shl 0x2,r11
ram:0004358c  add r29,r11
ram:0004358e  ld.h 0x2[r11],r12
ram:00043592  mov r28,r11
ram:00043594  shl 0x2,r11
ram:00043596  addi -0x4,r11,r11
ram:0004359a  add r29,r11
ram:0004359c  ld.h 0x2[r11],r13
ram:000435a0  mov r12,r11
ram:000435a2  sub r13,r11
ram:000435a4  mov r11,r6
ram:000435a6  jarl 0x000b9224,lp
ram:000435aa  mov r10,r23
ram:000435ac  mov r28,r11
ram:000435ae  shl 0x2,r11
ram:000435b0  add r29,r11
ram:000435b2  ld.h 0x0[r11],r12
ram:000435b6  mov r28,r11
ram:000435b8  shl 0x2,r11
ram:000435ba  addi -0x4,r11,r11
ram:000435be  add r29,r11
ram:000435c0  ld.h 0x0[r11],r13
ram:000435c4  mov r12,r11
ram:000435c6  sub r13,r11
ram:000435c8  mov r11,r6
ram:000435ca  jarl 0x000b9224,lp
ram:000435ce  mov r10,r27
ram:000435d0  mov r27,r7
ram:000435d2  mov r23,r6
ram:000435d4  jarl 0x000b9c94,lp
ram:000435d8  mov r10,r27
ram:000435da  mov r27,r7
ram:000435dc  mov r24,r6
ram:000435de  jarl 0x000b9dee,lp
ram:000435e2  mov r10,r27
ram:000435e4  LAB_ram_000435e4: mov r28,r11
ram:000435e6  shl 0x2,r11
ram:000435e8  addi -0x4,r11,r11
ram:000435ec  add r29,r11
ram:000435ee  ld.h 0x2[r11],r11
ram:000435f2  mov r11,r6
ram:000435f4  jarl 0x000b9224,lp
ram:000435f8  mov r10,r11
ram:000435fa  mov r27,r7
ram:000435fc  mov r11,r6
ram:000435fe  jarl 0x000b9ed8,lp
ram:00043602  mov r10,r11
ram:00043604  st.w r11,0x0[r26]
ram:00043608  LAB_ram_00043608: mov r25,r11
ram:0004360a  mov r11,r10
ram:0004360c  ld.w 0x1c[sp],lp
ram:00043610  ld.w 0x0[sp],r29
ram:00043614  ld.w 0x4[sp],r28
ram:00043618  ld.w 0x8[sp],r27
ram:0004361c  ld.w 0xc[sp],r26
ram:00043620  ld.w 0x10[sp],r25
ram:00043624  ld.w 0x14[sp],r24
ram:00043628  ld.w 0x18[sp],r23
ram:0004362c  addi 0x20,sp,sp
ram:00043630  jmp [lp]
*/
