// ring_write @ ram:000377c0  (524 bytes)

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
ram:000377c0  addi -0x1c,sp,sp
ram:000377c4  st.w lp,0x18[sp]
ram:000377c8  st.w r24,0x14[sp]
ram:000377cc  st.w r25,0x10[sp]
ram:000377d0  st.w r26,0xc[sp]
ram:000377d4  st.w r27,0x8[sp]
ram:000377d8  st.w r28,0x4[sp]
ram:000377dc  st.w r29,0x0[sp]
ram:000377e0  mov r6,r29
ram:000377e2  mov r7,r25
ram:000377e4  mov r8,r28
ram:000377e6  zxh r28
ram:000377e8  mov 0x1,r24
ram:000377ea  cmp r0,r25
ram:000377ec  bne 0x000377f4
ram:000377ee  mov 0x0,r24
ram:000377f0  jr 0x000379a2
ram:000377f4  LAB_ram_000377f4: mov r28,r17
ram:000377f6  ld.hu 0x4[r29],r16
ram:000377fa  cmp r16,r17
ram:000377fc  bnh 0x00037856
ram:000377fe  mov r28,r15
ram:00037800  ld.hu 0x4[r29],r14
ram:00037804  mov r15,r13
ram:00037806  sub r14,r13
ram:00037808  ld.hu 0x2[r29],r12
ram:0003780c  ld.hu 0x0[r29],r11
ram:00037810  mov r12,r10
ram:00037812  sub r11,r10
ram:00037814  mov r10,r17
ram:00037816  add r13,r17
ram:00037818  ld.hu 0xc[r29],r16
ram:0003781c  add r17,r16
ram:0003781e  st.h r16,0xc[r29]
ram:00037822  ld.w 0x8[r29],r6
ram:00037826  mov r28,r15
ram:00037828  add r25,r15
ram:0003782a  ld.hu 0x4[r29],r13
ram:0003782e  mov r15,r14
ram:00037830  sub r13,r14
ram:00037832  mov r14,r7
ram:00037834  ld.hu 0x4[r29],r12
ram:00037838  mov r12,r8
ram:0003783a  jarl 0x000a9e48,lp
ram:0003783e  st.h r0,0x0[r29]
ram:00037842  ld.hu 0x4[r29],r11
ram:00037846  st.h r11,0x2[r29]
ram:0003784a  mov r29,r6
ram:0003784c  mov 0x1,r7
ram:0003784e  jarl 0x0003756a,lp
ram:00037852  jr 0x000379a2
ram:00037856  LAB_ram_00037856: ld.hu 0x2[r29],r10
ram:0003785a  ld.hu 0x0[r29],r17
ram:0003785e  mov r10,r16
ram:00037860  sub r17,r16
ram:00037862  mov r28,r15
ram:00037864  mov r15,r14
ram:00037866  add r16,r14
ram:00037868  ld.hu 0x4[r29],r13
ram:0003786c  mov r14,r26
ram:0003786e  sub r13,r26
ram:00037870  ld.hu 0x2[r29],r12
ram:00037874  mov r28,r11
ram:00037876  ori 0xffff,r0,r17
ram:0003787a  mov r17,r10
ram:0003787c  sub r11,r10
ram:0003787e  mov r10,r16
ram:00037880  sub r26,r16
ram:00037882  cmp r16,r12
ram:00037884  blt 0x000378c6
ram:00037886  ld.hu 0x0[r29],r14
ram:0003788a  mov r14,r15
ram:0003788c  ld.hu 0x4[r29],r13
ram:00037890  div r13,r15,r0
ram:00037894  mov r15,r12
ram:00037896  zxh r12
ram:00037898  mov r12,r10
ram:0003789a  ld.hu 0x4[r29],r17
ram:0003789e  mulu r17,r10,r0
ram:000378a2  mov r10,r11
ram:000378a4  mov r11,r16
ram:000378a6  zxh r16
ram:000378a8  mov r16,r10
ram:000378aa  mov r10,r15
ram:000378ac  mov r15,r14
ram:000378ae  ld.hu 0x0[r29],r13
ram:000378b2  sub r14,r13
ram:000378b4  st.h r13,0x0[r29]
ram:000378b8  mov r10,r12
ram:000378ba  mov r12,r11
ram:000378bc  ld.hu 0x2[r29],r10
ram:000378c0  sub r11,r10
ram:000378c2  st.h r10,0x2[r29]
ram:000378c6  LAB_ram_000378c6: ld.hu 0x2[r29],r17
ram:000378ca  ld.hu 0x2[r29],r16
ram:000378ce  ld.bu 0xe[r29],r15
ram:000378d2  mov r16,r14
ram:000378d4  sar r15,r14
ram:000378d8  ld.bu 0xe[r29],r13
ram:000378dc  mov r14,r12
ram:000378de  shl r13,r12
ram:000378e2  mov r17,r11
ram:000378e4  sub r12,r11
ram:000378e6  mov r28,r10
ram:000378e8  mov r10,r17
ram:000378ea  add r11,r17
ram:000378ec  ld.hu 0x4[r29],r16
ram:000378f0  mov r17,r27
ram:000378f2  sub r16,r27
ram:000378f4  cmp r0,r27
ram:000378f6  ble 0x00037948
ram:000378f8  ld.hu 0x2[r29],r15
ram:000378fc  ld.hu 0x2[r29],r14
ram:00037900  ld.bu 0xe[r29],r13
ram:00037904  mov r14,r12
ram:00037906  sar r13,r12
ram:0003790a  ld.bu 0xe[r29],r11
ram:0003790e  mov r12,r10
ram:00037910  shl r11,r10
ram:00037914  mov r15,r17
ram:00037916  sub r10,r17
ram:00037918  ld.w 0x8[r29],r15
ram:0003791c  mov r17,r16
ram:0003791e  add r15,r16
ram:00037920  mov r16,r6
ram:00037922  mov r25,r7
ram:00037924  mov r28,r14
ram:00037926  mov r14,r13
ram:00037928  sub r27,r13
ram:0003792a  mov r13,r8
ram:0003792c  jarl 0x000a9e48,lp
ram:00037930  ld.w 0x8[r29],r6
ram:00037934  mov r28,r12
ram:00037936  add r25,r12
ram:00037938  mov r12,r11
ram:0003793a  sub r27,r11
ram:0003793c  mov r11,r7
ram:0003793e  mov r27,r10
ram:00037940  mov r10,r8
ram:00037942  jarl 0x000a9e48,lp
ram:00037946  br 0x0003797c
ram:00037948  LAB_ram_00037948: ld.hu 0x2[r29],r17
ram:0003794c  ld.hu 0x2[r29],r16
ram:00037950  ld.bu 0xe[r29],r15
ram:00037954  mov r16,r14
ram:00037956  sar r15,r14
ram:0003795a  ld.bu 0xe[r29],r13
ram:0003795e  mov r14,r12
ram:00037960  shl r13,r12
ram:00037964  mov r17,r11
ram:00037966  sub r12,r11
ram:00037968  ld.w 0x8[r29],r17
ram:0003796c  mov r11,r10
ram:0003796e  add r17,r10
ram:00037970  mov r10,r6
ram:00037972  mov r25,r7
ram:00037974  mov r28,r16
ram:00037976  mov r16,r8
ram:00037978  jarl 0x000a9e48,lp
ram:0003797c  LAB_ram_0003797c: mov r28,r15
ram:0003797e  mov r15,r14
ram:00037980  ld.hu 0x2[r29],r13
ram:00037984  add r14,r13
ram:00037986  st.h r13,0x2[r29]
ram:0003798a  cmp r0,r26
ram:0003798c  ble 0x000379a2
ram:0003798e  mov r29,r6
ram:00037990  mov 0x1,r7
ram:00037992  jarl 0x0003756a,lp
ram:00037996  mov r26,r12
ram:00037998  ld.hu 0x0[r29],r11
ram:0003799c  add r12,r11
ram:0003799e  st.h r11,0x0[r29]
ram:000379a2  LAB_ram_000379a2: mov r24,r10
ram:000379a4  mov r10,r11
ram:000379a6  zxb r11
ram:000379a8  mov r11,r10
ram:000379aa  ld.w 0x18[sp],lp
ram:000379ae  ld.w 0x0[sp],r29
ram:000379b2  ld.w 0x4[sp],r28
ram:000379b6  ld.w 0x8[sp],r27
ram:000379ba  ld.w 0xc[sp],r26
ram:000379be  ld.w 0x10[sp],r25
ram:000379c2  ld.w 0x14[sp],r24
ram:000379c6  addi 0x1c,sp,sp
ram:000379ca  jmp [lp]
*/
