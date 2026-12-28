// dpid_17 @ ram:00023858  (222 bytes)

/* [0,1] channel 4 calibrated, [4] battery 0.1 V, rest 0; no contrast voltages in the CID */

void dpid_17(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 extraout_var;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uStack_12;
  
  uVar2 = adc_calibrated(4);
  uVar2 = uint_to_float(uVar2);
  uVar3 = float_add(uVar2,0x3f000000);
  uVar1 = float_to_uint(uVar3);
  *param_1 = uVar1;
  uVar2 = float_add(uVar2,0x3f000000);
  float_to_uint(uVar2);
  param_1[1] = extraout_var;
  param_1[2] = 0;
  param_1[3] = 0;
  adc_battery_voltage(&uStack_12);
  if (uStack_12 < 0x9f6) {
    param_1[4] = (char)((uStack_12 + 5) / 10);
  }
  else {
    param_1[4] = 0xff;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:00023858  addi -0x14,sp,sp
ram:0002385c  st.w lp,0x10[sp]
ram:00023860  st.w r27,0xc[sp]
ram:00023864  st.w r28,0x8[sp]
ram:00023868  st.w r29,0x4[sp]
ram:0002386c  mov r6,r29
ram:0002386e  mov 0x4,r6
ram:00023870  jarl 0x0002330e,lp
ram:00023874  mov r10,r11
ram:00023876  mov r11,r6
ram:00023878  jarl 0x000ba0d0,lp
ram:0002387c  mov r10,r28
ram:0002387e  movhi 0x3f00,r0,r11
ram:00023882  mov r11,r7
ram:00023884  mov r28,r6
ram:00023886  jarl 0x000bad88,lp
ram:0002388a  mov r10,r11
ram:0002388c  mov r11,r6
ram:0002388e  jarl 0x000ba2ee,lp
ram:00023892  mov r10,r11
ram:00023894  zxh r11
ram:00023896  andi 0xff,r11,r11
ram:0002389a  zxb r11
ram:0002389c  st.b r11,0x0[r29]
ram:000238a0  addi 0x1,r29,r27
ram:000238a4  movhi 0x3f00,r0,r11
ram:000238a8  mov r11,r7
ram:000238aa  mov r28,r6
ram:000238ac  jarl 0x000bad88,lp
ram:000238b0  mov r10,r6
ram:000238b2  jarl 0x000ba2ee,lp
ram:000238b6  zxh r10
ram:000238b8  sar 0x8,r10
ram:000238ba  andi 0xff,r10,r10
ram:000238be  zxb r10
ram:000238c0  st.b r10,0x0[r27]
ram:000238c4  addi 0x2,r29,r17
ram:000238c8  st.b r0,0x0[r17]
ram:000238cc  addi 0x3,r29,r16
ram:000238d0  st.b r0,0x0[r16]
ram:000238d4  movea 0x2,sp,r6
ram:000238d8  jarl 0x00023616,lp
ram:000238dc  ld.hu 0x2[sp],r15
ram:000238e0  addi -0x9f6,r15,r0
ram:000238e4  bc 0x00023904
ram:000238e6  addi 0x4,r29,r14
ram:000238ea  ld.hu 0x2[sp],r13
ram:000238ee  addi 0x5,r13,r12
ram:000238f2  mov 0xa,r10
ram:000238f4  mov r12,r17
ram:000238f6  divh r10,r17
ram:000238f8  mov r17,r11
ram:000238fa  mov r11,r16
ram:000238fc  zxb r16
ram:000238fe  st.b r16,0x0[r14]
ram:00023902  br 0x00023910
ram:00023904  LAB_ram_00023904: addi 0x4,r29,r15
ram:00023908  movea 0xff,r0,r14
ram:0002390c  st.b r14,0x0[r15]
ram:00023910  LAB_ram_00023910: addi 0x5,r29,r13
ram:00023914  st.b r0,0x0[r13]
ram:00023918  addi 0x6,r29,r12
ram:0002391c  st.b r0,0x0[r12]
ram:00023920  ld.w 0x10[sp],lp
ram:00023924  ld.w 0x4[sp],r29
ram:00023928  ld.w 0x8[sp],r28
ram:0002392c  ld.w 0xc[sp],r27
ram:00023930  addi 0x14,sp,sp
ram:00023934  jmp [lp]
*/
