// FUN_ram_000bc166 @ ram:000bc166  (1850 bytes)

int FUN_ram_000bc166(int param_1,char *param_2,int *param_3)

{
  undefined *puVar1;
  bool bVar2;
  char *pcVar3;
  int unaff_gp;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  bool bVar16;
  char *local_164;
  char *local_160;
  int iStack_15c;
  undefined *puStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  uint *puStack_144;
  uint *puStack_140;
  undefined1 *puStack_13c;
  char **ppcStack_138;
  undefined *puStack_134;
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
LAB_ram_000bc37c:
  do {
    puVar8 = (uint *)FUN_ram_000bc084(param_1);
LAB_ram_000bc84e:
    if (*local_160 == '\0') break;
    while ((puVar7 = (uint *)(int)*local_160, puVar7 == (uint *)0x20 ||
           ((undefined1 *)((int)puVar7 + -9) < (undefined1 *)0x5))) {
      for (; (*local_160 == 0x20 || ((int)*local_160 - 9U < 5)); local_160 = local_160 + 1) {
      }
      while ((puVar8 != (uint *)0xffffffff &&
             ((puVar8 == (uint *)0x20 || ((undefined1 *)((int)puVar8 + -9) < (undefined1 *)0x5)))))
      {
        puVar8 = (uint *)FUN_ram_000bc084(param_1);
      }
      if (*local_160 == '\0') {
        iStack_150 = 1;
        goto LAB_ram_000bc85e;
      }
    }
    if (puVar7 != (uint *)0x25) {
      if (puVar8 != (uint *)0xffffffff) {
        iStack_150 = 1;
      }
      if (puVar7 != puVar8) break;
      local_160 = local_160 + 1;
      goto LAB_ram_000bc37c;
    }
    iStack_154 = 0;
    puVar10 = (undefined *)0x0;
    local_160 = local_160 + 1;
    iStack_14c = 1;
    while( true ) {
      while( true ) {
        do {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  uVar14 = (uint)*local_160;
                  local_160 = local_160 + 1;
                  if (9 < uVar14 - 0x30) break;
                  puVar10 = (undefined *)(uVar14 + (int)puVar10 * 10 + -0x30);
                }
                if ((uVar14 != 0x4c) && (uVar14 != 0x6a)) break;
                iStack_154 = 2;
              }
              if (uVar14 != 0x6c) break;
              iStack_154 = iStack_154 + 1;
            }
            if (uVar14 != 0x68) break;
            iStack_154 = iStack_154 + -1;
          }
        } while ((uVar14 == 0x7a) || (uVar14 == 0x74));
        if (uVar14 != 0x5e) break;
        puVar5 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
        piStack_8 = puVar5 + 1;
        puVar10 = (undefined *)*puVar5;
      }
      if (uVar14 != 0x2a) break;
      iStack_14c = 0;
    }
    if (((uVar14 != 99) && (uVar14 != 0x5b)) && (uVar14 != 0x6e)) {
      while ((puVar8 != (uint *)0xffffffff &&
             ((puVar8 == (uint *)0x20 || ((undefined1 *)((int)puVar8 + -9) < (undefined1 *)0x5)))))
      {
        puVar8 = (uint *)FUN_ram_000bc084(param_1);
      }
    }
    if ((int)puVar10 < 1) {
      puVar10 = &DAT_ram_000f4240;
    }
    iVar4 = 0;
    if (uVar14 != 0x25) {
      if (uVar14 == 0x50) {
LAB_ram_000bc402:
        iVar4 = -0x20;
LAB_ram_000bc406:
        iVar4 = iVar4 + 6;
LAB_ram_000bc408:
        iVar4 = iVar4 + 2;
LAB_ram_000bc40a:
        iVar4 = iVar4 + 8;
LAB_ram_000bc40c:
        if (puVar8 == (uint *)0xffffffff) goto LAB_ram_000bc86a;
        puStack_144 = (uint *)0x0;
        if (iStack_14c != 0) {
          puVar5 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
          piStack_8 = puVar5 + 1;
          puStack_144 = (uint *)*puVar5;
        }
        ppcStack_138 = (char **)0x0;
        puStack_140 = (uint *)0x0;
        iStack_15c = iVar4;
        if (iVar4 < 0) {
          iStack_15c = 0x10;
        }
        puStack_134 = (undefined *)(uint)(iVar4 < 0);
        if (((puVar8 == (uint *)0x2d) || (puStack_158 = puVar10, puVar8 == (uint *)0x2b)) &&
           (puStack_158 = puVar10 + -1, 1 < (int)puVar10)) {
          ppcStack_138 = (char **)(uint)(puVar8 == (uint *)0x2d);
          puVar8 = (uint *)FUN_ram_000bc084(param_1);
        }
        if (puVar8 == (uint *)&FETrapHandler) {
          if ((iStack_15c == 0) || (iStack_15c == 0x10)) {
            puVar10 = puStack_158 + -1;
            bVar16 = (int)puStack_158 < 1;
            puStack_158 = puVar10;
            if (bVar16) goto LAB_ram_000bc504;
            puVar8 = (uint *)FUN_ram_000bc084(param_1);
            if (((puVar8 == (uint *)0x78) || (puVar8 == (uint *)0x58)) &&
               (puVar10 = puStack_158 + -1, bVar16 = 0 < (int)puStack_158, puStack_158 = puVar10,
               bVar16)) {
              puStack_140 = puVar8;
              puVar8 = (uint *)FUN_ram_000bc084(param_1);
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
LAB_ram_000bc504:
          if (iStack_15c == 0) {
            iStack_15c = 10;
          }
        }
        uVar14 = 0;
        uVar12 = 0;
        uVar9 = FUN_ram_000bc0c8(puVar8);
        if ((puStack_158 == (undefined *)0x0) || (iStack_15c <= (int)uVar9)) {
          if (puStack_140 != (uint *)&FETrapHandler) {
            if (puStack_140 == (uint *)0x0) {
              puVar8 = (uint *)(-3 - (int)puVar8);
              goto LAB_ram_000bc824;
            }
            FUN_ram_000bc11e(puVar8,param_1);
            puVar8 = puStack_140;
          }
        }
        else {
          do {
            uStack_12c = uVar14 >> 0x1f | uVar12 << 1;
            uStack_130 = uVar14 * 2;
            uVar12 = uVar12 << 3 | uVar14 >> 0x1d;
            uVar11 = uVar14 * 8;
            if (iStack_15c == 10) {
              bVar16 = CARRY4(uStack_130,uVar11);
              uVar11 = uVar14 * 10;
              uVar12 = uVar12 + bVar16 + uStack_12c;
            }
            else if (iStack_15c == 0x10) {
              bVar16 = CARRY4(uVar11,uVar11);
              uVar11 = uVar14 * 0x10;
              uVar12 = (uint)bVar16 + uVar12 * 2;
            }
            uVar14 = uVar11 + uVar9;
            uVar12 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar11) + uVar12;
            puVar8 = (uint *)FUN_ram_000bc084(param_1);
            uVar9 = FUN_ram_000bc0c8(puVar8);
            bVar16 = puStack_158 != (undefined *)0x1;
            puStack_158 = puStack_158 + -1;
          } while ((bVar16) && ((int)uVar9 < iStack_15c));
        }
        if (ppcStack_138 != (char **)0x0) {
          bVar16 = uVar14 != 0;
          uVar14 = -uVar14;
          uVar12 = -uVar12 - (uint)bVar16;
        }
        if (puStack_144 != (uint *)0x0) {
          if (puStack_134 == (undefined *)0x0) {
            if (iStack_154 == -2) {
              *(char *)puStack_144 = (char)uVar14;
            }
            else if (iStack_154 < 0) {
              *(short *)puStack_144 = (short)uVar14;
            }
            else {
              if (iStack_154 < 2) goto LAB_ram_000bc62c;
              puStack_144[1] = uVar12;
              *puStack_144 = uVar14;
            }
          }
          else {
LAB_ram_000bc62c:
            *puStack_144 = uVar14;
          }
        }
      }
      else {
        if (uVar14 == 0x58) goto LAB_ram_000bc406;
        if (uVar14 != 0x5b) {
          if (uVar14 == 99) {
            if (puVar8 == (uint *)0xffffffff) goto LAB_ram_000bc86a;
            if (puVar10 == &DAT_ram_000f4240) {
              puVar10 = (undefined *)0x1;
            }
            if (iStack_14c != 0) {
              puVar5 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
              piStack_8 = puVar5 + 1;
              puStack_13c = (undefined1 *)*puVar5;
            }
            while ((puVar1 = puVar10 + -1, puVar10 = puVar10 + -1, -1 < (int)puVar1 &&
                   (puVar8 != (uint *)0xffffffff))) {
              if (iStack_14c != 0) {
                *puStack_13c = (char)puVar8;
                puStack_13c = puStack_13c + 1;
              }
              puVar8 = (uint *)FUN_ram_000bc084(param_1);
            }
            iStack_150 = iStack_150 + 1;
            iStack_148 = iStack_148 + iStack_14c;
          }
          else {
            if (uVar14 == 100) goto LAB_ram_000bc408;
            if (uVar14 == 0x69) goto LAB_ram_000bc40c;
            if (uVar14 < 0x6e) {
              return iStack_148;
            }
            if (uVar14 != 0x6e) {
              if (0x6f < uVar14) {
                if (uVar14 == 0x70) goto LAB_ram_000bc402;
                if (uVar14 == 0x73) goto LAB_ram_000bc63a;
                if (uVar14 != 0x75) {
                  if (uVar14 != 0x78) {
                    return iStack_148;
                  }
                  goto LAB_ram_000bc406;
                }
                goto LAB_ram_000bc408;
              }
              goto LAB_ram_000bc40a;
            }
            if (iStack_14c != 0) {
              if (iStack_154 < -1) {
                puVar5 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
                piStack_8 = puVar5 + 1;
                *(char *)*puVar5 = (char)*(undefined4 *)(param_1 + 4) + -1;
              }
              else if (iStack_154 < 0) {
                puVar5 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
                piStack_8 = puVar5 + 1;
                *(short *)*puVar5 = (short)*(undefined4 *)(param_1 + 4) + -1;
              }
              else {
                iVar4 = *(int *)(param_1 + 4) + -1;
                if (iStack_154 < 2) {
                  puVar5 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
                  piStack_8 = puVar5 + 1;
                  *(int *)*puVar5 = iVar4;
                }
                else {
                  piVar6 = (int *)((int)piStack_8 + 3U & 0xfffffffc);
                  piStack_8 = piVar6 + 1;
                  piVar6 = (int *)*piVar6;
                  *piVar6 = iVar4;
                  piVar6[1] = iVar4 >> 0x1f;
                }
              }
            }
            iStack_150 = 1;
          }
          goto LAB_ram_000bc84e;
        }
LAB_ram_000bc63a:
        if (puVar8 == (uint *)0xffffffff) goto LAB_ram_000bc86a;
        local_164 = (char *)(unaff_gp + -0x55e3);
        ppcStack_138 = &local_164;
        if (uVar14 != 0x73) {
          ppcStack_138 = &local_160;
        }
        puStack_140 = (uint *)0x0;
        if (iStack_14c != 0) {
          puVar5 = (undefined4 *)((int)piStack_8 + 3U & 0xfffffffc);
          piStack_8 = puVar5 + 1;
          puStack_140 = (uint *)*puVar5;
        }
        pcVar15 = *ppcStack_138;
        iVar4 = -1;
        bVar16 = *pcVar15 != '^';
        if (!bVar16) {
          pcVar15 = pcVar15 + 1;
        }
        puStack_144 = puVar8;
        puStack_134 = puVar10;
        FUN_ram_000abd58(acStack_128,!bVar16,0x100);
        iVar13 = iVar4;
        pcVar3 = pcVar15;
        if (*pcVar15 != ']') goto LAB_ram_000bc6c8;
        bStack_cb = bVar16;
        while (iVar13 = iVar4, pcVar3 = pcVar15 + 1, pcVar15[1] != ']') {
LAB_ram_000bc6c8:
          pcVar15 = pcVar3;
          iVar4 = (int)*pcVar15;
          if (((iVar4 == 0x2d) && (iVar13 != -1)) && ((pcVar15[1] != '\0' && (pcVar15[1] != ']'))))
          {
            pcVar15 = pcVar15 + 1;
            for (; iVar13 <= *pcVar15; iVar13 = iVar13 + 1) {
              acStack_128[iVar13] = bVar16;
            }
            iVar4 = -1;
          }
          else {
            acStack_128[iVar4] = bVar16;
          }
        }
        *ppcStack_138 = pcVar15 + 2;
        bVar16 = true;
        while (((puStack_144 != (uint *)0xffffffff && (acStack_128[(int)puStack_144] != '\0')) &&
               (puVar10 = puStack_134 + -1, bVar2 = 0 < (int)puStack_134, puStack_134 = puVar10,
               bVar2))) {
          bVar16 = false;
          if (puStack_140 != (uint *)0x0) {
            *(char *)puStack_140 = (char)puStack_144;
            puStack_140 = (uint *)((int)puStack_140 + 1);
          }
          puStack_144 = (uint *)FUN_ram_000bc084(param_1);
        }
        if (bVar16) {
          puStack_144 = (uint *)(-3 - (int)puStack_144);
          puVar8 = puStack_144;
        }
        else {
          puVar8 = puStack_144;
          if (puStack_140 != (uint *)0x0) {
            *(undefined1 *)puStack_140 = 0;
          }
        }
      }
LAB_ram_000bc824:
      if ((int)puVar8 < -1) {
        iStack_150 = 1;
        puVar8 = (uint *)(-3 - (int)puVar8);
        break;
      }
      iStack_148 = iStack_148 + iStack_14c;
      iStack_150 = iStack_150 + 1;
      goto LAB_ram_000bc84e;
    }
    if (puVar8 == (uint *)0xffffffff) goto LAB_ram_000bc86a;
  } while (puVar8 == (uint *)0x25);
LAB_ram_000bc85e:
  FUN_ram_000bc11e(puVar8,param_1);
  if (puVar8 == (uint *)0xffffffff) {
LAB_ram_000bc86a:
    if (iStack_150 == 0) {
      iStack_148 = -1;
    }
  }
  return iStack_148;
}


/* ---- disassembly ----
ram:000bc166  addi -0x164,sp,sp
ram:000bc16a  st.w r9,0x160[sp]
ram:000bc16e  st.w r8,0x15c[sp]
ram:000bc172  st.w lp,0x150[sp]
ram:000bc176  st.w r28,0x14c[sp]
ram:000bc17a  addi 0x14c,sp,r28
ram:000bc17e  st.w r25,0x148[sp]
ram:000bc182  st.w r26,0x144[sp]
ram:000bc186  st.w r27,0x140[sp]
ram:000bc18a  st.w r29,0x13c[sp]
ram:000bc18e  st.w r7,0x4[sp]
ram:000bc192  st.w r0,0x14[sp]
ram:000bc196  st.w r0,0x1c[sp]
ram:000bc19a  st.w r0,0x4[r6]
ram:000bc19e  mov r6,r25
ram:000bc1a0  jr 0x000bc37c
ram:000bc1a4  LAB_ram_000bc1a4: ld.w 0x4[sp],r9
ram:000bc1a8  ld.b 0x0[r9],r9
ram:000bc1ac  mov r9,r6
ram:000bc1ae  addi -0x20,r6,r0
ram:000bc1b2  be 0x000bc1c6
ram:000bc1b4  add -0x9,r6
ram:000bc1b6  cmp 0x4,r6
ram:000bc1b8  bnh 0x000bc1c6
ram:000bc1ba  br 0x000bc20c
ram:000bc1bc  LAB_ram_000bc1bc: ld.w 0x4[sp],r9
ram:000bc1c0  add 0x1,r9
ram:000bc1c2  st.w r9,0x4[sp]
ram:000bc1c6  LAB_ram_000bc1c6: ld.w 0x4[sp],r6
ram:000bc1ca  ld.b 0x0[r6],r6
ram:000bc1ce  addi -0x20,r6,r0
ram:000bc1d2  be 0x000bc1bc
ram:000bc1d4  add -0x9,r6
ram:000bc1d6  cmp 0x4,r6
ram:000bc1d8  bnh 0x000bc1bc
ram:000bc1da  br 0x000bc1e4
ram:000bc1dc  LAB_ram_000bc1dc: mov r25,r6
ram:000bc1de  jarl 0x000bc084,lp
ram:000bc1e2  mov r10,r27
ram:000bc1e4  LAB_ram_000bc1e4: cmp -0x1,r27
ram:000bc1e6  be 0x000bc1f6
ram:000bc1e8  addi -0x20,r27,r0
ram:000bc1ec  be 0x000bc1dc
ram:000bc1ee  addi -0x9,r27,r7
ram:000bc1f2  cmp 0x4,r7
ram:000bc1f4  bnh 0x000bc1dc
ram:000bc1f6  LAB_ram_000bc1f6: ld.w 0x4[sp],r11
ram:000bc1fa  ld.b 0x0[r11],r11
ram:000bc1fe  cmp r0,r11
ram:000bc200  bne 0x000bc1a4
ram:000bc202  mov 0x1,r13
ram:000bc204  st.w r13,0x14[sp]
ram:000bc208  jr 0x000bc85e
ram:000bc20c  LAB_ram_000bc20c: addi -0x25,r9,r0
ram:000bc210  be 0x000bc232
ram:000bc212  cmp -0x1,r27
ram:000bc214  be 0x000bc21c
ram:000bc216  mov 0x1,r13
ram:000bc218  st.w r13,0x14[sp]
ram:000bc21c  LAB_ram_000bc21c: cmp r27,r9
ram:000bc21e  be 0x000bc224
ram:000bc220  jr 0x000bc85e
ram:000bc224  LAB_ram_000bc224: ld.w 0x4[sp],r8
ram:000bc228  add 0x1,r8
ram:000bc22a  st.w r8,0x4[sp]
ram:000bc22e  jr 0x000bc37a
ram:000bc232  LAB_ram_000bc232: ld.w 0x4[sp],r7
ram:000bc236  st.w r0,0x10[sp]
ram:000bc23a  mov 0x0,r26
ram:000bc23c  mov 0x1,r13
ram:000bc23e  add 0x1,r7
ram:000bc240  st.w r7,0x4[sp]
ram:000bc244  st.w r13,0x18[sp]
ram:000bc248  LAB_ram_000bc248: ld.w 0x4[sp],r6
ram:000bc24c  ld.b 0x0[r6],r29
ram:000bc250  add 0x1,r6
ram:000bc252  st.w r6,0x4[sp]
ram:000bc256  addi -0x30,r29,r11
ram:000bc25a  cmp 0x9,r11
ram:000bc25c  bh 0x000bc26a
ram:000bc25e  mul 0xa,r26,r0
ram:000bc262  add r26,r29
ram:000bc264  addi -0x30,r29,r26
ram:000bc268  br 0x000bc248
ram:000bc26a  LAB_ram_000bc26a: addi -0x4c,r29,r0
ram:000bc26e  be 0x000bc276
ram:000bc270  addi -0x6a,r29,r0
ram:000bc274  bne 0x000bc27e
ram:000bc276  LAB_ram_000bc276: mov 0x2,r13
ram:000bc278  LAB_ram_000bc278: st.w r13,0x10[sp]
ram:000bc27c  br 0x000bc248
ram:000bc27e  LAB_ram_000bc27e: addi -0x6c,r29,r0
ram:000bc282  bne 0x000bc28c
ram:000bc284  ld.w 0x10[sp],r13
ram:000bc288  add 0x1,r13
ram:000bc28a  br 0x000bc278
ram:000bc28c  LAB_ram_000bc28c: addi -0x68,r29,r0
ram:000bc290  bne 0x000bc29a
ram:000bc292  ld.w 0x10[sp],r13
ram:000bc296  add -0x1,r13
ram:000bc298  br 0x000bc278
ram:000bc29a  LAB_ram_000bc29a: addi -0x7a,r29,r0
ram:000bc29e  be 0x000bc248
ram:000bc2a0  addi -0x74,r29,r0
ram:000bc2a4  be 0x000bc248
ram:000bc2a6  addi -0x5e,r29,r0
ram:000bc2aa  bne 0x000bc2c2
ram:000bc2ac  ld.w 0x15c[sp],r7
ram:000bc2b0  mov -0x4,r10
ram:000bc2b2  add 0x3,r7
ram:000bc2b4  and r10,r7
ram:000bc2b6  add 0x4,r7
ram:000bc2b8  st.w r7,0x15c[sp]
ram:000bc2bc  ld.w -0x4[r7],r26
ram:000bc2c0  br 0x000bc248
ram:000bc2c2  LAB_ram_000bc2c2: addi -0x2a,r29,r0
ram:000bc2c6  bne 0x000bc2ce
ram:000bc2c8  st.w r0,0x18[sp]
ram:000bc2cc  br 0x000bc248
ram:000bc2ce  LAB_ram_000bc2ce: addi -0x63,r29,r0
ram:000bc2d2  be 0x000bc2fc
ram:000bc2d4  addi -0x5b,r29,r0
ram:000bc2d8  be 0x000bc2fc
ram:000bc2da  addi -0x6e,r29,r0
ram:000bc2de  be 0x000bc2fc
ram:000bc2e0  br 0x000bc2ea
ram:000bc2e2  LAB_ram_000bc2e2: mov r25,r6
ram:000bc2e4  jarl 0x000bc084,lp
ram:000bc2e8  mov r10,r27
ram:000bc2ea  LAB_ram_000bc2ea: cmp -0x1,r27
ram:000bc2ec  be 0x000bc2fc
ram:000bc2ee  addi -0x20,r27,r0
ram:000bc2f2  be 0x000bc2e2
ram:000bc2f4  addi -0x9,r27,r7
ram:000bc2f8  cmp 0x4,r7
ram:000bc2fa  bnh 0x000bc2e2
ram:000bc2fc  LAB_ram_000bc2fc: cmp r0,r26
ram:000bc2fe  bgt 0x000bc306
ram:000bc300  mov 0xf4240,r26
ram:000bc306  LAB_ram_000bc306: mov 0x0,r6
ram:000bc308  addi -0x25,r29,r0
ram:000bc30c  be 0x000bc368
ram:000bc30e  addi -0x50,r29,r0
ram:000bc312  be 0x000bc402
ram:000bc314  addi -0x58,r29,r0
ram:000bc318  be 0x000bc406
ram:000bc31a  addi -0x5b,r29,r0
ram:000bc31e  bne 0x000bc324
ram:000bc320  jr 0x000bc63a
ram:000bc324  LAB_ram_000bc324: addi -0x63,r29,r0
ram:000bc328  be 0x000bc386
ram:000bc32a  addi -0x64,r29,r0
ram:000bc32e  be 0x000bc408
ram:000bc330  addi -0x69,r29,r0
ram:000bc334  be 0x000bc40c
ram:000bc336  addi -0x6e,r29,r0
ram:000bc33a  bc 0x000bc340
ram:000bc33c  jr 0x000bc87e
ram:000bc340  LAB_ram_000bc340: bne 0x000bc346
ram:000bc342  jr 0x000bc790
ram:000bc346  LAB_ram_000bc346: addi -0x70,r29,r0
ram:000bc34a  bnc 0x000bc40a
ram:000bc34c  be 0x000bc402
ram:000bc34e  addi -0x73,r29,r0
ram:000bc352  bne 0x000bc358
ram:000bc354  jr 0x000bc63a
ram:000bc358  LAB_ram_000bc358: addi -0x75,r29,r0
ram:000bc35c  be 0x000bc408
ram:000bc35e  addi -0x78,r29,r0
ram:000bc362  be 0x000bc406
ram:000bc364  jr 0x000bc87e
ram:000bc368  LAB_ram_000bc368: cmp -0x1,r27
ram:000bc36a  bne 0x000bc370
ram:000bc36c  jr 0x000bc86a
ram:000bc370  LAB_ram_000bc370: addi -0x25,r27,r0
ram:000bc374  be 0x000bc37a
ram:000bc376  jr 0x000bc85e
ram:000bc37a  LAB_ram_000bc37a: mov r25,r6
ram:000bc37c  LAB_ram_000bc37c: jarl 0x000bc084,lp
ram:000bc380  mov r10,r27
ram:000bc382  jr 0x000bc84e
ram:000bc386  LAB_ram_000bc386: cmp -0x1,r27
ram:000bc388  bne 0x000bc38e
ram:000bc38a  jr 0x000bc86a
ram:000bc38e  LAB_ram_000bc38e: mov 0xf4240,r6
ram:000bc394  cmp r6,r26
ram:000bc396  bne 0x000bc39a
ram:000bc398  mov 0x1,r26
ram:000bc39a  LAB_ram_000bc39a: ld.w 0x18[sp],r13
ram:000bc39e  cmp r0,r13
ram:000bc3a0  be 0x000bc3de
ram:000bc3a2  ld.w 0x15c[sp],r11
ram:000bc3a6  mov -0x4,r8
ram:000bc3a8  add 0x3,r11
ram:000bc3aa  and r8,r11
ram:000bc3ac  add 0x4,r11
ram:000bc3ae  ld.w -0x4[r11],r13
ram:000bc3b2  st.w r11,0x15c[sp]
ram:000bc3b6  st.w r13,0x28[sp]
ram:000bc3ba  br 0x000bc3de
ram:000bc3bc  LAB_ram_000bc3bc: ld.w 0x18[sp],r13
ram:000bc3c0  cmp r0,r13
ram:000bc3c2  be 0x000bc3d6
ram:000bc3c4  ld.w 0x28[sp],r12
ram:000bc3c8  st.b r27,0x0[r12]
ram:000bc3cc  ld.w 0x28[sp],r13
ram:000bc3d0  add 0x1,r13
ram:000bc3d2  st.w r13,0x28[sp]
ram:000bc3d6  LAB_ram_000bc3d6: mov r25,r6
ram:000bc3d8  jarl 0x000bc084,lp
ram:000bc3dc  mov r10,r27
ram:000bc3de  LAB_ram_000bc3de: add -0x1,r26
ram:000bc3e0  bn 0x000bc3e6
ram:000bc3e2  cmp -0x1,r27
ram:000bc3e4  bne 0x000bc3bc
ram:000bc3e6  LAB_ram_000bc3e6: ld.w 0x14[sp],r13
ram:000bc3ea  ld.w 0x18[sp],r12
ram:000bc3ee  add 0x1,r13
ram:000bc3f0  st.w r13,0x14[sp]
ram:000bc3f4  ld.w 0x1c[sp],r13
ram:000bc3f8  add r12,r13
ram:000bc3fa  st.w r13,0x1c[sp]
ram:000bc3fe  jr 0x000bc84e
ram:000bc402  LAB_ram_000bc402: movea -0x20,r0,r6
ram:000bc406  LAB_ram_000bc406: add 0x6,r6
ram:000bc408  LAB_ram_000bc408: add 0x2,r6
ram:000bc40a  LAB_ram_000bc40a: add 0x8,r6
ram:000bc40c  LAB_ram_000bc40c: cmp -0x1,r27
ram:000bc40e  bne 0x000bc414
ram:000bc410  jr 0x000bc86a
ram:000bc414  LAB_ram_000bc414: ld.w 0x18[sp],r13
ram:000bc418  st.w r0,0x20[sp]
ram:000bc41c  cmp r0,r13
ram:000bc41e  be 0x000bc438
ram:000bc420  ld.w 0x15c[sp],r11
ram:000bc424  mov -0x4,r8
ram:000bc426  add 0x3,r11
ram:000bc428  and r8,r11
ram:000bc42a  add 0x4,r11
ram:000bc42c  ld.w -0x4[r11],r13
ram:000bc430  st.w r11,0x15c[sp]
ram:000bc434  st.w r13,0x20[sp]
ram:000bc438  LAB_ram_000bc438: mov r27,r29
ram:000bc43a  st.w r26,0xc[sp]
ram:000bc43e  st.w r0,0x2c[sp]
ram:000bc442  st.w r6,0x8[sp]
ram:000bc446  ld.w 0x8[sp],r13
ram:000bc44a  st.w r0,0x30[sp]
ram:000bc44e  st.w r0,0x24[sp]
ram:000bc452  mov 0x3,r6
ram:000bc454  cmp r0,r13
ram:000bc456  bge 0x000bc466
ram:000bc458  mov 0x1,r13
ram:000bc45a  st.w r13,0x30[sp]
ram:000bc45e  movea 0x10,r0,r13
ram:000bc462  st.w r13,0x8[sp]
ram:000bc466  LAB_ram_000bc466: addi -0x2d,r29,r0
ram:000bc46a  be 0x000bc472
ram:000bc46c  addi -0x2b,r29,r0
ram:000bc470  bne 0x000bc496
ram:000bc472  LAB_ram_000bc472: ld.w 0xc[sp],r11
ram:000bc476  addi -0x1,r11,r13
ram:000bc47a  st.w r13,0xc[sp]
ram:000bc47e  cmp 0x1,r11
ram:000bc480  ble 0x000bc496
ram:000bc482  addi -0x2d,r29,r0
ram:000bc486  setfe r13
ram:000bc48a  st.w r13,0x2c[sp]
ram:000bc48e  mov r25,r6
ram:000bc490  jarl 0x000bc084,lp
ram:000bc494  mov r10,r29
ram:000bc496  LAB_ram_000bc496: addi -0x30,r29,r0
ram:000bc49a  bne 0x000bc504
ram:000bc49c  ld.w 0x8[sp],r13
ram:000bc4a0  cmp r0,r13
ram:000bc4a2  be 0x000bc4aa
ram:000bc4a4  addi -0x10,r13,r0
ram:000bc4a8  bne 0x000bc512
ram:000bc4aa  LAB_ram_000bc4aa: ld.w 0xc[sp],r10
ram:000bc4ae  addi -0x1,r10,r13
ram:000bc4b2  st.w r13,0xc[sp]
ram:000bc4b6  cmp r0,r10
ram:000bc4b8  ble 0x000bc504
ram:000bc4ba  mov r25,r6
ram:000bc4bc  jarl 0x000bc084,lp
ram:000bc4c0  mov r10,r29
ram:000bc4c2  addi -0x78,r29,r0
ram:000bc4c6  be 0x000bc4ce
ram:000bc4c8  addi -0x58,r29,r0
ram:000bc4cc  bne 0x000bc4f0
ram:000bc4ce  LAB_ram_000bc4ce: ld.w 0xc[sp],r9
ram:000bc4d2  addi -0x1,r9,r13
ram:000bc4d6  st.w r13,0xc[sp]
ram:000bc4da  cmp r0,r9
ram:000bc4dc  ble 0x000bc4f0
ram:000bc4de  st.w r29,0x24[sp]
ram:000bc4e2  mov r25,r6
ram:000bc4e4  jarl 0x000bc084,lp
ram:000bc4e8  mov r10,r29
ram:000bc4ea  movea 0x10,r0,r13
ram:000bc4ee  br 0x000bc50e
ram:000bc4f0  LAB_ram_000bc4f0: movea 0x30,r0,r13
ram:000bc4f4  st.w r13,0x24[sp]
ram:000bc4f8  ld.w 0x8[sp],r13
ram:000bc4fc  cmp r0,r13
ram:000bc4fe  bne 0x000bc512
ram:000bc500  mov 0x8,r13
ram:000bc502  br 0x000bc50e
ram:000bc504  LAB_ram_000bc504: ld.w 0x8[sp],r13
ram:000bc508  cmp r0,r13
ram:000bc50a  bne 0x000bc512
ram:000bc50c  mov 0xa,r13
ram:000bc50e  LAB_ram_000bc50e: st.w r13,0x8[sp]
ram:000bc512  LAB_ram_000bc512: mov 0x0,r26
ram:000bc514  mov 0x0,r27
ram:000bc516  mov r29,r6
ram:000bc518  jarl 0x000bc0c8,lp
ram:000bc51c  ld.w 0xc[sp],r13
ram:000bc520  mov r10,lp
ram:000bc522  cmp r0,r13
ram:000bc524  be 0x000bc52e
ram:000bc526  ld.w 0x8[sp],r12
ram:000bc52a  cmp r12,lp
ram:000bc52c  blt 0x000bc552
ram:000bc52e  LAB_ram_000bc52e: ld.w 0x24[sp],r13
ram:000bc532  addi -0x30,r13,r0
ram:000bc536  be 0x000bc5d4
ram:000bc538  cmp r0,r13
ram:000bc53a  be 0x000bc54a
ram:000bc53c  mov r29,r6
ram:000bc53e  mov r25,r7
ram:000bc540  jarl 0x000bc11e,lp
ram:000bc544  ld.w 0x24[sp],r29
ram:000bc548  br 0x000bc5d4
ram:000bc54a  LAB_ram_000bc54a: mov -0x3,r27
ram:000bc54c  sub r29,r27
ram:000bc54e  jr 0x000bc824
ram:000bc552  LAB_ram_000bc552: mov r27,r7
ram:000bc554  shl 0x3,r27
ram:000bc556  shl 0x1,r7
ram:000bc558  mov r26,r11
ram:000bc55a  shr 0x1f,r11
ram:000bc55c  or r7,r11
ram:000bc55e  st.w r11,0x38[sp]
ram:000bc562  mov r26,r11
ram:000bc564  mov r26,r13
ram:000bc566  shl 0x1,r13
ram:000bc568  st.w r13,0x34[sp]
ram:000bc56c  ld.w 0x8[sp],r13
ram:000bc570  shr 0x1d,r11
ram:000bc572  or r11,r27
ram:000bc574  shl 0x3,r26
ram:000bc576  cmp 0xa,r13
ram:000bc578  bne 0x000bc58e
ram:000bc57a  ld.w 0x34[sp],r6
ram:000bc57e  ld.w 0x38[sp],r9
ram:000bc582  add r6,r26
ram:000bc584  setfc r7
ram:000bc588  add r9,r7
ram:000bc58a  add r7,r27
ram:000bc58c  br 0x000bc59e
ram:000bc58e  LAB_ram_000bc58e: addi -0x10,r13,r0
ram:000bc592  bne 0x000bc59e
ram:000bc594  add r26,r26
ram:000bc596  setfc r9
ram:000bc59a  add r27,r9
ram:000bc59c  add r9,r27
ram:000bc59e  LAB_ram_000bc59e: mov lp,r8
ram:000bc5a0  mov lp,r7
ram:000bc5a2  sar 0x1f,r7
ram:000bc5a4  add r8,r26
ram:000bc5a6  setfc r9
ram:000bc5aa  add r9,r7
ram:000bc5ac  add r27,r7
ram:000bc5ae  mov r7,r27
ram:000bc5b0  mov r25,r6
ram:000bc5b2  jarl 0x000bc084,lp
ram:000bc5b6  mov r10,r29
ram:000bc5b8  mov r29,r6
ram:000bc5ba  jarl 0x000bc0c8,lp
ram:000bc5be  ld.w 0xc[sp],r13
ram:000bc5c2  mov r10,lp
ram:000bc5c4  add -0x1,r13
ram:000bc5c6  st.w r13,0xc[sp]
ram:000bc5ca  be 0x000bc5d4
ram:000bc5cc  ld.w 0x8[sp],r12
ram:000bc5d0  cmp r12,lp
ram:000bc5d2  blt 0x000bc552
ram:000bc5d4  LAB_ram_000bc5d4: ld.w 0x2c[sp],r13
ram:000bc5d8  cmp r0,r13
ram:000bc5da  be 0x000bc5e6
ram:000bc5dc  subr r0,r26
ram:000bc5de  setfc r6
ram:000bc5e2  subr r0,r6
ram:000bc5e4  subr r6,r27
ram:000bc5e6  LAB_ram_000bc5e6: ld.w 0x20[sp],r13
ram:000bc5ea  cmp r0,r13
ram:000bc5ec  be 0x000bc634
ram:000bc5ee  ld.w 0x30[sp],r13
ram:000bc5f2  cmp r0,r13
ram:000bc5f4  bne 0x000bc62c
ram:000bc5f6  ld.w 0x10[sp],r13
ram:000bc5fa  cmp -0x2,r13
ram:000bc5fc  bne 0x000bc608
ram:000bc5fe  ld.w 0x20[sp],r12
ram:000bc602  st.b r26,0x0[r12]
ram:000bc606  br 0x000bc634
ram:000bc608  LAB_ram_000bc608: cmp r0,r13
ram:000bc60a  bge 0x000bc616
ram:000bc60c  ld.w 0x20[sp],r12
ram:000bc610  st.h r26,0x0[r12]
ram:000bc614  br 0x000bc634
ram:000bc616  LAB_ram_000bc616: ld.w 0x10[sp],r13
ram:000bc61a  cmp 0x1,r13
ram:000bc61c  ble 0x000bc62c
ram:000bc61e  ld.w 0x20[sp],r12
ram:000bc622  st.w r27,0x4[r12]
ram:000bc626  st.w r26,0x0[r12]
ram:000bc62a  br 0x000bc634
ram:000bc62c  LAB_ram_000bc62c: ld.w 0x20[sp],r12
ram:000bc630  st.w r26,0x0[r12]
ram:000bc634  LAB_ram_000bc634: mov r29,r27
ram:000bc636  jr 0x000bc824
ram:000bc63a  LAB_ram_000bc63a: cmp -0x1,r27
ram:000bc63c  bne 0x000bc642
ram:000bc63e  jr 0x000bc86a
ram:000bc642  LAB_ram_000bc642: movhi 0x0,gp,r11
ram:000bc646  movea -0x55e3,r11,r11
ram:000bc64a  st.w r11,0x0[sp]
ram:000bc64e  st.w sp,0x2c[sp]
ram:000bc652  addi -0x73,r29,r0
ram:000bc656  be 0x000bc660
ram:000bc658  movea 0x4,sp,r13
ram:000bc65c  st.w r13,0x2c[sp]
ram:000bc660  LAB_ram_000bc660: ld.w 0x18[sp],r13
ram:000bc664  mov 0x0,r6
ram:000bc666  cmp r0,r13
ram:000bc668  be 0x000bc67e
ram:000bc66a  ld.w 0x15c[sp],r10
ram:000bc66e  mov -0x4,r7
ram:000bc670  add 0x3,r10
ram:000bc672  and r7,r10
ram:000bc674  add 0x4,r10
ram:000bc676  st.w r10,0x15c[sp]
ram:000bc67a  ld.w -0x4[r10],r6
ram:000bc67e  LAB_ram_000bc67e: ld.w 0x2c[sp],r29
ram:000bc682  st.w r6,0x24[sp]
ram:000bc686  st.w r27,0x20[sp]
ram:000bc68a  st.w r26,0x30[sp]
ram:000bc68e  ld.w 0x0[r29],r29
ram:000bc692  ld.b 0x0[r29],r10
ram:000bc696  mov -0x1,r27
ram:000bc698  addi -0x5e,r10,r0
ram:000bc69c  setfne r26
ram:000bc6a0  bne 0x000bc6a4
ram:000bc6a2  add 0x1,r29
ram:000bc6a4  LAB_ram_000bc6a4: movea 0x3c,sp,r6
ram:000bc6a8  cmp r0,r26
ram:000bc6aa  setfe r9
ram:000bc6ae  mov r9,r7
ram:000bc6b0  movea 0x100,r0,r8
ram:000bc6b4  jarl 0x000abd58,lp
ram:000bc6b8  ld.b 0x0[r29],r8
ram:000bc6bc  addi -0x5d,r8,r0
ram:000bc6c0  bne 0x000bc6c8
ram:000bc6c2  st.b r26,0x99[sp]
ram:000bc6c6  br 0x000bc708
ram:000bc6c8  LAB_ram_000bc6c8: ld.b 0x0[r29],r8
ram:000bc6cc  addi -0x2d,r8,r0
ram:000bc6d0  bne 0x000bc6fe
ram:000bc6d2  cmp -0x1,r27
ram:000bc6d4  be 0x000bc6fe
ram:000bc6d6  ld.b 0x1[r29],r11
ram:000bc6da  cmp r0,r11
ram:000bc6dc  be 0x000bc6fe
ram:000bc6de  addi -0x5d,r11,r0
ram:000bc6e2  be 0x000bc6fe
ram:000bc6e4  add 0x1,r29
ram:000bc6e6  br 0x000bc6f2
ram:000bc6e8  LAB_ram_000bc6e8: mov r27,r10
ram:000bc6ea  add sp,r10
ram:000bc6ec  st.b r26,0x3c[r10]
ram:000bc6f0  add 0x1,r27
ram:000bc6f2  LAB_ram_000bc6f2: ld.b 0x0[r29],r8
ram:000bc6f6  cmp r8,r27
ram:000bc6f8  ble 0x000bc6e8
ram:000bc6fa  mov -0x1,r27
ram:000bc6fc  br 0x000bc708
ram:000bc6fe  LAB_ram_000bc6fe: mov r8,r27
ram:000bc700  mov r27,r7
ram:000bc702  add sp,r7
ram:000bc704  st.b r26,0x3c[r7]
ram:000bc708  LAB_ram_000bc708: ld.b 0x1[r29],r11
ram:000bc70c  add 0x1,r29
ram:000bc70e  addi -0x5d,r11,r0
ram:000bc712  bne 0x000bc6c8
ram:000bc714  ld.w 0x2c[sp],r12
ram:000bc718  add 0x1,r29
ram:000bc71a  st.w r29,0x0[r12]
ram:000bc71e  mov 0x1,r29
ram:000bc720  br 0x000bc74a
ram:000bc722  LAB_ram_000bc722: ld.w 0x24[sp],r13
ram:000bc726  mov 0x0,r29
ram:000bc728  cmp r0,r13
ram:000bc72a  be 0x000bc740
ram:000bc72c  mov r13,r12
ram:000bc72e  ld.w 0x20[sp],r13
ram:000bc732  st.b r13,0x0[r12]
ram:000bc736  ld.w 0x24[sp],r13
ram:000bc73a  add 0x1,r13
ram:000bc73c  st.w r13,0x24[sp]
ram:000bc740  LAB_ram_000bc740: mov r25,r6
ram:000bc742  jarl 0x000bc084,lp
ram:000bc746  st.w r10,0x20[sp]
ram:000bc74a  LAB_ram_000bc74a: ld.w 0x20[sp],r13
ram:000bc74e  cmp -0x1,r13
ram:000bc750  be 0x000bc76c
ram:000bc752  add sp,r13
ram:000bc754  ld.b 0x3c[r13],r7
ram:000bc758  cmp r0,r7
ram:000bc75a  be 0x000bc76c
ram:000bc75c  ld.w 0x30[sp],r6
ram:000bc760  addi -0x1,r6,r13
ram:000bc764  st.w r13,0x30[sp]
ram:000bc768  cmp r0,r6
ram:000bc76a  bgt 0x000bc722
ram:000bc76c  LAB_ram_000bc76c: cmp r0,r29
ram:000bc76e  be 0x000bc77e
ram:000bc770  ld.w 0x20[sp],r13
ram:000bc774  mov -0x3,r6
ram:000bc776  subr r6,r13
ram:000bc778  st.w r13,0x20[sp]
ram:000bc77c  br 0x000bc78a
ram:000bc77e  LAB_ram_000bc77e: ld.w 0x24[sp],r13
ram:000bc782  cmp r0,r13
ram:000bc784  be 0x000bc78a
ram:000bc786  st.b r0,0x0[r13]
ram:000bc78a  LAB_ram_000bc78a: ld.w 0x20[sp],r27
ram:000bc78e  br 0x000bc824
ram:000bc790  LAB_ram_000bc790: ld.w 0x18[sp],r13
ram:000bc794  cmp r0,r13
ram:000bc796  be 0x000bc820
ram:000bc798  ld.w 0x10[sp],r13
ram:000bc79c  mov -0x4,r6
ram:000bc79e  ld.w 0x15c[sp],r9
ram:000bc7a2  cmp -0x1,r13
ram:000bc7a4  bge 0x000bc7c2
ram:000bc7a6  addi 0x3,r9,r10
ram:000bc7aa  and r6,r10
ram:000bc7ac  ld.w 0x4[r25],r8
ram:000bc7b0  add 0x4,r10
ram:000bc7b2  st.w r10,0x15c[sp]
ram:000bc7b6  ld.w -0x4[r10],r10
ram:000bc7ba  add -0x1,r8
ram:000bc7bc  st.b r8,0x0[r10]
ram:000bc7c0  br 0x000bc820
ram:000bc7c2  LAB_ram_000bc7c2: cmp r0,r13
ram:000bc7c4  bge 0x000bc7e2
ram:000bc7c6  addi 0x3,r9,r7
ram:000bc7ca  and r6,r7
ram:000bc7cc  ld.w 0x4[r25],r11
ram:000bc7d0  add 0x4,r7
ram:000bc7d2  st.w r7,0x15c[sp]
ram:000bc7d6  ld.w -0x4[r7],r7
ram:000bc7da  add -0x1,r11
ram:000bc7dc  st.h r11,0x0[r7]
ram:000bc7e0  br 0x000bc820
ram:000bc7e2  LAB_ram_000bc7e2: ld.w 0x4[r25],r8
ram:000bc7e6  ld.w 0x10[sp],r13
ram:000bc7ea  add -0x1,r8
ram:000bc7ec  cmp 0x1,r13
ram:000bc7ee  ble 0x000bc80e
ram:000bc7f0  addi 0x3,r9,r7
ram:000bc7f4  and r6,r7
ram:000bc7f6  add 0x4,r7
ram:000bc7f8  ld.w -0x4[r7],r6
ram:000bc7fc  st.w r7,0x15c[sp]
ram:000bc800  mov r8,r9
ram:000bc802  sar 0x1f,r9
ram:000bc804  st.w r8,0x0[r6]
ram:000bc808  st.w r9,0x4[r6]
ram:000bc80c  br 0x000bc820
ram:000bc80e  LAB_ram_000bc80e: add 0x3,r9
ram:000bc810  and r6,r9
ram:000bc812  add 0x4,r9
ram:000bc814  st.w r9,0x15c[sp]
ram:000bc818  ld.w -0x4[r9],r9
ram:000bc81c  st.w r8,0x0[r9]
ram:000bc820  LAB_ram_000bc820: mov 0x1,r13
ram:000bc822  br 0x000bc83c
ram:000bc824  LAB_ram_000bc824: cmp -0x1,r27
ram:000bc826  blt 0x000bc842
ram:000bc828  ld.w 0x1c[sp],r13
ram:000bc82c  ld.w 0x18[sp],r12
ram:000bc830  add r12,r13
ram:000bc832  st.w r13,0x1c[sp]
ram:000bc836  ld.w 0x14[sp],r13
ram:000bc83a  add 0x1,r13
ram:000bc83c  LAB_ram_000bc83c: st.w r13,0x14[sp]
ram:000bc840  br 0x000bc84e
ram:000bc842  LAB_ram_000bc842: mov 0x1,r13
ram:000bc844  st.w r13,0x14[sp]
ram:000bc848  mov -0x3,r6
ram:000bc84a  subr r6,r27
ram:000bc84c  br 0x000bc85e
ram:000bc84e  LAB_ram_000bc84e: ld.w 0x4[sp],r6
ram:000bc852  ld.b 0x0[r6],r6
ram:000bc856  cmp r0,r6
ram:000bc858  be 0x000bc85e
ram:000bc85a  jr 0x000bc1a4
ram:000bc85e  LAB_ram_000bc85e: mov r27,r6
ram:000bc860  mov r25,r7
ram:000bc862  jarl 0x000bc11e,lp
ram:000bc866  cmp -0x1,r27
ram:000bc868  bne 0x000bc876
ram:000bc86a  LAB_ram_000bc86a: ld.w 0x14[sp],r13
ram:000bc86e  cmp r0,r13
ram:000bc870  bne 0x000bc876
ram:000bc872  mov -0x1,r10
ram:000bc874  br 0x000bc87a
ram:000bc876  LAB_ram_000bc876: ld.w 0x1c[sp],r10
ram:000bc87a  LAB_ram_000bc87a: st.w r10,0x1c[sp]
ram:000bc87e  LAB_ram_000bc87e: ld.w 0x148[sp],r25
ram:000bc882  ld.w 0x144[sp],r26
ram:000bc886  ld.w 0x140[sp],r27
ram:000bc88a  ld.w 0x13c[sp],r29
ram:000bc88e  ld.w 0x150[sp],lp
ram:000bc892  ld.w 0x14c[sp],r28
ram:000bc896  ld.w 0x1c[sp],r10
ram:000bc89a  addi 0x164,sp,sp
ram:000bc89e  jmp [lp]
*/
