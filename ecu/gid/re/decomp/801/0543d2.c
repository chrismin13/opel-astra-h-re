// FUN_ram_000543d2 @ ram:000543d2  (286 bytes)

void FUN_ram_000543d2(ushort *param_1,ushort param_2,char param_3)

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
      uVar2 = FUN_ram_000541e8(&DAT_ram_0105ab88,param_1);
      param_1[(uVar3 & 0x7f) + 2] = uVar2;
      uVar2 = *param_1;
      if (param_1[(uVar2 & 0x7f) + 2] == 0xffff) {
        *param_1 = uVar2 + 1;
      }
      else if (uVar2 + 0x80 <= (uint)param_1[1]) {
        FUN_ram_0005410a(param_1,1,1);
      }
      uVar5 = uVar5 + 1;
    }
  }
  else {
    uVar5 = 0;
    while ((uVar5 < uVar4 && (uVar2 = param_1[1], (uint)uVar2 < (uint)param_1[0x82]))) {
      uVar1 = FUN_ram_000541e8(&DAT_ram_0105ab88,param_1);
      param_1[(uVar2 & 0x7f) + 2] = uVar1;
      if ((param_1[((int)(short)param_1[1] & 0x7fU) + 2] != 0xffff) &&
         (uVar2 = param_1[1], param_1[1] = uVar2 + 1, *param_1 + 0x80 <= (uint)(ushort)(uVar2 + 1)))
      {
        FUN_ram_0005410a(param_1,1,0);
      }
      uVar5 = uVar5 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000543d2  addi -0x14,sp,sp
ram:000543d6  st.w lp,0x10[sp]
ram:000543da  st.w r26,0xc[sp]
ram:000543de  st.w r27,0x8[sp]
ram:000543e2  st.w r28,0x4[sp]
ram:000543e6  st.w r29,0x0[sp]
ram:000543ea  mov r6,r29
ram:000543ec  mov r7,r28
ram:000543ee  zxb r28
ram:000543f0  zxb r8
ram:000543f2  mov 0xa,r16
ram:000543f4  cmp 0xa,r28
ram:000543f6  bh 0x000543fc
ram:000543f8  mov r28,r16
ram:000543fa  zxb r16
ram:000543fc  LAB_ram_000543fc: mov r16,r28
ram:000543fe  cmp r0,r8
ram:00054400  be 0x0005446e
ram:00054402  mov 0x0,r27
ram:00054404  br 0x0005445c
ram:00054406  LAB_ram_00054406: andi 0x7f,r15,r26
ram:0005440a  shl 0x1,r26
ram:0005440c  add r29,r26
ram:0005440e  mov r29,r7
ram:00054410  mov 0x105ab88,r6
ram:00054416  jarl 0x000541e8,lp
ram:0005441a  st.h r10,0x4[r26]
ram:0005441e  ld.h 0x2[r29],r14
ram:00054422  andi 0x7f,r14,r13
ram:00054426  shl 0x1,r13
ram:00054428  add r29,r13
ram:0005442a  ld.hu 0x4[r13],r14
ram:0005442e  xori 0xffff,r14,r0
ram:00054432  be 0x00054458
ram:00054434  ld.hu 0x2[r29],r13
ram:00054438  ld.hu 0x0[r29],r11
ram:0005443c  add 0x1,r13
ram:0005443e  st.h r13,0x2[r29]
ram:00054442  andi 0xffff,r13,r12
ram:00054446  addi 0x80,r11,r10
ram:0005444a  cmp r10,r12
ram:0005444c  blt 0x00054458
ram:0005444e  mov r29,r6
ram:00054450  mov 0x1,r7
ram:00054452  mov 0x0,r8
ram:00054454  jarl 0x0005410a,lp
ram:00054458  LAB_ram_00054458: add 0x1,r27
ram:0005445a  zxh r27
ram:0005445c  LAB_ram_0005445c: cmp r28,r27
ram:0005445e  bnc 0x000544d6
ram:00054460  ld.hu 0x104[r29],r14
ram:00054464  ld.hu 0x2[r29],r15
ram:00054468  cmp r14,r15
ram:0005446a  bc 0x00054406
ram:0005446c  br 0x000544d6
ram:0005446e  LAB_ram_0005446e: mov r8,r27
ram:00054470  br 0x000544ca
ram:00054472  LAB_ram_00054472: add -0x1,r13
ram:00054474  st.h r13,0x0[r29]
ram:00054478  andi 0x7f,r13,r26
ram:0005447c  shl 0x1,r26
ram:0005447e  add r29,r26
ram:00054480  mov r29,r7
ram:00054482  mov 0x105ab88,r6
ram:00054488  jarl 0x000541e8,lp
ram:0005448c  st.h r10,0x4[r26]
ram:00054490  ld.hu 0x0[r29],r10
ram:00054494  andi 0x7f,r10,r11
ram:00054498  shl 0x1,r11
ram:0005449a  add r29,r11
ram:0005449c  ld.hu 0x4[r11],r12
ram:000544a0  xori 0xffff,r12,r0
ram:000544a4  be 0x000544be
ram:000544a6  ld.hu 0x2[r29],r11
ram:000544aa  addi 0x80,r10,r17
ram:000544ae  cmp r17,r11
ram:000544b0  blt 0x000544c6
ram:000544b2  mov r29,r6
ram:000544b4  mov 0x1,r7
ram:000544b6  mov 0x1,r8
ram:000544b8  jarl 0x0005410a,lp
ram:000544bc  br 0x000544c6
ram:000544be  LAB_ram_000544be: addi 0x1,r10,r16
ram:000544c2  st.h r16,0x0[r29]
ram:000544c6  LAB_ram_000544c6: add 0x1,r27
ram:000544c8  zxh r27
ram:000544ca  LAB_ram_000544ca: cmp r28,r27
ram:000544cc  bnc 0x000544d6
ram:000544ce  ld.hu 0x0[r29],r13
ram:000544d2  cmp r0,r13
ram:000544d4  bne 0x00054472
ram:000544d6  LAB_ram_000544d6: ld.w 0xc[sp],r26
ram:000544da  ld.w 0x8[sp],r27
ram:000544de  ld.w 0x4[sp],r28
ram:000544e2  ld.w 0x0[sp],r29
ram:000544e6  ld.w 0x10[sp],lp
ram:000544ea  addi 0x14,sp,sp
ram:000544ee  jmp [lp]
*/
