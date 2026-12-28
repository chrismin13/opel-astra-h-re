// lut_interp_s16 @ ram:00043388  (474 bytes)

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
ram:00043388  addi -0x20,sp,sp
ram:0004338c  st.w lp,0x1c[sp]
ram:00043390  st.w r23,0x18[sp]
ram:00043394  st.w r24,0x14[sp]
ram:00043398  st.w r25,0x10[sp]
ram:0004339c  st.w r26,0xc[sp]
ram:000433a0  st.w r27,0x8[sp]
ram:000433a4  st.w r28,0x4[sp]
ram:000433a8  st.w r29,0x0[sp]
ram:000433ac  mov r7,r29
ram:000433ae  zxb r8
ram:000433b0  sxh r9
ram:000433b2  ld.w 0x20[sp],r26
ram:000433b6  mov 0x0,r28
ram:000433b8  mov 0x0,r27
ram:000433ba  mov 0x1,r25
ram:000433bc  ld.h 0x0[r29],r16
ram:000433c0  mov r9,r15
ram:000433c2  cmp r15,r16
ram:000433c4  ble 0x000433d4
ram:000433c6  ld.h 0x2[r29],r14
ram:000433ca  st.h r14,0x0[r26]
ram:000433ce  mov 0x0,r25
ram:000433d0  jr 0x00043538
ram:000433d4  LAB_ram_000433d4: mov r8,r13
ram:000433d6  mov r13,r11
ram:000433d8  shl 0x2,r11
ram:000433da  mov r11,r12
ram:000433dc  addi -0x4,r12,r10
ram:000433e0  mov r10,r16
ram:000433e2  add r29,r16
ram:000433e4  ld.h 0x0[r16],r15
ram:000433e8  mov r9,r14
ram:000433ea  cmp r14,r15
ram:000433ec  bne 0x0004340a
ram:000433ee  mov r8,r13
ram:000433f0  mov r13,r11
ram:000433f2  shl 0x2,r11
ram:000433f4  mov r11,r12
ram:000433f6  addi -0x4,r12,r10
ram:000433fa  mov r10,r16
ram:000433fc  add r29,r16
ram:000433fe  ld.h 0x2[r16],r15
ram:00043402  st.h r15,0x0[r26]
ram:00043406  jr 0x00043538
ram:0004340a  LAB_ram_0004340a: mov r8,r14
ram:0004340c  mov r14,r12
ram:0004340e  shl 0x2,r12
ram:00043410  mov r12,r13
ram:00043412  addi -0x4,r13,r11
ram:00043416  mov r11,r10
ram:00043418  add r29,r10
ram:0004341a  ld.h 0x0[r10],r16
ram:0004341e  mov r9,r15
ram:00043420  cmp r15,r16
ram:00043422  bge 0x00043444
ram:00043424  mov r8,r14
ram:00043426  mov r14,r12
ram:00043428  shl 0x2,r12
ram:0004342a  mov r12,r13
ram:0004342c  addi -0x4,r13,r11
ram:00043430  mov r11,r10
ram:00043432  add r29,r10
ram:00043434  ld.h 0x2[r10],r16
ram:00043438  st.h r16,0x0[r26]
ram:0004343c  mov 0x2,r25
ram:0004343e  br 0x00043538
ram:00043440  LAB_ram_00043440: add 0x1,r28
ram:00043442  zxb r28
ram:00043444  LAB_ram_00043444: mov r28,r14
ram:00043446  shl 0x2,r14
ram:00043448  mov r14,r15
ram:0004344a  mov r15,r13
ram:0004344c  add r29,r13
ram:0004344e  ld.h 0x0[r13],r12
ram:00043452  mov r9,r11
ram:00043454  cmp r11,r12
ram:00043456  ble 0x00043440
ram:00043458  mov r28,r10
ram:0004345a  mov r10,r15
ram:0004345c  shl 0x2,r15
ram:0004345e  mov r15,r16
ram:00043460  addi -0x4,r16,r14
ram:00043464  mov r14,r13
ram:00043466  add r29,r13
ram:00043468  ld.h 0x0[r13],r12
ram:0004346c  mov r9,r11
ram:0004346e  cmp r11,r12
ram:00043470  be 0x00043518
ram:00043472  mov r9,r12
ram:00043474  mov r28,r11
ram:00043476  shl 0x2,r11
ram:00043478  addi -0x4,r11,r11
ram:0004347c  add r29,r11
ram:0004347e  ld.h 0x0[r11],r13
ram:00043482  mov r12,r11
ram:00043484  sub r13,r11
ram:00043486  mov r11,r6
ram:00043488  jarl 0x000ba0d4,lp
ram:0004348c  mov r10,r24
ram:0004348e  mov r28,r11
ram:00043490  shl 0x2,r11
ram:00043492  add r29,r11
ram:00043494  ld.h 0x2[r11],r12
ram:00043498  mov r28,r11
ram:0004349a  shl 0x2,r11
ram:0004349c  addi -0x4,r11,r11
ram:000434a0  add r29,r11
ram:000434a2  ld.h 0x2[r11],r13
ram:000434a6  mov r12,r11
ram:000434a8  sub r13,r11
ram:000434aa  mov r11,r6
ram:000434ac  jarl 0x000ba0d4,lp
ram:000434b0  mov r10,r23
ram:000434b2  mov r28,r11
ram:000434b4  shl 0x2,r11
ram:000434b6  add r29,r11
ram:000434b8  ld.h 0x0[r11],r12
ram:000434bc  mov r28,r11
ram:000434be  shl 0x2,r11
ram:000434c0  addi -0x4,r11,r11
ram:000434c4  add r29,r11
ram:000434c6  ld.h 0x0[r11],r13
ram:000434ca  mov r12,r11
ram:000434cc  sub r13,r11
ram:000434ce  mov r11,r6
ram:000434d0  jarl 0x000ba0d4,lp
ram:000434d4  mov r10,r27
ram:000434d6  mov r27,r7
ram:000434d8  mov r23,r6
ram:000434da  jarl 0x000bab44,lp
ram:000434de  mov r10,r27
ram:000434e0  mov r27,r7
ram:000434e2  mov r24,r6
ram:000434e4  jarl 0x000bac9e,lp
ram:000434e8  mov r10,r27
ram:000434ea  mov 0x0,r11
ram:000434ec  mov r11,r7
ram:000434ee  mov r27,r6
ram:000434f0  jarl 0x000baf90,lp
ram:000434f4  mov r10,r11
ram:000434f6  cmp r0,r11
ram:000434f8  bge 0x0004350a
ram:000434fa  movhi 0x3f00,r0,r11
ram:000434fe  mov r11,r7
ram:00043500  mov r27,r6
ram:00043502  jarl 0x000bad84,lp
ram:00043506  mov r10,r27
ram:00043508  br 0x00043518
ram:0004350a  LAB_ram_0004350a: movhi 0x3f00,r0,r11
ram:0004350e  mov r11,r7
ram:00043510  mov r27,r6
ram:00043512  jarl 0x000bad88,lp
ram:00043516  mov r10,r27
ram:00043518  LAB_ram_00043518: mov r28,r10
ram:0004351a  shl 0x2,r10
ram:0004351c  addi -0x4,r10,r10
ram:00043520  add r29,r10
ram:00043522  ld.h 0x2[r10],r29
ram:00043526  mov r27,r6
ram:00043528  jarl 0x000ba2e8,lp
ram:0004352c  mov r10,r11
ram:0004352e  sxh r11
ram:00043530  add r29,r11
ram:00043532  sxh r11
ram:00043534  st.h r11,0x0[r26]
ram:00043538  LAB_ram_00043538: mov r25,r11
ram:0004353a  mov r11,r10
ram:0004353c  ld.w 0x1c[sp],lp
ram:00043540  ld.w 0x0[sp],r29
ram:00043544  ld.w 0x4[sp],r28
ram:00043548  ld.w 0x8[sp],r27
ram:0004354c  ld.w 0xc[sp],r26
ram:00043550  ld.w 0x10[sp],r25
ram:00043554  ld.w 0x14[sp],r24
ram:00043558  ld.w 0x18[sp],r23
ram:0004355c  addi 0x20,sp,sp
ram:00043560  jmp [lp]
*/
