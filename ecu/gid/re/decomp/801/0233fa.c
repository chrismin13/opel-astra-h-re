// FUN_ram_000233fa @ ram:000233fa  (392 bytes)

void FUN_ram_000233fa(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int local_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (param_1 == 0x19) {
    uVar2 = 0;
    do {
      uVar1 = FUN_ram_00023d78((&DAT_ram_01003538)[uVar2],(&DAT_ram_0100351c)[uVar2],
                               (&DAT_ram_01003548)[uVar2]);
      (&DAT_ram_0100351c)[uVar2] = uVar1;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 7);
    FUN_ram_000aadf8(1,(&DAT_ram_000c301c)[DAT_ram_01003510] & 0xf);
    FUN_ram_000aadf8(0,0xa0);
    FUN_ram_0003a7de(0x19,8,7);
  }
  else if (param_1 == 0xa3) {
    if (*param_2 < 7) {
      local_18 = param_2[1];
      iStack_14 = *param_2;
      uStack_10 = CONCAT22(uStack_10._2_2_,(short)(((&DAT_ram_0100351c)[*param_2] + 500) / 1000));
      cs_post_message(0xa5,&local_18,0xc);
    }
  }
  else if ((param_1 == 0xa4) && (param_2[3] < 7)) {
    local_18 = param_2[4];
    iStack_14 = param_2[3];
    uStack_10 = (&DAT_ram_0100351c)[param_2[3]];
    cs_post_message(0xa6,&local_18,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:000233fa  addi -0x18,sp,sp
ram:000233fe  st.w lp,0x14[sp]
ram:00023402  st.w r28,0x10[sp]
ram:00023406  st.w r29,0xc[sp]
ram:0002340a  mov r6,r10
ram:0002340c  movea 0x19,r0,r18
ram:00023410  cmp r18,r10
ram:00023412  be 0x000234ca
ram:00023414  movea 0xa3,r0,r18
ram:00023418  cmp r18,r10
ram:0002341a  be 0x00023428
ram:0002341c  movea 0xa4,r0,r18
ram:00023420  cmp r18,r10
ram:00023422  be 0x00023484
ram:00023424  jr 0x00023570
ram:00023428  LAB_ram_00023428: mov r7,r10
ram:0002342a  ld.w 0x0[r10],r17
ram:0002342e  cmp 0x7,r17
ram:00023430  blt 0x00023436
ram:00023432  jr 0x00023570
ram:00023436  LAB_ram_00023436: ld.w 0x4[r10],r16
ram:0002343a  st.w r16,0x0[sp]
ram:0002343e  ld.w 0x0[r10],r15
ram:00023442  st.w r15,0x4[sp]
ram:00023446  ld.w 0x0[r10],r13
ram:0002344a  mov r13,r12
ram:0002344c  shl 0x2,r12
ram:0002344e  mov r12,r13
ram:00023450  mov 0x100351c,r10
ram:00023456  mov r13,r11
ram:00023458  add r10,r11
ram:0002345a  ld.w 0x0[r11],r14
ram:0002345e  addi 0x1f4,r14,r14
ram:00023462  mov r14,r17
ram:00023464  movea 0x3e8,r0,r16
ram:00023468  divu r16,r17,r0
ram:0002346c  mov r17,r15
ram:0002346e  zxh r15
ram:00023470  st.h r15,0x8[sp]
ram:00023474  movea 0x0,sp,r7
ram:00023478  movea 0xa5,r0,r6
ram:0002347c  mov 0xc,r8
ram:0002347e  jarl 0x0003a250,lp
ram:00023482  br 0x00023570
ram:00023484  LAB_ram_00023484: mov r7,r10
ram:00023486  ld.w 0xc[r10],r14
ram:0002348a  cmp 0x7,r14
ram:0002348c  bge 0x00023570
ram:0002348e  ld.w 0x10[r10],r13
ram:00023492  st.w r13,0x0[sp]
ram:00023496  ld.w 0xc[r10],r12
ram:0002349a  st.w r12,0x4[sp]
ram:0002349e  ld.w 0xc[r10],r11
ram:000234a2  mov r11,r10
ram:000234a4  shl 0x2,r10
ram:000234a6  mov r10,r11
ram:000234a8  mov 0x100351c,r16
ram:000234ae  mov r11,r17
ram:000234b0  add r16,r17
ram:000234b2  ld.w 0x0[r17],r15
ram:000234b6  st.w r15,0x8[sp]
ram:000234ba  movea 0x0,sp,r7
ram:000234be  movea 0xa6,r0,r6
ram:000234c2  mov 0xc,r8
ram:000234c4  jarl 0x0003a250,lp
ram:000234c8  br 0x00023570
ram:000234ca  LAB_ram_000234ca: mov 0x0,r29
ram:000234cc  LAB_ram_000234cc: mov r29,r10
ram:000234ce  shl 0x2,r10
ram:000234d0  mov 0x100351c,r11
ram:000234d6  mov r10,r28
ram:000234d8  add r11,r28
ram:000234da  mov r29,r13
ram:000234dc  shl 0x1,r13
ram:000234de  mov r13,r14
ram:000234e0  mov 0x1003538,r11
ram:000234e6  mov r14,r12
ram:000234e8  add r11,r12
ram:000234ea  ld.hu 0x0[r12],r10
ram:000234ee  mov r10,r6
ram:000234f0  mov r29,r16
ram:000234f2  shl 0x2,r16
ram:000234f4  mov r16,r17
ram:000234f6  mov 0x100351c,r14
ram:000234fc  mov r17,r15
ram:000234fe  add r14,r15
ram:00023500  ld.w 0x0[r15],r7
ram:00023504  mov r29,r12
ram:00023506  shl 0x1,r12
ram:00023508  mov r12,r13
ram:0002350a  mov 0x1003548,r10
ram:00023510  mov r13,r11
ram:00023512  add r10,r11
ram:00023514  ld.hu 0x0[r11],r17
ram:00023518  mov r17,r8
ram:0002351a  jarl 0x00023d78,lp
ram:0002351e  st.w r10,0x0[r28]
ram:00023522  add 0x1,r29
ram:00023524  zxh r29
ram:00023526  mov r29,r16
ram:00023528  cmp 0x7,r16
ram:0002352a  bc 0x000234cc
ram:0002352c  movhi 0x100,r0,r13
ram:00023530  ld.bu 0x3510[r13],r13
ram:00023534  mov r13,r14
ram:00023536  shl 0x2,r14
ram:00023538  mov r14,r15
ram:0002353a  mov 0xc301c,r11
ram:00023540  mov r15,r12
ram:00023542  add r11,r12
ram:00023544  ld.w 0x0[r12],r17
ram:00023548  andi 0xf,r17,r10
ram:0002354c  mov r10,r16
ram:0002354e  zxb r16
ram:00023550  mov r16,r15
ram:00023552  mov r15,r7
ram:00023554  mov 0x1,r6
ram:00023556  jarl 0x000aadf8,lp
ram:0002355a  mov 0x0,r6
ram:0002355c  movea 0xa0,r0,r7
ram:00023560  jarl 0x000aadf8,lp
ram:00023564  movea 0x19,r0,r6
ram:00023568  mov 0x8,r7
ram:0002356a  mov 0x7,r8
ram:0002356c  jarl 0x0003a7de,lp
ram:00023570  LAB_ram_00023570: ld.w 0x14[sp],lp
ram:00023574  ld.w 0xc[sp],r29
ram:00023578  ld.w 0x10[sp],r28
ram:0002357c  addi 0x18,sp,sp
ram:00023580  jmp [lp]
*/
