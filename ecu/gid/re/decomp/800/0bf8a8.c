// FUN_ram_000bf8a8 @ ram:000bf8a8  (324 bytes)

undefined8 FUN_ram_000bf8a8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_3,param_4);
  if ((param_2 == 0) && (param_4 == 0)) {
    uVar6 = 0;
    uVar3 = param_1 / param_3;
  }
  else {
    uVar3 = 0x80000000;
    if (param_2 == 0) {
      iVar7 = 0x1f;
      do {
        if ((param_1 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar7 = iVar7 + -1;
      } while (uVar3 != 0);
    }
    else {
      iVar7 = 0x3f;
      do {
        if ((param_2 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar7 = iVar7 + -1;
      } while (uVar3 != 0);
    }
    uVar3 = 0x80000000;
    if (param_4 == 0) {
      iVar5 = 0x1f;
      do {
        if ((param_3 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar5 = iVar5 + -1;
      } while (uVar3 != 0);
    }
    else {
      iVar5 = 0x3f;
      do {
        if ((param_4 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar5 = iVar5 + -1;
      } while (uVar3 != 0);
    }
    uVar6 = 0;
    uVar3 = 0;
    if (iVar5 <= iVar7) {
      iVar8 = iVar7 - iVar5;
      if (iVar7 != iVar5) {
        uVar9 = FUN_ram_000bf9ec(param_3,param_4,iVar8,iVar5,param_2,(int)param_2 >> 0x1f,param_1,
                                 param_2);
      }
      while( true ) {
        uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
        uVar2 = (uint)uVar9;
        if (iVar8 < 0) break;
        uVar4 = uVar3 >> 0x1f;
        uVar3 = uVar3 << 1;
        uVar6 = uVar6 << 1 | uVar4;
        if ((uVar2 < param_2) || ((param_2 == uVar2 && (uVar1 <= param_1)))) {
          param_2 = param_2 - ((param_1 < uVar1) + uVar2);
          param_1 = param_1 - uVar1;
          uVar3 = uVar3 | 1;
        }
        uVar9 = CONCAT44(uVar1 >> 1 | uVar2 << 0x1f,uVar2 >> 1);
        iVar8 = iVar8 + -1;
      }
    }
  }
  return CONCAT44(uVar3,uVar6);
}


/* ---- disassembly ----
ram:000bf8a8  addi -0x30,sp,sp
ram:000bf8ac  st.w lp,0x2c[sp]
ram:000bf8b0  st.w r25,0x28[sp]
ram:000bf8b4  st.w r26,0x24[sp]
ram:000bf8b8  st.w r27,0x20[sp]
ram:000bf8bc  st.w r28,0x1c[sp]
ram:000bf8c0  st.w r29,0x18[sp]
ram:000bf8c4  st.w r6,0x8[sp]
ram:000bf8c8  st.w r7,0xc[sp]
ram:000bf8cc  st.w r8,0x10[sp]
ram:000bf8d0  st.w r9,0x14[sp]
ram:000bf8d4  mov r7,r27
ram:000bf8d6  sar 0x1f,r27
ram:000bf8d8  st.w r7,0x0[sp]
ram:000bf8dc  st.w r27,0x4[sp]
ram:000bf8e0  mov r7,r6
ram:000bf8e2  cmp r0,r6
ram:000bf8e4  bne 0x000bf8fa
ram:000bf8e6  cmp r0,r9
ram:000bf8e8  bne 0x000bf8fa
ram:000bf8ea  ld.w 0x8[sp],r10
ram:000bf8ee  ld.w 0x10[sp],r12
ram:000bf8f2  mov r0,r11
ram:000bf8f4  divu r12,r10,r0
ram:000bf8f8  br 0x000bf9ce
ram:000bf8fa  LAB_ram_000bf8fa: movhi -0x8000,r0,r8
ram:000bf8fe  cmp r0,r6
ram:000bf900  be 0x000bf916
ram:000bf902  movea 0x3f,r0,r29
ram:000bf906  LAB_ram_000bf906: mov r6,r11
ram:000bf908  and r8,r11
ram:000bf90a  bne 0x000bf92a
ram:000bf90c  shr 0x1,r8
ram:000bf90e  add -0x1,r29
ram:000bf910  cmp r0,r8
ram:000bf912  bne 0x000bf906
ram:000bf914  br 0x000bf92a
ram:000bf916  LAB_ram_000bf916: movea 0x1f,r0,r29
ram:000bf91a  LAB_ram_000bf91a: ld.w 0x8[sp],r12
ram:000bf91e  and r8,r12
ram:000bf920  bne 0x000bf92a
ram:000bf922  shr 0x1,r8
ram:000bf924  add -0x1,r29
ram:000bf926  cmp r0,r8
ram:000bf928  bne 0x000bf91a
ram:000bf92a  LAB_ram_000bf92a: ld.w 0x14[sp],r6
ram:000bf92e  movhi -0x8000,r0,r8
ram:000bf932  cmp r0,r6
ram:000bf934  be 0x000bf94a
ram:000bf936  movea 0x3f,r0,r9
ram:000bf93a  LAB_ram_000bf93a: mov r6,r7
ram:000bf93c  and r8,r7
ram:000bf93e  bne 0x000bf95e
ram:000bf940  shr 0x1,r8
ram:000bf942  add -0x1,r9
ram:000bf944  cmp r0,r8
ram:000bf946  bne 0x000bf93a
ram:000bf948  br 0x000bf95e
ram:000bf94a  LAB_ram_000bf94a: movea 0x1f,r0,r9
ram:000bf94e  LAB_ram_000bf94e: ld.w 0x10[sp],r12
ram:000bf952  and r8,r12
ram:000bf954  bne 0x000bf95e
ram:000bf956  shr 0x1,r8
ram:000bf958  add -0x1,r9
ram:000bf95a  cmp r0,r8
ram:000bf95c  bne 0x000bf94e
ram:000bf95e  LAB_ram_000bf95e: mov 0x0,r27
ram:000bf960  mov 0x0,r28
ram:000bf962  cmp r9,r29
ram:000bf964  blt 0x000bf9ca
ram:000bf966  ld.w 0x0[sp],r26
ram:000bf96a  ld.w 0x8[sp],r25
ram:000bf96e  sub r9,r29
ram:000bf970  be 0x000bf986
ram:000bf972  ld.w 0x14[sp],r7
ram:000bf976  ld.w 0x10[sp],r6
ram:000bf97a  mov r29,r8
ram:000bf97c  jarl 0x000bf9ec,lp
ram:000bf980  mov r10,r8
ram:000bf982  mov r11,r9
ram:000bf984  br 0x000bf98e
ram:000bf986  LAB_ram_000bf986: ld.w 0x14[sp],r9
ram:000bf98a  ld.w 0x10[sp],r8
ram:000bf98e  LAB_ram_000bf98e: mov r9,r7
ram:000bf990  mov r8,r6
ram:000bf992  br 0x000bf9c6
ram:000bf994  LAB_ram_000bf994: mov r28,r8
ram:000bf996  shr 0x1f,r8
ram:000bf998  shl 0x1,r28
ram:000bf99a  shl 0x1,r27
ram:000bf99c  or r8,r27
ram:000bf99e  cmp r7,r26
ram:000bf9a0  bh 0x000bf9aa
ram:000bf9a2  cmp r7,r26
ram:000bf9a4  bne 0x000bf9ba
ram:000bf9a6  cmp r6,r25
ram:000bf9a8  bc 0x000bf9ba
ram:000bf9aa  LAB_ram_000bf9aa: cmp r6,r25
ram:000bf9ac  setfc r8
ram:000bf9b0  add r7,r8
ram:000bf9b2  sub r8,r26
ram:000bf9b4  sub r6,r25
ram:000bf9b6  ori 0x1,r28,r28
ram:000bf9ba  LAB_ram_000bf9ba: mov r7,r8
ram:000bf9bc  shl 0x1f,r8
ram:000bf9be  shr 0x1,r7
ram:000bf9c0  shr 0x1,r6
ram:000bf9c2  or r8,r6
ram:000bf9c4  add -0x1,r29
ram:000bf9c6  LAB_ram_000bf9c6: cmp r0,r29
ram:000bf9c8  bge 0x000bf994
ram:000bf9ca  LAB_ram_000bf9ca: mov r28,r10
ram:000bf9cc  mov r27,r11
ram:000bf9ce  LAB_ram_000bf9ce: ld.w 0x28[sp],r25
ram:000bf9d2  ld.w 0x24[sp],r26
ram:000bf9d6  ld.w 0x20[sp],r27
ram:000bf9da  ld.w 0x1c[sp],r28
ram:000bf9de  ld.w 0x18[sp],r29
ram:000bf9e2  ld.w 0x2c[sp],lp
ram:000bf9e6  addi 0x30,sp,sp
ram:000bf9ea  jmp [lp]
*/
