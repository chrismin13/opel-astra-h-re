// ring_write @ ram:000377d2  (524 bytes)

/* Ring buffer: n bytes, drops the oldest when full */

undefined4 ring_write(ushort *param_1,int param_2,ushort param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_3;
  uVar2 = 1;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else if (param_1[2] < uVar5) {
    param_1[6] = param_1[6] + (param_1[1] - *param_1) + (param_3 - param_1[2]);
    memcpy(*(undefined4 *)(param_1 + 4),(uVar5 + param_2) - (uint)param_1[2],param_1[2]);
    *param_1 = 0;
    param_1[1] = param_1[2];
    ring_set_overflow(param_1,1);
  }
  else {
    iVar3 = (uVar5 + ((uint)param_1[1] - (uint)*param_1)) - (uint)param_1[2];
    if ((int)((0xffff - uVar5) - iVar3) <= (int)(uint)param_1[1]) {
      sVar1 = (*param_1 / param_1[2]) * param_1[2];
      *param_1 = *param_1 - sVar1;
      param_1[1] = param_1[1] - sVar1;
    }
    iVar4 = (uVar5 + ((uint)param_1[1] -
                     (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) <<
                     ((byte)param_1[7] & 0x1f)))) - (uint)param_1[2];
    if (iVar4 < 1) {
      memcpy(((uint)param_1[1] -
             (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f))) +
             *(int *)(param_1 + 4),param_2,uVar5);
    }
    else {
      memcpy(((uint)param_1[1] -
             (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f))) +
             *(int *)(param_1 + 4),param_2,uVar5 - iVar4);
      memcpy(*(undefined4 *)(param_1 + 4),(uVar5 + param_2) - iVar4,iVar4);
    }
    param_1[1] = param_1[1] + param_3;
    if (0 < iVar3) {
      ring_set_overflow(param_1,1);
      *param_1 = *param_1 + (short)iVar3;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000377d2  addi -0x1c,sp,sp
ram:000377d6  st.w lp,0x18[sp]
ram:000377da  st.w r24,0x14[sp]
ram:000377de  st.w r25,0x10[sp]
ram:000377e2  st.w r26,0xc[sp]
ram:000377e6  st.w r27,0x8[sp]
ram:000377ea  st.w r28,0x4[sp]
ram:000377ee  st.w r29,0x0[sp]
ram:000377f2  mov r6,r29
ram:000377f4  mov r7,r25
ram:000377f6  mov r8,r28
ram:000377f8  zxh r28
ram:000377fa  mov 0x1,r24
ram:000377fc  cmp r0,r25
ram:000377fe  bne 0x00037806
ram:00037800  mov 0x0,r24
ram:00037802  jr 0x000379b4
ram:00037806  LAB_ram_00037806: mov r28,r17
ram:00037808  ld.hu 0x4[r29],r16
ram:0003780c  cmp r16,r17
ram:0003780e  bnh 0x00037868
ram:00037810  mov r28,r15
ram:00037812  ld.hu 0x4[r29],r14
ram:00037816  mov r15,r13
ram:00037818  sub r14,r13
ram:0003781a  ld.hu 0x2[r29],r12
ram:0003781e  ld.hu 0x0[r29],r11
ram:00037822  mov r12,r10
ram:00037824  sub r11,r10
ram:00037826  mov r10,r17
ram:00037828  add r13,r17
ram:0003782a  ld.hu 0xc[r29],r16
ram:0003782e  add r17,r16
ram:00037830  st.h r16,0xc[r29]
ram:00037834  ld.w 0x8[r29],r6
ram:00037838  mov r28,r15
ram:0003783a  add r25,r15
ram:0003783c  ld.hu 0x4[r29],r13
ram:00037840  mov r15,r14
ram:00037842  sub r13,r14
ram:00037844  mov r14,r7
ram:00037846  ld.hu 0x4[r29],r12
ram:0003784a  mov r12,r8
ram:0003784c  jarl 0x000aacf8,lp
ram:00037850  st.h r0,0x0[r29]
ram:00037854  ld.hu 0x4[r29],r11
ram:00037858  st.h r11,0x2[r29]
ram:0003785c  mov r29,r6
ram:0003785e  mov 0x1,r7
ram:00037860  jarl 0x0003757c,lp
ram:00037864  jr 0x000379b4
ram:00037868  LAB_ram_00037868: ld.hu 0x2[r29],r10
ram:0003786c  ld.hu 0x0[r29],r17
ram:00037870  mov r10,r16
ram:00037872  sub r17,r16
ram:00037874  mov r28,r15
ram:00037876  mov r15,r14
ram:00037878  add r16,r14
ram:0003787a  ld.hu 0x4[r29],r13
ram:0003787e  mov r14,r26
ram:00037880  sub r13,r26
ram:00037882  ld.hu 0x2[r29],r12
ram:00037886  mov r28,r11
ram:00037888  ori 0xffff,r0,r17
ram:0003788c  mov r17,r10
ram:0003788e  sub r11,r10
ram:00037890  mov r10,r16
ram:00037892  sub r26,r16
ram:00037894  cmp r16,r12
ram:00037896  blt 0x000378d8
ram:00037898  ld.hu 0x0[r29],r14
ram:0003789c  mov r14,r15
ram:0003789e  ld.hu 0x4[r29],r13
ram:000378a2  div r13,r15,r0
ram:000378a6  mov r15,r12
ram:000378a8  zxh r12
ram:000378aa  mov r12,r10
ram:000378ac  ld.hu 0x4[r29],r17
ram:000378b0  mulu r17,r10,r0
ram:000378b4  mov r10,r11
ram:000378b6  mov r11,r16
ram:000378b8  zxh r16
ram:000378ba  mov r16,r10
ram:000378bc  mov r10,r15
ram:000378be  mov r15,r14
ram:000378c0  ld.hu 0x0[r29],r13
ram:000378c4  sub r14,r13
ram:000378c6  st.h r13,0x0[r29]
ram:000378ca  mov r10,r12
ram:000378cc  mov r12,r11
ram:000378ce  ld.hu 0x2[r29],r10
ram:000378d2  sub r11,r10
ram:000378d4  st.h r10,0x2[r29]
ram:000378d8  LAB_ram_000378d8: ld.hu 0x2[r29],r17
ram:000378dc  ld.hu 0x2[r29],r16
ram:000378e0  ld.bu 0xe[r29],r15
ram:000378e4  mov r16,r14
ram:000378e6  sar r15,r14
ram:000378ea  ld.bu 0xe[r29],r13
ram:000378ee  mov r14,r12
ram:000378f0  shl r13,r12
ram:000378f4  mov r17,r11
ram:000378f6  sub r12,r11
ram:000378f8  mov r28,r10
ram:000378fa  mov r10,r17
ram:000378fc  add r11,r17
ram:000378fe  ld.hu 0x4[r29],r16
ram:00037902  mov r17,r27
ram:00037904  sub r16,r27
ram:00037906  cmp r0,r27
ram:00037908  ble 0x0003795a
ram:0003790a  ld.hu 0x2[r29],r15
ram:0003790e  ld.hu 0x2[r29],r14
ram:00037912  ld.bu 0xe[r29],r13
ram:00037916  mov r14,r12
ram:00037918  sar r13,r12
ram:0003791c  ld.bu 0xe[r29],r11
ram:00037920  mov r12,r10
ram:00037922  shl r11,r10
ram:00037926  mov r15,r17
ram:00037928  sub r10,r17
ram:0003792a  ld.w 0x8[r29],r15
ram:0003792e  mov r17,r16
ram:00037930  add r15,r16
ram:00037932  mov r16,r6
ram:00037934  mov r25,r7
ram:00037936  mov r28,r14
ram:00037938  mov r14,r13
ram:0003793a  sub r27,r13
ram:0003793c  mov r13,r8
ram:0003793e  jarl 0x000aacf8,lp
ram:00037942  ld.w 0x8[r29],r6
ram:00037946  mov r28,r12
ram:00037948  add r25,r12
ram:0003794a  mov r12,r11
ram:0003794c  sub r27,r11
ram:0003794e  mov r11,r7
ram:00037950  mov r27,r10
ram:00037952  mov r10,r8
ram:00037954  jarl 0x000aacf8,lp
ram:00037958  br 0x0003798e
ram:0003795a  LAB_ram_0003795a: ld.hu 0x2[r29],r17
ram:0003795e  ld.hu 0x2[r29],r16
ram:00037962  ld.bu 0xe[r29],r15
ram:00037966  mov r16,r14
ram:00037968  sar r15,r14
ram:0003796c  ld.bu 0xe[r29],r13
ram:00037970  mov r14,r12
ram:00037972  shl r13,r12
ram:00037976  mov r17,r11
ram:00037978  sub r12,r11
ram:0003797a  ld.w 0x8[r29],r17
ram:0003797e  mov r11,r10
ram:00037980  add r17,r10
ram:00037982  mov r10,r6
ram:00037984  mov r25,r7
ram:00037986  mov r28,r16
ram:00037988  mov r16,r8
ram:0003798a  jarl 0x000aacf8,lp
ram:0003798e  LAB_ram_0003798e: mov r28,r15
ram:00037990  mov r15,r14
ram:00037992  ld.hu 0x2[r29],r13
ram:00037996  add r14,r13
ram:00037998  st.h r13,0x2[r29]
ram:0003799c  cmp r0,r26
ram:0003799e  ble 0x000379b4
ram:000379a0  mov r29,r6
ram:000379a2  mov 0x1,r7
ram:000379a4  jarl 0x0003757c,lp
ram:000379a8  mov r26,r12
ram:000379aa  ld.hu 0x0[r29],r11
ram:000379ae  add r12,r11
ram:000379b0  st.h r11,0x0[r29]
ram:000379b4  LAB_ram_000379b4: mov r24,r10
ram:000379b6  mov r10,r11
ram:000379b8  zxb r11
ram:000379ba  mov r11,r10
ram:000379bc  ld.w 0x18[sp],lp
ram:000379c0  ld.w 0x0[sp],r29
ram:000379c4  ld.w 0x4[sp],r28
ram:000379c8  ld.w 0x8[sp],r27
ram:000379cc  ld.w 0xc[sp],r26
ram:000379d0  ld.w 0x10[sp],r25
ram:000379d4  ld.w 0x14[sp],r24
ram:000379d8  addi 0x1c,sp,sp
ram:000379dc  jmp [lp]
*/
