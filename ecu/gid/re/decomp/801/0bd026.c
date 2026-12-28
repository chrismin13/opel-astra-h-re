// FUN_ram_000bd026 @ ram:000bd026  (1850 bytes)

int FUN_ram_000bd026(int param_1,char *param_2,int *param_3)

{
  bool bVar1;
  char *pcVar2;
  int unaff_gp;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined **ppuVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  bool bVar15;
  char *local_164;
  char *local_160;
  int iStack_15c;
  undefined **ppuStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  uint *puStack_144;
  uint *puStack_140;
  undefined1 *puStack_13c;
  char **ppcStack_138;
  undefined **ppuStack_134;
  uint uStack_130;
  uint uStack_12c;
  char acStack_128 [93];
  bool bStack_cb;
  int *piStack_8;
  
  iStack_150 = 0;
  iStack_148 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  local_160 = param_2;
  piStack_8 = param_3;
LAB_ram_000bd23c:
  do {
    puVar7 = (uint *)FUN_ram_000bcf44(param_1);
LAB_ram_000bd70e:
    if (*local_160 == '\0') break;
    while ((puVar6 = (uint *)(int)*local_160, puVar6 == (uint *)0x20 ||
           ((undefined1 *)((int)puVar6 + -9) < (undefined1 *)0x5))) {
      for (; (*local_160 == 0x20 || ((int)*local_160 - 9U < 5)); local_160 = local_160 + 1) {
      }
      while ((puVar7 != (uint *)0xffffffff &&
             ((puVar7 == (uint *)0x20 || ((undefined1 *)((int)puVar7 + -9) < (undefined1 *)0x5)))))
      {
        puVar7 = (uint *)FUN_ram_000bcf44(param_1);
      }
      if (*local_160 == '\0') {
        iStack_150 = 1;
        goto LAB_ram_000bd71e;
      }
    }
    if (puVar6 != (uint *)0x25) {
      if (puVar7 != (uint *)0xffffffff) {
        iStack_150 = 1;
      }
      if (puVar6 != puVar7) break;
      local_160 = local_160 + 1;
      goto LAB_ram_000bd23c;
    }
    iStack_154 = 0;
    ppuVar9 = (undefined **)0x0;
    local_160 = local_160 + 1;
    iStack_14c = 1;
    while( true ) {
      while( true ) {
        do {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  uVar13 = (uint)*local_160;
                  local_160 = local_160 + 1;
                  if (9 < uVar13 - 0x30) break;
                  ppuVar9 = (undefined **)(uVar13 + (int)ppuVar9 * 10 + -0x30);
                }
                if ((uVar13 != 0x4c) && (uVar13 != 0x6a)) break;
                iStack_154 = 2;
              }
              if (uVar13 != 0x6c) break;
              iStack_154 = iStack_154 + 1;
            }
            if (uVar13 != 0x68) break;
            iStack_154 = iStack_154 + -1;
          }
        } while ((uVar13 == 0x7a) || (uVar13 == 0x74));
        if (uVar13 != 0x5e) break;
        puVar4 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
        piStack_8 = puVar4 + 1;
        ppuVar9 = (undefined **)*puVar4;
      }
      if (uVar13 != 0x2a) break;
      iStack_14c = 0;
    }
    if (((uVar13 != 99) && (uVar13 != 0x5b)) && (uVar13 != 0x6e)) {
      while ((puVar7 != (uint *)0xffffffff &&
             ((puVar7 == (uint *)0x20 || ((undefined1 *)((int)puVar7 + -9) < (undefined1 *)0x5)))))
      {
        puVar7 = (uint *)FUN_ram_000bcf44(param_1);
      }
    }
    if ((int)ppuVar9 < 1) {
      ppuVar9 = &PTR_PTR_ram_000f4240;
    }
    iVar3 = 0;
    if (uVar13 != 0x25) {
      if (uVar13 == 0x50) {
LAB_ram_000bd2c2:
        iVar3 = -0x20;
LAB_ram_000bd2c6:
        iVar3 = iVar3 + 6;
LAB_ram_000bd2c8:
        iVar3 = iVar3 + 2;
LAB_ram_000bd2ca:
        iVar3 = iVar3 + 8;
LAB_ram_000bd2cc:
        if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000bd72a;
        puStack_144 = (uint *)0x0;
        if (iStack_14c != 0) {
          puVar4 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
          piStack_8 = puVar4 + 1;
          puStack_144 = (uint *)*puVar4;
        }
        ppcStack_138 = (char **)0x0;
        puStack_140 = (uint *)0x0;
        iStack_15c = iVar3;
        if (iVar3 < 0) {
          iStack_15c = 0x10;
        }
        ppuStack_134 = (undefined **)(uint)(iVar3 < 0);
        if (((puVar7 == (uint *)0x2d) || (ppuStack_158 = ppuVar9, puVar7 == (uint *)0x2b)) &&
           (ppuStack_158 = (undefined **)((int)ppuVar9 + -1), 1 < (int)ppuVar9)) {
          ppcStack_138 = (char **)(uint)(puVar7 == (uint *)0x2d);
          puVar7 = (uint *)FUN_ram_000bcf44(param_1);
        }
        if (puVar7 == (uint *)&FETrapHandler) {
          if ((iStack_15c == 0) || (iStack_15c == 0x10)) {
            ppuVar9 = (undefined **)((int)ppuStack_158 + -1);
            bVar15 = (int)ppuStack_158 < 1;
            ppuStack_158 = ppuVar9;
            if (bVar15) goto LAB_ram_000bd3c4;
            puVar7 = (uint *)FUN_ram_000bcf44(param_1);
            if (((puVar7 == (uint *)0x78) || (puVar7 == (uint *)0x58)) &&
               (ppuVar9 = (undefined **)((int)ppuStack_158 + -1), bVar15 = 0 < (int)ppuStack_158,
               ppuStack_158 = ppuVar9, bVar15)) {
              puStack_140 = puVar7;
              puVar7 = (uint *)FUN_ram_000bcf44(param_1);
              iStack_15c = 0x10;
            }
            else {
              puStack_140 = (uint *)&FETrapHandler;
              if (iStack_15c == 0) {
                iStack_15c = 8;
              }
            }
          }
        }
        else {
LAB_ram_000bd3c4:
          if (iStack_15c == 0) {
            iStack_15c = 10;
          }
        }
        uVar13 = 0;
        uVar11 = 0;
        uVar8 = FUN_ram_000bcf88(puVar7);
        if ((ppuStack_158 == (undefined **)0x0) || (iStack_15c <= (int)uVar8)) {
          if (puStack_140 != (uint *)&FETrapHandler) {
            if (puStack_140 == (uint *)0x0) {
              puVar7 = (uint *)(-3 - (int)puVar7);
              goto LAB_ram_000bd6e4;
            }
            FUN_ram_000bcfde(puVar7,param_1);
            puVar7 = puStack_140;
          }
        }
        else {
          do {
            uStack_12c = uVar13 >> 0x1f | uVar11 << 1;
            uStack_130 = uVar13 * 2;
            uVar11 = uVar11 << 3 | uVar13 >> 0x1d;
            uVar10 = uVar13 * 8;
            if (iStack_15c == 10) {
              bVar15 = CARRY4(uStack_130,uVar10);
              uVar10 = uVar13 * 10;
              uVar11 = uVar11 + bVar15 + uStack_12c;
            }
            else if (iStack_15c == 0x10) {
              bVar15 = CARRY4(uVar10,uVar10);
              uVar10 = uVar13 * 0x10;
              uVar11 = (uint)bVar15 + uVar11 * 2;
            }
            uVar13 = uVar10 + uVar8;
            uVar11 = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar10) + uVar11;
            puVar7 = (uint *)FUN_ram_000bcf44(param_1);
            uVar8 = FUN_ram_000bcf88(puVar7);
            bVar15 = ppuStack_158 != (undefined **)0x1;
            ppuStack_158 = (undefined **)((int)ppuStack_158 + -1);
          } while ((bVar15) && ((int)uVar8 < iStack_15c));
        }
        if (ppcStack_138 != (char **)0x0) {
          bVar15 = uVar13 != 0;
          uVar13 = -uVar13;
          uVar11 = -uVar11 - (uint)bVar15;
        }
        if (puStack_144 != (uint *)0x0) {
          if (ppuStack_134 == (undefined **)0x0) {
            if (iStack_154 == -2) {
              *(char *)puStack_144 = (char)uVar13;
            }
            else if (iStack_154 < 0) {
              *(short *)puStack_144 = (short)uVar13;
            }
            else {
              if (iStack_154 < 2) goto LAB_ram_000bd4ec;
              puStack_144[1] = uVar11;
              *puStack_144 = uVar13;
            }
          }
          else {
LAB_ram_000bd4ec:
            *puStack_144 = uVar13;
          }
        }
      }
      else {
        if (uVar13 == 0x58) goto LAB_ram_000bd2c6;
        if (uVar13 != 0x5b) {
          if (uVar13 == 99) {
            if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000bd72a;
            if (ppuVar9 == &PTR_PTR_ram_000f4240) {
              ppuVar9 = (undefined **)0x1;
            }
            if (iStack_14c != 0) {
              puVar4 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
              piStack_8 = puVar4 + 1;
              puStack_13c = (undefined1 *)*puVar4;
            }
            while ((iVar3 = (int)ppuVar9 + -1, ppuVar9 = (undefined **)((int)ppuVar9 + -1),
                   -1 < iVar3 && (puVar7 != (uint *)0xffffffff))) {
              if (iStack_14c != 0) {
                *puStack_13c = (char)puVar7;
                puStack_13c = puStack_13c + 1;
              }
              puVar7 = (uint *)FUN_ram_000bcf44(param_1);
            }
            iStack_150 = iStack_150 + 1;
            iStack_148 = iStack_148 + iStack_14c;
          }
          else {
            if (uVar13 == 100) goto LAB_ram_000bd2c8;
            if (uVar13 == 0x69) goto LAB_ram_000bd2cc;
            if (uVar13 < 0x6e) {
              return iStack_148;
            }
            if (uVar13 != 0x6e) {
              if (0x6f < uVar13) {
                if (uVar13 == 0x70) goto LAB_ram_000bd2c2;
                if (uVar13 == 0x73) goto LAB_ram_000bd4fa;
                if (uVar13 != 0x75) {
                  if (uVar13 != 0x78) {
                    return iStack_148;
                  }
                  goto LAB_ram_000bd2c6;
                }
                goto LAB_ram_000bd2c8;
              }
              goto LAB_ram_000bd2ca;
            }
            if (iStack_14c != 0) {
              if (iStack_154 < -1) {
                puVar4 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
                piStack_8 = puVar4 + 1;
                *(char *)*puVar4 = (char)*(undefined4 *)(param_1 + 4) + -1;
              }
              else if (iStack_154 < 0) {
                puVar4 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
                piStack_8 = puVar4 + 1;
                *(short *)*puVar4 = (short)*(undefined4 *)(param_1 + 4) + -1;
              }
              else {
                iVar3 = *(int *)(param_1 + 4) + -1;
                if (iStack_154 < 2) {
                  puVar4 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
                  piStack_8 = puVar4 + 1;
                  *(int *)*puVar4 = iVar3;
                }
                else {
                  piVar5 = (int *)((int)piStack_8 + 3U & 0xfffffffc);
                  piStack_8 = piVar5 + 1;
                  piVar5 = (int *)*piVar5;
                  *piVar5 = iVar3;
                  piVar5[1] = iVar3 >> 0x1f;
                }
              }
            }
            iStack_150 = 1;
          }
          goto LAB_ram_000bd70e;
        }
LAB_ram_000bd4fa:
        if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000bd72a;
        local_164 = (char *)(unaff_gp + -0x55df);
        ppcStack_138 = &local_164;
        if (uVar13 != 0x73) {
          ppcStack_138 = &local_160;
        }
        puStack_140 = (uint *)0x0;
        if (iStack_14c != 0) {
          puVar4 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
          piStack_8 = puVar4 + 1;
          puStack_140 = (uint *)*puVar4;
        }
        pcVar14 = *ppcStack_138;
        iVar3 = -1;
        bVar15 = *pcVar14 != '^';
        if (!bVar15) {
          pcVar14 = pcVar14 + 1;
        }
        puStack_144 = puVar7;
        ppuStack_134 = ppuVar9;
        FUN_ram_000acc18(acStack_128,!bVar15,0x100);
        iVar12 = iVar3;
        pcVar2 = pcVar14;
        if (*pcVar14 != ']') goto LAB_ram_000bd588;
        bStack_cb = bVar15;
        while (iVar12 = iVar3, pcVar2 = pcVar14 + 1, pcVar14[1] != ']') {
LAB_ram_000bd588:
          pcVar14 = pcVar2;
          iVar3 = (int)*pcVar14;
          if (((iVar3 == 0x2d) && (iVar12 != -1)) && ((pcVar14[1] != '\0' && (pcVar14[1] != ']'))))
          {
            pcVar14 = pcVar14 + 1;
            for (; iVar12 <= *pcVar14; iVar12 = iVar12 + 1) {
              acStack_128[iVar12] = bVar15;
            }
            iVar3 = -1;
          }
          else {
            acStack_128[iVar3] = bVar15;
          }
        }
        *ppcStack_138 = pcVar14 + 2;
        bVar15 = true;
        while (((puStack_144 != (uint *)0xffffffff && (acStack_128[(int)puStack_144] != '\0')) &&
               (ppuVar9 = (undefined **)((int)ppuStack_134 + -1), bVar1 = 0 < (int)ppuStack_134,
               ppuStack_134 = ppuVar9, bVar1))) {
          bVar15 = false;
          if (puStack_140 != (uint *)0x0) {
            *(char *)puStack_140 = (char)puStack_144;
            puStack_140 = (uint *)((int)puStack_140 + 1);
          }
          puStack_144 = (uint *)FUN_ram_000bcf44(param_1);
        }
        if (bVar15) {
          puStack_144 = (uint *)(-3 - (int)puStack_144);
          puVar7 = puStack_144;
        }
        else {
          puVar7 = puStack_144;
          if (puStack_140 != (uint *)0x0) {
            *(undefined1 *)puStack_140 = 0;
          }
        }
      }
LAB_ram_000bd6e4:
      if ((int)puVar7 < -1) {
        iStack_150 = 1;
        puVar7 = (uint *)(-3 - (int)puVar7);
        break;
      }
      iStack_148 = iStack_148 + iStack_14c;
      iStack_150 = iStack_150 + 1;
      goto LAB_ram_000bd70e;
    }
    if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000bd72a;
  } while (puVar7 == (uint *)0x25);
LAB_ram_000bd71e:
  FUN_ram_000bcfde(puVar7,param_1);
  if (puVar7 == (uint *)0xffffffff) {
LAB_ram_000bd72a:
    if (iStack_150 == 0) {
      iStack_148 = -1;
    }
  }
  return iStack_148;
}


/* ---- disassembly ----
ram:000bd026  addi -0x164,sp,sp
ram:000bd02a  st.w r9,0x160[sp]
ram:000bd02e  st.w r8,0x15c[sp]
ram:000bd032  st.w lp,0x150[sp]
ram:000bd036  st.w r28,0x14c[sp]
ram:000bd03a  addi 0x14c,sp,r28
ram:000bd03e  st.w r25,0x148[sp]
ram:000bd042  st.w r26,0x144[sp]
ram:000bd046  st.w r27,0x140[sp]
ram:000bd04a  st.w r29,0x13c[sp]
ram:000bd04e  st.w r7,0x4[sp]
ram:000bd052  st.w r0,0x14[sp]
ram:000bd056  st.w r0,0x1c[sp]
ram:000bd05a  st.w r0,0x4[r6]
ram:000bd05e  mov r6,r25
ram:000bd060  jr 0x000bd23c
ram:000bd064  LAB_ram_000bd064: ld.w 0x4[sp],r9
ram:000bd068  ld.b 0x0[r9],r9
ram:000bd06c  mov r9,r6
ram:000bd06e  addi -0x20,r6,r0
ram:000bd072  be 0x000bd086
ram:000bd074  add -0x9,r6
ram:000bd076  cmp 0x4,r6
ram:000bd078  bnh 0x000bd086
ram:000bd07a  br 0x000bd0cc
ram:000bd07c  LAB_ram_000bd07c: ld.w 0x4[sp],r9
ram:000bd080  add 0x1,r9
ram:000bd082  st.w r9,0x4[sp]
ram:000bd086  LAB_ram_000bd086: ld.w 0x4[sp],r6
ram:000bd08a  ld.b 0x0[r6],r6
ram:000bd08e  addi -0x20,r6,r0
ram:000bd092  be 0x000bd07c
ram:000bd094  add -0x9,r6
ram:000bd096  cmp 0x4,r6
ram:000bd098  bnh 0x000bd07c
ram:000bd09a  br 0x000bd0a4
ram:000bd09c  LAB_ram_000bd09c: mov r25,r6
ram:000bd09e  jarl 0x000bcf44,lp
ram:000bd0a2  mov r10,r27
ram:000bd0a4  LAB_ram_000bd0a4: cmp -0x1,r27
ram:000bd0a6  be 0x000bd0b6
ram:000bd0a8  addi -0x20,r27,r0
ram:000bd0ac  be 0x000bd09c
ram:000bd0ae  addi -0x9,r27,r7
ram:000bd0b2  cmp 0x4,r7
ram:000bd0b4  bnh 0x000bd09c
ram:000bd0b6  LAB_ram_000bd0b6: ld.w 0x4[sp],r11
ram:000bd0ba  ld.b 0x0[r11],r11
ram:000bd0be  cmp r0,r11
ram:000bd0c0  bne 0x000bd064
ram:000bd0c2  mov 0x1,r13
ram:000bd0c4  st.w r13,0x14[sp]
ram:000bd0c8  jr 0x000bd71e
ram:000bd0cc  LAB_ram_000bd0cc: addi -0x25,r9,r0
ram:000bd0d0  be 0x000bd0f2
ram:000bd0d2  cmp -0x1,r27
ram:000bd0d4  be 0x000bd0dc
ram:000bd0d6  mov 0x1,r13
ram:000bd0d8  st.w r13,0x14[sp]
ram:000bd0dc  LAB_ram_000bd0dc: cmp r27,r9
ram:000bd0de  be 0x000bd0e4
ram:000bd0e0  jr 0x000bd71e
ram:000bd0e4  LAB_ram_000bd0e4: ld.w 0x4[sp],r8
ram:000bd0e8  add 0x1,r8
ram:000bd0ea  st.w r8,0x4[sp]
ram:000bd0ee  jr 0x000bd23a
ram:000bd0f2  LAB_ram_000bd0f2: ld.w 0x4[sp],r7
ram:000bd0f6  st.w r0,0x10[sp]
ram:000bd0fa  mov 0x0,r26
ram:000bd0fc  mov 0x1,r13
ram:000bd0fe  add 0x1,r7
ram:000bd100  st.w r7,0x4[sp]
ram:000bd104  st.w r13,0x18[sp]
ram:000bd108  LAB_ram_000bd108: ld.w 0x4[sp],r6
ram:000bd10c  ld.b 0x0[r6],r29
ram:000bd110  add 0x1,r6
ram:000bd112  st.w r6,0x4[sp]
ram:000bd116  addi -0x30,r29,r11
ram:000bd11a  cmp 0x9,r11
ram:000bd11c  bh 0x000bd12a
ram:000bd11e  mul 0xa,r26,r0
ram:000bd122  add r26,r29
ram:000bd124  addi -0x30,r29,r26
ram:000bd128  br 0x000bd108
ram:000bd12a  LAB_ram_000bd12a: addi -0x4c,r29,r0
ram:000bd12e  be 0x000bd136
ram:000bd130  addi -0x6a,r29,r0
ram:000bd134  bne 0x000bd13e
ram:000bd136  LAB_ram_000bd136: mov 0x2,r13
ram:000bd138  LAB_ram_000bd138: st.w r13,0x10[sp]
ram:000bd13c  br 0x000bd108
ram:000bd13e  LAB_ram_000bd13e: addi -0x6c,r29,r0
ram:000bd142  bne 0x000bd14c
ram:000bd144  ld.w 0x10[sp],r13
ram:000bd148  add 0x1,r13
ram:000bd14a  br 0x000bd138
ram:000bd14c  LAB_ram_000bd14c: addi -0x68,r29,r0
ram:000bd150  bne 0x000bd15a
ram:000bd152  ld.w 0x10[sp],r13
ram:000bd156  add -0x1,r13
ram:000bd158  br 0x000bd138
ram:000bd15a  LAB_ram_000bd15a: addi -0x7a,r29,r0
ram:000bd15e  be 0x000bd108
ram:000bd160  addi -0x74,r29,r0
ram:000bd164  be 0x000bd108
ram:000bd166  addi -0x5e,r29,r0
ram:000bd16a  bne 0x000bd182
ram:000bd16c  ld.w 0x15c[sp],r7
ram:000bd170  mov -0x4,r10
ram:000bd172  add 0x3,r7
ram:000bd174  and r10,r7
ram:000bd176  add 0x4,r7
ram:000bd178  st.w r7,0x15c[sp]
ram:000bd17c  ld.w -0x4[r7],r26
ram:000bd180  br 0x000bd108
ram:000bd182  LAB_ram_000bd182: addi -0x2a,r29,r0
ram:000bd186  bne 0x000bd18e
ram:000bd188  st.w r0,0x18[sp]
ram:000bd18c  br 0x000bd108
ram:000bd18e  LAB_ram_000bd18e: addi -0x63,r29,r0
ram:000bd192  be 0x000bd1bc
ram:000bd194  addi -0x5b,r29,r0
ram:000bd198  be 0x000bd1bc
ram:000bd19a  addi -0x6e,r29,r0
ram:000bd19e  be 0x000bd1bc
ram:000bd1a0  br 0x000bd1aa
ram:000bd1a2  LAB_ram_000bd1a2: mov r25,r6
ram:000bd1a4  jarl 0x000bcf44,lp
ram:000bd1a8  mov r10,r27
ram:000bd1aa  LAB_ram_000bd1aa: cmp -0x1,r27
ram:000bd1ac  be 0x000bd1bc
ram:000bd1ae  addi -0x20,r27,r0
ram:000bd1b2  be 0x000bd1a2
ram:000bd1b4  addi -0x9,r27,r7
ram:000bd1b8  cmp 0x4,r7
ram:000bd1ba  bnh 0x000bd1a2
ram:000bd1bc  LAB_ram_000bd1bc: cmp r0,r26
ram:000bd1be  bgt 0x000bd1c6
ram:000bd1c0  mov 0xf4240,r26
ram:000bd1c6  LAB_ram_000bd1c6: mov 0x0,r6
ram:000bd1c8  addi -0x25,r29,r0
ram:000bd1cc  be 0x000bd228
ram:000bd1ce  addi -0x50,r29,r0
ram:000bd1d2  be 0x000bd2c2
ram:000bd1d4  addi -0x58,r29,r0
ram:000bd1d8  be 0x000bd2c6
ram:000bd1da  addi -0x5b,r29,r0
ram:000bd1de  bne 0x000bd1e4
ram:000bd1e0  jr 0x000bd4fa
ram:000bd1e4  LAB_ram_000bd1e4: addi -0x63,r29,r0
ram:000bd1e8  be 0x000bd246
ram:000bd1ea  addi -0x64,r29,r0
ram:000bd1ee  be 0x000bd2c8
ram:000bd1f0  addi -0x69,r29,r0
ram:000bd1f4  be 0x000bd2cc
ram:000bd1f6  addi -0x6e,r29,r0
ram:000bd1fa  bc 0x000bd200
ram:000bd1fc  jr 0x000bd73e
ram:000bd200  LAB_ram_000bd200: bne 0x000bd206
ram:000bd202  jr 0x000bd650
ram:000bd206  LAB_ram_000bd206: addi -0x70,r29,r0
ram:000bd20a  bnc 0x000bd2ca
ram:000bd20c  be 0x000bd2c2
ram:000bd20e  addi -0x73,r29,r0
ram:000bd212  bne 0x000bd218
ram:000bd214  jr 0x000bd4fa
ram:000bd218  LAB_ram_000bd218: addi -0x75,r29,r0
ram:000bd21c  be 0x000bd2c8
ram:000bd21e  addi -0x78,r29,r0
ram:000bd222  be 0x000bd2c6
ram:000bd224  jr 0x000bd73e
ram:000bd228  LAB_ram_000bd228: cmp -0x1,r27
ram:000bd22a  bne 0x000bd230
ram:000bd22c  jr 0x000bd72a
ram:000bd230  LAB_ram_000bd230: addi -0x25,r27,r0
ram:000bd234  be 0x000bd23a
ram:000bd236  jr 0x000bd71e
ram:000bd23a  LAB_ram_000bd23a: mov r25,r6
ram:000bd23c  LAB_ram_000bd23c: jarl 0x000bcf44,lp
ram:000bd240  mov r10,r27
ram:000bd242  jr 0x000bd70e
ram:000bd246  LAB_ram_000bd246: cmp -0x1,r27
ram:000bd248  bne 0x000bd24e
ram:000bd24a  jr 0x000bd72a
ram:000bd24e  LAB_ram_000bd24e: mov 0xf4240,r6
ram:000bd254  cmp r6,r26
ram:000bd256  bne 0x000bd25a
ram:000bd258  mov 0x1,r26
ram:000bd25a  LAB_ram_000bd25a: ld.w 0x18[sp],r13
ram:000bd25e  cmp r0,r13
ram:000bd260  be 0x000bd29e
ram:000bd262  ld.w 0x15c[sp],r11
ram:000bd266  mov -0x4,r8
ram:000bd268  add 0x3,r11
ram:000bd26a  and r8,r11
ram:000bd26c  add 0x4,r11
ram:000bd26e  ld.w -0x4[r11],r13
ram:000bd272  st.w r11,0x15c[sp]
ram:000bd276  st.w r13,0x28[sp]
ram:000bd27a  br 0x000bd29e
ram:000bd27c  LAB_ram_000bd27c: ld.w 0x18[sp],r13
ram:000bd280  cmp r0,r13
ram:000bd282  be 0x000bd296
ram:000bd284  ld.w 0x28[sp],r12
ram:000bd288  st.b r27,0x0[r12]
ram:000bd28c  ld.w 0x28[sp],r13
ram:000bd290  add 0x1,r13
ram:000bd292  st.w r13,0x28[sp]
ram:000bd296  LAB_ram_000bd296: mov r25,r6
ram:000bd298  jarl 0x000bcf44,lp
ram:000bd29c  mov r10,r27
ram:000bd29e  LAB_ram_000bd29e: add -0x1,r26
ram:000bd2a0  bn 0x000bd2a6
ram:000bd2a2  cmp -0x1,r27
ram:000bd2a4  bne 0x000bd27c
ram:000bd2a6  LAB_ram_000bd2a6: ld.w 0x14[sp],r13
ram:000bd2aa  ld.w 0x18[sp],r12
ram:000bd2ae  add 0x1,r13
ram:000bd2b0  st.w r13,0x14[sp]
ram:000bd2b4  ld.w 0x1c[sp],r13
ram:000bd2b8  add r12,r13
ram:000bd2ba  st.w r13,0x1c[sp]
ram:000bd2be  jr 0x000bd70e
ram:000bd2c2  LAB_ram_000bd2c2: movea -0x20,r0,r6
ram:000bd2c6  LAB_ram_000bd2c6: add 0x6,r6
ram:000bd2c8  LAB_ram_000bd2c8: add 0x2,r6
ram:000bd2ca  LAB_ram_000bd2ca: add 0x8,r6
ram:000bd2cc  LAB_ram_000bd2cc: cmp -0x1,r27
ram:000bd2ce  bne 0x000bd2d4
ram:000bd2d0  jr 0x000bd72a
ram:000bd2d4  LAB_ram_000bd2d4: ld.w 0x18[sp],r13
ram:000bd2d8  st.w r0,0x20[sp]
ram:000bd2dc  cmp r0,r13
ram:000bd2de  be 0x000bd2f8
ram:000bd2e0  ld.w 0x15c[sp],r11
ram:000bd2e4  mov -0x4,r8
ram:000bd2e6  add 0x3,r11
ram:000bd2e8  and r8,r11
ram:000bd2ea  add 0x4,r11
ram:000bd2ec  ld.w -0x4[r11],r13
ram:000bd2f0  st.w r11,0x15c[sp]
ram:000bd2f4  st.w r13,0x20[sp]
ram:000bd2f8  LAB_ram_000bd2f8: mov r27,r29
ram:000bd2fa  st.w r26,0xc[sp]
ram:000bd2fe  st.w r0,0x2c[sp]
ram:000bd302  st.w r6,0x8[sp]
ram:000bd306  ld.w 0x8[sp],r13
ram:000bd30a  st.w r0,0x30[sp]
ram:000bd30e  st.w r0,0x24[sp]
ram:000bd312  mov 0x3,r6
ram:000bd314  cmp r0,r13
ram:000bd316  bge 0x000bd326
ram:000bd318  mov 0x1,r13
ram:000bd31a  st.w r13,0x30[sp]
ram:000bd31e  movea 0x10,r0,r13
ram:000bd322  st.w r13,0x8[sp]
ram:000bd326  LAB_ram_000bd326: addi -0x2d,r29,r0
ram:000bd32a  be 0x000bd332
ram:000bd32c  addi -0x2b,r29,r0
ram:000bd330  bne 0x000bd356
ram:000bd332  LAB_ram_000bd332: ld.w 0xc[sp],r11
ram:000bd336  addi -0x1,r11,r13
ram:000bd33a  st.w r13,0xc[sp]
ram:000bd33e  cmp 0x1,r11
ram:000bd340  ble 0x000bd356
ram:000bd342  addi -0x2d,r29,r0
ram:000bd346  setfe r13
ram:000bd34a  st.w r13,0x2c[sp]
ram:000bd34e  mov r25,r6
ram:000bd350  jarl 0x000bcf44,lp
ram:000bd354  mov r10,r29
ram:000bd356  LAB_ram_000bd356: addi -0x30,r29,r0
ram:000bd35a  bne 0x000bd3c4
ram:000bd35c  ld.w 0x8[sp],r13
ram:000bd360  cmp r0,r13
ram:000bd362  be 0x000bd36a
ram:000bd364  addi -0x10,r13,r0
ram:000bd368  bne 0x000bd3d2
ram:000bd36a  LAB_ram_000bd36a: ld.w 0xc[sp],r10
ram:000bd36e  addi -0x1,r10,r13
ram:000bd372  st.w r13,0xc[sp]
ram:000bd376  cmp r0,r10
ram:000bd378  ble 0x000bd3c4
ram:000bd37a  mov r25,r6
ram:000bd37c  jarl 0x000bcf44,lp
ram:000bd380  mov r10,r29
ram:000bd382  addi -0x78,r29,r0
ram:000bd386  be 0x000bd38e
ram:000bd388  addi -0x58,r29,r0
ram:000bd38c  bne 0x000bd3b0
ram:000bd38e  LAB_ram_000bd38e: ld.w 0xc[sp],r9
ram:000bd392  addi -0x1,r9,r13
ram:000bd396  st.w r13,0xc[sp]
ram:000bd39a  cmp r0,r9
ram:000bd39c  ble 0x000bd3b0
ram:000bd39e  st.w r29,0x24[sp]
ram:000bd3a2  mov r25,r6
ram:000bd3a4  jarl 0x000bcf44,lp
ram:000bd3a8  mov r10,r29
ram:000bd3aa  movea 0x10,r0,r13
ram:000bd3ae  br 0x000bd3ce
ram:000bd3b0  LAB_ram_000bd3b0: movea 0x30,r0,r13
ram:000bd3b4  st.w r13,0x24[sp]
ram:000bd3b8  ld.w 0x8[sp],r13
ram:000bd3bc  cmp r0,r13
ram:000bd3be  bne 0x000bd3d2
ram:000bd3c0  mov 0x8,r13
ram:000bd3c2  br 0x000bd3ce
ram:000bd3c4  LAB_ram_000bd3c4: ld.w 0x8[sp],r13
ram:000bd3c8  cmp r0,r13
ram:000bd3ca  bne 0x000bd3d2
ram:000bd3cc  mov 0xa,r13
ram:000bd3ce  LAB_ram_000bd3ce: st.w r13,0x8[sp]
ram:000bd3d2  LAB_ram_000bd3d2: mov 0x0,r26
ram:000bd3d4  mov 0x0,r27
ram:000bd3d6  mov r29,r6
ram:000bd3d8  jarl 0x000bcf88,lp
ram:000bd3dc  ld.w 0xc[sp],r13
ram:000bd3e0  mov r10,lp
ram:000bd3e2  cmp r0,r13
ram:000bd3e4  be 0x000bd3ee
ram:000bd3e6  ld.w 0x8[sp],r12
ram:000bd3ea  cmp r12,lp
ram:000bd3ec  blt 0x000bd412
ram:000bd3ee  LAB_ram_000bd3ee: ld.w 0x24[sp],r13
ram:000bd3f2  addi -0x30,r13,r0
ram:000bd3f6  be 0x000bd494
ram:000bd3f8  cmp r0,r13
ram:000bd3fa  be 0x000bd40a
ram:000bd3fc  mov r29,r6
ram:000bd3fe  mov r25,r7
ram:000bd400  jarl 0x000bcfde,lp
ram:000bd404  ld.w 0x24[sp],r29
ram:000bd408  br 0x000bd494
ram:000bd40a  LAB_ram_000bd40a: mov -0x3,r27
ram:000bd40c  sub r29,r27
ram:000bd40e  jr 0x000bd6e4
ram:000bd412  LAB_ram_000bd412: mov r27,r7
ram:000bd414  shl 0x3,r27
ram:000bd416  shl 0x1,r7
ram:000bd418  mov r26,r11
ram:000bd41a  shr 0x1f,r11
ram:000bd41c  or r7,r11
ram:000bd41e  st.w r11,0x38[sp]
ram:000bd422  mov r26,r11
ram:000bd424  mov r26,r13
ram:000bd426  shl 0x1,r13
ram:000bd428  st.w r13,0x34[sp]
ram:000bd42c  ld.w 0x8[sp],r13
ram:000bd430  shr 0x1d,r11
ram:000bd432  or r11,r27
ram:000bd434  shl 0x3,r26
ram:000bd436  cmp 0xa,r13
ram:000bd438  bne 0x000bd44e
ram:000bd43a  ld.w 0x34[sp],r6
ram:000bd43e  ld.w 0x38[sp],r9
ram:000bd442  add r6,r26
ram:000bd444  setfc r7
ram:000bd448  add r9,r7
ram:000bd44a  add r7,r27
ram:000bd44c  br 0x000bd45e
ram:000bd44e  LAB_ram_000bd44e: addi -0x10,r13,r0
ram:000bd452  bne 0x000bd45e
ram:000bd454  add r26,r26
ram:000bd456  setfc r9
ram:000bd45a  add r27,r9
ram:000bd45c  add r9,r27
ram:000bd45e  LAB_ram_000bd45e: mov lp,r8
ram:000bd460  mov lp,r7
ram:000bd462  sar 0x1f,r7
ram:000bd464  add r8,r26
ram:000bd466  setfc r9
ram:000bd46a  add r9,r7
ram:000bd46c  add r27,r7
ram:000bd46e  mov r7,r27
ram:000bd470  mov r25,r6
ram:000bd472  jarl 0x000bcf44,lp
ram:000bd476  mov r10,r29
ram:000bd478  mov r29,r6
ram:000bd47a  jarl 0x000bcf88,lp
ram:000bd47e  ld.w 0xc[sp],r13
ram:000bd482  mov r10,lp
ram:000bd484  add -0x1,r13
ram:000bd486  st.w r13,0xc[sp]
ram:000bd48a  be 0x000bd494
ram:000bd48c  ld.w 0x8[sp],r12
ram:000bd490  cmp r12,lp
ram:000bd492  blt 0x000bd412
ram:000bd494  LAB_ram_000bd494: ld.w 0x2c[sp],r13
ram:000bd498  cmp r0,r13
ram:000bd49a  be 0x000bd4a6
ram:000bd49c  subr r0,r26
ram:000bd49e  setfc r6
ram:000bd4a2  subr r0,r6
ram:000bd4a4  subr r6,r27
ram:000bd4a6  LAB_ram_000bd4a6: ld.w 0x20[sp],r13
ram:000bd4aa  cmp r0,r13
ram:000bd4ac  be 0x000bd4f4
ram:000bd4ae  ld.w 0x30[sp],r13
ram:000bd4b2  cmp r0,r13
ram:000bd4b4  bne 0x000bd4ec
ram:000bd4b6  ld.w 0x10[sp],r13
ram:000bd4ba  cmp -0x2,r13
ram:000bd4bc  bne 0x000bd4c8
ram:000bd4be  ld.w 0x20[sp],r12
ram:000bd4c2  st.b r26,0x0[r12]
ram:000bd4c6  br 0x000bd4f4
ram:000bd4c8  LAB_ram_000bd4c8: cmp r0,r13
ram:000bd4ca  bge 0x000bd4d6
ram:000bd4cc  ld.w 0x20[sp],r12
ram:000bd4d0  st.h r26,0x0[r12]
ram:000bd4d4  br 0x000bd4f4
ram:000bd4d6  LAB_ram_000bd4d6: ld.w 0x10[sp],r13
ram:000bd4da  cmp 0x1,r13
ram:000bd4dc  ble 0x000bd4ec
ram:000bd4de  ld.w 0x20[sp],r12
ram:000bd4e2  st.w r27,0x4[r12]
ram:000bd4e6  st.w r26,0x0[r12]
ram:000bd4ea  br 0x000bd4f4
ram:000bd4ec  LAB_ram_000bd4ec: ld.w 0x20[sp],r12
ram:000bd4f0  st.w r26,0x0[r12]
ram:000bd4f4  LAB_ram_000bd4f4: mov r29,r27
ram:000bd4f6  jr 0x000bd6e4
ram:000bd4fa  LAB_ram_000bd4fa: cmp -0x1,r27
ram:000bd4fc  bne 0x000bd502
ram:000bd4fe  jr 0x000bd72a
ram:000bd502  LAB_ram_000bd502: movhi 0x0,gp,r11
ram:000bd506  movea -0x55df,r11,r11
ram:000bd50a  st.w r11,0x0[sp]
ram:000bd50e  st.w sp,0x2c[sp]
ram:000bd512  addi -0x73,r29,r0
ram:000bd516  be 0x000bd520
ram:000bd518  movea 0x4,sp,r13
ram:000bd51c  st.w r13,0x2c[sp]
ram:000bd520  LAB_ram_000bd520: ld.w 0x18[sp],r13
ram:000bd524  mov 0x0,r6
ram:000bd526  cmp r0,r13
ram:000bd528  be 0x000bd53e
ram:000bd52a  ld.w 0x15c[sp],r10
ram:000bd52e  mov -0x4,r7
ram:000bd530  add 0x3,r10
ram:000bd532  and r7,r10
ram:000bd534  add 0x4,r10
ram:000bd536  st.w r10,0x15c[sp]
ram:000bd53a  ld.w -0x4[r10],r6
ram:000bd53e  LAB_ram_000bd53e: ld.w 0x2c[sp],r29
ram:000bd542  st.w r6,0x24[sp]
ram:000bd546  st.w r27,0x20[sp]
ram:000bd54a  st.w r26,0x30[sp]
ram:000bd54e  ld.w 0x0[r29],r29
ram:000bd552  ld.b 0x0[r29],r10
ram:000bd556  mov -0x1,r27
ram:000bd558  addi -0x5e,r10,r0
ram:000bd55c  setfne r26
ram:000bd560  bne 0x000bd564
ram:000bd562  add 0x1,r29
ram:000bd564  LAB_ram_000bd564: movea 0x3c,sp,r6
ram:000bd568  cmp r0,r26
ram:000bd56a  setfe r9
ram:000bd56e  mov r9,r7
ram:000bd570  movea 0x100,r0,r8
ram:000bd574  jarl 0x000acc18,lp
ram:000bd578  ld.b 0x0[r29],r8
ram:000bd57c  addi -0x5d,r8,r0
ram:000bd580  bne 0x000bd588
ram:000bd582  st.b r26,0x99[sp]
ram:000bd586  br 0x000bd5c8
ram:000bd588  LAB_ram_000bd588: ld.b 0x0[r29],r8
ram:000bd58c  addi -0x2d,r8,r0
ram:000bd590  bne 0x000bd5be
ram:000bd592  cmp -0x1,r27
ram:000bd594  be 0x000bd5be
ram:000bd596  ld.b 0x1[r29],r11
ram:000bd59a  cmp r0,r11
ram:000bd59c  be 0x000bd5be
ram:000bd59e  addi -0x5d,r11,r0
ram:000bd5a2  be 0x000bd5be
ram:000bd5a4  add 0x1,r29
ram:000bd5a6  br 0x000bd5b2
ram:000bd5a8  LAB_ram_000bd5a8: mov r27,r10
ram:000bd5aa  add sp,r10
ram:000bd5ac  st.b r26,0x3c[r10]
ram:000bd5b0  add 0x1,r27
ram:000bd5b2  LAB_ram_000bd5b2: ld.b 0x0[r29],r8
ram:000bd5b6  cmp r8,r27
ram:000bd5b8  ble 0x000bd5a8
ram:000bd5ba  mov -0x1,r27
ram:000bd5bc  br 0x000bd5c8
ram:000bd5be  LAB_ram_000bd5be: mov r8,r27
ram:000bd5c0  mov r27,r7
ram:000bd5c2  add sp,r7
ram:000bd5c4  st.b r26,0x3c[r7]
ram:000bd5c8  LAB_ram_000bd5c8: ld.b 0x1[r29],r11
ram:000bd5cc  add 0x1,r29
ram:000bd5ce  addi -0x5d,r11,r0
ram:000bd5d2  bne 0x000bd588
ram:000bd5d4  ld.w 0x2c[sp],r12
ram:000bd5d8  add 0x1,r29
ram:000bd5da  st.w r29,0x0[r12]
ram:000bd5de  mov 0x1,r29
ram:000bd5e0  br 0x000bd60a
ram:000bd5e2  LAB_ram_000bd5e2: ld.w 0x24[sp],r13
ram:000bd5e6  mov 0x0,r29
ram:000bd5e8  cmp r0,r13
ram:000bd5ea  be 0x000bd600
ram:000bd5ec  mov r13,r12
ram:000bd5ee  ld.w 0x20[sp],r13
ram:000bd5f2  st.b r13,0x0[r12]
ram:000bd5f6  ld.w 0x24[sp],r13
ram:000bd5fa  add 0x1,r13
ram:000bd5fc  st.w r13,0x24[sp]
ram:000bd600  LAB_ram_000bd600: mov r25,r6
ram:000bd602  jarl 0x000bcf44,lp
ram:000bd606  st.w r10,0x20[sp]
ram:000bd60a  LAB_ram_000bd60a: ld.w 0x20[sp],r13
ram:000bd60e  cmp -0x1,r13
ram:000bd610  be 0x000bd62c
ram:000bd612  add sp,r13
ram:000bd614  ld.b 0x3c[r13],r7
ram:000bd618  cmp r0,r7
ram:000bd61a  be 0x000bd62c
ram:000bd61c  ld.w 0x30[sp],r6
ram:000bd620  addi -0x1,r6,r13
ram:000bd624  st.w r13,0x30[sp]
ram:000bd628  cmp r0,r6
ram:000bd62a  bgt 0x000bd5e2
ram:000bd62c  LAB_ram_000bd62c: cmp r0,r29
ram:000bd62e  be 0x000bd63e
ram:000bd630  ld.w 0x20[sp],r13
ram:000bd634  mov -0x3,r6
ram:000bd636  subr r6,r13
ram:000bd638  st.w r13,0x20[sp]
ram:000bd63c  br 0x000bd64a
ram:000bd63e  LAB_ram_000bd63e: ld.w 0x24[sp],r13
ram:000bd642  cmp r0,r13
ram:000bd644  be 0x000bd64a
ram:000bd646  st.b r0,0x0[r13]
ram:000bd64a  LAB_ram_000bd64a: ld.w 0x20[sp],r27
ram:000bd64e  br 0x000bd6e4
ram:000bd650  LAB_ram_000bd650: ld.w 0x18[sp],r13
ram:000bd654  cmp r0,r13
ram:000bd656  be 0x000bd6e0
ram:000bd658  ld.w 0x10[sp],r13
ram:000bd65c  mov -0x4,r6
ram:000bd65e  ld.w 0x15c[sp],r9
ram:000bd662  cmp -0x1,r13
ram:000bd664  bge 0x000bd682
ram:000bd666  addi 0x3,r9,r10
ram:000bd66a  and r6,r10
ram:000bd66c  ld.w 0x4[r25],r8
ram:000bd670  add 0x4,r10
ram:000bd672  st.w r10,0x15c[sp]
ram:000bd676  ld.w -0x4[r10],r10
ram:000bd67a  add -0x1,r8
ram:000bd67c  st.b r8,0x0[r10]
ram:000bd680  br 0x000bd6e0
ram:000bd682  LAB_ram_000bd682: cmp r0,r13
ram:000bd684  bge 0x000bd6a2
ram:000bd686  addi 0x3,r9,r7
ram:000bd68a  and r6,r7
ram:000bd68c  ld.w 0x4[r25],r11
ram:000bd690  add 0x4,r7
ram:000bd692  st.w r7,0x15c[sp]
ram:000bd696  ld.w -0x4[r7],r7
ram:000bd69a  add -0x1,r11
ram:000bd69c  st.h r11,0x0[r7]
ram:000bd6a0  br 0x000bd6e0
ram:000bd6a2  LAB_ram_000bd6a2: ld.w 0x4[r25],r8
ram:000bd6a6  ld.w 0x10[sp],r13
ram:000bd6aa  add -0x1,r8
ram:000bd6ac  cmp 0x1,r13
ram:000bd6ae  ble 0x000bd6ce
ram:000bd6b0  addi 0x3,r9,r7
ram:000bd6b4  and r6,r7
ram:000bd6b6  add 0x4,r7
ram:000bd6b8  ld.w -0x4[r7],r6
ram:000bd6bc  st.w r7,0x15c[sp]
ram:000bd6c0  mov r8,r9
ram:000bd6c2  sar 0x1f,r9
ram:000bd6c4  st.w r8,0x0[r6]
ram:000bd6c8  st.w r9,0x4[r6]
ram:000bd6cc  br 0x000bd6e0
ram:000bd6ce  LAB_ram_000bd6ce: add 0x3,r9
ram:000bd6d0  and r6,r9
ram:000bd6d2  add 0x4,r9
ram:000bd6d4  st.w r9,0x15c[sp]
ram:000bd6d8  ld.w -0x4[r9],r9
ram:000bd6dc  st.w r8,0x0[r9]
ram:000bd6e0  LAB_ram_000bd6e0: mov 0x1,r13
ram:000bd6e2  br 0x000bd6fc
ram:000bd6e4  LAB_ram_000bd6e4: cmp -0x1,r27
ram:000bd6e6  blt 0x000bd702
ram:000bd6e8  ld.w 0x1c[sp],r13
ram:000bd6ec  ld.w 0x18[sp],r12
ram:000bd6f0  add r12,r13
ram:000bd6f2  st.w r13,0x1c[sp]
ram:000bd6f6  ld.w 0x14[sp],r13
ram:000bd6fa  add 0x1,r13
ram:000bd6fc  LAB_ram_000bd6fc: st.w r13,0x14[sp]
ram:000bd700  br 0x000bd70e
ram:000bd702  LAB_ram_000bd702: mov 0x1,r13
ram:000bd704  st.w r13,0x14[sp]
ram:000bd708  mov -0x3,r6
ram:000bd70a  subr r6,r27
ram:000bd70c  br 0x000bd71e
ram:000bd70e  LAB_ram_000bd70e: ld.w 0x4[sp],r6
ram:000bd712  ld.b 0x0[r6],r6
ram:000bd716  cmp r0,r6
ram:000bd718  be 0x000bd71e
ram:000bd71a  jr 0x000bd064
ram:000bd71e  LAB_ram_000bd71e: mov r27,r6
ram:000bd720  mov r25,r7
ram:000bd722  jarl 0x000bcfde,lp
ram:000bd726  cmp -0x1,r27
ram:000bd728  bne 0x000bd736
ram:000bd72a  LAB_ram_000bd72a: ld.w 0x14[sp],r13
ram:000bd72e  cmp r0,r13
ram:000bd730  bne 0x000bd736
ram:000bd732  mov -0x1,r10
ram:000bd734  br 0x000bd73a
ram:000bd736  LAB_ram_000bd736: ld.w 0x1c[sp],r10
ram:000bd73a  LAB_ram_000bd73a: st.w r10,0x1c[sp]
ram:000bd73e  LAB_ram_000bd73e: ld.w 0x148[sp],r25
ram:000bd742  ld.w 0x144[sp],r26
ram:000bd746  ld.w 0x140[sp],r27
ram:000bd74a  ld.w 0x13c[sp],r29
ram:000bd74e  ld.w 0x150[sp],lp
ram:000bd752  ld.w 0x14c[sp],r28
ram:000bd756  ld.w 0x1c[sp],r10
ram:000bd75a  addi 0x164,sp,sp
ram:000bd75e  jmp [lp]
*/
