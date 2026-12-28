// adc_on_message @ ram:00023454  (392 bytes)

/* Messages 0xA3/0xA4 ask, 0xA5/0xA6 answer */

void adc_on_message(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int local_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (param_1 == 0x19) {
    uVar2 = 0;
    do {
      uVar1 = adc_filter((&DAT_ram_01083d18)[uVar2],(&DAT_ram_01083d04)[uVar2],
                         (&DAT_ram_01083d24)[uVar2]);
      (&DAT_ram_01083d04)[uVar2] = uVar1;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 5);
    adc_reg_set(1,(&adc_channels)[DAT_ram_01083cf8] & 0xf);
    adc_reg_set(0,0xa0);
    alarm_set(0x19,8,7);
  }
  else if (param_1 == 0xa3) {
    if (*param_2 < 5) {
      local_18 = param_2[1];
      iStack_14 = *param_2;
      uStack_10 = CONCAT22(uStack_10._2_2_,(short)(((&DAT_ram_01083d04)[*param_2] + 500) / 1000));
      cs_call_subscribers(0xa5,&local_18,0xc);
    }
  }
  else if ((param_1 == 0xa4) && (param_2[3] < 5)) {
    local_18 = param_2[4];
    iStack_14 = param_2[3];
    uStack_10 = (&DAT_ram_01083d04)[param_2[3]];
    cs_call_subscribers(0xa6,&local_18,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:00023454  addi -0x18,sp,sp
ram:00023458  st.w lp,0x14[sp]
ram:0002345c  st.w r28,0x10[sp]
ram:00023460  st.w r29,0xc[sp]
ram:00023464  mov r6,r10
ram:00023466  movea 0x19,r0,r18
ram:0002346a  cmp r18,r10
ram:0002346c  be 0x00023524
ram:0002346e  movea 0xa3,r0,r18
ram:00023472  cmp r18,r10
ram:00023474  be 0x00023482
ram:00023476  movea 0xa4,r0,r18
ram:0002347a  cmp r18,r10
ram:0002347c  be 0x000234de
ram:0002347e  jr 0x000235ca
ram:00023482  LAB_ram_00023482: mov r7,r10
ram:00023484  ld.w 0x0[r10],r17
ram:00023488  cmp 0x5,r17
ram:0002348a  blt 0x00023490
ram:0002348c  jr 0x000235ca
ram:00023490  LAB_ram_00023490: ld.w 0x4[r10],r16
ram:00023494  st.w r16,0x0[sp]
ram:00023498  ld.w 0x0[r10],r15
ram:0002349c  st.w r15,0x4[sp]
ram:000234a0  ld.w 0x0[r10],r13
ram:000234a4  mov r13,r12
ram:000234a6  shl 0x2,r12
ram:000234a8  mov r12,r13
ram:000234aa  mov 0x1083d04,r10
ram:000234b0  mov r13,r11
ram:000234b2  add r10,r11
ram:000234b4  ld.w 0x0[r11],r14
ram:000234b8  addi 0x1f4,r14,r14
ram:000234bc  mov r14,r17
ram:000234be  movea 0x3e8,r0,r16
ram:000234c2  divu r16,r17,r0
ram:000234c6  mov r17,r15
ram:000234c8  zxh r15
ram:000234ca  st.h r15,0x8[sp]
ram:000234ce  movea 0x0,sp,r7
ram:000234d2  movea 0xa5,r0,r6
ram:000234d6  mov 0xc,r8
ram:000234d8  jarl 0x00039aae,lp
ram:000234dc  br 0x000235ca
ram:000234de  LAB_ram_000234de: mov r7,r10
ram:000234e0  ld.w 0xc[r10],r14
ram:000234e4  cmp 0x5,r14
ram:000234e6  bge 0x000235ca
ram:000234e8  ld.w 0x10[r10],r13
ram:000234ec  st.w r13,0x0[sp]
ram:000234f0  ld.w 0xc[r10],r12
ram:000234f4  st.w r12,0x4[sp]
ram:000234f8  ld.w 0xc[r10],r11
ram:000234fc  mov r11,r10
ram:000234fe  shl 0x2,r10
ram:00023500  mov r10,r11
ram:00023502  mov 0x1083d04,r16
ram:00023508  mov r11,r17
ram:0002350a  add r16,r17
ram:0002350c  ld.w 0x0[r17],r15
ram:00023510  st.w r15,0x8[sp]
ram:00023514  movea 0x0,sp,r7
ram:00023518  movea 0xa6,r0,r6
ram:0002351c  mov 0xc,r8
ram:0002351e  jarl 0x00039aae,lp
ram:00023522  br 0x000235ca
ram:00023524  LAB_ram_00023524: mov 0x0,r29
ram:00023526  LAB_ram_00023526: mov r29,r10
ram:00023528  shl 0x2,r10
ram:0002352a  mov 0x1083d04,r11
ram:00023530  mov r10,r28
ram:00023532  add r11,r28
ram:00023534  mov r29,r13
ram:00023536  shl 0x1,r13
ram:00023538  mov r13,r14
ram:0002353a  mov 0x1083d18,r11
ram:00023540  mov r14,r12
ram:00023542  add r11,r12
ram:00023544  ld.hu 0x0[r12],r10
ram:00023548  mov r10,r6
ram:0002354a  mov r29,r16
ram:0002354c  shl 0x2,r16
ram:0002354e  mov r16,r17
ram:00023550  mov 0x1083d04,r14
ram:00023556  mov r17,r15
ram:00023558  add r14,r15
ram:0002355a  ld.w 0x0[r15],r7
ram:0002355e  mov r29,r12
ram:00023560  shl 0x1,r12
ram:00023562  mov r12,r13
ram:00023564  mov 0x1083d24,r10
ram:0002356a  mov r13,r11
ram:0002356c  add r10,r11
ram:0002356e  ld.hu 0x0[r11],r17
ram:00023572  mov r17,r8
ram:00023574  jarl 0x00023be4,lp
ram:00023578  st.w r10,0x0[r28]
ram:0002357c  add 0x1,r29
ram:0002357e  zxh r29
ram:00023580  mov r29,r16
ram:00023582  cmp 0x5,r16
ram:00023584  bc 0x00023526
ram:00023586  movhi 0x108,r0,r13
ram:0002358a  ld.bu 0x3cf8[r13],r13
ram:0002358e  mov r13,r14
ram:00023590  shl 0x2,r14
ram:00023592  mov r14,r15
ram:00023594  mov 0xbd6a4,r11
ram:0002359a  mov r15,r12
ram:0002359c  add r11,r12
ram:0002359e  ld.w 0x0[r12],r17
ram:000235a2  andi 0xf,r17,r10
ram:000235a6  mov r10,r16
ram:000235a8  zxb r16
ram:000235aa  mov r16,r15
ram:000235ac  mov r15,r7
ram:000235ae  mov 0x1,r6
ram:000235b0  jarl 0x000a8dda,lp
ram:000235b4  mov 0x0,r6
ram:000235b6  movea 0xa0,r0,r7
ram:000235ba  jarl 0x000a8dda,lp
ram:000235be  movea 0x19,r0,r6
ram:000235c2  mov 0x8,r7
ram:000235c4  mov 0x7,r8
ram:000235c6  jarl 0x0003a03c,lp
ram:000235ca  LAB_ram_000235ca: ld.w 0x14[sp],lp
ram:000235ce  ld.w 0xc[sp],r29
ram:000235d2  ld.w 0x10[sp],r28
ram:000235d6  addi 0x18,sp,sp
ram:000235da  jmp [lp]
*/
