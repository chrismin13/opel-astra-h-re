// FUN_ram_000233e8 @ ram:000233e8  (392 bytes)

void FUN_ram_000233e8(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int local_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (param_1 == 0x19) {
    uVar2 = 0;
    do {
      uVar1 = FUN_ram_00023d40((&DAT_ram_01003534)[uVar2],(&DAT_ram_01003518)[uVar2],
                               (&DAT_ram_01003544)[uVar2]);
      (&DAT_ram_01003518)[uVar2] = uVar1;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 7);
    FUN_ram_000a9f3a(1,(&DAT_ram_000c215c)[DAT_ram_0100350c] & 0xf);
    FUN_ram_000a9f3a(0,0xa0);
    FUN_ram_0003aa74(0x19,8,7);
  }
  else if (param_1 == 0xa3) {
    if (*param_2 < 7) {
      local_18 = param_2[1];
      iStack_14 = *param_2;
      uStack_10 = CONCAT22(uStack_10._2_2_,(short)(((&DAT_ram_01003518)[*param_2] + 500) / 1000));
      cs_post_message(0xa5,&local_18,0xc);
    }
  }
  else if ((param_1 == 0xa4) && (param_2[3] < 7)) {
    local_18 = param_2[4];
    iStack_14 = param_2[3];
    uStack_10 = (&DAT_ram_01003518)[param_2[3]];
    cs_post_message(0xa6,&local_18,0xc);
  }
  return;
}


/* ---- disassembly ----
ram:000233e8  addi -0x18,sp,sp
ram:000233ec  st.w lp,0x14[sp]
ram:000233f0  st.w r28,0x10[sp]
ram:000233f4  st.w r29,0xc[sp]
ram:000233f8  mov r6,r10
ram:000233fa  movea 0x19,r0,r18
ram:000233fe  cmp r18,r10
ram:00023400  be 0x000234b8
ram:00023402  movea 0xa3,r0,r18
ram:00023406  cmp r18,r10
ram:00023408  be 0x00023416
ram:0002340a  movea 0xa4,r0,r18
ram:0002340e  cmp r18,r10
ram:00023410  be 0x00023472
ram:00023412  jr 0x0002355e
ram:00023416  LAB_ram_00023416: mov r7,r10
ram:00023418  ld.w 0x0[r10],r17
ram:0002341c  cmp 0x7,r17
ram:0002341e  blt 0x00023424
ram:00023420  jr 0x0002355e
ram:00023424  LAB_ram_00023424: ld.w 0x4[r10],r16
ram:00023428  st.w r16,0x0[sp]
ram:0002342c  ld.w 0x0[r10],r15
ram:00023430  st.w r15,0x4[sp]
ram:00023434  ld.w 0x0[r10],r13
ram:00023438  mov r13,r12
ram:0002343a  shl 0x2,r12
ram:0002343c  mov r12,r13
ram:0002343e  mov 0x1003518,r10
ram:00023444  mov r13,r11
ram:00023446  add r10,r11
ram:00023448  ld.w 0x0[r11],r14
ram:0002344c  addi 0x1f4,r14,r14
ram:00023450  mov r14,r17
ram:00023452  movea 0x3e8,r0,r16
ram:00023456  divu r16,r17,r0
ram:0002345a  mov r17,r15
ram:0002345c  zxh r15
ram:0002345e  st.h r15,0x8[sp]
ram:00023462  movea 0x0,sp,r7
ram:00023466  movea 0xa5,r0,r6
ram:0002346a  mov 0xc,r8
ram:0002346c  jarl 0x0003a4e6,lp
ram:00023470  br 0x0002355e
ram:00023472  LAB_ram_00023472: mov r7,r10
ram:00023474  ld.w 0xc[r10],r14
ram:00023478  cmp 0x7,r14
ram:0002347a  bge 0x0002355e
ram:0002347c  ld.w 0x10[r10],r13
ram:00023480  st.w r13,0x0[sp]
ram:00023484  ld.w 0xc[r10],r12
ram:00023488  st.w r12,0x4[sp]
ram:0002348c  ld.w 0xc[r10],r11
ram:00023490  mov r11,r10
ram:00023492  shl 0x2,r10
ram:00023494  mov r10,r11
ram:00023496  mov 0x1003518,r16
ram:0002349c  mov r11,r17
ram:0002349e  add r16,r17
ram:000234a0  ld.w 0x0[r17],r15
ram:000234a4  st.w r15,0x8[sp]
ram:000234a8  movea 0x0,sp,r7
ram:000234ac  movea 0xa6,r0,r6
ram:000234b0  mov 0xc,r8
ram:000234b2  jarl 0x0003a4e6,lp
ram:000234b6  br 0x0002355e
ram:000234b8  LAB_ram_000234b8: mov 0x0,r29
ram:000234ba  LAB_ram_000234ba: mov r29,r10
ram:000234bc  shl 0x2,r10
ram:000234be  mov 0x1003518,r11
ram:000234c4  mov r10,r28
ram:000234c6  add r11,r28
ram:000234c8  mov r29,r13
ram:000234ca  shl 0x1,r13
ram:000234cc  mov r13,r14
ram:000234ce  mov 0x1003534,r11
ram:000234d4  mov r14,r12
ram:000234d6  add r11,r12
ram:000234d8  ld.hu 0x0[r12],r10
ram:000234dc  mov r10,r6
ram:000234de  mov r29,r16
ram:000234e0  shl 0x2,r16
ram:000234e2  mov r16,r17
ram:000234e4  mov 0x1003518,r14
ram:000234ea  mov r17,r15
ram:000234ec  add r14,r15
ram:000234ee  ld.w 0x0[r15],r7
ram:000234f2  mov r29,r12
ram:000234f4  shl 0x1,r12
ram:000234f6  mov r12,r13
ram:000234f8  mov 0x1003544,r10
ram:000234fe  mov r13,r11
ram:00023500  add r10,r11
ram:00023502  ld.hu 0x0[r11],r17
ram:00023506  mov r17,r8
ram:00023508  jarl 0x00023d40,lp
ram:0002350c  st.w r10,0x0[r28]
ram:00023510  add 0x1,r29
ram:00023512  zxh r29
ram:00023514  mov r29,r16
ram:00023516  cmp 0x7,r16
ram:00023518  bc 0x000234ba
ram:0002351a  movhi 0x100,r0,r13
ram:0002351e  ld.bu 0x350c[r13],r13
ram:00023522  mov r13,r14
ram:00023524  shl 0x2,r14
ram:00023526  mov r14,r15
ram:00023528  mov 0xc215c,r11
ram:0002352e  mov r15,r12
ram:00023530  add r11,r12
ram:00023532  ld.w 0x0[r12],r17
ram:00023536  andi 0xf,r17,r10
ram:0002353a  mov r10,r16
ram:0002353c  zxb r16
ram:0002353e  mov r16,r15
ram:00023540  mov r15,r7
ram:00023542  mov 0x1,r6
ram:00023544  jarl 0x000a9f3a,lp
ram:00023548  mov 0x0,r6
ram:0002354a  movea 0xa0,r0,r7
ram:0002354e  jarl 0x000a9f3a,lp
ram:00023552  movea 0x19,r0,r6
ram:00023556  mov 0x8,r7
ram:00023558  mov 0x7,r8
ram:0002355a  jarl 0x0003aa74,lp
ram:0002355e  LAB_ram_0002355e: ld.w 0x14[sp],lp
ram:00023562  ld.w 0xc[sp],r29
ram:00023566  ld.w 0x10[sp],r28
ram:0002356a  addi 0x18,sp,sp
ram:0002356e  jmp [lp]
*/
