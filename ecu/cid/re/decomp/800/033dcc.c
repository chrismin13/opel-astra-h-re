// clock_mjd_to_date @ ram:00033dcc  (490 bytes)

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
ram:00033dcc  addi -0x24,sp,sp
ram:00033dd0  st.w lp,0x20[sp]
ram:00033dd4  st.w r22,0x1c[sp]
ram:00033dd8  st.w r23,0x18[sp]
ram:00033ddc  st.w r24,0x14[sp]
ram:00033de0  st.w r25,0x10[sp]
ram:00033de4  st.w r26,0xc[sp]
ram:00033de8  st.w r27,0x8[sp]
ram:00033dec  st.w r28,0x4[sp]
ram:00033df0  st.w r29,0x0[sp]
ram:00033df4  mov r7,r27
ram:00033df6  mov r8,r26
ram:00033df8  mov r9,r25
ram:00033dfa  ld.w 0x24[sp],r24
ram:00033dfe  mov r27,r6
ram:00033e00  jarl 0x000b9198,lp
ram:00033e04  mov r10,r14
ram:00033e06  mov r11,r15
ram:00033e08  mov 0x40cd7319,r13
ram:00033e0e  mov 0x9999999a,r12
ram:00033e14  mov r12,r8
ram:00033e16  mov r13,r9
ram:00033e18  mov r14,r6
ram:00033e1a  mov r15,r7
ram:00033e1c  jarl 0x000b9904,lp
ram:00033e20  mov r10,r14
ram:00033e22  mov r11,r15
ram:00033e24  mov 0x4076d400,r13
ram:00033e2a  mov 0x0,r12
ram:00033e2c  mov r12,r8
ram:00033e2e  mov r13,r9
ram:00033e30  mov r14,r6
ram:00033e32  mov r15,r7
ram:00033e34  jarl 0x000b9444,lp
ram:00033e38  mov r10,r12
ram:00033e3a  mov r11,r13
ram:00033e3c  mov r12,r6
ram:00033e3e  mov r13,r7
ram:00033e40  jarl 0x000b9388,lp
ram:00033e44  mov r10,r12
ram:00033e46  zxb r12
ram:00033e48  mov r12,r29
ram:00033e4a  mov r27,r6
ram:00033e4c  jarl 0x000b9198,lp
ram:00033e50  mov r10,r14
ram:00033e52  mov r11,r15
ram:00033e54  mov 0x40cd360c,r13
ram:00033e5a  mov 0xcccccccd,r12
ram:00033e60  mov r12,r8
ram:00033e62  mov r13,r9
ram:00033e64  mov r14,r6
ram:00033e66  mov r15,r7
ram:00033e68  jarl 0x000b9904,lp
ram:00033e6c  mov r10,r22
ram:00033e6e  mov r11,r23
ram:00033e70  mov r29,r6
ram:00033e72  jarl 0x000b9198,lp
ram:00033e76  mov r10,r14
ram:00033e78  mov r11,r15
ram:00033e7a  mov 0x4076d400,r13
ram:00033e80  mov 0x0,r12
ram:00033e82  mov r12,r8
ram:00033e84  mov r13,r9
ram:00033e86  mov r14,r6
ram:00033e88  mov r15,r7
ram:00033e8a  jarl 0x000b9712,lp
ram:00033e8e  mov r10,r12
ram:00033e90  mov r11,r13
ram:00033e92  mov r12,r6
ram:00033e94  mov r13,r7
ram:00033e96  jarl 0x000b9388,lp
ram:00033e9a  mov r10,r12
ram:00033e9c  mov r12,r6
ram:00033e9e  jarl 0x000b9198,lp
ram:00033ea2  mov r10,r12
ram:00033ea4  mov r11,r13
ram:00033ea6  mov r12,r8
ram:00033ea8  mov r13,r9
ram:00033eaa  mov r22,r6
ram:00033eac  mov r23,r7
ram:00033eae  jarl 0x000b9904,lp
ram:00033eb2  mov r10,r14
ram:00033eb4  mov r11,r15
ram:00033eb6  mov 0x403e99a0,r13
ram:00033ebc  mov 0x27525461,r12
ram:00033ec2  mov r12,r8
ram:00033ec4  mov r13,r9
ram:00033ec6  mov r14,r6
ram:00033ec8  mov r15,r7
ram:00033eca  jarl 0x000b9444,lp
ram:00033ece  mov r10,r12
ram:00033ed0  mov r11,r13
ram:00033ed2  mov r12,r6
ram:00033ed4  mov r13,r7
ram:00033ed6  jarl 0x000b9388,lp
ram:00033eda  mov r10,r12
ram:00033edc  zxb r12
ram:00033ede  mov r12,r28
ram:00033ee0  addi -0x3a6c,r27,r27
ram:00033ee4  mov r29,r6
ram:00033ee6  jarl 0x000b9198,lp
ram:00033eea  mov r10,r14
ram:00033eec  mov r11,r15
ram:00033eee  mov 0x4076d400,r13
ram:00033ef4  mov 0x0,r12
ram:00033ef6  mov r12,r8
ram:00033ef8  mov r13,r9
ram:00033efa  mov r14,r6
ram:00033efc  mov r15,r7
ram:00033efe  jarl 0x000b9712,lp
ram:00033f02  mov r10,r12
ram:00033f04  mov r11,r13
ram:00033f06  mov r12,r6
ram:00033f08  mov r13,r7
ram:00033f0a  jarl 0x000b9388,lp
ram:00033f0e  mov r10,r12
ram:00033f10  sub r12,r27
ram:00033f12  mov r28,r6
ram:00033f14  jarl 0x000b9198,lp
ram:00033f18  mov r10,r14
ram:00033f1a  mov r11,r15
ram:00033f1c  mov 0x403e99a0,r13
ram:00033f22  mov 0x27525461,r12
ram:00033f28  mov r12,r8
ram:00033f2a  mov r13,r9
ram:00033f2c  mov r14,r6
ram:00033f2e  mov r15,r7
ram:00033f30  jarl 0x000b9712,lp
ram:00033f34  mov r10,r6
ram:00033f36  mov r11,r7
ram:00033f38  jarl 0x000b9388,lp
ram:00033f3c  zxh r10
ram:00033f3e  mov r10,r11
ram:00033f40  mov r27,r10
ram:00033f42  sub r11,r10
ram:00033f44  zxb r10
ram:00033f46  mov r10,r9
ram:00033f48  mov r28,r16
ram:00033f4a  cmp 0xe,r16
ram:00033f4c  be 0x00033f54
ram:00033f4e  mov r28,r15
ram:00033f50  cmp 0xf,r15
ram:00033f52  bne 0x00033f58
ram:00033f54  LAB_ram_00033f54: mov 0x1,r10
ram:00033f56  br 0x00033f5a
ram:00033f58  LAB_ram_00033f58: mov 0x0,r10
ram:00033f5a  LAB_ram_00033f5a: mov r10,r14
ram:00033f5c  mov r14,r13
ram:00033f5e  add r13,r29
ram:00033f60  zxb r29
ram:00033f62  mov r28,r12
ram:00033f64  addi -0x1,r12,r11
ram:00033f68  mulhi 0xc,r10,r10
ram:00033f6c  mov r11,r16
ram:00033f6e  sub r10,r16
ram:00033f70  mov r16,r15
ram:00033f72  zxb r15
ram:00033f74  mov r15,r28
ram:00033f76  mov r29,r14
ram:00033f78  addi 0x76c,r14,r13
ram:00033f7c  mov r13,r12
ram:00033f7e  zxh r12
ram:00033f80  st.h r12,0x0[r26]
ram:00033f84  st.b r28,0x0[r25]
ram:00033f88  st.b r9,0x0[r24]
ram:00033f8c  ld.w 0x20[sp],lp
ram:00033f90  ld.w 0x0[sp],r29
ram:00033f94  ld.w 0x4[sp],r28
ram:00033f98  ld.w 0x8[sp],r27
ram:00033f9c  ld.w 0xc[sp],r26
ram:00033fa0  ld.w 0x10[sp],r25
ram:00033fa4  ld.w 0x14[sp],r24
ram:00033fa8  ld.w 0x18[sp],r23
ram:00033fac  ld.w 0x1c[sp],r22
ram:00033fb0  addi 0x24,sp,sp
ram:00033fb4  jmp [lp]
*/
