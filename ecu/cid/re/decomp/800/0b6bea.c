// doscan @ ram:000b6bea  (1850 bytes)

/* Core of sscanf */

int doscan(int param_1,char *param_2,int *param_3)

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
LAB_ram_000b6e00:
  do {
    puVar7 = (uint *)scan_getc(param_1);
LAB_ram_000b72d2:
    if (*local_160 == '\0') break;
    while ((puVar6 = (uint *)(int)*local_160, puVar6 == (uint *)0x20 ||
           ((undefined1 *)((int)puVar6 + -9) < (undefined1 *)0x5))) {
      for (; (*local_160 == 0x20 || ((int)*local_160 - 9U < 5)); local_160 = local_160 + 1) {
      }
      while ((puVar7 != (uint *)0xffffffff &&
             ((puVar7 == (uint *)0x20 || ((undefined1 *)((int)puVar7 + -9) < (undefined1 *)0x5)))))
      {
        puVar7 = (uint *)scan_getc(param_1);
      }
      if (*local_160 == '\0') {
        iStack_150 = 1;
        goto LAB_ram_000b72e2;
      }
    }
    if (puVar6 != (uint *)0x25) {
      if (puVar7 != (uint *)0xffffffff) {
        iStack_150 = 1;
      }
      if (puVar6 != puVar7) break;
      local_160 = local_160 + 1;
      goto LAB_ram_000b6e00;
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
        puVar7 = (uint *)scan_getc(param_1);
      }
    }
    if ((int)ppuVar9 < 1) {
      ppuVar9 = &PTR_DAT_ram_00100008_ram_000f4240;
    }
    iVar3 = 0;
    if (uVar13 != 0x25) {
      if (uVar13 == 0x50) {
LAB_ram_000b6e86:
        iVar3 = -0x20;
LAB_ram_000b6e8a:
        iVar3 = iVar3 + 6;
LAB_ram_000b6e8c:
        iVar3 = iVar3 + 2;
LAB_ram_000b6e8e:
        iVar3 = iVar3 + 8;
LAB_ram_000b6e90:
        if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b72ee;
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
          puVar7 = (uint *)scan_getc(param_1);
        }
        if (puVar7 == (uint *)&FETrapHandler) {
          if ((iStack_15c == 0) || (iStack_15c == 0x10)) {
            ppuVar9 = (undefined **)((int)ppuStack_158 + -1);
            bVar15 = (int)ppuStack_158 < 1;
            ppuStack_158 = ppuVar9;
            if (bVar15) goto LAB_ram_000b6f88;
            puVar7 = (uint *)scan_getc(param_1);
            if (((puVar7 == (uint *)0x78) || (puVar7 == (uint *)0x58)) &&
               (ppuVar9 = (undefined **)((int)ppuStack_158 + -1), bVar15 = 0 < (int)ppuStack_158,
               ppuStack_158 = ppuVar9, bVar15)) {
              puStack_140 = puVar7;
              puVar7 = (uint *)scan_getc(param_1);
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
LAB_ram_000b6f88:
          if (iStack_15c == 0) {
            iStack_15c = 10;
          }
        }
        uVar13 = 0;
        uVar11 = 0;
        uVar8 = scan_hex_digit(puVar7);
        if ((ppuStack_158 == (undefined **)0x0) || (iStack_15c <= (int)uVar8)) {
          if (puStack_140 != (uint *)&FETrapHandler) {
            if (puStack_140 == (uint *)0x0) {
              puVar7 = (uint *)(-3 - (int)puVar7);
              goto LAB_ram_000b72a8;
            }
            scan_ungetc(puVar7,param_1);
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
            puVar7 = (uint *)scan_getc(param_1);
            uVar8 = scan_hex_digit(puVar7);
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
              if (iStack_154 < 2) goto LAB_ram_000b70b0;
              puStack_144[1] = uVar11;
              *puStack_144 = uVar13;
            }
          }
          else {
LAB_ram_000b70b0:
            *puStack_144 = uVar13;
          }
        }
      }
      else {
        if (uVar13 == 0x58) goto LAB_ram_000b6e8a;
        if (uVar13 != 0x5b) {
          if (uVar13 == 99) {
            if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b72ee;
            if (ppuVar9 == &PTR_DAT_ram_00100008_ram_000f4240) {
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
              puVar7 = (uint *)scan_getc(param_1);
            }
            iStack_150 = iStack_150 + 1;
            iStack_148 = iStack_148 + iStack_14c;
          }
          else {
            if (uVar13 == 100) goto LAB_ram_000b6e8c;
            if (uVar13 == 0x69) goto LAB_ram_000b6e90;
            if (uVar13 < 0x6e) {
              return iStack_148;
            }
            if (uVar13 != 0x6e) {
              if (0x6f < uVar13) {
                if (uVar13 == 0x70) goto LAB_ram_000b6e86;
                if (uVar13 == 0x73) goto LAB_ram_000b70be;
                if (uVar13 != 0x75) {
                  if (uVar13 != 0x78) {
                    return iStack_148;
                  }
                  goto LAB_ram_000b6e8a;
                }
                goto LAB_ram_000b6e8c;
              }
              goto LAB_ram_000b6e8e;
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
          goto LAB_ram_000b72d2;
        }
LAB_ram_000b70be:
        if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b72ee;
        local_164 = (char *)(unaff_gp + -0x4df7);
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
        memset(acStack_128,!bVar15,0x100);
        iVar12 = iVar3;
        pcVar2 = pcVar14;
        if (*pcVar14 != ']') goto LAB_ram_000b714c;
        bStack_cb = bVar15;
        while (iVar12 = iVar3, pcVar2 = pcVar14 + 1, pcVar14[1] != ']') {
LAB_ram_000b714c:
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
          puStack_144 = (uint *)scan_getc(param_1);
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
LAB_ram_000b72a8:
      if ((int)puVar7 < -1) {
        iStack_150 = 1;
        puVar7 = (uint *)(-3 - (int)puVar7);
        break;
      }
      iStack_148 = iStack_148 + iStack_14c;
      iStack_150 = iStack_150 + 1;
      goto LAB_ram_000b72d2;
    }
    if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b72ee;
  } while (puVar7 == (uint *)0x25);
LAB_ram_000b72e2:
  scan_ungetc(puVar7,param_1);
  if (puVar7 == (uint *)0xffffffff) {
LAB_ram_000b72ee:
    if (iStack_150 == 0) {
      iStack_148 = -1;
    }
  }
  return iStack_148;
}


/* ---- disassembly ----
ram:000b6bea  addi -0x164,sp,sp
ram:000b6bee  st.w r9,0x160[sp]
ram:000b6bf2  st.w r8,0x15c[sp]
ram:000b6bf6  st.w lp,0x150[sp]
ram:000b6bfa  st.w r28,0x14c[sp]
ram:000b6bfe  addi 0x14c,sp,r28
ram:000b6c02  st.w r25,0x148[sp]
ram:000b6c06  st.w r26,0x144[sp]
ram:000b6c0a  st.w r27,0x140[sp]
ram:000b6c0e  st.w r29,0x13c[sp]
ram:000b6c12  st.w r7,0x4[sp]
ram:000b6c16  st.w r0,0x14[sp]
ram:000b6c1a  st.w r0,0x1c[sp]
ram:000b6c1e  st.w r0,0x4[r6]
ram:000b6c22  mov r6,r25
ram:000b6c24  jr 0x000b6e00
ram:000b6c28  LAB_ram_000b6c28: ld.w 0x4[sp],r9
ram:000b6c2c  ld.b 0x0[r9],r9
ram:000b6c30  mov r9,r6
ram:000b6c32  addi -0x20,r6,r0
ram:000b6c36  be 0x000b6c4a
ram:000b6c38  add -0x9,r6
ram:000b6c3a  cmp 0x4,r6
ram:000b6c3c  bnh 0x000b6c4a
ram:000b6c3e  br 0x000b6c90
ram:000b6c40  LAB_ram_000b6c40: ld.w 0x4[sp],r9
ram:000b6c44  add 0x1,r9
ram:000b6c46  st.w r9,0x4[sp]
ram:000b6c4a  LAB_ram_000b6c4a: ld.w 0x4[sp],r6
ram:000b6c4e  ld.b 0x0[r6],r6
ram:000b6c52  addi -0x20,r6,r0
ram:000b6c56  be 0x000b6c40
ram:000b6c58  add -0x9,r6
ram:000b6c5a  cmp 0x4,r6
ram:000b6c5c  bnh 0x000b6c40
ram:000b6c5e  br 0x000b6c68
ram:000b6c60  LAB_ram_000b6c60: mov r25,r6
ram:000b6c62  jarl 0x000b6b08,lp
ram:000b6c66  mov r10,r27
ram:000b6c68  LAB_ram_000b6c68: cmp -0x1,r27
ram:000b6c6a  be 0x000b6c7a
ram:000b6c6c  addi -0x20,r27,r0
ram:000b6c70  be 0x000b6c60
ram:000b6c72  addi -0x9,r27,r7
ram:000b6c76  cmp 0x4,r7
ram:000b6c78  bnh 0x000b6c60
ram:000b6c7a  LAB_ram_000b6c7a: ld.w 0x4[sp],r11
ram:000b6c7e  ld.b 0x0[r11],r11
ram:000b6c82  cmp r0,r11
ram:000b6c84  bne 0x000b6c28
ram:000b6c86  mov 0x1,r13
ram:000b6c88  st.w r13,0x14[sp]
ram:000b6c8c  jr 0x000b72e2
ram:000b6c90  LAB_ram_000b6c90: addi -0x25,r9,r0
ram:000b6c94  be 0x000b6cb6
ram:000b6c96  cmp -0x1,r27
ram:000b6c98  be 0x000b6ca0
ram:000b6c9a  mov 0x1,r13
ram:000b6c9c  st.w r13,0x14[sp]
ram:000b6ca0  LAB_ram_000b6ca0: cmp r27,r9
ram:000b6ca2  be 0x000b6ca8
ram:000b6ca4  jr 0x000b72e2
ram:000b6ca8  LAB_ram_000b6ca8: ld.w 0x4[sp],r8
ram:000b6cac  add 0x1,r8
ram:000b6cae  st.w r8,0x4[sp]
ram:000b6cb2  jr 0x000b6dfe
ram:000b6cb6  LAB_ram_000b6cb6: ld.w 0x4[sp],r7
ram:000b6cba  st.w r0,0x10[sp]
ram:000b6cbe  mov 0x0,r26
ram:000b6cc0  mov 0x1,r13
ram:000b6cc2  add 0x1,r7
ram:000b6cc4  st.w r7,0x4[sp]
ram:000b6cc8  st.w r13,0x18[sp]
ram:000b6ccc  LAB_ram_000b6ccc: ld.w 0x4[sp],r6
ram:000b6cd0  ld.b 0x0[r6],r29
ram:000b6cd4  add 0x1,r6
ram:000b6cd6  st.w r6,0x4[sp]
ram:000b6cda  addi -0x30,r29,r11
ram:000b6cde  cmp 0x9,r11
ram:000b6ce0  bh 0x000b6cee
ram:000b6ce2  mul 0xa,r26,r0
ram:000b6ce6  add r26,r29
ram:000b6ce8  addi -0x30,r29,r26
ram:000b6cec  br 0x000b6ccc
ram:000b6cee  LAB_ram_000b6cee: addi -0x4c,r29,r0
ram:000b6cf2  be 0x000b6cfa
ram:000b6cf4  addi -0x6a,r29,r0
ram:000b6cf8  bne 0x000b6d02
ram:000b6cfa  LAB_ram_000b6cfa: mov 0x2,r13
ram:000b6cfc  LAB_ram_000b6cfc: st.w r13,0x10[sp]
ram:000b6d00  br 0x000b6ccc
ram:000b6d02  LAB_ram_000b6d02: addi -0x6c,r29,r0
ram:000b6d06  bne 0x000b6d10
ram:000b6d08  ld.w 0x10[sp],r13
ram:000b6d0c  add 0x1,r13
ram:000b6d0e  br 0x000b6cfc
ram:000b6d10  LAB_ram_000b6d10: addi -0x68,r29,r0
ram:000b6d14  bne 0x000b6d1e
ram:000b6d16  ld.w 0x10[sp],r13
ram:000b6d1a  add -0x1,r13
ram:000b6d1c  br 0x000b6cfc
ram:000b6d1e  LAB_ram_000b6d1e: addi -0x7a,r29,r0
ram:000b6d22  be 0x000b6ccc
ram:000b6d24  addi -0x74,r29,r0
ram:000b6d28  be 0x000b6ccc
ram:000b6d2a  addi -0x5e,r29,r0
ram:000b6d2e  bne 0x000b6d46
ram:000b6d30  ld.w 0x15c[sp],r7
ram:000b6d34  mov -0x4,r10
ram:000b6d36  add 0x3,r7
ram:000b6d38  and r10,r7
ram:000b6d3a  add 0x4,r7
ram:000b6d3c  st.w r7,0x15c[sp]
ram:000b6d40  ld.w -0x4[r7],r26
ram:000b6d44  br 0x000b6ccc
ram:000b6d46  LAB_ram_000b6d46: addi -0x2a,r29,r0
ram:000b6d4a  bne 0x000b6d52
ram:000b6d4c  st.w r0,0x18[sp]
ram:000b6d50  br 0x000b6ccc
ram:000b6d52  LAB_ram_000b6d52: addi -0x63,r29,r0
ram:000b6d56  be 0x000b6d80
ram:000b6d58  addi -0x5b,r29,r0
ram:000b6d5c  be 0x000b6d80
ram:000b6d5e  addi -0x6e,r29,r0
ram:000b6d62  be 0x000b6d80
ram:000b6d64  br 0x000b6d6e
ram:000b6d66  LAB_ram_000b6d66: mov r25,r6
ram:000b6d68  jarl 0x000b6b08,lp
ram:000b6d6c  mov r10,r27
ram:000b6d6e  LAB_ram_000b6d6e: cmp -0x1,r27
ram:000b6d70  be 0x000b6d80
ram:000b6d72  addi -0x20,r27,r0
ram:000b6d76  be 0x000b6d66
ram:000b6d78  addi -0x9,r27,r7
ram:000b6d7c  cmp 0x4,r7
ram:000b6d7e  bnh 0x000b6d66
ram:000b6d80  LAB_ram_000b6d80: cmp r0,r26
ram:000b6d82  bgt 0x000b6d8a
ram:000b6d84  mov 0xf4240,r26
ram:000b6d8a  LAB_ram_000b6d8a: mov 0x0,r6
ram:000b6d8c  addi -0x25,r29,r0
ram:000b6d90  be 0x000b6dec
ram:000b6d92  addi -0x50,r29,r0
ram:000b6d96  be 0x000b6e86
ram:000b6d98  addi -0x58,r29,r0
ram:000b6d9c  be 0x000b6e8a
ram:000b6d9e  addi -0x5b,r29,r0
ram:000b6da2  bne 0x000b6da8
ram:000b6da4  jr 0x000b70be
ram:000b6da8  LAB_ram_000b6da8: addi -0x63,r29,r0
ram:000b6dac  be 0x000b6e0a
ram:000b6dae  addi -0x64,r29,r0
ram:000b6db2  be 0x000b6e8c
ram:000b6db4  addi -0x69,r29,r0
ram:000b6db8  be 0x000b6e90
ram:000b6dba  addi -0x6e,r29,r0
ram:000b6dbe  bc 0x000b6dc4
ram:000b6dc0  jr 0x000b7302
ram:000b6dc4  LAB_ram_000b6dc4: bne 0x000b6dca
ram:000b6dc6  jr 0x000b7214
ram:000b6dca  LAB_ram_000b6dca: addi -0x70,r29,r0
ram:000b6dce  bnc 0x000b6e8e
ram:000b6dd0  be 0x000b6e86
ram:000b6dd2  addi -0x73,r29,r0
ram:000b6dd6  bne 0x000b6ddc
ram:000b6dd8  jr 0x000b70be
ram:000b6ddc  LAB_ram_000b6ddc: addi -0x75,r29,r0
ram:000b6de0  be 0x000b6e8c
ram:000b6de2  addi -0x78,r29,r0
ram:000b6de6  be 0x000b6e8a
ram:000b6de8  jr 0x000b7302
ram:000b6dec  LAB_ram_000b6dec: cmp -0x1,r27
ram:000b6dee  bne 0x000b6df4
ram:000b6df0  jr 0x000b72ee
ram:000b6df4  LAB_ram_000b6df4: addi -0x25,r27,r0
ram:000b6df8  be 0x000b6dfe
ram:000b6dfa  jr 0x000b72e2
ram:000b6dfe  LAB_ram_000b6dfe: mov r25,r6
ram:000b6e00  LAB_ram_000b6e00: jarl 0x000b6b08,lp
ram:000b6e04  mov r10,r27
ram:000b6e06  jr 0x000b72d2
ram:000b6e0a  LAB_ram_000b6e0a: cmp -0x1,r27
ram:000b6e0c  bne 0x000b6e12
ram:000b6e0e  jr 0x000b72ee
ram:000b6e12  LAB_ram_000b6e12: mov 0xf4240,r6
ram:000b6e18  cmp r6,r26
ram:000b6e1a  bne 0x000b6e1e
ram:000b6e1c  mov 0x1,r26
ram:000b6e1e  LAB_ram_000b6e1e: ld.w 0x18[sp],r13
ram:000b6e22  cmp r0,r13
ram:000b6e24  be 0x000b6e62
ram:000b6e26  ld.w 0x15c[sp],r11
ram:000b6e2a  mov -0x4,r8
ram:000b6e2c  add 0x3,r11
ram:000b6e2e  and r8,r11
ram:000b6e30  add 0x4,r11
ram:000b6e32  ld.w -0x4[r11],r13
ram:000b6e36  st.w r11,0x15c[sp]
ram:000b6e3a  st.w r13,0x28[sp]
ram:000b6e3e  br 0x000b6e62
ram:000b6e40  LAB_ram_000b6e40: ld.w 0x18[sp],r13
ram:000b6e44  cmp r0,r13
ram:000b6e46  be 0x000b6e5a
ram:000b6e48  ld.w 0x28[sp],r12
ram:000b6e4c  st.b r27,0x0[r12]
ram:000b6e50  ld.w 0x28[sp],r13
ram:000b6e54  add 0x1,r13
ram:000b6e56  st.w r13,0x28[sp]
ram:000b6e5a  LAB_ram_000b6e5a: mov r25,r6
ram:000b6e5c  jarl 0x000b6b08,lp
ram:000b6e60  mov r10,r27
ram:000b6e62  LAB_ram_000b6e62: add -0x1,r26
ram:000b6e64  bn 0x000b6e6a
ram:000b6e66  cmp -0x1,r27
ram:000b6e68  bne 0x000b6e40
ram:000b6e6a  LAB_ram_000b6e6a: ld.w 0x14[sp],r13
ram:000b6e6e  ld.w 0x18[sp],r12
ram:000b6e72  add 0x1,r13
ram:000b6e74  st.w r13,0x14[sp]
ram:000b6e78  ld.w 0x1c[sp],r13
ram:000b6e7c  add r12,r13
ram:000b6e7e  st.w r13,0x1c[sp]
ram:000b6e82  jr 0x000b72d2
ram:000b6e86  LAB_ram_000b6e86: movea -0x20,r0,r6
ram:000b6e8a  LAB_ram_000b6e8a: add 0x6,r6
ram:000b6e8c  LAB_ram_000b6e8c: add 0x2,r6
ram:000b6e8e  LAB_ram_000b6e8e: add 0x8,r6
ram:000b6e90  LAB_ram_000b6e90: cmp -0x1,r27
ram:000b6e92  bne 0x000b6e98
ram:000b6e94  jr 0x000b72ee
ram:000b6e98  LAB_ram_000b6e98: ld.w 0x18[sp],r13
ram:000b6e9c  st.w r0,0x20[sp]
ram:000b6ea0  cmp r0,r13
ram:000b6ea2  be 0x000b6ebc
ram:000b6ea4  ld.w 0x15c[sp],r11
ram:000b6ea8  mov -0x4,r8
ram:000b6eaa  add 0x3,r11
ram:000b6eac  and r8,r11
ram:000b6eae  add 0x4,r11
ram:000b6eb0  ld.w -0x4[r11],r13
ram:000b6eb4  st.w r11,0x15c[sp]
ram:000b6eb8  st.w r13,0x20[sp]
ram:000b6ebc  LAB_ram_000b6ebc: mov r27,r29
ram:000b6ebe  st.w r26,0xc[sp]
ram:000b6ec2  st.w r0,0x2c[sp]
ram:000b6ec6  st.w r6,0x8[sp]
ram:000b6eca  ld.w 0x8[sp],r13
ram:000b6ece  st.w r0,0x30[sp]
ram:000b6ed2  st.w r0,0x24[sp]
ram:000b6ed6  mov 0x3,r6
ram:000b6ed8  cmp r0,r13
ram:000b6eda  bge 0x000b6eea
ram:000b6edc  mov 0x1,r13
ram:000b6ede  st.w r13,0x30[sp]
ram:000b6ee2  movea 0x10,r0,r13
ram:000b6ee6  st.w r13,0x8[sp]
ram:000b6eea  LAB_ram_000b6eea: addi -0x2d,r29,r0
ram:000b6eee  be 0x000b6ef6
ram:000b6ef0  addi -0x2b,r29,r0
ram:000b6ef4  bne 0x000b6f1a
ram:000b6ef6  LAB_ram_000b6ef6: ld.w 0xc[sp],r11
ram:000b6efa  addi -0x1,r11,r13
ram:000b6efe  st.w r13,0xc[sp]
ram:000b6f02  cmp 0x1,r11
ram:000b6f04  ble 0x000b6f1a
ram:000b6f06  addi -0x2d,r29,r0
ram:000b6f0a  setfe r13
ram:000b6f0e  st.w r13,0x2c[sp]
ram:000b6f12  mov r25,r6
ram:000b6f14  jarl 0x000b6b08,lp
ram:000b6f18  mov r10,r29
ram:000b6f1a  LAB_ram_000b6f1a: addi -0x30,r29,r0
ram:000b6f1e  bne 0x000b6f88
ram:000b6f20  ld.w 0x8[sp],r13
ram:000b6f24  cmp r0,r13
ram:000b6f26  be 0x000b6f2e
ram:000b6f28  addi -0x10,r13,r0
ram:000b6f2c  bne 0x000b6f96
ram:000b6f2e  LAB_ram_000b6f2e: ld.w 0xc[sp],r10
ram:000b6f32  addi -0x1,r10,r13
ram:000b6f36  st.w r13,0xc[sp]
ram:000b6f3a  cmp r0,r10
ram:000b6f3c  ble 0x000b6f88
ram:000b6f3e  mov r25,r6
ram:000b6f40  jarl 0x000b6b08,lp
ram:000b6f44  mov r10,r29
ram:000b6f46  addi -0x78,r29,r0
ram:000b6f4a  be 0x000b6f52
ram:000b6f4c  addi -0x58,r29,r0
ram:000b6f50  bne 0x000b6f74
ram:000b6f52  LAB_ram_000b6f52: ld.w 0xc[sp],r9
ram:000b6f56  addi -0x1,r9,r13
ram:000b6f5a  st.w r13,0xc[sp]
ram:000b6f5e  cmp r0,r9
ram:000b6f60  ble 0x000b6f74
ram:000b6f62  st.w r29,0x24[sp]
ram:000b6f66  mov r25,r6
ram:000b6f68  jarl 0x000b6b08,lp
ram:000b6f6c  mov r10,r29
ram:000b6f6e  movea 0x10,r0,r13
ram:000b6f72  br 0x000b6f92
ram:000b6f74  LAB_ram_000b6f74: movea 0x30,r0,r13
ram:000b6f78  st.w r13,0x24[sp]
ram:000b6f7c  ld.w 0x8[sp],r13
ram:000b6f80  cmp r0,r13
ram:000b6f82  bne 0x000b6f96
ram:000b6f84  mov 0x8,r13
ram:000b6f86  br 0x000b6f92
ram:000b6f88  LAB_ram_000b6f88: ld.w 0x8[sp],r13
ram:000b6f8c  cmp r0,r13
ram:000b6f8e  bne 0x000b6f96
ram:000b6f90  mov 0xa,r13
ram:000b6f92  LAB_ram_000b6f92: st.w r13,0x8[sp]
ram:000b6f96  LAB_ram_000b6f96: mov 0x0,r26
ram:000b6f98  mov 0x0,r27
ram:000b6f9a  mov r29,r6
ram:000b6f9c  jarl 0x000b6b4c,lp
ram:000b6fa0  ld.w 0xc[sp],r13
ram:000b6fa4  mov r10,lp
ram:000b6fa6  cmp r0,r13
ram:000b6fa8  be 0x000b6fb2
ram:000b6faa  ld.w 0x8[sp],r12
ram:000b6fae  cmp r12,lp
ram:000b6fb0  blt 0x000b6fd6
ram:000b6fb2  LAB_ram_000b6fb2: ld.w 0x24[sp],r13
ram:000b6fb6  addi -0x30,r13,r0
ram:000b6fba  be 0x000b7058
ram:000b6fbc  cmp r0,r13
ram:000b6fbe  be 0x000b6fce
ram:000b6fc0  mov r29,r6
ram:000b6fc2  mov r25,r7
ram:000b6fc4  jarl 0x000b6ba2,lp
ram:000b6fc8  ld.w 0x24[sp],r29
ram:000b6fcc  br 0x000b7058
ram:000b6fce  LAB_ram_000b6fce: mov -0x3,r27
ram:000b6fd0  sub r29,r27
ram:000b6fd2  jr 0x000b72a8
ram:000b6fd6  LAB_ram_000b6fd6: mov r27,r7
ram:000b6fd8  shl 0x3,r27
ram:000b6fda  shl 0x1,r7
ram:000b6fdc  mov r26,r11
ram:000b6fde  shr 0x1f,r11
ram:000b6fe0  or r7,r11
ram:000b6fe2  st.w r11,0x38[sp]
ram:000b6fe6  mov r26,r11
ram:000b6fe8  mov r26,r13
ram:000b6fea  shl 0x1,r13
ram:000b6fec  st.w r13,0x34[sp]
ram:000b6ff0  ld.w 0x8[sp],r13
ram:000b6ff4  shr 0x1d,r11
ram:000b6ff6  or r11,r27
ram:000b6ff8  shl 0x3,r26
ram:000b6ffa  cmp 0xa,r13
ram:000b6ffc  bne 0x000b7012
ram:000b6ffe  ld.w 0x34[sp],r6
ram:000b7002  ld.w 0x38[sp],r9
ram:000b7006  add r6,r26
ram:000b7008  setfc r7
ram:000b700c  add r9,r7
ram:000b700e  add r7,r27
ram:000b7010  br 0x000b7022
ram:000b7012  LAB_ram_000b7012: addi -0x10,r13,r0
ram:000b7016  bne 0x000b7022
ram:000b7018  add r26,r26
ram:000b701a  setfc r9
ram:000b701e  add r27,r9
ram:000b7020  add r9,r27
ram:000b7022  LAB_ram_000b7022: mov lp,r8
ram:000b7024  mov lp,r7
ram:000b7026  sar 0x1f,r7
ram:000b7028  add r8,r26
ram:000b702a  setfc r9
ram:000b702e  add r9,r7
ram:000b7030  add r27,r7
ram:000b7032  mov r7,r27
ram:000b7034  mov r25,r6
ram:000b7036  jarl 0x000b6b08,lp
ram:000b703a  mov r10,r29
ram:000b703c  mov r29,r6
ram:000b703e  jarl 0x000b6b4c,lp
ram:000b7042  ld.w 0xc[sp],r13
ram:000b7046  mov r10,lp
ram:000b7048  add -0x1,r13
ram:000b704a  st.w r13,0xc[sp]
ram:000b704e  be 0x000b7058
ram:000b7050  ld.w 0x8[sp],r12
ram:000b7054  cmp r12,lp
ram:000b7056  blt 0x000b6fd6
ram:000b7058  LAB_ram_000b7058: ld.w 0x2c[sp],r13
ram:000b705c  cmp r0,r13
ram:000b705e  be 0x000b706a
ram:000b7060  subr r0,r26
ram:000b7062  setfc r6
ram:000b7066  subr r0,r6
ram:000b7068  subr r6,r27
ram:000b706a  LAB_ram_000b706a: ld.w 0x20[sp],r13
ram:000b706e  cmp r0,r13
ram:000b7070  be 0x000b70b8
ram:000b7072  ld.w 0x30[sp],r13
ram:000b7076  cmp r0,r13
ram:000b7078  bne 0x000b70b0
ram:000b707a  ld.w 0x10[sp],r13
ram:000b707e  cmp -0x2,r13
ram:000b7080  bne 0x000b708c
ram:000b7082  ld.w 0x20[sp],r12
ram:000b7086  st.b r26,0x0[r12]
ram:000b708a  br 0x000b70b8
ram:000b708c  LAB_ram_000b708c: cmp r0,r13
ram:000b708e  bge 0x000b709a
ram:000b7090  ld.w 0x20[sp],r12
ram:000b7094  st.h r26,0x0[r12]
ram:000b7098  br 0x000b70b8
ram:000b709a  LAB_ram_000b709a: ld.w 0x10[sp],r13
ram:000b709e  cmp 0x1,r13
ram:000b70a0  ble 0x000b70b0
ram:000b70a2  ld.w 0x20[sp],r12
ram:000b70a6  st.w r27,0x4[r12]
ram:000b70aa  st.w r26,0x0[r12]
ram:000b70ae  br 0x000b70b8
ram:000b70b0  LAB_ram_000b70b0: ld.w 0x20[sp],r12
ram:000b70b4  st.w r26,0x0[r12]
ram:000b70b8  LAB_ram_000b70b8: mov r29,r27
ram:000b70ba  jr 0x000b72a8
ram:000b70be  LAB_ram_000b70be: cmp -0x1,r27
ram:000b70c0  bne 0x000b70c6
ram:000b70c2  jr 0x000b72ee
ram:000b70c6  LAB_ram_000b70c6: movhi 0x0,gp,r11
ram:000b70ca  movea -0x4df7,r11,r11
ram:000b70ce  st.w r11,0x0[sp]
ram:000b70d2  st.w sp,0x2c[sp]
ram:000b70d6  addi -0x73,r29,r0
ram:000b70da  be 0x000b70e4
ram:000b70dc  movea 0x4,sp,r13
ram:000b70e0  st.w r13,0x2c[sp]
ram:000b70e4  LAB_ram_000b70e4: ld.w 0x18[sp],r13
ram:000b70e8  mov 0x0,r6
ram:000b70ea  cmp r0,r13
ram:000b70ec  be 0x000b7102
ram:000b70ee  ld.w 0x15c[sp],r10
ram:000b70f2  mov -0x4,r7
ram:000b70f4  add 0x3,r10
ram:000b70f6  and r7,r10
ram:000b70f8  add 0x4,r10
ram:000b70fa  st.w r10,0x15c[sp]
ram:000b70fe  ld.w -0x4[r10],r6
ram:000b7102  LAB_ram_000b7102: ld.w 0x2c[sp],r29
ram:000b7106  st.w r6,0x24[sp]
ram:000b710a  st.w r27,0x20[sp]
ram:000b710e  st.w r26,0x30[sp]
ram:000b7112  ld.w 0x0[r29],r29
ram:000b7116  ld.b 0x0[r29],r10
ram:000b711a  mov -0x1,r27
ram:000b711c  addi -0x5e,r10,r0
ram:000b7120  setfne r26
ram:000b7124  bne 0x000b7128
ram:000b7126  add 0x1,r29
ram:000b7128  LAB_ram_000b7128: movea 0x3c,sp,r6
ram:000b712c  cmp r0,r26
ram:000b712e  setfe r9
ram:000b7132  mov r9,r7
ram:000b7134  movea 0x100,r0,r8
ram:000b7138  jarl 0x000a9e92,lp
ram:000b713c  ld.b 0x0[r29],r8
ram:000b7140  addi -0x5d,r8,r0
ram:000b7144  bne 0x000b714c
ram:000b7146  st.b r26,0x99[sp]
ram:000b714a  br 0x000b718c
ram:000b714c  LAB_ram_000b714c: ld.b 0x0[r29],r8
ram:000b7150  addi -0x2d,r8,r0
ram:000b7154  bne 0x000b7182
ram:000b7156  cmp -0x1,r27
ram:000b7158  be 0x000b7182
ram:000b715a  ld.b 0x1[r29],r11
ram:000b715e  cmp r0,r11
ram:000b7160  be 0x000b7182
ram:000b7162  addi -0x5d,r11,r0
ram:000b7166  be 0x000b7182
ram:000b7168  add 0x1,r29
ram:000b716a  br 0x000b7176
ram:000b716c  LAB_ram_000b716c: mov r27,r10
ram:000b716e  add sp,r10
ram:000b7170  st.b r26,0x3c[r10]
ram:000b7174  add 0x1,r27
ram:000b7176  LAB_ram_000b7176: ld.b 0x0[r29],r8
ram:000b717a  cmp r8,r27
ram:000b717c  ble 0x000b716c
ram:000b717e  mov -0x1,r27
ram:000b7180  br 0x000b718c
ram:000b7182  LAB_ram_000b7182: mov r8,r27
ram:000b7184  mov r27,r7
ram:000b7186  add sp,r7
ram:000b7188  st.b r26,0x3c[r7]
ram:000b718c  LAB_ram_000b718c: ld.b 0x1[r29],r11
ram:000b7190  add 0x1,r29
ram:000b7192  addi -0x5d,r11,r0
ram:000b7196  bne 0x000b714c
ram:000b7198  ld.w 0x2c[sp],r12
ram:000b719c  add 0x1,r29
ram:000b719e  st.w r29,0x0[r12]
ram:000b71a2  mov 0x1,r29
ram:000b71a4  br 0x000b71ce
ram:000b71a6  LAB_ram_000b71a6: ld.w 0x24[sp],r13
ram:000b71aa  mov 0x0,r29
ram:000b71ac  cmp r0,r13
ram:000b71ae  be 0x000b71c4
ram:000b71b0  mov r13,r12
ram:000b71b2  ld.w 0x20[sp],r13
ram:000b71b6  st.b r13,0x0[r12]
ram:000b71ba  ld.w 0x24[sp],r13
ram:000b71be  add 0x1,r13
ram:000b71c0  st.w r13,0x24[sp]
ram:000b71c4  LAB_ram_000b71c4: mov r25,r6
ram:000b71c6  jarl 0x000b6b08,lp
ram:000b71ca  st.w r10,0x20[sp]
ram:000b71ce  LAB_ram_000b71ce: ld.w 0x20[sp],r13
ram:000b71d2  cmp -0x1,r13
ram:000b71d4  be 0x000b71f0
ram:000b71d6  add sp,r13
ram:000b71d8  ld.b 0x3c[r13],r7
ram:000b71dc  cmp r0,r7
ram:000b71de  be 0x000b71f0
ram:000b71e0  ld.w 0x30[sp],r6
ram:000b71e4  addi -0x1,r6,r13
ram:000b71e8  st.w r13,0x30[sp]
ram:000b71ec  cmp r0,r6
ram:000b71ee  bgt 0x000b71a6
ram:000b71f0  LAB_ram_000b71f0: cmp r0,r29
ram:000b71f2  be 0x000b7202
ram:000b71f4  ld.w 0x20[sp],r13
ram:000b71f8  mov -0x3,r6
ram:000b71fa  subr r6,r13
ram:000b71fc  st.w r13,0x20[sp]
ram:000b7200  br 0x000b720e
ram:000b7202  LAB_ram_000b7202: ld.w 0x24[sp],r13
ram:000b7206  cmp r0,r13
ram:000b7208  be 0x000b720e
ram:000b720a  st.b r0,0x0[r13]
ram:000b720e  LAB_ram_000b720e: ld.w 0x20[sp],r27
ram:000b7212  br 0x000b72a8
ram:000b7214  LAB_ram_000b7214: ld.w 0x18[sp],r13
ram:000b7218  cmp r0,r13
ram:000b721a  be 0x000b72a4
ram:000b721c  ld.w 0x10[sp],r13
ram:000b7220  mov -0x4,r6
ram:000b7222  ld.w 0x15c[sp],r9
ram:000b7226  cmp -0x1,r13
ram:000b7228  bge 0x000b7246
ram:000b722a  addi 0x3,r9,r10
ram:000b722e  and r6,r10
ram:000b7230  ld.w 0x4[r25],r8
ram:000b7234  add 0x4,r10
ram:000b7236  st.w r10,0x15c[sp]
ram:000b723a  ld.w -0x4[r10],r10
ram:000b723e  add -0x1,r8
ram:000b7240  st.b r8,0x0[r10]
ram:000b7244  br 0x000b72a4
ram:000b7246  LAB_ram_000b7246: cmp r0,r13
ram:000b7248  bge 0x000b7266
ram:000b724a  addi 0x3,r9,r7
ram:000b724e  and r6,r7
ram:000b7250  ld.w 0x4[r25],r11
ram:000b7254  add 0x4,r7
ram:000b7256  st.w r7,0x15c[sp]
ram:000b725a  ld.w -0x4[r7],r7
ram:000b725e  add -0x1,r11
ram:000b7260  st.h r11,0x0[r7]
ram:000b7264  br 0x000b72a4
ram:000b7266  LAB_ram_000b7266: ld.w 0x4[r25],r8
ram:000b726a  ld.w 0x10[sp],r13
ram:000b726e  add -0x1,r8
ram:000b7270  cmp 0x1,r13
ram:000b7272  ble 0x000b7292
ram:000b7274  addi 0x3,r9,r7
ram:000b7278  and r6,r7
ram:000b727a  add 0x4,r7
ram:000b727c  ld.w -0x4[r7],r6
ram:000b7280  st.w r7,0x15c[sp]
ram:000b7284  mov r8,r9
ram:000b7286  sar 0x1f,r9
ram:000b7288  st.w r8,0x0[r6]
ram:000b728c  st.w r9,0x4[r6]
ram:000b7290  br 0x000b72a4
ram:000b7292  LAB_ram_000b7292: add 0x3,r9
ram:000b7294  and r6,r9
ram:000b7296  add 0x4,r9
ram:000b7298  st.w r9,0x15c[sp]
ram:000b729c  ld.w -0x4[r9],r9
ram:000b72a0  st.w r8,0x0[r9]
ram:000b72a4  LAB_ram_000b72a4: mov 0x1,r13
ram:000b72a6  br 0x000b72c0
ram:000b72a8  LAB_ram_000b72a8: cmp -0x1,r27
ram:000b72aa  blt 0x000b72c6
ram:000b72ac  ld.w 0x1c[sp],r13
ram:000b72b0  ld.w 0x18[sp],r12
ram:000b72b4  add r12,r13
ram:000b72b6  st.w r13,0x1c[sp]
ram:000b72ba  ld.w 0x14[sp],r13
ram:000b72be  add 0x1,r13
ram:000b72c0  LAB_ram_000b72c0: st.w r13,0x14[sp]
ram:000b72c4  br 0x000b72d2
ram:000b72c6  LAB_ram_000b72c6: mov 0x1,r13
ram:000b72c8  st.w r13,0x14[sp]
ram:000b72cc  mov -0x3,r6
ram:000b72ce  subr r6,r27
ram:000b72d0  br 0x000b72e2
ram:000b72d2  LAB_ram_000b72d2: ld.w 0x4[sp],r6
ram:000b72d6  ld.b 0x0[r6],r6
ram:000b72da  cmp r0,r6
ram:000b72dc  be 0x000b72e2
ram:000b72de  jr 0x000b6c28
ram:000b72e2  LAB_ram_000b72e2: mov r27,r6
ram:000b72e4  mov r25,r7
ram:000b72e6  jarl 0x000b6ba2,lp
ram:000b72ea  cmp -0x1,r27
ram:000b72ec  bne 0x000b72fa
ram:000b72ee  LAB_ram_000b72ee: ld.w 0x14[sp],r13
ram:000b72f2  cmp r0,r13
ram:000b72f4  bne 0x000b72fa
ram:000b72f6  mov -0x1,r10
ram:000b72f8  br 0x000b72fe
ram:000b72fa  LAB_ram_000b72fa: ld.w 0x1c[sp],r10
ram:000b72fe  LAB_ram_000b72fe: st.w r10,0x1c[sp]
ram:000b7302  LAB_ram_000b7302: ld.w 0x148[sp],r25
ram:000b7306  ld.w 0x144[sp],r26
ram:000b730a  ld.w 0x140[sp],r27
ram:000b730e  ld.w 0x13c[sp],r29
ram:000b7312  ld.w 0x150[sp],lp
ram:000b7316  ld.w 0x14c[sp],r28
ram:000b731a  ld.w 0x1c[sp],r10
ram:000b731e  addi 0x164,sp,sp
ram:000b7322  jmp [lp]
*/
