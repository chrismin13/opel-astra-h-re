// adc_on_message @ ram:00023442  (392 bytes)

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
ram:00023442  addi -0x18,sp,sp
ram:00023446  st.w lp,0x14[sp]
ram:0002344a  st.w r28,0x10[sp]
ram:0002344e  st.w r29,0xc[sp]
ram:00023452  mov r6,r10
ram:00023454  movea 0x19,r0,r18
ram:00023458  cmp r18,r10
ram:0002345a  be 0x00023512
ram:0002345c  movea 0xa3,r0,r18
ram:00023460  cmp r18,r10
ram:00023462  be 0x00023470
ram:00023464  movea 0xa4,r0,r18
ram:00023468  cmp r18,r10
ram:0002346a  be 0x000234cc
ram:0002346c  jr 0x000235b8
ram:00023470  LAB_ram_00023470: mov r7,r10
ram:00023472  ld.w 0x0[r10],r17
ram:00023476  cmp 0x5,r17
ram:00023478  blt 0x0002347e
ram:0002347a  jr 0x000235b8
ram:0002347e  LAB_ram_0002347e: ld.w 0x4[r10],r16
ram:00023482  st.w r16,0x0[sp]
ram:00023486  ld.w 0x0[r10],r15
ram:0002348a  st.w r15,0x4[sp]
ram:0002348e  ld.w 0x0[r10],r13
ram:00023492  mov r13,r12
ram:00023494  shl 0x2,r12
ram:00023496  mov r12,r13
ram:00023498  mov 0x1083d04,r10
ram:0002349e  mov r13,r11
ram:000234a0  add r10,r11
ram:000234a2  ld.w 0x0[r11],r14
ram:000234a6  addi 0x1f4,r14,r14
ram:000234aa  mov r14,r17
ram:000234ac  movea 0x3e8,r0,r16
ram:000234b0  divu r16,r17,r0
ram:000234b4  mov r17,r15
ram:000234b6  zxh r15
ram:000234b8  st.h r15,0x8[sp]
ram:000234bc  movea 0x0,sp,r7
ram:000234c0  movea 0xa5,r0,r6
ram:000234c4  mov 0xc,r8
ram:000234c6  jarl 0x00039a90,lp
ram:000234ca  br 0x000235b8
ram:000234cc  LAB_ram_000234cc: mov r7,r10
ram:000234ce  ld.w 0xc[r10],r14
ram:000234d2  cmp 0x5,r14
ram:000234d4  bge 0x000235b8
ram:000234d6  ld.w 0x10[r10],r13
ram:000234da  st.w r13,0x0[sp]
ram:000234de  ld.w 0xc[r10],r12
ram:000234e2  st.w r12,0x4[sp]
ram:000234e6  ld.w 0xc[r10],r11
ram:000234ea  mov r11,r10
ram:000234ec  shl 0x2,r10
ram:000234ee  mov r10,r11
ram:000234f0  mov 0x1083d04,r16
ram:000234f6  mov r11,r17
ram:000234f8  add r16,r17
ram:000234fa  ld.w 0x0[r17],r15
ram:000234fe  st.w r15,0x8[sp]
ram:00023502  movea 0x0,sp,r7
ram:00023506  movea 0xa6,r0,r6
ram:0002350a  mov 0xc,r8
ram:0002350c  jarl 0x00039a90,lp
ram:00023510  br 0x000235b8
ram:00023512  LAB_ram_00023512: mov 0x0,r29
ram:00023514  LAB_ram_00023514: mov r29,r10
ram:00023516  shl 0x2,r10
ram:00023518  mov 0x1083d04,r11
ram:0002351e  mov r10,r28
ram:00023520  add r11,r28
ram:00023522  mov r29,r13
ram:00023524  shl 0x1,r13
ram:00023526  mov r13,r14
ram:00023528  mov 0x1083d18,r11
ram:0002352e  mov r14,r12
ram:00023530  add r11,r12
ram:00023532  ld.hu 0x0[r12],r10
ram:00023536  mov r10,r6
ram:00023538  mov r29,r16
ram:0002353a  shl 0x2,r16
ram:0002353c  mov r16,r17
ram:0002353e  mov 0x1083d04,r14
ram:00023544  mov r17,r15
ram:00023546  add r14,r15
ram:00023548  ld.w 0x0[r15],r7
ram:0002354c  mov r29,r12
ram:0002354e  shl 0x1,r12
ram:00023550  mov r12,r13
ram:00023552  mov 0x1083d24,r10
ram:00023558  mov r13,r11
ram:0002355a  add r10,r11
ram:0002355c  ld.hu 0x0[r11],r17
ram:00023560  mov r17,r8
ram:00023562  jarl 0x00023bd2,lp
ram:00023566  st.w r10,0x0[r28]
ram:0002356a  add 0x1,r29
ram:0002356c  zxh r29
ram:0002356e  mov r29,r16
ram:00023570  cmp 0x5,r16
ram:00023572  bc 0x00023514
ram:00023574  movhi 0x108,r0,r13
ram:00023578  ld.bu 0x3cf8[r13],r13
ram:0002357c  mov r13,r14
ram:0002357e  shl 0x2,r14
ram:00023580  mov r14,r15
ram:00023582  mov 0xbc7f4,r11
ram:00023588  mov r15,r12
ram:0002358a  add r11,r12
ram:0002358c  ld.w 0x0[r12],r17
ram:00023590  andi 0xf,r17,r10
ram:00023594  mov r10,r16
ram:00023596  zxb r16
ram:00023598  mov r16,r15
ram:0002359a  mov r15,r7
ram:0002359c  mov 0x1,r6
ram:0002359e  jarl 0x000a7f28,lp
ram:000235a2  mov 0x0,r6
ram:000235a4  movea 0xa0,r0,r7
ram:000235a8  jarl 0x000a7f28,lp
ram:000235ac  movea 0x19,r0,r6
ram:000235b0  mov 0x8,r7
ram:000235b2  mov 0x7,r8
ram:000235b4  jarl 0x0003a01e,lp
ram:000235b8  LAB_ram_000235b8: ld.w 0x14[sp],lp
ram:000235bc  ld.w 0xc[sp],r29
ram:000235c0  ld.w 0x10[sp],r28
ram:000235c4  addi 0x18,sp,sp
ram:000235c8  jmp [lp]
*/
