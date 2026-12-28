// clock_mjd_to_date @ ram:00033dde  (490 bytes)

/* Modified Julian day to year, month, day (RDS formula) */

void clock_mjd_to_date(undefined4 param_1,undefined4 param_2,short *param_3,char *param_4,
                      char *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = uint_to_double(param_2);
  uVar7 = double_sub((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x9999999a,0x40cd7319);
  uVar7 = double_div((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x4076d400);
  cVar1 = double_to_uint((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = uint_to_double(param_2);
  uVar7 = double_sub((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0xcccccccd,0x40cd360c);
  uVar8 = uint_to_double(cVar1);
  uVar8 = double_mul((int)((ulonglong)uVar8 >> 0x20),(int)uVar8,0,0x4076d400);
  uVar6 = double_to_uint((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  uVar8 = uint_to_double(uVar6);
  uVar7 = double_sub((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,(int)((ulonglong)uVar8 >> 0x20),
                     (int)uVar8);
  uVar7 = double_div((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x27525461,0x403e99a0);
  cVar2 = double_to_uint((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = uint_to_double(cVar1);
  uVar7 = double_mul((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x4076d400);
  cVar3 = double_to_uint((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = uint_to_double(cVar2);
  uVar7 = double_mul((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x27525461,0x403e99a0);
  cVar4 = double_to_uint((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  if ((cVar2 == '\x0e') || (cVar2 == '\x0f')) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  *param_3 = (byte)(cVar1 + cVar5) + 0x76c;
  *param_4 = cVar2 + -1 + cVar5 * -0xc;
  *param_5 = (((char)param_2 + -0x6c) - cVar3) - cVar4;
  return;
}


/* ---- disassembly ----
ram:00033dde  addi -0x24,sp,sp
ram:00033de2  st.w lp,0x20[sp]
ram:00033de6  st.w r22,0x1c[sp]
ram:00033dea  st.w r23,0x18[sp]
ram:00033dee  st.w r24,0x14[sp]
ram:00033df2  st.w r25,0x10[sp]
ram:00033df6  st.w r26,0xc[sp]
ram:00033dfa  st.w r27,0x8[sp]
ram:00033dfe  st.w r28,0x4[sp]
ram:00033e02  st.w r29,0x0[sp]
ram:00033e06  mov r7,r27
ram:00033e08  mov r8,r26
ram:00033e0a  mov r9,r25
ram:00033e0c  ld.w 0x24[sp],r24
ram:00033e10  mov r27,r6
ram:00033e12  jarl 0x000ba048,lp
ram:00033e16  mov r10,r14
ram:00033e18  mov r11,r15
ram:00033e1a  mov 0x40cd7319,r13
ram:00033e20  mov 0x9999999a,r12
ram:00033e26  mov r12,r8
ram:00033e28  mov r13,r9
ram:00033e2a  mov r14,r6
ram:00033e2c  mov r15,r7
ram:00033e2e  jarl 0x000ba7b4,lp
ram:00033e32  mov r10,r14
ram:00033e34  mov r11,r15
ram:00033e36  mov 0x4076d400,r13
ram:00033e3c  mov 0x0,r12
ram:00033e3e  mov r12,r8
ram:00033e40  mov r13,r9
ram:00033e42  mov r14,r6
ram:00033e44  mov r15,r7
ram:00033e46  jarl 0x000ba2f4,lp
ram:00033e4a  mov r10,r12
ram:00033e4c  mov r11,r13
ram:00033e4e  mov r12,r6
ram:00033e50  mov r13,r7
ram:00033e52  jarl 0x000ba238,lp
ram:00033e56  mov r10,r12
ram:00033e58  zxb r12
ram:00033e5a  mov r12,r29
ram:00033e5c  mov r27,r6
ram:00033e5e  jarl 0x000ba048,lp
ram:00033e62  mov r10,r14
ram:00033e64  mov r11,r15
ram:00033e66  mov 0x40cd360c,r13
ram:00033e6c  mov 0xcccccccd,r12
ram:00033e72  mov r12,r8
ram:00033e74  mov r13,r9
ram:00033e76  mov r14,r6
ram:00033e78  mov r15,r7
ram:00033e7a  jarl 0x000ba7b4,lp
ram:00033e7e  mov r10,r22
ram:00033e80  mov r11,r23
ram:00033e82  mov r29,r6
ram:00033e84  jarl 0x000ba048,lp
ram:00033e88  mov r10,r14
ram:00033e8a  mov r11,r15
ram:00033e8c  mov 0x4076d400,r13
ram:00033e92  mov 0x0,r12
ram:00033e94  mov r12,r8
ram:00033e96  mov r13,r9
ram:00033e98  mov r14,r6
ram:00033e9a  mov r15,r7
ram:00033e9c  jarl 0x000ba5c2,lp
ram:00033ea0  mov r10,r12
ram:00033ea2  mov r11,r13
ram:00033ea4  mov r12,r6
ram:00033ea6  mov r13,r7
ram:00033ea8  jarl 0x000ba238,lp
ram:00033eac  mov r10,r12
ram:00033eae  mov r12,r6
ram:00033eb0  jarl 0x000ba048,lp
ram:00033eb4  mov r10,r12
ram:00033eb6  mov r11,r13
ram:00033eb8  mov r12,r8
ram:00033eba  mov r13,r9
ram:00033ebc  mov r22,r6
ram:00033ebe  mov r23,r7
ram:00033ec0  jarl 0x000ba7b4,lp
ram:00033ec4  mov r10,r14
ram:00033ec6  mov r11,r15
ram:00033ec8  mov 0x403e99a0,r13
ram:00033ece  mov 0x27525461,r12
ram:00033ed4  mov r12,r8
ram:00033ed6  mov r13,r9
ram:00033ed8  mov r14,r6
ram:00033eda  mov r15,r7
ram:00033edc  jarl 0x000ba2f4,lp
ram:00033ee0  mov r10,r12
ram:00033ee2  mov r11,r13
ram:00033ee4  mov r12,r6
ram:00033ee6  mov r13,r7
ram:00033ee8  jarl 0x000ba238,lp
ram:00033eec  mov r10,r12
ram:00033eee  zxb r12
ram:00033ef0  mov r12,r28
ram:00033ef2  addi -0x3a6c,r27,r27
ram:00033ef6  mov r29,r6
ram:00033ef8  jarl 0x000ba048,lp
ram:00033efc  mov r10,r14
ram:00033efe  mov r11,r15
ram:00033f00  mov 0x4076d400,r13
ram:00033f06  mov 0x0,r12
ram:00033f08  mov r12,r8
ram:00033f0a  mov r13,r9
ram:00033f0c  mov r14,r6
ram:00033f0e  mov r15,r7
ram:00033f10  jarl 0x000ba5c2,lp
ram:00033f14  mov r10,r12
ram:00033f16  mov r11,r13
ram:00033f18  mov r12,r6
ram:00033f1a  mov r13,r7
ram:00033f1c  jarl 0x000ba238,lp
ram:00033f20  mov r10,r12
ram:00033f22  sub r12,r27
ram:00033f24  mov r28,r6
ram:00033f26  jarl 0x000ba048,lp
ram:00033f2a  mov r10,r14
ram:00033f2c  mov r11,r15
ram:00033f2e  mov 0x403e99a0,r13
ram:00033f34  mov 0x27525461,r12
ram:00033f3a  mov r12,r8
ram:00033f3c  mov r13,r9
ram:00033f3e  mov r14,r6
ram:00033f40  mov r15,r7
ram:00033f42  jarl 0x000ba5c2,lp
ram:00033f46  mov r10,r6
ram:00033f48  mov r11,r7
ram:00033f4a  jarl 0x000ba238,lp
ram:00033f4e  zxh r10
ram:00033f50  mov r10,r11
ram:00033f52  mov r27,r10
ram:00033f54  sub r11,r10
ram:00033f56  zxb r10
ram:00033f58  mov r10,r9
ram:00033f5a  mov r28,r16
ram:00033f5c  cmp 0xe,r16
ram:00033f5e  be 0x00033f66
ram:00033f60  mov r28,r15
ram:00033f62  cmp 0xf,r15
ram:00033f64  bne 0x00033f6a
ram:00033f66  LAB_ram_00033f66: mov 0x1,r10
ram:00033f68  br 0x00033f6c
ram:00033f6a  LAB_ram_00033f6a: mov 0x0,r10
ram:00033f6c  LAB_ram_00033f6c: mov r10,r14
ram:00033f6e  mov r14,r13
ram:00033f70  add r13,r29
ram:00033f72  zxb r29
ram:00033f74  mov r28,r12
ram:00033f76  addi -0x1,r12,r11
ram:00033f7a  mulhi 0xc,r10,r10
ram:00033f7e  mov r11,r16
ram:00033f80  sub r10,r16
ram:00033f82  mov r16,r15
ram:00033f84  zxb r15
ram:00033f86  mov r15,r28
ram:00033f88  mov r29,r14
ram:00033f8a  addi 0x76c,r14,r13
ram:00033f8e  mov r13,r12
ram:00033f90  zxh r12
ram:00033f92  st.h r12,0x0[r26]
ram:00033f96  st.b r28,0x0[r25]
ram:00033f9a  st.b r9,0x0[r24]
ram:00033f9e  ld.w 0x20[sp],lp
ram:00033fa2  ld.w 0x0[sp],r29
ram:00033fa6  ld.w 0x4[sp],r28
ram:00033faa  ld.w 0x8[sp],r27
ram:00033fae  ld.w 0xc[sp],r26
ram:00033fb2  ld.w 0x10[sp],r25
ram:00033fb6  ld.w 0x14[sp],r24
ram:00033fba  ld.w 0x18[sp],r23
ram:00033fbe  ld.w 0x1c[sp],r22
ram:00033fc2  addi 0x24,sp,sp
ram:00033fc6  jmp [lp]
*/
