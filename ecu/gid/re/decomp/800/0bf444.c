// FUN_ram_000bf444 @ ram:000bf444  (346 bytes)

uint FUN_ram_000bf444(uint param_1,uint param_2)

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
ram:000bf444  addi -0x14,sp,sp
ram:000bf448  st.w r27,0x10[sp]
ram:000bf44c  st.w r28,0xc[sp]
ram:000bf450  st.w r29,0x8[sp]
ram:000bf454  st.w r7,0x0[sp]
ram:000bf458  mov r7,r11
ram:000bf45a  mov r11,r28
ram:000bf45c  xor r6,r7
ram:000bf45e  shr 0x1f,r7
ram:000bf460  shl 0x1f,r7
ram:000bf462  mov r6,r29
ram:000bf464  shl 0x1,r6
ram:000bf466  mov r6,r8
ram:000bf468  shl 0x1,r28
ram:000bf46a  be 0x000bf550
ram:000bf46c  cmp r0,r8
ram:000bf46e  be 0x000bf55c
ram:000bf470  mov r29,r8
ram:000bf472  shl 0x1,r8
ram:000bf474  mov r8,r6
ram:000bf476  shr 0x18,r6
ram:000bf478  shl 0x8,r29
ram:000bf47a  movhi -0x8000,r0,r9
ram:000bf47e  or r9,r29
ram:000bf480  mov r28,r10
ram:000bf482  shr 0x18,r10
ram:000bf484  mov r10,r27
ram:000bf486  mov r11,r12
ram:000bf488  shl 0x8,r12
ram:000bf48a  or r9,r12
ram:000bf48c  addi -0xff,r6,r0
ram:000bf490  be 0x000bf560
ram:000bf492  addi -0xff,r27,r0
ram:000bf496  be 0x000bf576
ram:000bf498  sub r27,r6
ram:000bf49a  addi 0x7e,r6,r8
ram:000bf49e  movhi 0x7f00,r0,r6
ram:000bf4a2  xor r12,r6
ram:000bf4a4  mov r6,r11
ram:000bf4a6  shr 0x4,r11
ram:000bf4a8  sub r11,r6
ram:000bf4aa  mov r12,r9
ram:000bf4ac  mulu r6,r9,r10
ram:000bf4b0  not r10,r9
ram:000bf4b2  mulu r6,r9,r10
ram:000bf4b6  mov r12,r9
ram:000bf4b8  mov r10,r6
ram:000bf4ba  shl 0x1,r6
ram:000bf4bc  mulu r6,r9,r10
ram:000bf4c0  not r10,r9
ram:000bf4c2  mulu r6,r9,r10
ram:000bf4c6  mov r10,r6
ram:000bf4c8  shl 0x1,r6
ram:000bf4ca  mulu r6,r12,r10
ram:000bf4ce  not r10,r9
ram:000bf4d0  mulu r6,r9,r10
ram:000bf4d4  mulu r29,r10,r10
ram:000bf4d8  shl 0x1,r10
ram:000bf4da  mov r10,r6
ram:000bf4dc  shr 0x1f,r10
ram:000bf4de  xori 0x1,r10,r9
ram:000bf4e2  mov r7,r10
ram:000bf4e4  shl r9,r6
ram:000bf4e8  sub r9,r8
ram:000bf4ea  addi -0xfe,r8,r0
ram:000bf4ee  bge 0x000bf544
ram:000bf4f0  cmp r0,r6
ram:000bf4f2  bne 0x000bf4f8
ram:000bf4f4  mov r6,r8
ram:000bf4f6  mov 0x0,r10
ram:000bf4f8  LAB_ram_000bf4f8: mov 0x8,r7
ram:000bf4fa  cmp r0,r8
ram:000bf4fc  bge 0x000bf520
ram:000bf4fe  sub r8,r7
ram:000bf500  mov 0x0,r8
ram:000bf502  addi -0x21,r7,r0
ram:000bf506  bnc 0x000bf50c
ram:000bf508  mov 0x0,r6
ram:000bf50a  br 0x000bf520
ram:000bf50c  LAB_ram_000bf50c: addi -0x20,r7,r0
ram:000bf510  bne 0x000bf520
ram:000bf512  mov r6,r7
ram:000bf514  shr 0x1,r7
ram:000bf516  andi 0x1,r6,r6
ram:000bf51a  or r7,r6
ram:000bf51c  movea 0x1f,r0,r7
ram:000bf520  LAB_ram_000bf520: movea 0x20,r0,r12
ram:000bf524  sub r7,r12
ram:000bf526  mov r6,r9
ram:000bf528  shl r12,r9
ram:000bf52c  shr r7,r6
ram:000bf530  shl 0x17,r8
ram:000bf532  add r8,r6
ram:000bf534  shr 0x1f,r9
ram:000bf536  add r9,r6
ram:000bf538  mov r6,r8
ram:000bf53a  sar 0x17,r8
ram:000bf53c  cmp r0,r8
ram:000bf53e  bgt 0x000bf548
ram:000bf540  mov 0x0,r6
ram:000bf542  br 0x000bf548
ram:000bf544  LAB_ram_000bf544: movhi 0x7f80,r0,r6
ram:000bf548  LAB_ram_000bf548: or r6,r10
ram:000bf54a  st.w r10,0x4[sp]
ram:000bf54e  br 0x000bf58c
ram:000bf550  LAB_ram_000bf550: movhi 0x7f80,r0,r12
ram:000bf554  or r12,r7
ram:000bf556  cmp r0,r6
ram:000bf558  bne 0x000bf56e
ram:000bf55a  br 0x000bf56a
ram:000bf55c  LAB_ram_000bf55c: mov 0x0,r10
ram:000bf55e  br 0x000bf58c
ram:000bf560  LAB_ram_000bf560: shr 0x1,r8
ram:000bf562  or r8,r7
ram:000bf564  addi -0xff,r10,r0
ram:000bf568  bne 0x000bf56e
ram:000bf56a  LAB_ram_000bf56a: ori 0x400,r7,r7
ram:000bf56e  LAB_ram_000bf56e: st.w r7,0x0[sp]
ram:000bf572  mov r7,r10
ram:000bf574  br 0x000bf58c
ram:000bf576  LAB_ram_000bf576: movhi -0x100,r0,r10
ram:000bf57a  cmp r10,r28
ram:000bf57c  bne 0x000bf580
ram:000bf57e  mov 0x0,r11
ram:000bf580  LAB_ram_000bf580: mov r11,r10
ram:000bf582  shl 0x1,r10
ram:000bf584  shr 0x1,r10
ram:000bf586  or r7,r10
ram:000bf588  st.w r10,0x0[sp]
ram:000bf58c  LAB_ram_000bf58c: ld.w 0x10[sp],r27
ram:000bf590  ld.w 0xc[sp],r28
ram:000bf594  ld.w 0x8[sp],r29
ram:000bf598  addi 0x14,sp,sp
ram:000bf59c  jmp [lp]
*/
