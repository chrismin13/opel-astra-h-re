// OAT_Filter @ ram:000766cc  (486 bytes)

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
      uVar5 = OAT_GetTimeConstant(param_1,DAT_ram_000d13b1);
    }
    else {
      uVar5 = OAT_GetTimeConstant(param_1,DAT_ram_000d13b2);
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
ram:000766cc  addi -0x24,sp,sp
ram:000766d0  st.w lp,0x20[sp]
ram:000766d4  st.w r22,0x1c[sp]
ram:000766d8  st.w r23,0x18[sp]
ram:000766dc  st.w r24,0x14[sp]
ram:000766e0  st.w r25,0x10[sp]
ram:000766e4  st.w r26,0xc[sp]
ram:000766e8  st.w r27,0x8[sp]
ram:000766ec  st.w r28,0x4[sp]
ram:000766f0  st.w r29,0x0[sp]
ram:000766f4  mov r6,r29
ram:000766f6  mov r7,r26
ram:000766f8  sxh r26
ram:000766fa  mov 0x0,r27
ram:000766fc  mov 0x1,r24
ram:000766fe  mov 0x0,r28
ram:00076700  ld.w 0x6c[r29],r10
ram:00076704  cmp 0x3,r10
ram:00076706  bnc 0x00076710
ram:00076708  cmp 0x1,r10
ram:0007670a  bc 0x0007671c
ram:0007670c  be 0x00076732
ram:0007670e  br 0x00076748
ram:00076710  LAB_ram_00076710: cmp 0x4,r10
ram:00076712  bc 0x0007675e
ram:00076714  be 0x00076762
ram:00076716  cmp 0x5,r10
ram:00076718  be 0x00076768
ram:0007671a  br 0x0007677a
ram:0007671c  LAB_ram_0007671c: mov r29,r6
ram:0007671e  movhi 0xd,r0,r16
ram:00076722  ld.bu 0x13b0[r16],r16
ram:00076726  mov r16,r15
ram:00076728  mov r15,r7
ram:0007672a  jarl 0x00076634,lp
ram:0007672e  mov r10,r27
ram:00076730  br 0x00076788
ram:00076732  LAB_ram_00076732: mov r29,r6
ram:00076734  movhi 0xd,r0,r14
ram:00076738  ld.bu 0x13b1[r14],r14
ram:0007673c  mov r14,r13
ram:0007673e  mov r13,r7
ram:00076740  jarl 0x00076634,lp
ram:00076744  mov r10,r27
ram:00076746  br 0x00076788
ram:00076748  LAB_ram_00076748: mov r29,r6
ram:0007674a  movhi 0xd,r0,r12
ram:0007674e  ld.bu 0x13b2[r12],r12
ram:00076752  mov r12,r11
ram:00076754  mov r11,r7
ram:00076756  jarl 0x00076634,lp
ram:0007675a  mov r10,r27
ram:0007675c  br 0x00076788
ram:0007675e  LAB_ram_0007675e: mov 0x8,r27
ram:00076760  br 0x00076788
ram:00076762  LAB_ram_00076762: ld.w 0x78[r29],r28
ram:00076766  br 0x00076788
ram:00076768  LAB_ram_00076768: mov r26,r11
ram:0007676a  shl 0x6,r11
ram:0007676c  mov r11,r6
ram:0007676e  jarl 0x000ba0d4,lp
ram:00076772  mov r10,r28
ram:00076774  st.w r28,0x78[r29]
ram:00076778  br 0x00076788
ram:0007677a  LAB_ram_0007677a: mov r29,r6
ram:0007677c  mov 0x0,r7
ram:0007677e  mov 0xd11ec,r8
ram:00076784  jarl 0x0006fa14,lp
ram:00076788  LAB_ram_00076788: ld.w 0x6c[r29],r10
ram:0007678c  cmp 0x4,r10
ram:0007678e  bge 0x00076864
ram:00076790  ld.bu 0x7e[r29],r16
ram:00076794  cmp r0,r16
ram:00076796  be 0x000767ca
ram:00076798  st.b r0,0x7e[r29]
ram:0007679c  movea 0x384,r0,r24
ram:000767a0  mov 0xf,r6
ram:000767a2  mov 0x8,r7
ram:000767a4  jarl 0x0002e1e8,lp
ram:000767a8  mov r26,r10
ram:000767aa  mov r10,r15
ram:000767ac  sar 0x1f,r15
ram:000767ae  mov r15,r14
ram:000767b0  shr 0x1d,r14
ram:000767b2  mov r10,r13
ram:000767b4  add r14,r13
ram:000767b6  mov r13,r12
ram:000767b8  sar 0x3,r12
ram:000767ba  mov r12,r7
ram:000767bc  ld.w 0x6c[r29],r8
ram:000767c0  mov 0xd120c,r6
ram:000767c6  jarl 0x0002e230,lp
ram:000767ca  LAB_ram_000767ca: mov r26,r6
ram:000767cc  jarl 0x000ba0d4,lp
ram:000767d0  mov r10,r12
ram:000767d2  movhi 0x4280,r0,r26
ram:000767d6  mov r26,r7
ram:000767d8  mov r12,r6
ram:000767da  jarl 0x000bac9e,lp
ram:000767de  mov r10,r26
ram:000767e0  ld.w 0x78[r29],r25
ram:000767e4  mov r25,r7
ram:000767e6  mov r26,r6
ram:000767e8  jarl 0x000bad84,lp
ram:000767ec  mov r10,r25
ram:000767ee  mov r24,r6
ram:000767f0  jarl 0x000ba0d0,lp
ram:000767f4  mov r10,r12
ram:000767f6  mov r12,r6
ram:000767f8  jarl 0x000b9fc8,lp
ram:000767fc  mov r10,r14
ram:000767fe  mov r11,r15
ram:00076800  movhi -0x4010,r0,r13
ram:00076804  mov 0x0,r12
ram:00076806  mov r14,r8
ram:00076808  mov r15,r9
ram:0007680a  mov r12,r6
ram:0007680c  mov r13,r7
ram:0007680e  jarl 0x000ba5c2,lp
ram:00076812  mov r10,r22
ram:00076814  mov r11,r23
ram:00076816  mov r27,r6
ram:00076818  jarl 0x000ba0d0,lp
ram:0007681c  mov r10,r12
ram:0007681e  mov r12,r6
ram:00076820  jarl 0x000b9fc8,lp
ram:00076824  mov r10,r12
ram:00076826  mov r11,r13
ram:00076828  mov r12,r8
ram:0007682a  mov r13,r9
ram:0007682c  mov r22,r6
ram:0007682e  mov r23,r7
ram:00076830  jarl 0x000ba2f4,lp
ram:00076834  mov r10,r12
ram:00076836  mov r11,r13
ram:00076838  mov r12,r6
ram:0007683a  mov r13,r7
ram:0007683c  jarl 0x000b9bd6,lp
ram:00076840  mov r10,r6
ram:00076842  mov r11,r7
ram:00076844  jarl 0x000b9ef4,lp
ram:00076848  mov r10,r11
ram:0007684a  mov r11,r28
ram:0007684c  mov r28,r7
ram:0007684e  mov r25,r6
ram:00076850  jarl 0x000bac9e,lp
ram:00076854  mov r10,r28
ram:00076856  mov r28,r7
ram:00076858  mov r26,r6
ram:0007685a  jarl 0x000bad84,lp
ram:0007685e  mov r10,r28
ram:00076860  st.w r28,0x78[r29]
ram:00076864  LAB_ram_00076864: mov r28,r6
ram:00076866  jarl 0x000ba2e8,lp
ram:0007686a  mov r10,r12
ram:0007686c  mov r12,r11
ram:0007686e  sar 0x1f,r11
ram:00076870  mov r11,r10
ram:00076872  shr 0x1a,r10
ram:00076874  mov r12,r16
ram:00076876  add r10,r16
ram:00076878  mov r16,r15
ram:0007687a  sar 0x6,r15
ram:0007687c  mov r15,r14
ram:0007687e  sxh r14
ram:00076880  mov r14,r13
ram:00076882  mov r13,r11
ram:00076884  sxh r11
ram:00076886  mov r11,r10
ram:00076888  ld.w 0x20[sp],lp
ram:0007688c  ld.w 0x0[sp],r29
ram:00076890  ld.w 0x4[sp],r28
ram:00076894  ld.w 0x8[sp],r27
ram:00076898  ld.w 0xc[sp],r26
ram:0007689c  ld.w 0x10[sp],r25
ram:000768a0  ld.w 0x14[sp],r24
ram:000768a4  ld.w 0x18[sp],r23
ram:000768a8  ld.w 0x1c[sp],r22
ram:000768ac  addi 0x24,sp,sp
ram:000768b0  jmp [lp]
*/
