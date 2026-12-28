// FUN_ram_00038216 @ ram:00038216  (524 bytes)

undefined4 FUN_ram_00038216(ushort *param_1,int param_2,ushort param_3)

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
    FUN_ram_000abd0e(*(undefined4 *)(param_1 + 4),(uVar5 + param_2) - (uint)param_1[2],param_1[2]);
    *param_1 = 0;
    param_1[1] = param_1[2];
    FUN_ram_00037fc0(param_1,1);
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
      FUN_ram_000abd0e(((uint)param_1[1] -
                       (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) <<
                       ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4),param_2,uVar5);
    }
    else {
      FUN_ram_000abd0e(((uint)param_1[1] -
                       (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) <<
                       ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4),param_2,uVar5 - iVar4);
      FUN_ram_000abd0e(*(undefined4 *)(param_1 + 4),(uVar5 + param_2) - iVar4,iVar4);
    }
    param_1[1] = param_1[1] + param_3;
    if (0 < iVar3) {
      FUN_ram_00037fc0(param_1,1);
      *param_1 = *param_1 + (short)iVar3;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00038216  addi -0x1c,sp,sp
ram:0003821a  st.w lp,0x18[sp]
ram:0003821e  st.w r24,0x14[sp]
ram:00038222  st.w r25,0x10[sp]
ram:00038226  st.w r26,0xc[sp]
ram:0003822a  st.w r27,0x8[sp]
ram:0003822e  st.w r28,0x4[sp]
ram:00038232  st.w r29,0x0[sp]
ram:00038236  mov r6,r29
ram:00038238  mov r7,r25
ram:0003823a  mov r8,r28
ram:0003823c  zxh r28
ram:0003823e  mov 0x1,r24
ram:00038240  cmp r0,r25
ram:00038242  bne 0x0003824a
ram:00038244  mov 0x0,r24
ram:00038246  jr 0x000383f8
ram:0003824a  LAB_ram_0003824a: mov r28,r17
ram:0003824c  ld.hu 0x4[r29],r16
ram:00038250  cmp r16,r17
ram:00038252  bnh 0x000382ac
ram:00038254  mov r28,r15
ram:00038256  ld.hu 0x4[r29],r14
ram:0003825a  mov r15,r13
ram:0003825c  sub r14,r13
ram:0003825e  ld.hu 0x2[r29],r12
ram:00038262  ld.hu 0x0[r29],r11
ram:00038266  mov r12,r10
ram:00038268  sub r11,r10
ram:0003826a  mov r10,r17
ram:0003826c  add r13,r17
ram:0003826e  ld.hu 0xc[r29],r16
ram:00038272  add r17,r16
ram:00038274  st.h r16,0xc[r29]
ram:00038278  ld.w 0x8[r29],r6
ram:0003827c  mov r28,r15
ram:0003827e  add r25,r15
ram:00038280  ld.hu 0x4[r29],r13
ram:00038284  mov r15,r14
ram:00038286  sub r13,r14
ram:00038288  mov r14,r7
ram:0003828a  ld.hu 0x4[r29],r12
ram:0003828e  mov r12,r8
ram:00038290  jarl 0x000abd0e,lp
ram:00038294  st.h r0,0x0[r29]
ram:00038298  ld.hu 0x4[r29],r11
ram:0003829c  st.h r11,0x2[r29]
ram:000382a0  mov r29,r6
ram:000382a2  mov 0x1,r7
ram:000382a4  jarl 0x00037fc0,lp
ram:000382a8  jr 0x000383f8
ram:000382ac  LAB_ram_000382ac: ld.hu 0x2[r29],r10
ram:000382b0  ld.hu 0x0[r29],r17
ram:000382b4  mov r10,r16
ram:000382b6  sub r17,r16
ram:000382b8  mov r28,r15
ram:000382ba  mov r15,r14
ram:000382bc  add r16,r14
ram:000382be  ld.hu 0x4[r29],r13
ram:000382c2  mov r14,r26
ram:000382c4  sub r13,r26
ram:000382c6  ld.hu 0x2[r29],r12
ram:000382ca  mov r28,r11
ram:000382cc  ori 0xffff,r0,r17
ram:000382d0  mov r17,r10
ram:000382d2  sub r11,r10
ram:000382d4  mov r10,r16
ram:000382d6  sub r26,r16
ram:000382d8  cmp r16,r12
ram:000382da  blt 0x0003831c
ram:000382dc  ld.hu 0x0[r29],r14
ram:000382e0  mov r14,r15
ram:000382e2  ld.hu 0x4[r29],r13
ram:000382e6  div r13,r15,r0
ram:000382ea  mov r15,r12
ram:000382ec  zxh r12
ram:000382ee  mov r12,r10
ram:000382f0  ld.hu 0x4[r29],r17
ram:000382f4  mulu r17,r10,r0
ram:000382f8  mov r10,r11
ram:000382fa  mov r11,r16
ram:000382fc  zxh r16
ram:000382fe  mov r16,r10
ram:00038300  mov r10,r15
ram:00038302  mov r15,r14
ram:00038304  ld.hu 0x0[r29],r13
ram:00038308  sub r14,r13
ram:0003830a  st.h r13,0x0[r29]
ram:0003830e  mov r10,r12
ram:00038310  mov r12,r11
ram:00038312  ld.hu 0x2[r29],r10
ram:00038316  sub r11,r10
ram:00038318  st.h r10,0x2[r29]
ram:0003831c  LAB_ram_0003831c: ld.hu 0x2[r29],r17
ram:00038320  ld.hu 0x2[r29],r16
ram:00038324  ld.bu 0xe[r29],r15
ram:00038328  mov r16,r14
ram:0003832a  sar r15,r14
ram:0003832e  ld.bu 0xe[r29],r13
ram:00038332  mov r14,r12
ram:00038334  shl r13,r12
ram:00038338  mov r17,r11
ram:0003833a  sub r12,r11
ram:0003833c  mov r28,r10
ram:0003833e  mov r10,r17
ram:00038340  add r11,r17
ram:00038342  ld.hu 0x4[r29],r16
ram:00038346  mov r17,r27
ram:00038348  sub r16,r27
ram:0003834a  cmp r0,r27
ram:0003834c  ble 0x0003839e
ram:0003834e  ld.hu 0x2[r29],r15
ram:00038352  ld.hu 0x2[r29],r14
ram:00038356  ld.bu 0xe[r29],r13
ram:0003835a  mov r14,r12
ram:0003835c  sar r13,r12
ram:00038360  ld.bu 0xe[r29],r11
ram:00038364  mov r12,r10
ram:00038366  shl r11,r10
ram:0003836a  mov r15,r17
ram:0003836c  sub r10,r17
ram:0003836e  ld.w 0x8[r29],r15
ram:00038372  mov r17,r16
ram:00038374  add r15,r16
ram:00038376  mov r16,r6
ram:00038378  mov r25,r7
ram:0003837a  mov r28,r14
ram:0003837c  mov r14,r13
ram:0003837e  sub r27,r13
ram:00038380  mov r13,r8
ram:00038382  jarl 0x000abd0e,lp
ram:00038386  ld.w 0x8[r29],r6
ram:0003838a  mov r28,r12
ram:0003838c  add r25,r12
ram:0003838e  mov r12,r11
ram:00038390  sub r27,r11
ram:00038392  mov r11,r7
ram:00038394  mov r27,r10
ram:00038396  mov r10,r8
ram:00038398  jarl 0x000abd0e,lp
ram:0003839c  br 0x000383d2
ram:0003839e  LAB_ram_0003839e: ld.hu 0x2[r29],r17
ram:000383a2  ld.hu 0x2[r29],r16
ram:000383a6  ld.bu 0xe[r29],r15
ram:000383aa  mov r16,r14
ram:000383ac  sar r15,r14
ram:000383b0  ld.bu 0xe[r29],r13
ram:000383b4  mov r14,r12
ram:000383b6  shl r13,r12
ram:000383ba  mov r17,r11
ram:000383bc  sub r12,r11
ram:000383be  ld.w 0x8[r29],r17
ram:000383c2  mov r11,r10
ram:000383c4  add r17,r10
ram:000383c6  mov r10,r6
ram:000383c8  mov r25,r7
ram:000383ca  mov r28,r16
ram:000383cc  mov r16,r8
ram:000383ce  jarl 0x000abd0e,lp
ram:000383d2  LAB_ram_000383d2: mov r28,r15
ram:000383d4  mov r15,r14
ram:000383d6  ld.hu 0x2[r29],r13
ram:000383da  add r14,r13
ram:000383dc  st.h r13,0x2[r29]
ram:000383e0  cmp r0,r26
ram:000383e2  ble 0x000383f8
ram:000383e4  mov r29,r6
ram:000383e6  mov 0x1,r7
ram:000383e8  jarl 0x00037fc0,lp
ram:000383ec  mov r26,r12
ram:000383ee  ld.hu 0x0[r29],r11
ram:000383f2  add r12,r11
ram:000383f4  st.h r11,0x0[r29]
ram:000383f8  LAB_ram_000383f8: mov r24,r10
ram:000383fa  mov r10,r11
ram:000383fc  zxb r11
ram:000383fe  mov r11,r10
ram:00038400  ld.w 0x18[sp],lp
ram:00038404  ld.w 0x0[sp],r29
ram:00038408  ld.w 0x4[sp],r28
ram:0003840c  ld.w 0x8[sp],r27
ram:00038410  ld.w 0xc[sp],r26
ram:00038414  ld.w 0x10[sp],r25
ram:00038418  ld.w 0x14[sp],r24
ram:0003841c  addi 0x1c,sp,sp
ram:00038420  jmp [lp]
*/
