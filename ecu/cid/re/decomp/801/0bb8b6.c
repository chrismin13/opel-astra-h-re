// udiv_32 @ ram:000bb8b6  (306 bytes)

/* Compiler helper */

uint udiv_32(uint param_1,uint param_2)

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
      uVar2 = udiv_16(param_1,(int)(short)param_2);
    }
    else {
      uVar5 = 0;
      uVar2 = 0;
      uVar3 = count_leading_zeros(param_2);
      param_2 = param_2 << (uVar3 & 0x1f);
      if ((uVar3 & 0xffff) != 0) {
        uVar5 = param_1 >> (0x20 - (uVar3 & 0xffff) & 0x1f);
        param_1 = param_1 << (uVar3 & 0x1f);
      }
      bVar1 = true;
      while( true ) {
        iVar4 = udiv_16(uVar5 >> 2,param_2 >> 0x11);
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
ram:000bb8b6  addi -0x28,sp,sp
ram:000bb8ba  st.w lp,0x24[sp]
ram:000bb8be  st.w r28,0x20[sp]
ram:000bb8c2  addi 0x20,sp,r28
ram:000bb8c6  st.w r25,0x1c[sp]
ram:000bb8ca  st.w r26,0x18[sp]
ram:000bb8ce  st.w r27,0x14[sp]
ram:000bb8d2  st.w r29,0x10[sp]
ram:000bb8d6  cmp r0,r7
ram:000bb8d8  bne 0x000bb8de
ram:000bb8da  mov -0x1,r10
ram:000bb8dc  br 0x000bb9ca
ram:000bb8de  LAB_ram_000bb8de: cmp r7,r6
ram:000bb8e0  bh 0x000bb8ea
ram:000bb8e2  cmp r7,r6
ram:000bb8e4  setfe r10
ram:000bb8e8  br 0x000bb9ca
ram:000bb8ea  LAB_ram_000bb8ea: mov r6,r29
ram:000bb8ec  mov r7,r26
ram:000bb8ee  mov r29,r12
ram:000bb8f0  shr 0x1f,r12
ram:000bb8f2  mov r26,r10
ram:000bb8f4  shr 0xf,r10
ram:000bb8f6  or r12,r10
ram:000bb8f8  bne 0x000bb90a
ram:000bb8fa  mov r29,r9
ram:000bb8fc  mov r9,r6
ram:000bb8fe  mov r26,r8
ram:000bb900  sxh r8
ram:000bb902  mov r8,r7
ram:000bb904  jarl 0x000bb89c,lp
ram:000bb908  br 0x000bb9ca
ram:000bb90a  LAB_ram_000bb90a: mov 0x0,r27
ram:000bb90c  mov 0x0,r25
ram:000bb90e  mov r26,r6
ram:000bb910  jarl 0x000bb704,lp
ram:000bb914  mov r10,r7
ram:000bb916  zxh r7
ram:000bb918  shl r7,r26
ram:000bb91c  cmp r0,r7
ram:000bb91e  be 0x000bb930
ram:000bb920  movea 0x20,r0,r12
ram:000bb924  sub r7,r12
ram:000bb926  mov r29,r27
ram:000bb928  shr r12,r27
ram:000bb92c  shl r7,r29
ram:000bb930  LAB_ram_000bb930: mov r26,r14
ram:000bb932  shl 0x10,r14
ram:000bb934  st.w r14,0x0[sp]
ram:000bb938  mov r26,r14
ram:000bb93a  shr 0x10,r14
ram:000bb93c  st.w r14,0x4[sp]
ram:000bb940  andi 0xffff,r26,r14
ram:000bb944  st.w r14,0xc[sp]
ram:000bb948  shr 0x11,r26
ram:000bb94a  mov 0x1,r14
ram:000bb94c  st.h r14,0xa[sp]
ram:000bb950  LAB_ram_000bb950: mov r27,r6
ram:000bb952  shr 0x2,r6
ram:000bb954  mov r26,r7
ram:000bb956  jarl 0x000bb89c,lp
ram:000bb95a  ld.w 0x0[sp],r8
ram:000bb95e  ld.w 0xc[sp],r6
ram:000bb962  shl 0x1,r10
ram:000bb964  ld.w 0x4[sp],r9
ram:000bb968  addi 0x1,r10,r7
ram:000bb96c  mulu r7,r6,r0
ram:000bb970  mulu r7,r8,r0
ram:000bb974  mulu r7,r9,r0
ram:000bb978  shr 0x10,r6
ram:000bb97a  add r9,r6
ram:000bb97c  cmp r8,r29
ram:000bb97e  setfc r11
ram:000bb982  add r6,r11
ram:000bb984  sub r11,r27
ram:000bb986  sub r8,r29
ram:000bb988  br 0x000bb9a2
ram:000bb98a  LAB_ram_000bb98a: ld.w 0x0[sp],r6
ram:000bb98e  ld.w 0x4[sp],r13
ram:000bb992  mov -0x1,r7
ram:000bb994  add r29,r6
ram:000bb996  cmp r29,r6
ram:000bb998  setfc r9
ram:000bb99c  add r13,r9
ram:000bb99e  add r9,r27
ram:000bb9a0  mov r6,r29
ram:000bb9a2  LAB_ram_000bb9a2: add r7,r25
ram:000bb9a4  movhi -0x8000,r0,r7
ram:000bb9a8  and r27,r7
ram:000bb9aa  bne 0x000bb98a
ram:000bb9ac  ld.hu 0xa[sp],r12
ram:000bb9b0  cmp r0,r12
ram:000bb9b2  bne 0x000bb9b8
ram:000bb9b4  mov r25,r10
ram:000bb9b6  br 0x000bb9ca
ram:000bb9b8  LAB_ram_000bb9b8: shl 0x10,r27
ram:000bb9ba  mov r29,r11
ram:000bb9bc  shr 0x10,r11
ram:000bb9be  or r11,r27
ram:000bb9c0  shl 0x10,r29
ram:000bb9c2  shl 0x10,r25
ram:000bb9c4  st.h r0,0xa[sp]
ram:000bb9c8  br 0x000bb950
ram:000bb9ca  LAB_ram_000bb9ca: ld.w 0x1c[sp],r25
ram:000bb9ce  ld.w 0x18[sp],r26
ram:000bb9d2  ld.w 0x14[sp],r27
ram:000bb9d6  ld.w 0x10[sp],r29
ram:000bb9da  ld.w 0x24[sp],lp
ram:000bb9de  ld.w 0x20[sp],r28
ram:000bb9e2  addi 0x28,sp,sp
ram:000bb9e6  jmp [lp]
*/
