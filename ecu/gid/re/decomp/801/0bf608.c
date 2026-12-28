// FUN_ram_000bf608 @ ram:000bf608  (172 bytes)

uint FUN_ram_000bf608(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar1 = (param_2 & 0x7fffffff) >> 0x14;
  if (uVar1 == 0) {
    uVar1 = 0;
    if (-1 < (int)param_2) {
      param_1 = param_1 | param_2;
    }
  }
  else {
    uVar1 = uVar1 - 0x3ff;
    uVar4 = -uVar1 + 0x34;
    if ((0 < (int)uVar4) && ((int)uVar4 < 0x35)) {
      uVar1 = -uVar1 + 0x14;
      uVar3 = 0;
      uVar6 = (1 << (uVar1 & 0x1f)) - 1;
      if ((int)uVar1 < 0) {
        uVar3 = 1 << (uVar4 & 0x1f);
        uVar6 = 0;
      }
      uVar4 = uVar3 - 1 & param_1;
      uVar1 = -(uint)(uVar4 != 0 || (uVar6 & param_2) != 0);
      param_1 = (param_1 - uVar4) + (uVar3 & (int)-param_2 >> 0x1f & uVar1);
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  uVar4 = uVar1 & 0x80000000;
  uVar3 = (uVar1 & 0x7fffffff) >> 0x14;
  if (uVar3 != 0) {
    if (uVar3 == 0x7ff) {
      uVar4 = uVar4 | (uVar1 & 0xfffffff) << 3;
    }
    else {
      uVar1 = param_1 >> 0x15 | uVar1 << 0xb | 0x80000000;
      if ((param_1 & 0x1fffff) != 0) {
        uVar1 = uVar1 | 1;
      }
      iVar2 = uVar3 - 0x381;
      if (iVar2 < 0xfe) {
        if (uVar1 == 0) {
          uVar4 = 0;
          iVar2 = 0;
        }
        uVar3 = 8;
        if (iVar2 < 0) {
          uVar3 = 8 - iVar2;
          iVar2 = 0;
          if (uVar3 < 0x21) {
            if (uVar3 == 0x20) {
              uVar1 = uVar1 & 1 | uVar1 >> 1;
              uVar3 = 0x1f;
            }
          }
          else {
            uVar1 = 0;
          }
        }
        iVar5 = uVar1 << (0x20 - uVar3 & 0x1f);
        uVar1 = ((uVar1 >> (uVar3 & 0x1f)) + iVar2 * 0x800000) - (iVar5 >> 0x1f) &
                ~(uint)(iVar5 == -0x80000000);
        if ((int)uVar1 >> 0x17 < 1) {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0x7f800000;
      }
      uVar4 = uVar1 | uVar4;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000bf608  callt 0x15
ram:000bf60a  mov r7,r11
ram:000bf60c  st.w r6,0x0[sp]
ram:000bf610  st.w r11,0x4[sp]
ram:000bf614  mov r11,r9
ram:000bf616  mov r6,r10
ram:000bf618  mov r9,r7
ram:000bf61a  shl 0x1,r7
ram:000bf61c  shr 0x15,r7
ram:000bf61e  bne 0x000bf636
ram:000bf620  cmp r0,r9
ram:000bf622  bge 0x000bf62a
ram:000bf624  movhi -0x8000,r0,r11
ram:000bf628  br 0x000bf632
ram:000bf62a  LAB_ram_000bf62a: or r9,r6
ram:000bf62c  be 0x000bf6b0
ram:000bf62e  movhi 0x3ff0,r0,r11
ram:000bf632  LAB_ram_000bf632: mov 0x0,r10
ram:000bf634  br 0x000bf6b0
ram:000bf636  LAB_ram_000bf636: addi -0x3ff,r7,r7
ram:000bf63a  movea 0x34,r0,lp
ram:000bf63e  sub r7,lp
ram:000bf640  cmp r0,lp
ram:000bf642  ble 0x000bf6b0
ram:000bf644  mov r9,r8
ram:000bf646  subr r0,r8
ram:000bf648  sar 0x1f,r8
ram:000bf64a  addi -0x34,lp,r0
ram:000bf64e  ble 0x000bf660
ram:000bf650  cmp r0,r8
ram:000bf652  be 0x000bf65a
ram:000bf654  movhi 0x3ff0,r0,r11
ram:000bf658  br 0x000bf65c
ram:000bf65a  LAB_ram_000bf65a: mov 0x0,r11
ram:000bf65c  LAB_ram_000bf65c: mov 0x0,r10
ram:000bf65e  br 0x000bf6b0
ram:000bf660  LAB_ram_000bf660: addi -0x20,lp,r7
ram:000bf664  mov 0x0,r10
ram:000bf666  mov 0x1,r11
ram:000bf668  shl r7,r11
ram:000bf66c  addi -0x1,r11,r29
ram:000bf670  cmp r0,r7
ram:000bf672  bge 0x000bf67e
ram:000bf674  mov 0x1,r10
ram:000bf676  shl lp,r10
ram:000bf67a  mov 0x0,r29
ram:000bf67c  mov 0x0,r11
ram:000bf67e  LAB_ram_000bf67e: addi -0x1,r10,r7
ram:000bf682  and r6,r7
ram:000bf684  and r9,r29
ram:000bf686  sub r7,r6
ram:000bf688  sub r29,r9
ram:000bf68a  or r29,r7
ram:000bf68c  setfne r7
ram:000bf690  subr r0,r7
ram:000bf692  and r7,r8
ram:000bf694  and r8,r10
ram:000bf696  and r8,r11
ram:000bf698  add r10,r6
ram:000bf69a  cmp r10,r6
ram:000bf69c  setfc r8
ram:000bf6a0  add r11,r8
ram:000bf6a2  add r8,r9
ram:000bf6a4  st.w r9,0x4[sp]
ram:000bf6a8  st.w r6,0x0[sp]
ram:000bf6ac  mov r9,r11
ram:000bf6ae  mov r6,r10
ram:000bf6b0  LAB_ram_000bf6b0: callt 0x2b
ram:000bf6b2  mov r8,r0
*/
