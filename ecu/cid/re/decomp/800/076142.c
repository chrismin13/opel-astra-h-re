// OAT_Filter @ ram:00076142  (486 bytes)

/* First order filter y += (x - y)(1 - exp(-dt/T)); T by driving state; falling temperature 8 s */

int OAT_Filter(int param_1,short param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar4 = (int)param_2;
  uVar5 = 0;
  uVar3 = 1;
  uVar6 = 0;
  uVar1 = *(uint *)(param_1 + 0x6c);
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      uVar5 = OAT_GetTimeConstant(param_1,oat_cfg);
    }
    else if (uVar1 == 1) {
      uVar5 = OAT_GetTimeConstant(param_1,DAT_ram_000d035d);
    }
    else {
      uVar5 = OAT_GetTimeConstant(param_1,DAT_ram_000d035e);
    }
  }
  else if (uVar1 < 4) {
    uVar5 = 8;
  }
  else if (uVar1 == 4) {
    uVar6 = *(undefined4 *)(param_1 + 0x78);
  }
  else if (uVar1 == 5) {
    uVar6 = int_to_float(iVar4 << 6);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
  }
  else {
    CBcFunction_Log(param_1,0,"Unknown OAT time constant state");
  }
  if (*(int *)(param_1 + 0x6c) < 4) {
    if (*(char *)(param_1 + 0x7e) != '\0') {
      *(undefined1 *)(param_1 + 0x7e) = 0;
      uVar3 = 900;
      log_begin(0xf,8);
      log_printf("OAT first passive calc: in %i,  tcidx: %i\n",
                 (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1d)) >> 3,*(undefined4 *)(param_1 + 0x6c)
                );
    }
    uVar6 = int_to_float(iVar4);
    uVar6 = float_mul(uVar6,0x42800000);
    uVar2 = float_sub(uVar6,*(undefined4 *)(param_1 + 0x78));
    uVar3 = uint_to_float(uVar3);
    uVar7 = float_to_double(uVar3);
    uVar7 = double_mul(0,0xbff00000,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = uint_to_float(uVar5);
    uVar8 = float_to_double(uVar5);
    uVar7 = double_div((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,(int)((ulonglong)uVar8 >> 0x20),
                       (int)uVar8);
    uVar7 = exp_double((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = double_to_float((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = float_mul(uVar2,uVar5);
    uVar6 = float_sub(uVar6,uVar5);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
  }
  iVar4 = float_to_int(uVar6);
  return (int)(short)((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1a)) >> 6);
}


/* ---- disassembly ----
ram:00076142  addi -0x24,sp,sp
ram:00076146  st.w lp,0x20[sp]
ram:0007614a  st.w r22,0x1c[sp]
ram:0007614e  st.w r23,0x18[sp]
ram:00076152  st.w r24,0x14[sp]
ram:00076156  st.w r25,0x10[sp]
ram:0007615a  st.w r26,0xc[sp]
ram:0007615e  st.w r27,0x8[sp]
ram:00076162  st.w r28,0x4[sp]
ram:00076166  st.w r29,0x0[sp]
ram:0007616a  mov r6,r29
ram:0007616c  mov r7,r26
ram:0007616e  sxh r26
ram:00076170  mov 0x0,r27
ram:00076172  mov 0x1,r24
ram:00076174  mov 0x0,r28
ram:00076176  ld.w 0x6c[r29],r10
ram:0007617a  cmp 0x3,r10
ram:0007617c  bnc 0x00076186
ram:0007617e  cmp 0x1,r10
ram:00076180  bc 0x00076192
ram:00076182  be 0x000761a8
ram:00076184  br 0x000761be
ram:00076186  LAB_ram_00076186: cmp 0x4,r10
ram:00076188  bc 0x000761d4
ram:0007618a  be 0x000761d8
ram:0007618c  cmp 0x5,r10
ram:0007618e  be 0x000761de
ram:00076190  br 0x000761f0
ram:00076192  LAB_ram_00076192: mov r29,r6
ram:00076194  movhi 0xd,r0,r16
ram:00076198  ld.bu 0x35c[r16],r16
ram:0007619c  mov r16,r15
ram:0007619e  mov r15,r7
ram:000761a0  jarl 0x000760aa,lp
ram:000761a4  mov r10,r27
ram:000761a6  br 0x000761fe
ram:000761a8  LAB_ram_000761a8: mov r29,r6
ram:000761aa  movhi 0xd,r0,r14
ram:000761ae  ld.bu 0x35d[r14],r14
ram:000761b2  mov r14,r13
ram:000761b4  mov r13,r7
ram:000761b6  jarl 0x000760aa,lp
ram:000761ba  mov r10,r27
ram:000761bc  br 0x000761fe
ram:000761be  LAB_ram_000761be: mov r29,r6
ram:000761c0  movhi 0xd,r0,r12
ram:000761c4  ld.bu 0x35e[r12],r12
ram:000761c8  mov r12,r11
ram:000761ca  mov r11,r7
ram:000761cc  jarl 0x000760aa,lp
ram:000761d0  mov r10,r27
ram:000761d2  br 0x000761fe
ram:000761d4  LAB_ram_000761d4: mov 0x8,r27
ram:000761d6  br 0x000761fe
ram:000761d8  LAB_ram_000761d8: ld.w 0x78[r29],r28
ram:000761dc  br 0x000761fe
ram:000761de  LAB_ram_000761de: mov r26,r11
ram:000761e0  shl 0x6,r11
ram:000761e2  mov r11,r6
ram:000761e4  jarl 0x000b9224,lp
ram:000761e8  mov r10,r28
ram:000761ea  st.w r28,0x78[r29]
ram:000761ee  br 0x000761fe
ram:000761f0  LAB_ram_000761f0: mov r29,r6
ram:000761f2  mov 0x0,r7
ram:000761f4  mov 0xd0198,r8
ram:000761fa  jarl 0x0006f870,lp
ram:000761fe  LAB_ram_000761fe: ld.w 0x6c[r29],r10
ram:00076202  cmp 0x4,r10
ram:00076204  bge 0x000762da
ram:00076206  ld.bu 0x7e[r29],r16
ram:0007620a  cmp r0,r16
ram:0007620c  be 0x00076240
ram:0007620e  st.b r0,0x7e[r29]
ram:00076212  movea 0x384,r0,r24
ram:00076216  mov 0xf,r6
ram:00076218  mov 0x8,r7
ram:0007621a  jarl 0x0002e1d6,lp
ram:0007621e  mov r26,r10
ram:00076220  mov r10,r15
ram:00076222  sar 0x1f,r15
ram:00076224  mov r15,r14
ram:00076226  shr 0x1d,r14
ram:00076228  mov r10,r13
ram:0007622a  add r14,r13
ram:0007622c  mov r13,r12
ram:0007622e  sar 0x3,r12
ram:00076230  mov r12,r7
ram:00076232  ld.w 0x6c[r29],r8
ram:00076236  mov 0xd01b8,r6
ram:0007623c  jarl 0x0002e21e,lp
ram:00076240  LAB_ram_00076240: mov r26,r6
ram:00076242  jarl 0x000b9224,lp
ram:00076246  mov r10,r12
ram:00076248  movhi 0x4280,r0,r26
ram:0007624c  mov r26,r7
ram:0007624e  mov r12,r6
ram:00076250  jarl 0x000b9dee,lp
ram:00076254  mov r10,r26
ram:00076256  ld.w 0x78[r29],r25
ram:0007625a  mov r25,r7
ram:0007625c  mov r26,r6
ram:0007625e  jarl 0x000b9ed4,lp
ram:00076262  mov r10,r25
ram:00076264  mov r24,r6
ram:00076266  jarl 0x000b9220,lp
ram:0007626a  mov r10,r12
ram:0007626c  mov r12,r6
ram:0007626e  jarl 0x000b9118,lp
ram:00076272  mov r10,r14
ram:00076274  mov r11,r15
ram:00076276  movhi -0x4010,r0,r13
ram:0007627a  mov 0x0,r12
ram:0007627c  mov r14,r8
ram:0007627e  mov r15,r9
ram:00076280  mov r12,r6
ram:00076282  mov r13,r7
ram:00076284  jarl 0x000b9712,lp
ram:00076288  mov r10,r22
ram:0007628a  mov r11,r23
ram:0007628c  mov r27,r6
ram:0007628e  jarl 0x000b9220,lp
ram:00076292  mov r10,r12
ram:00076294  mov r12,r6
ram:00076296  jarl 0x000b9118,lp
ram:0007629a  mov r10,r12
ram:0007629c  mov r11,r13
ram:0007629e  mov r12,r8
ram:000762a0  mov r13,r9
ram:000762a2  mov r22,r6
ram:000762a4  mov r23,r7
ram:000762a6  jarl 0x000b9444,lp
ram:000762aa  mov r10,r12
ram:000762ac  mov r11,r13
ram:000762ae  mov r12,r6
ram:000762b0  mov r13,r7
ram:000762b2  jarl 0x000b8d26,lp
ram:000762b6  mov r10,r6
ram:000762b8  mov r11,r7
ram:000762ba  jarl 0x000b9044,lp
ram:000762be  mov r10,r11
ram:000762c0  mov r11,r28
ram:000762c2  mov r28,r7
ram:000762c4  mov r25,r6
ram:000762c6  jarl 0x000b9dee,lp
ram:000762ca  mov r10,r28
ram:000762cc  mov r28,r7
ram:000762ce  mov r26,r6
ram:000762d0  jarl 0x000b9ed4,lp
ram:000762d4  mov r10,r28
ram:000762d6  st.w r28,0x78[r29]
ram:000762da  LAB_ram_000762da: mov r28,r6
ram:000762dc  jarl 0x000b9438,lp
ram:000762e0  mov r10,r12
ram:000762e2  mov r12,r11
ram:000762e4  sar 0x1f,r11
ram:000762e6  mov r11,r10
ram:000762e8  shr 0x1a,r10
ram:000762ea  mov r12,r16
ram:000762ec  add r10,r16
ram:000762ee  mov r16,r15
ram:000762f0  sar 0x6,r15
ram:000762f2  mov r15,r14
ram:000762f4  sxh r14
ram:000762f6  mov r14,r13
ram:000762f8  mov r13,r11
ram:000762fa  sxh r11
ram:000762fc  mov r11,r10
ram:000762fe  ld.w 0x20[sp],lp
ram:00076302  ld.w 0x0[sp],r29
ram:00076306  ld.w 0x4[sp],r28
ram:0007630a  ld.w 0x8[sp],r27
ram:0007630e  ld.w 0xc[sp],r26
ram:00076312  ld.w 0x10[sp],r25
ram:00076316  ld.w 0x14[sp],r24
ram:0007631a  ld.w 0x18[sp],r23
ram:0007631e  ld.w 0x1c[sp],r22
ram:00076322  addi 0x24,sp,sp
ram:00076326  jmp [lp]
*/
