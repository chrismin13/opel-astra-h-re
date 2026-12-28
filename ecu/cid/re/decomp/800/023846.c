// dpid_17 @ ram:00023846  (222 bytes)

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
ram:00023846  addi -0x14,sp,sp
ram:0002384a  st.w lp,0x10[sp]
ram:0002384e  st.w r27,0xc[sp]
ram:00023852  st.w r28,0x8[sp]
ram:00023856  st.w r29,0x4[sp]
ram:0002385a  mov r6,r29
ram:0002385c  mov 0x4,r6
ram:0002385e  jarl 0x000232fc,lp
ram:00023862  mov r10,r11
ram:00023864  mov r11,r6
ram:00023866  jarl 0x000b9220,lp
ram:0002386a  mov r10,r28
ram:0002386c  movhi 0x3f00,r0,r11
ram:00023870  mov r11,r7
ram:00023872  mov r28,r6
ram:00023874  jarl 0x000b9ed8,lp
ram:00023878  mov r10,r11
ram:0002387a  mov r11,r6
ram:0002387c  jarl 0x000b943e,lp
ram:00023880  mov r10,r11
ram:00023882  zxh r11
ram:00023884  andi 0xff,r11,r11
ram:00023888  zxb r11
ram:0002388a  st.b r11,0x0[r29]
ram:0002388e  addi 0x1,r29,r27
ram:00023892  movhi 0x3f00,r0,r11
ram:00023896  mov r11,r7
ram:00023898  mov r28,r6
ram:0002389a  jarl 0x000b9ed8,lp
ram:0002389e  mov r10,r6
ram:000238a0  jarl 0x000b943e,lp
ram:000238a4  zxh r10
ram:000238a6  sar 0x8,r10
ram:000238a8  andi 0xff,r10,r10
ram:000238ac  zxb r10
ram:000238ae  st.b r10,0x0[r27]
ram:000238b2  addi 0x2,r29,r17
ram:000238b6  st.b r0,0x0[r17]
ram:000238ba  addi 0x3,r29,r16
ram:000238be  st.b r0,0x0[r16]
ram:000238c2  movea 0x2,sp,r6
ram:000238c6  jarl 0x00023604,lp
ram:000238ca  ld.hu 0x2[sp],r15
ram:000238ce  addi -0x9f6,r15,r0
ram:000238d2  bc 0x000238f2
ram:000238d4  addi 0x4,r29,r14
ram:000238d8  ld.hu 0x2[sp],r13
ram:000238dc  addi 0x5,r13,r12
ram:000238e0  mov 0xa,r10
ram:000238e2  mov r12,r17
ram:000238e4  divh r10,r17
ram:000238e6  mov r17,r11
ram:000238e8  mov r11,r16
ram:000238ea  zxb r16
ram:000238ec  st.b r16,0x0[r14]
ram:000238f0  br 0x000238fe
ram:000238f2  LAB_ram_000238f2: addi 0x4,r29,r15
ram:000238f6  movea 0xff,r0,r14
ram:000238fa  st.b r14,0x0[r15]
ram:000238fe  LAB_ram_000238fe: addi 0x5,r29,r13
ram:00023902  st.b r0,0x0[r13]
ram:00023906  addi 0x6,r29,r12
ram:0002390a  st.b r0,0x0[r12]
ram:0002390e  ld.w 0x10[sp],lp
ram:00023912  ld.w 0x4[sp],r29
ram:00023916  ld.w 0x8[sp],r28
ram:0002391a  ld.w 0xc[sp],r27
ram:0002391e  addi 0x14,sp,sp
ram:00023922  jmp [lp]
*/
