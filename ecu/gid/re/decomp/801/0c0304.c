// FUN_ram_000c0304 @ ram:000c0304  (346 bytes)

uint FUN_ram_000c0304(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = (param_2 ^ param_1) & 0x80000000;
  if (param_2 << 1 == 0) {
    uVar3 = uVar3 | 0x7f800000;
    if (param_1 * 2 != 0) {
      return uVar3;
    }
  }
  else {
    if (param_1 * 2 == 0) {
      return 0;
    }
    uVar1 = (param_1 & 0x7fffffff) >> 0x17;
    uVar5 = (param_2 & 0x7fffffff) >> 0x17;
    uVar6 = param_2 << 8 | 0x80000000;
    if (uVar1 != 0xff) {
      if (uVar5 != 0xff) {
        uVar2 = (uVar6 ^ 0x7f000000) - ((uVar6 ^ 0x7f000000) >> 4);
        uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar6 * (ulonglong)uVar2 >> 0x20) *
                      (ulonglong)uVar2 >> 0x20) << 1;
        uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar6 * (ulonglong)uVar2 >> 0x20) *
                      (ulonglong)uVar2 >> 0x20) << 1;
        uVar6 = (uint)(((ulonglong)~(uint)((ulonglong)uVar6 * (ulonglong)uVar2 >> 0x20) *
                        (ulonglong)uVar2 >> 0x20) * (ulonglong)(param_1 << 8 | 0x80000000) >> 0x20);
        uVar2 = (uVar6 & 0x7fffffff) >> 0x1e ^ 1;
        uVar6 = (uVar6 << 1) << uVar2;
        iVar4 = ((uVar1 - uVar5) + 0x7e) - uVar2;
        if (iVar4 < 0xfe) {
          if (uVar6 == 0) {
            uVar3 = 0;
            iVar4 = 0;
          }
          uVar1 = 8;
          if (iVar4 < 0) {
            uVar1 = 8 - iVar4;
            iVar4 = 0;
            if (uVar1 < 0x21) {
              if (uVar1 == 0x20) {
                uVar6 = uVar6 & 1 | uVar6 >> 1;
                uVar1 = 0x1f;
              }
            }
            else {
              uVar6 = 0;
            }
          }
          uVar1 = ((uVar6 >> (uVar1 & 0x1f)) + iVar4 * 0x800000) -
                  ((int)(uVar6 << (0x20 - uVar1 & 0x1f)) >> 0x1f);
          if ((int)uVar1 >> 0x17 < 1) {
            uVar1 = 0;
          }
        }
        else {
          uVar1 = 0x7f800000;
        }
        return uVar3 | uVar1;
      }
      if (param_2 << 1 == -0x1000000) {
        param_2 = 0;
      }
      return param_2 & 0x7fffffff | uVar3;
    }
    uVar3 = uVar3 | param_1 & 0x7fffffff;
    if (uVar5 != 0xff) {
      return uVar3;
    }
  }
  return uVar3 | 0x400;
}


/* ---- disassembly ----
ram:000c0304  addi -0x14,sp,sp
ram:000c0308  st.w r27,0x10[sp]
ram:000c030c  st.w r28,0xc[sp]
ram:000c0310  st.w r29,0x8[sp]
ram:000c0314  st.w r7,0x0[sp]
ram:000c0318  mov r7,r11
ram:000c031a  mov r11,r28
ram:000c031c  xor r6,r7
ram:000c031e  shr 0x1f,r7
ram:000c0320  shl 0x1f,r7
ram:000c0322  mov r6,r29
ram:000c0324  shl 0x1,r6
ram:000c0326  mov r6,r8
ram:000c0328  shl 0x1,r28
ram:000c032a  be 0x000c0410
ram:000c032c  cmp r0,r8
ram:000c032e  be 0x000c041c
ram:000c0330  mov r29,r8
ram:000c0332  shl 0x1,r8
ram:000c0334  mov r8,r6
ram:000c0336  shr 0x18,r6
ram:000c0338  shl 0x8,r29
ram:000c033a  movhi -0x8000,r0,r9
ram:000c033e  or r9,r29
ram:000c0340  mov r28,r10
ram:000c0342  shr 0x18,r10
ram:000c0344  mov r10,r27
ram:000c0346  mov r11,r12
ram:000c0348  shl 0x8,r12
ram:000c034a  or r9,r12
ram:000c034c  addi -0xff,r6,r0
ram:000c0350  be 0x000c0420
ram:000c0352  addi -0xff,r27,r0
ram:000c0356  be 0x000c0436
ram:000c0358  sub r27,r6
ram:000c035a  addi 0x7e,r6,r8
ram:000c035e  movhi 0x7f00,r0,r6
ram:000c0362  xor r12,r6
ram:000c0364  mov r6,r11
ram:000c0366  shr 0x4,r11
ram:000c0368  sub r11,r6
ram:000c036a  mov r12,r9
ram:000c036c  mulu r6,r9,r10
ram:000c0370  not r10,r9
ram:000c0372  mulu r6,r9,r10
ram:000c0376  mov r12,r9
ram:000c0378  mov r10,r6
ram:000c037a  shl 0x1,r6
ram:000c037c  mulu r6,r9,r10
ram:000c0380  not r10,r9
ram:000c0382  mulu r6,r9,r10
ram:000c0386  mov r10,r6
ram:000c0388  shl 0x1,r6
ram:000c038a  mulu r6,r12,r10
ram:000c038e  not r10,r9
ram:000c0390  mulu r6,r9,r10
ram:000c0394  mulu r29,r10,r10
ram:000c0398  shl 0x1,r10
ram:000c039a  mov r10,r6
ram:000c039c  shr 0x1f,r10
ram:000c039e  xori 0x1,r10,r9
ram:000c03a2  mov r7,r10
ram:000c03a4  shl r9,r6
ram:000c03a8  sub r9,r8
ram:000c03aa  addi -0xfe,r8,r0
ram:000c03ae  bge 0x000c0404
ram:000c03b0  cmp r0,r6
ram:000c03b2  bne 0x000c03b8
ram:000c03b4  mov r6,r8
ram:000c03b6  mov 0x0,r10
ram:000c03b8  LAB_ram_000c03b8: mov 0x8,r7
ram:000c03ba  cmp r0,r8
ram:000c03bc  bge 0x000c03e0
ram:000c03be  sub r8,r7
ram:000c03c0  mov 0x0,r8
ram:000c03c2  addi -0x21,r7,r0
ram:000c03c6  bnc 0x000c03cc
ram:000c03c8  mov 0x0,r6
ram:000c03ca  br 0x000c03e0
ram:000c03cc  LAB_ram_000c03cc: addi -0x20,r7,r0
ram:000c03d0  bne 0x000c03e0
ram:000c03d2  mov r6,r7
ram:000c03d4  shr 0x1,r7
ram:000c03d6  andi 0x1,r6,r6
ram:000c03da  or r7,r6
ram:000c03dc  movea 0x1f,r0,r7
ram:000c03e0  LAB_ram_000c03e0: movea 0x20,r0,r12
ram:000c03e4  sub r7,r12
ram:000c03e6  mov r6,r9
ram:000c03e8  shl r12,r9
ram:000c03ec  shr r7,r6
ram:000c03f0  shl 0x17,r8
ram:000c03f2  add r8,r6
ram:000c03f4  shr 0x1f,r9
ram:000c03f6  add r9,r6
ram:000c03f8  mov r6,r8
ram:000c03fa  sar 0x17,r8
ram:000c03fc  cmp r0,r8
ram:000c03fe  bgt 0x000c0408
ram:000c0400  mov 0x0,r6
ram:000c0402  br 0x000c0408
ram:000c0404  LAB_ram_000c0404: movhi 0x7f80,r0,r6
ram:000c0408  LAB_ram_000c0408: or r6,r10
ram:000c040a  st.w r10,0x4[sp]
ram:000c040e  br 0x000c044c
ram:000c0410  LAB_ram_000c0410: movhi 0x7f80,r0,r12
ram:000c0414  or r12,r7
ram:000c0416  cmp r0,r6
ram:000c0418  bne 0x000c042e
ram:000c041a  br 0x000c042a
ram:000c041c  LAB_ram_000c041c: mov 0x0,r10
ram:000c041e  br 0x000c044c
ram:000c0420  LAB_ram_000c0420: shr 0x1,r8
ram:000c0422  or r8,r7
ram:000c0424  addi -0xff,r10,r0
ram:000c0428  bne 0x000c042e
ram:000c042a  LAB_ram_000c042a: ori 0x400,r7,r7
ram:000c042e  LAB_ram_000c042e: st.w r7,0x0[sp]
ram:000c0432  mov r7,r10
ram:000c0434  br 0x000c044c
ram:000c0436  LAB_ram_000c0436: movhi -0x100,r0,r10
ram:000c043a  cmp r10,r28
ram:000c043c  bne 0x000c0440
ram:000c043e  mov 0x0,r11
ram:000c0440  LAB_ram_000c0440: mov r11,r10
ram:000c0442  shl 0x1,r10
ram:000c0444  shr 0x1,r10
ram:000c0446  or r7,r10
ram:000c0448  st.w r10,0x0[sp]
ram:000c044c  LAB_ram_000c044c: ld.w 0x10[sp],r27
ram:000c0450  ld.w 0xc[sp],r28
ram:000c0454  ld.w 0x8[sp],r29
ram:000c0458  addi 0x14,sp,sp
ram:000c045c  jmp [lp]
*/
