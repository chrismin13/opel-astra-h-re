// FUN_ram_000c0372 @ ram:000c0372  (306 bytes)

uint FUN_ram_000c0372(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_2 < param_1) {
    if (param_2 >> 0xf == 0 && -1 < (int)param_1) {
      uVar2 = FUN_ram_000c0358(param_1,(int)(short)param_2);
    }
    else {
      uVar5 = 0;
      uVar2 = 0;
      uVar3 = FUN_ram_000c01c0(param_2);
      param_2 = param_2 << (uVar3 & 0x1f);
      if ((uVar3 & 0xffff) != 0) {
        uVar5 = param_1 >> (0x20 - (uVar3 & 0xffff) & 0x1f);
        param_1 = param_1 << (uVar3 & 0x1f);
      }
      bVar1 = true;
      while( true ) {
        iVar4 = FUN_ram_000c0358(uVar5 >> 2,param_2 >> 0x11);
        iVar4 = iVar4 * 2 + 1;
        uVar3 = param_2 * 0x10000 * iVar4;
        uVar5 = uVar5 - ((uint)(param_1 < uVar3) +
                        ((param_2 & 0xffff) * iVar4 >> 0x10) + (param_2 >> 0x10) * iVar4);
        param_1 = param_1 - uVar3;
        while (uVar2 = uVar2 + iVar4, (uVar5 & 0x80000000) != 0) {
          iVar4 = -1;
          uVar3 = param_2 * 0x10000 + param_1;
          uVar5 = uVar5 + (uint)(uVar3 < param_1) + (param_2 >> 0x10);
          param_1 = uVar3;
        }
        if (!bVar1) break;
        uVar5 = uVar5 << 0x10 | param_1 >> 0x10;
        param_1 = param_1 << 0x10;
        uVar2 = uVar2 * 0x10000;
        bVar1 = false;
      }
    }
  }
  else {
    uVar2 = (uint)(param_1 == param_2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000c0372  addi -0x28,sp,sp
ram:000c0376  st.w lp,0x24[sp]
ram:000c037a  st.w r28,0x20[sp]
ram:000c037e  addi 0x20,sp,r28
ram:000c0382  st.w r25,0x1c[sp]
ram:000c0386  st.w r26,0x18[sp]
ram:000c038a  st.w r27,0x14[sp]
ram:000c038e  st.w r29,0x10[sp]
ram:000c0392  cmp r0,r7
ram:000c0394  bne 0x000c039a
ram:000c0396  mov -0x1,r10
ram:000c0398  br 0x000c0486
ram:000c039a  LAB_ram_000c039a: cmp r7,r6
ram:000c039c  bh 0x000c03a6
ram:000c039e  cmp r7,r6
ram:000c03a0  setfe r10
ram:000c03a4  br 0x000c0486
ram:000c03a6  LAB_ram_000c03a6: mov r6,r29
ram:000c03a8  mov r7,r26
ram:000c03aa  mov r29,r12
ram:000c03ac  shr 0x1f,r12
ram:000c03ae  mov r26,r10
ram:000c03b0  shr 0xf,r10
ram:000c03b2  or r12,r10
ram:000c03b4  bne 0x000c03c6
ram:000c03b6  mov r29,r9
ram:000c03b8  mov r9,r6
ram:000c03ba  mov r26,r8
ram:000c03bc  sxh r8
ram:000c03be  mov r8,r7
ram:000c03c0  jarl 0x000c0358,lp
ram:000c03c4  br 0x000c0486
ram:000c03c6  LAB_ram_000c03c6: mov 0x0,r27
ram:000c03c8  mov 0x0,r25
ram:000c03ca  mov r26,r6
ram:000c03cc  jarl 0x000c01c0,lp
ram:000c03d0  mov r10,r7
ram:000c03d2  zxh r7
ram:000c03d4  shl r7,r26
ram:000c03d8  cmp r0,r7
ram:000c03da  be 0x000c03ec
ram:000c03dc  movea 0x20,r0,r12
ram:000c03e0  sub r7,r12
ram:000c03e2  mov r29,r27
ram:000c03e4  shr r12,r27
ram:000c03e8  shl r7,r29
ram:000c03ec  LAB_ram_000c03ec: mov r26,r14
ram:000c03ee  shl 0x10,r14
ram:000c03f0  st.w r14,0x0[sp]
ram:000c03f4  mov r26,r14
ram:000c03f6  shr 0x10,r14
ram:000c03f8  st.w r14,0x4[sp]
ram:000c03fc  andi 0xffff,r26,r14
ram:000c0400  st.w r14,0xc[sp]
ram:000c0404  shr 0x11,r26
ram:000c0406  mov 0x1,r14
ram:000c0408  st.h r14,0xa[sp]
ram:000c040c  LAB_ram_000c040c: mov r27,r6
ram:000c040e  shr 0x2,r6
ram:000c0410  mov r26,r7
ram:000c0412  jarl 0x000c0358,lp
ram:000c0416  ld.w 0x0[sp],r8
ram:000c041a  ld.w 0xc[sp],r6
ram:000c041e  shl 0x1,r10
ram:000c0420  ld.w 0x4[sp],r9
ram:000c0424  addi 0x1,r10,r7
ram:000c0428  mulu r7,r6,r0
ram:000c042c  mulu r7,r8,r0
ram:000c0430  mulu r7,r9,r0
ram:000c0434  shr 0x10,r6
ram:000c0436  add r9,r6
ram:000c0438  cmp r8,r29
ram:000c043a  setfc r11
ram:000c043e  add r6,r11
ram:000c0440  sub r11,r27
ram:000c0442  sub r8,r29
ram:000c0444  br 0x000c045e
ram:000c0446  LAB_ram_000c0446: ld.w 0x0[sp],r6
ram:000c044a  ld.w 0x4[sp],r13
ram:000c044e  mov -0x1,r7
ram:000c0450  add r29,r6
ram:000c0452  cmp r29,r6
ram:000c0454  setfc r9
ram:000c0458  add r13,r9
ram:000c045a  add r9,r27
ram:000c045c  mov r6,r29
ram:000c045e  LAB_ram_000c045e: add r7,r25
ram:000c0460  movhi -0x8000,r0,r7
ram:000c0464  and r27,r7
ram:000c0466  bne 0x000c0446
ram:000c0468  ld.hu 0xa[sp],r12
ram:000c046c  cmp r0,r12
ram:000c046e  bne 0x000c0474
ram:000c0470  mov r25,r10
ram:000c0472  br 0x000c0486
ram:000c0474  LAB_ram_000c0474: shl 0x10,r27
ram:000c0476  mov r29,r11
ram:000c0478  shr 0x10,r11
ram:000c047a  or r11,r27
ram:000c047c  shl 0x10,r29
ram:000c047e  shl 0x10,r25
ram:000c0480  st.h r0,0xa[sp]
ram:000c0484  br 0x000c040c
ram:000c0486  LAB_ram_000c0486: ld.w 0x1c[sp],r25
ram:000c048a  ld.w 0x18[sp],r26
ram:000c048e  ld.w 0x14[sp],r27
ram:000c0492  ld.w 0x10[sp],r29
ram:000c0496  ld.w 0x24[sp],lp
ram:000c049a  ld.w 0x20[sp],r28
ram:000c049e  addi 0x28,sp,sp
ram:000c04a2  jmp [lp]
*/
