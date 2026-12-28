// double_to_float @ ram:000b9044  (212 bytes)

/* Soft float */

uint double_to_float(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_2 & 0x80000000;
  uVar2 = (param_2 & 0x7fffffff) >> 0x14;
  if (uVar2 != 0) {
    if (uVar2 == 0x7ff) {
      uVar4 = uVar4 | (param_2 & 0xfffffff) << 3;
    }
    else {
      uVar3 = param_1 >> 0x15 | param_2 << 0xb | 0x80000000;
      if ((param_1 & 0x1fffff) != 0) {
        uVar3 = uVar3 | 1;
      }
      iVar1 = uVar2 - 0x381;
      if (iVar1 < 0xfe) {
        if (uVar3 == 0) {
          uVar4 = 0;
          iVar1 = 0;
        }
        uVar2 = 8;
        if (iVar1 < 0) {
          uVar2 = 8 - iVar1;
          iVar1 = 0;
          if (uVar2 < 0x21) {
            if (uVar2 == 0x20) {
              uVar3 = uVar3 & 1 | uVar3 >> 1;
              uVar2 = 0x1f;
            }
          }
          else {
            uVar3 = 0;
          }
        }
        iVar5 = uVar3 << (0x20 - uVar2 & 0x1f);
        uVar2 = ((uVar3 >> (uVar2 & 0x1f)) + iVar1 * 0x800000) - (iVar5 >> 0x1f) &
                ~(uint)(iVar5 == -0x80000000);
        if ((int)uVar2 >> 0x17 < 1) {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0x7f800000;
      }
      uVar4 = uVar2 | uVar4;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000b9044  addi -0x14,sp,sp
ram:000b9048  st.w r29,0x10[sp]
ram:000b904c  st.w r7,0xc[sp]
ram:000b9050  st.w r6,0x8[sp]
ram:000b9054  ld.w 0x8[sp],r11
ram:000b9058  mov r7,r6
ram:000b905a  mov r6,r10
ram:000b905c  shr 0x1f,r10
ram:000b905e  shl 0x1f,r10
ram:000b9060  mov r6,r8
ram:000b9062  shl 0x1,r8
ram:000b9064  shr 0x15,r8
ram:000b9066  be 0x000b910a
ram:000b9068  addi -0x7ff,r8,r0
ram:000b906c  be 0x000b9104
ram:000b906e  shl 0xb,r6
ram:000b9070  movhi -0x8000,r0,r7
ram:000b9074  or r7,r6
ram:000b9076  mov r11,r9
ram:000b9078  shr 0x15,r9
ram:000b907a  or r6,r9
ram:000b907c  shl 0xb,r11
ram:000b907e  be 0x000b9084
ram:000b9080  ori 0x1,r9,r9
ram:000b9084  LAB_ram_000b9084: addi -0x381,r8,r7
ram:000b9088  mov r9,r6
ram:000b908a  mov r10,r29
ram:000b908c  addi -0xfe,r7,r0
ram:000b9090  bge 0x000b90f6
ram:000b9092  cmp r0,r6
ram:000b9094  bne 0x000b909a
ram:000b9096  mov r6,r7
ram:000b9098  mov 0x0,r29
ram:000b909a  LAB_ram_000b909a: mov 0x8,r9
ram:000b909c  cmp r0,r7
ram:000b909e  bge 0x000b90c2
ram:000b90a0  sub r7,r9
ram:000b90a2  mov 0x0,r7
ram:000b90a4  addi -0x21,r9,r0
ram:000b90a8  bnc 0x000b90ae
ram:000b90aa  mov 0x0,r6
ram:000b90ac  br 0x000b90c2
ram:000b90ae  LAB_ram_000b90ae: addi -0x20,r9,r0
ram:000b90b2  bne 0x000b90c2
ram:000b90b4  mov r6,r10
ram:000b90b6  shr 0x1,r10
ram:000b90b8  andi 0x1,r6,r6
ram:000b90bc  or r10,r6
ram:000b90be  movea 0x1f,r0,r9
ram:000b90c2  LAB_ram_000b90c2: movea 0x20,r0,r8
ram:000b90c6  sub r9,r8
ram:000b90c8  mov r6,r10
ram:000b90ca  shl r8,r10
ram:000b90ce  shr r9,r6
ram:000b90d2  shl 0x17,r7
ram:000b90d4  add r7,r6
ram:000b90d6  mov r10,r11
ram:000b90d8  shr 0x1f,r11
ram:000b90da  add r11,r6
ram:000b90dc  movhi -0x8000,r0,r9
ram:000b90e0  cmp r9,r10
ram:000b90e2  setfe r10
ram:000b90e6  not r10,r8
ram:000b90e8  and r8,r6
ram:000b90ea  mov r6,r7
ram:000b90ec  sar 0x17,r7
ram:000b90ee  cmp r0,r7
ram:000b90f0  bgt 0x000b90fa
ram:000b90f2  mov 0x0,r6
ram:000b90f4  br 0x000b90fa
ram:000b90f6  LAB_ram_000b90f6: movhi 0x7f80,r0,r6
ram:000b90fa  LAB_ram_000b90fa: or r29,r6
ram:000b90fc  st.w r6,0x4[sp]
ram:000b9100  mov r6,r10
ram:000b9102  br 0x000b910e
ram:000b9104  LAB_ram_000b9104: shl 0x4,r6
ram:000b9106  shr 0x1,r6
ram:000b9108  or r6,r10
ram:000b910a  LAB_ram_000b910a: st.w r10,0x0[sp]
ram:000b910e  LAB_ram_000b910e: ld.w 0x10[sp],r29
ram:000b9112  addi 0x14,sp,sp
ram:000b9116  jmp [lp]
*/
