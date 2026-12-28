// lut_interp_s16 @ ram:0004329c  (474 bytes)

/* Linear interpolation in n pairs of int16 x,y, rounded; 0 below, 1 inside, 2 above the table (end
   values are held) */

undefined4
lut_interp_s16(undefined4 param_1,short *param_2,uint param_3,short param_4,short *param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  param_3 = param_3 & 0xff;
  iVar2 = (int)param_4;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 1;
  if (iVar2 < *param_2) {
    *param_5 = param_2[1];
    uVar6 = 0;
  }
  else if (param_2[param_3 * 2 + -2] == iVar2) {
    *param_5 = param_2[param_3 * 2 + -1];
  }
  else if (param_2[param_3 * 2 + -2] < iVar2) {
    *param_5 = param_2[param_3 * 2 + -1];
    uVar6 = 2;
  }
  else {
    while (param_2[uVar8 * 2] <= iVar2) {
      uVar8 = uVar8 + 1 & 0xff;
    }
    if (param_2[uVar8 * 2 + -2] != iVar2) {
      uVar7 = int_to_float(iVar2 - param_2[uVar8 * 2 + -2]);
      uVar4 = int_to_float((int)param_2[uVar8 * 2 + 1] - (int)param_2[uVar8 * 2 + -1]);
      uVar5 = int_to_float((int)param_2[uVar8 * 2] - (int)param_2[uVar8 * 2 + -2]);
      uVar4 = float_div(uVar4,uVar5);
      uVar7 = float_mul(uVar7,uVar4);
      iVar2 = float_cmp(uVar7,0);
      if (iVar2 < 0) {
        uVar7 = float_sub(uVar7,0x3f000000);
      }
      else {
        uVar7 = float_add(uVar7,0x3f000000);
      }
    }
    sVar1 = param_2[uVar8 * 2 + -1];
    sVar3 = float_to_int(uVar7);
    *param_5 = sVar3 + sVar1;
  }
  return uVar6;
}


/* ---- disassembly ----
ram:0004329c  addi -0x20,sp,sp
ram:000432a0  st.w lp,0x1c[sp]
ram:000432a4  st.w r23,0x18[sp]
ram:000432a8  st.w r24,0x14[sp]
ram:000432ac  st.w r25,0x10[sp]
ram:000432b0  st.w r26,0xc[sp]
ram:000432b4  st.w r27,0x8[sp]
ram:000432b8  st.w r28,0x4[sp]
ram:000432bc  st.w r29,0x0[sp]
ram:000432c0  mov r7,r29
ram:000432c2  zxb r8
ram:000432c4  sxh r9
ram:000432c6  ld.w 0x20[sp],r26
ram:000432ca  mov 0x0,r28
ram:000432cc  mov 0x0,r27
ram:000432ce  mov 0x1,r25
ram:000432d0  ld.h 0x0[r29],r16
ram:000432d4  mov r9,r15
ram:000432d6  cmp r15,r16
ram:000432d8  ble 0x000432e8
ram:000432da  ld.h 0x2[r29],r14
ram:000432de  st.h r14,0x0[r26]
ram:000432e2  mov 0x0,r25
ram:000432e4  jr 0x0004344c
ram:000432e8  LAB_ram_000432e8: mov r8,r13
ram:000432ea  mov r13,r11
ram:000432ec  shl 0x2,r11
ram:000432ee  mov r11,r12
ram:000432f0  addi -0x4,r12,r10
ram:000432f4  mov r10,r16
ram:000432f6  add r29,r16
ram:000432f8  ld.h 0x0[r16],r15
ram:000432fc  mov r9,r14
ram:000432fe  cmp r14,r15
ram:00043300  bne 0x0004331e
ram:00043302  mov r8,r13
ram:00043304  mov r13,r11
ram:00043306  shl 0x2,r11
ram:00043308  mov r11,r12
ram:0004330a  addi -0x4,r12,r10
ram:0004330e  mov r10,r16
ram:00043310  add r29,r16
ram:00043312  ld.h 0x2[r16],r15
ram:00043316  st.h r15,0x0[r26]
ram:0004331a  jr 0x0004344c
ram:0004331e  LAB_ram_0004331e: mov r8,r14
ram:00043320  mov r14,r12
ram:00043322  shl 0x2,r12
ram:00043324  mov r12,r13
ram:00043326  addi -0x4,r13,r11
ram:0004332a  mov r11,r10
ram:0004332c  add r29,r10
ram:0004332e  ld.h 0x0[r10],r16
ram:00043332  mov r9,r15
ram:00043334  cmp r15,r16
ram:00043336  bge 0x00043358
ram:00043338  mov r8,r14
ram:0004333a  mov r14,r12
ram:0004333c  shl 0x2,r12
ram:0004333e  mov r12,r13
ram:00043340  addi -0x4,r13,r11
ram:00043344  mov r11,r10
ram:00043346  add r29,r10
ram:00043348  ld.h 0x2[r10],r16
ram:0004334c  st.h r16,0x0[r26]
ram:00043350  mov 0x2,r25
ram:00043352  br 0x0004344c
ram:00043354  LAB_ram_00043354: add 0x1,r28
ram:00043356  zxb r28
ram:00043358  LAB_ram_00043358: mov r28,r14
ram:0004335a  shl 0x2,r14
ram:0004335c  mov r14,r15
ram:0004335e  mov r15,r13
ram:00043360  add r29,r13
ram:00043362  ld.h 0x0[r13],r12
ram:00043366  mov r9,r11
ram:00043368  cmp r11,r12
ram:0004336a  ble 0x00043354
ram:0004336c  mov r28,r10
ram:0004336e  mov r10,r15
ram:00043370  shl 0x2,r15
ram:00043372  mov r15,r16
ram:00043374  addi -0x4,r16,r14
ram:00043378  mov r14,r13
ram:0004337a  add r29,r13
ram:0004337c  ld.h 0x0[r13],r12
ram:00043380  mov r9,r11
ram:00043382  cmp r11,r12
ram:00043384  be 0x0004342c
ram:00043386  mov r9,r12
ram:00043388  mov r28,r11
ram:0004338a  shl 0x2,r11
ram:0004338c  addi -0x4,r11,r11
ram:00043390  add r29,r11
ram:00043392  ld.h 0x0[r11],r13
ram:00043396  mov r12,r11
ram:00043398  sub r13,r11
ram:0004339a  mov r11,r6
ram:0004339c  jarl 0x000b9224,lp
ram:000433a0  mov r10,r24
ram:000433a2  mov r28,r11
ram:000433a4  shl 0x2,r11
ram:000433a6  add r29,r11
ram:000433a8  ld.h 0x2[r11],r12
ram:000433ac  mov r28,r11
ram:000433ae  shl 0x2,r11
ram:000433b0  addi -0x4,r11,r11
ram:000433b4  add r29,r11
ram:000433b6  ld.h 0x2[r11],r13
ram:000433ba  mov r12,r11
ram:000433bc  sub r13,r11
ram:000433be  mov r11,r6
ram:000433c0  jarl 0x000b9224,lp
ram:000433c4  mov r10,r23
ram:000433c6  mov r28,r11
ram:000433c8  shl 0x2,r11
ram:000433ca  add r29,r11
ram:000433cc  ld.h 0x0[r11],r12
ram:000433d0  mov r28,r11
ram:000433d2  shl 0x2,r11
ram:000433d4  addi -0x4,r11,r11
ram:000433d8  add r29,r11
ram:000433da  ld.h 0x0[r11],r13
ram:000433de  mov r12,r11
ram:000433e0  sub r13,r11
ram:000433e2  mov r11,r6
ram:000433e4  jarl 0x000b9224,lp
ram:000433e8  mov r10,r27
ram:000433ea  mov r27,r7
ram:000433ec  mov r23,r6
ram:000433ee  jarl 0x000b9c94,lp
ram:000433f2  mov r10,r27
ram:000433f4  mov r27,r7
ram:000433f6  mov r24,r6
ram:000433f8  jarl 0x000b9dee,lp
ram:000433fc  mov r10,r27
ram:000433fe  mov 0x0,r11
ram:00043400  mov r11,r7
ram:00043402  mov r27,r6
ram:00043404  jarl 0x000ba0e0,lp
ram:00043408  mov r10,r11
ram:0004340a  cmp r0,r11
ram:0004340c  bge 0x0004341e
ram:0004340e  movhi 0x3f00,r0,r11
ram:00043412  mov r11,r7
ram:00043414  mov r27,r6
ram:00043416  jarl 0x000b9ed4,lp
ram:0004341a  mov r10,r27
ram:0004341c  br 0x0004342c
ram:0004341e  LAB_ram_0004341e: movhi 0x3f00,r0,r11
ram:00043422  mov r11,r7
ram:00043424  mov r27,r6
ram:00043426  jarl 0x000b9ed8,lp
ram:0004342a  mov r10,r27
ram:0004342c  LAB_ram_0004342c: mov r28,r10
ram:0004342e  shl 0x2,r10
ram:00043430  addi -0x4,r10,r10
ram:00043434  add r29,r10
ram:00043436  ld.h 0x2[r10],r29
ram:0004343a  mov r27,r6
ram:0004343c  jarl 0x000b9438,lp
ram:00043440  mov r10,r11
ram:00043442  sxh r11
ram:00043444  add r29,r11
ram:00043446  sxh r11
ram:00043448  st.h r11,0x0[r26]
ram:0004344c  LAB_ram_0004344c: mov r25,r11
ram:0004344e  mov r11,r10
ram:00043450  ld.w 0x1c[sp],lp
ram:00043454  ld.w 0x0[sp],r29
ram:00043458  ld.w 0x4[sp],r28
ram:0004345c  ld.w 0x8[sp],r27
ram:00043460  ld.w 0xc[sp],r26
ram:00043464  ld.w 0x10[sp],r25
ram:00043468  ld.w 0x14[sp],r24
ram:0004346c  ld.w 0x18[sp],r23
ram:00043470  addi 0x20,sp,sp
ram:00043474  jmp [lp]
*/
