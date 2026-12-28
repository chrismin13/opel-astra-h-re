// FUN_ram_000544f0 @ ram:000544f0  (186 bytes)

undefined4 FUN_ram_000544f0(ushort *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  param_2 = param_2 & 0xffff;
  if ((param_2 < uVar1) && (uVar1 <= (param_3 & 0xffff) + param_2)) {
    if (param_2 < uVar1) {
      FUN_ram_0002ea78(0xb,8);
      log_printf("List cache alloc lower: nrItems=%d, lowerBound=%d\r\n",*param_1 - param_2);
      FUN_ram_000543d2(param_1,*param_1 - param_2 & 0xff,0);
    }
  }
  else if ((param_1[1] < param_2) || (param_2 < uVar1)) {
    return 0;
  }
  param_2 = param_2 + (param_3 & 0xffff);
  if (param_1[1] < param_2) {
    FUN_ram_0002ea78(0xb,8);
    log_printf("List cache alloc upper: nrItems=%d, upperBound=%d\r\n",param_2 - param_1[1]);
    FUN_ram_000543d2(param_1,param_2 - param_1[1] & 0xff,1);
  }
  return 1;
}


/* ---- disassembly ----
ram:000544f0  add -0x10,sp
ram:000544f2  st.w lp,0xc[sp]
ram:000544f6  st.w r27,0x8[sp]
ram:000544fa  mov r8,r27
ram:000544fc  st.w r29,0x0[sp]
ram:00054500  st.w r28,0x4[sp]
ram:00054504  mov r6,r28
ram:00054506  ld.hu 0x0[r28],r13
ram:0005450a  zxh r27
ram:0005450c  mov r7,r29
ram:0005450e  zxh r29
ram:00054510  cmp r13,r29
ram:00054512  bnc 0x0005451c
ram:00054514  mov r27,r14
ram:00054516  add r29,r14
ram:00054518  cmp r13,r14
ram:0005451a  bge 0x0005452a
ram:0005451c  LAB_ram_0005451c: ld.hu 0x2[r28],r10
ram:00054520  cmp r10,r29
ram:00054522  bh 0x00054592
ram:00054524  cmp r13,r29
ram:00054526  bc 0x00054592
ram:00054528  br 0x00054558
ram:0005452a  LAB_ram_0005452a: cmp r13,r29
ram:0005452c  bnc 0x00054558
ram:0005452e  mov 0xb,r6
ram:00054530  mov 0x8,r7
ram:00054532  jarl 0x0002ea78,lp
ram:00054536  ld.hu 0x0[r28],r8
ram:0005453a  mov 0xcf4d0,r6
ram:00054540  mov r8,r7
ram:00054542  sub r29,r7
ram:00054544  jarl 0x0002eac0,lp
ram:00054548  ld.hu 0x0[r28],r7
ram:0005454c  mov r28,r6
ram:0005454e  mov 0x0,r8
ram:00054550  sub r29,r7
ram:00054552  zxb r7
ram:00054554  jarl 0x000543d2,lp
ram:00054558  LAB_ram_00054558: ld.hu 0x2[r28],r12
ram:0005455c  add r27,r29
ram:0005455e  cmp r12,r29
ram:00054560  ble 0x0005458e
ram:00054562  mov 0xb,r6
ram:00054564  mov 0x8,r7
ram:00054566  jarl 0x0002ea78,lp
ram:0005456a  ld.hu 0x2[r28],r8
ram:0005456e  mov r29,r7
ram:00054570  mov 0xcf504,r6
ram:00054576  sub r8,r7
ram:00054578  jarl 0x0002eac0,lp
ram:0005457c  ld.hu 0x2[r28],r10
ram:00054580  mov r28,r6
ram:00054582  mov 0x1,r8
ram:00054584  sub r10,r29
ram:00054586  mov r29,r7
ram:00054588  zxb r7
ram:0005458a  jarl 0x000543d2,lp
ram:0005458e  LAB_ram_0005458e: mov 0x1,r10
ram:00054590  br 0x00054594
ram:00054592  LAB_ram_00054592: mov 0x0,r10
ram:00054594  LAB_ram_00054594: ld.w 0x8[sp],r27
ram:00054598  ld.w 0x4[sp],r28
ram:0005459c  ld.w 0x0[sp],r29
ram:000545a0  ld.w 0xc[sp],lp
ram:000545a4  addi 0x10,sp,sp
ram:000545a8  jmp [lp]
*/
