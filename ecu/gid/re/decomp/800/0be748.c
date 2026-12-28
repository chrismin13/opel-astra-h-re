// FUN_ram_000be748 @ ram:000be748  (172 bytes)

uint FUN_ram_000be748(uint param_1,uint param_2)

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
ram:000be748  callt 0x15
ram:000be74a  mov r7,r11
ram:000be74c  st.w r6,0x0[sp]
ram:000be750  st.w r11,0x4[sp]
ram:000be754  mov r11,r9
ram:000be756  mov r6,r10
ram:000be758  mov r9,r7
ram:000be75a  shl 0x1,r7
ram:000be75c  shr 0x15,r7
ram:000be75e  bne 0x000be776
ram:000be760  cmp r0,r9
ram:000be762  bge 0x000be76a
ram:000be764  movhi -0x8000,r0,r11
ram:000be768  br 0x000be772
ram:000be76a  LAB_ram_000be76a: or r9,r6
ram:000be76c  be 0x000be7f0
ram:000be76e  movhi 0x3ff0,r0,r11
ram:000be772  LAB_ram_000be772: mov 0x0,r10
ram:000be774  br 0x000be7f0
ram:000be776  LAB_ram_000be776: addi -0x3ff,r7,r7
ram:000be77a  movea 0x34,r0,lp
ram:000be77e  sub r7,lp
ram:000be780  cmp r0,lp
ram:000be782  ble 0x000be7f0
ram:000be784  mov r9,r8
ram:000be786  subr r0,r8
ram:000be788  sar 0x1f,r8
ram:000be78a  addi -0x34,lp,r0
ram:000be78e  ble 0x000be7a0
ram:000be790  cmp r0,r8
ram:000be792  be 0x000be79a
ram:000be794  movhi 0x3ff0,r0,r11
ram:000be798  br 0x000be79c
ram:000be79a  LAB_ram_000be79a: mov 0x0,r11
ram:000be79c  LAB_ram_000be79c: mov 0x0,r10
ram:000be79e  br 0x000be7f0
ram:000be7a0  LAB_ram_000be7a0: addi -0x20,lp,r7
ram:000be7a4  mov 0x0,r10
ram:000be7a6  mov 0x1,r11
ram:000be7a8  shl r7,r11
ram:000be7ac  addi -0x1,r11,r29
ram:000be7b0  cmp r0,r7
ram:000be7b2  bge 0x000be7be
ram:000be7b4  mov 0x1,r10
ram:000be7b6  shl lp,r10
ram:000be7ba  mov 0x0,r29
ram:000be7bc  mov 0x0,r11
ram:000be7be  LAB_ram_000be7be: addi -0x1,r10,r7
ram:000be7c2  and r6,r7
ram:000be7c4  and r9,r29
ram:000be7c6  sub r7,r6
ram:000be7c8  sub r29,r9
ram:000be7ca  or r29,r7
ram:000be7cc  setfne r7
ram:000be7d0  subr r0,r7
ram:000be7d2  and r7,r8
ram:000be7d4  and r8,r10
ram:000be7d6  and r8,r11
ram:000be7d8  add r10,r6
ram:000be7da  cmp r10,r6
ram:000be7dc  setfc r8
ram:000be7e0  add r11,r8
ram:000be7e2  add r8,r9
ram:000be7e4  st.w r9,0x4[sp]
ram:000be7e8  st.w r6,0x0[sp]
ram:000be7ec  mov r9,r11
ram:000be7ee  mov r6,r10
ram:000be7f0  LAB_ram_000be7f0: callt 0x2b
ram:000be7f2  mov r8,r0
*/
