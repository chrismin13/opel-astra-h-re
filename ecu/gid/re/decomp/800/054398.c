// FUN_ram_00054398 @ ram:00054398  (286 bytes)

void FUN_ram_00054398(ushort *param_1,ushort param_2,char param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar4 = 10;
  if ((param_2 & 0xff) < 0xb) {
    uVar4 = param_2 & 0xff;
  }
  if (param_3 == '\0') {
    uVar5 = 0;
    while ((uVar5 < uVar4 && (*param_1 != 0))) {
      uVar3 = *param_1 - 1;
      *param_1 = (ushort)uVar3;
      uVar2 = FUN_ram_000541ae(&DAT_ram_0105a260,param_1);
      param_1[(uVar3 & 0x7f) + 2] = uVar2;
      uVar2 = *param_1;
      if (param_1[(uVar2 & 0x7f) + 2] == 0xffff) {
        *param_1 = uVar2 + 1;
      }
      else if (uVar2 + 0x80 <= (uint)param_1[1]) {
        FUN_ram_000540d0(param_1,1,1);
      }
      uVar5 = uVar5 + 1;
    }
  }
  else {
    uVar5 = 0;
    while ((uVar5 < uVar4 && (uVar2 = param_1[1], (uint)uVar2 < (uint)param_1[0x82]))) {
      uVar1 = FUN_ram_000541ae(&DAT_ram_0105a260,param_1);
      param_1[(uVar2 & 0x7f) + 2] = uVar1;
      if ((param_1[((int)(short)param_1[1] & 0x7fU) + 2] != 0xffff) &&
         (uVar2 = param_1[1], param_1[1] = uVar2 + 1, *param_1 + 0x80 <= (uint)(ushort)(uVar2 + 1)))
      {
        FUN_ram_000540d0(param_1,1,0);
      }
      uVar5 = uVar5 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00054398  addi -0x14,sp,sp
ram:0005439c  st.w lp,0x10[sp]
ram:000543a0  st.w r26,0xc[sp]
ram:000543a4  st.w r27,0x8[sp]
ram:000543a8  st.w r28,0x4[sp]
ram:000543ac  st.w r29,0x0[sp]
ram:000543b0  mov r6,r29
ram:000543b2  mov r7,r28
ram:000543b4  zxb r28
ram:000543b6  zxb r8
ram:000543b8  mov 0xa,r16
ram:000543ba  cmp 0xa,r28
ram:000543bc  bh 0x000543c2
ram:000543be  mov r28,r16
ram:000543c0  zxb r16
ram:000543c2  LAB_ram_000543c2: mov r16,r28
ram:000543c4  cmp r0,r8
ram:000543c6  be 0x00054434
ram:000543c8  mov 0x0,r27
ram:000543ca  br 0x00054422
ram:000543cc  LAB_ram_000543cc: andi 0x7f,r15,r26
ram:000543d0  shl 0x1,r26
ram:000543d2  add r29,r26
ram:000543d4  mov r29,r7
ram:000543d6  mov 0x105a260,r6
ram:000543dc  jarl 0x000541ae,lp
ram:000543e0  st.h r10,0x4[r26]
ram:000543e4  ld.h 0x2[r29],r14
ram:000543e8  andi 0x7f,r14,r13
ram:000543ec  shl 0x1,r13
ram:000543ee  add r29,r13
ram:000543f0  ld.hu 0x4[r13],r14
ram:000543f4  xori 0xffff,r14,r0
ram:000543f8  be 0x0005441e
ram:000543fa  ld.hu 0x2[r29],r13
ram:000543fe  ld.hu 0x0[r29],r11
ram:00054402  add 0x1,r13
ram:00054404  st.h r13,0x2[r29]
ram:00054408  andi 0xffff,r13,r12
ram:0005440c  addi 0x80,r11,r10
ram:00054410  cmp r10,r12
ram:00054412  blt 0x0005441e
ram:00054414  mov r29,r6
ram:00054416  mov 0x1,r7
ram:00054418  mov 0x0,r8
ram:0005441a  jarl 0x000540d0,lp
ram:0005441e  LAB_ram_0005441e: add 0x1,r27
ram:00054420  zxh r27
ram:00054422  LAB_ram_00054422: cmp r28,r27
ram:00054424  bnc 0x0005449c
ram:00054426  ld.hu 0x104[r29],r14
ram:0005442a  ld.hu 0x2[r29],r15
ram:0005442e  cmp r14,r15
ram:00054430  bc 0x000543cc
ram:00054432  br 0x0005449c
ram:00054434  LAB_ram_00054434: mov r8,r27
ram:00054436  br 0x00054490
ram:00054438  LAB_ram_00054438: add -0x1,r13
ram:0005443a  st.h r13,0x0[r29]
ram:0005443e  andi 0x7f,r13,r26
ram:00054442  shl 0x1,r26
ram:00054444  add r29,r26
ram:00054446  mov r29,r7
ram:00054448  mov 0x105a260,r6
ram:0005444e  jarl 0x000541ae,lp
ram:00054452  st.h r10,0x4[r26]
ram:00054456  ld.hu 0x0[r29],r10
ram:0005445a  andi 0x7f,r10,r11
ram:0005445e  shl 0x1,r11
ram:00054460  add r29,r11
ram:00054462  ld.hu 0x4[r11],r12
ram:00054466  xori 0xffff,r12,r0
ram:0005446a  be 0x00054484
ram:0005446c  ld.hu 0x2[r29],r11
ram:00054470  addi 0x80,r10,r17
ram:00054474  cmp r17,r11
ram:00054476  blt 0x0005448c
ram:00054478  mov r29,r6
ram:0005447a  mov 0x1,r7
ram:0005447c  mov 0x1,r8
ram:0005447e  jarl 0x000540d0,lp
ram:00054482  br 0x0005448c
ram:00054484  LAB_ram_00054484: addi 0x1,r10,r16
ram:00054488  st.h r16,0x0[r29]
ram:0005448c  LAB_ram_0005448c: add 0x1,r27
ram:0005448e  zxh r27
ram:00054490  LAB_ram_00054490: cmp r28,r27
ram:00054492  bnc 0x0005449c
ram:00054494  ld.hu 0x0[r29],r13
ram:00054498  cmp r0,r13
ram:0005449a  bne 0x00054438
ram:0005449c  LAB_ram_0005449c: ld.w 0xc[sp],r26
ram:000544a0  ld.w 0x8[sp],r27
ram:000544a4  ld.w 0x4[sp],r28
ram:000544a8  ld.w 0x0[sp],r29
ram:000544ac  ld.w 0x10[sp],lp
ram:000544b0  addi 0x14,sp,sp
ram:000544b4  jmp [lp]
*/
