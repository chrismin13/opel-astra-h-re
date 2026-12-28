// doscan @ ram:000b7a9a  (1850 bytes)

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
LAB_ram_000b7cb0:
  do {
    puVar7 = (uint *)scan_getc(param_1);
LAB_ram_000b8182:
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
        goto LAB_ram_000b8192;
      }
    }
    if (puVar6 != (uint *)0x25) {
      if (puVar7 != (uint *)0xffffffff) {
        iStack_150 = 1;
      }
      if (puVar6 != puVar7) break;
      local_160 = local_160 + 1;
      goto LAB_ram_000b7cb0;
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
      ppuVar9 = &PTR_DAT_ram_002c0a20_ram_000f4240;
    }
    iVar3 = 0;
    if (uVar13 != 0x25) {
      if (uVar13 == 0x50) {
LAB_ram_000b7d36:
        iVar3 = -0x20;
LAB_ram_000b7d3a:
        iVar3 = iVar3 + 6;
LAB_ram_000b7d3c:
        iVar3 = iVar3 + 2;
LAB_ram_000b7d3e:
        iVar3 = iVar3 + 8;
LAB_ram_000b7d40:
        if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b819e;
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
            if (bVar15) goto LAB_ram_000b7e38;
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
LAB_ram_000b7e38:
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
              goto LAB_ram_000b8158;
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
              if (iStack_154 < 2) goto LAB_ram_000b7f60;
              puStack_144[1] = uVar11;
              *puStack_144 = uVar13;
            }
          }
          else {
LAB_ram_000b7f60:
            *puStack_144 = uVar13;
          }
        }
      }
      else {
        if (uVar13 == 0x58) goto LAB_ram_000b7d3a;
        if (uVar13 != 0x5b) {
          if (uVar13 == 99) {
            if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b819e;
            if (ppuVar9 == &PTR_DAT_ram_002c0a20_ram_000f4240) {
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
            if (uVar13 == 100) goto LAB_ram_000b7d3c;
            if (uVar13 == 0x69) goto LAB_ram_000b7d40;
            if (uVar13 < 0x6e) {
              return iStack_148;
            }
            if (uVar13 != 0x6e) {
              if (0x6f < uVar13) {
                if (uVar13 == 0x70) goto LAB_ram_000b7d36;
                if (uVar13 == 0x73) goto LAB_ram_000b7f6e;
                if (uVar13 != 0x75) {
                  if (uVar13 != 0x78) {
                    return iStack_148;
                  }
                  goto LAB_ram_000b7d3a;
                }
                goto LAB_ram_000b7d3c;
              }
              goto LAB_ram_000b7d3e;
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
          goto LAB_ram_000b8182;
        }
LAB_ram_000b7f6e:
        if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b819e;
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
        if (*pcVar14 != ']') goto LAB_ram_000b7ffc;
        bStack_cb = bVar15;
        while (iVar12 = iVar3, pcVar2 = pcVar14 + 1, pcVar14[1] != ']') {
LAB_ram_000b7ffc:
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
LAB_ram_000b8158:
      if ((int)puVar7 < -1) {
        iStack_150 = 1;
        puVar7 = (uint *)(-3 - (int)puVar7);
        break;
      }
      iStack_148 = iStack_148 + iStack_14c;
      iStack_150 = iStack_150 + 1;
      goto LAB_ram_000b8182;
    }
    if (puVar7 == (uint *)0xffffffff) goto LAB_ram_000b819e;
  } while (puVar7 == (uint *)0x25);
LAB_ram_000b8192:
  scan_ungetc(puVar7,param_1);
  if (puVar7 == (uint *)0xffffffff) {
LAB_ram_000b819e:
    if (iStack_150 == 0) {
      iStack_148 = -1;
    }
  }
  return iStack_148;
}


/* ---- disassembly ----
ram:000b7a9a  addi -0x164,sp,sp
ram:000b7a9e  st.w r9,0x160[sp]
ram:000b7aa2  st.w r8,0x15c[sp]
ram:000b7aa6  st.w lp,0x150[sp]
ram:000b7aaa  st.w r28,0x14c[sp]
ram:000b7aae  addi 0x14c,sp,r28
ram:000b7ab2  st.w r25,0x148[sp]
ram:000b7ab6  st.w r26,0x144[sp]
ram:000b7aba  st.w r27,0x140[sp]
ram:000b7abe  st.w r29,0x13c[sp]
ram:000b7ac2  st.w r7,0x4[sp]
ram:000b7ac6  st.w r0,0x14[sp]
ram:000b7aca  st.w r0,0x1c[sp]
ram:000b7ace  st.w r0,0x4[r6]
ram:000b7ad2  mov r6,r25
ram:000b7ad4  jr 0x000b7cb0
ram:000b7ad8  LAB_ram_000b7ad8: ld.w 0x4[sp],r9
ram:000b7adc  ld.b 0x0[r9],r9
ram:000b7ae0  mov r9,r6
ram:000b7ae2  addi -0x20,r6,r0
ram:000b7ae6  be 0x000b7afa
ram:000b7ae8  add -0x9,r6
ram:000b7aea  cmp 0x4,r6
ram:000b7aec  bnh 0x000b7afa
ram:000b7aee  br 0x000b7b40
ram:000b7af0  LAB_ram_000b7af0: ld.w 0x4[sp],r9
ram:000b7af4  add 0x1,r9
ram:000b7af6  st.w r9,0x4[sp]
ram:000b7afa  LAB_ram_000b7afa: ld.w 0x4[sp],r6
ram:000b7afe  ld.b 0x0[r6],r6
ram:000b7b02  addi -0x20,r6,r0
ram:000b7b06  be 0x000b7af0
ram:000b7b08  add -0x9,r6
ram:000b7b0a  cmp 0x4,r6
ram:000b7b0c  bnh 0x000b7af0
ram:000b7b0e  br 0x000b7b18
ram:000b7b10  LAB_ram_000b7b10: mov r25,r6
ram:000b7b12  jarl 0x000b79b8,lp
ram:000b7b16  mov r10,r27
ram:000b7b18  LAB_ram_000b7b18: cmp -0x1,r27
ram:000b7b1a  be 0x000b7b2a
ram:000b7b1c  addi -0x20,r27,r0
ram:000b7b20  be 0x000b7b10
ram:000b7b22  addi -0x9,r27,r7
ram:000b7b26  cmp 0x4,r7
ram:000b7b28  bnh 0x000b7b10
ram:000b7b2a  LAB_ram_000b7b2a: ld.w 0x4[sp],r11
ram:000b7b2e  ld.b 0x0[r11],r11
ram:000b7b32  cmp r0,r11
ram:000b7b34  bne 0x000b7ad8
ram:000b7b36  mov 0x1,r13
ram:000b7b38  st.w r13,0x14[sp]
ram:000b7b3c  jr 0x000b8192
ram:000b7b40  LAB_ram_000b7b40: addi -0x25,r9,r0
ram:000b7b44  be 0x000b7b66
ram:000b7b46  cmp -0x1,r27
ram:000b7b48  be 0x000b7b50
ram:000b7b4a  mov 0x1,r13
ram:000b7b4c  st.w r13,0x14[sp]
ram:000b7b50  LAB_ram_000b7b50: cmp r27,r9
ram:000b7b52  be 0x000b7b58
ram:000b7b54  jr 0x000b8192
ram:000b7b58  LAB_ram_000b7b58: ld.w 0x4[sp],r8
ram:000b7b5c  add 0x1,r8
ram:000b7b5e  st.w r8,0x4[sp]
ram:000b7b62  jr 0x000b7cae
ram:000b7b66  LAB_ram_000b7b66: ld.w 0x4[sp],r7
ram:000b7b6a  st.w r0,0x10[sp]
ram:000b7b6e  mov 0x0,r26
ram:000b7b70  mov 0x1,r13
ram:000b7b72  add 0x1,r7
ram:000b7b74  st.w r7,0x4[sp]
ram:000b7b78  st.w r13,0x18[sp]
ram:000b7b7c  LAB_ram_000b7b7c: ld.w 0x4[sp],r6
ram:000b7b80  ld.b 0x0[r6],r29
ram:000b7b84  add 0x1,r6
ram:000b7b86  st.w r6,0x4[sp]
ram:000b7b8a  addi -0x30,r29,r11
ram:000b7b8e  cmp 0x9,r11
ram:000b7b90  bh 0x000b7b9e
ram:000b7b92  mul 0xa,r26,r0
ram:000b7b96  add r26,r29
ram:000b7b98  addi -0x30,r29,r26
ram:000b7b9c  br 0x000b7b7c
ram:000b7b9e  LAB_ram_000b7b9e: addi -0x4c,r29,r0
ram:000b7ba2  be 0x000b7baa
ram:000b7ba4  addi -0x6a,r29,r0
ram:000b7ba8  bne 0x000b7bb2
ram:000b7baa  LAB_ram_000b7baa: mov 0x2,r13
ram:000b7bac  LAB_ram_000b7bac: st.w r13,0x10[sp]
ram:000b7bb0  br 0x000b7b7c
ram:000b7bb2  LAB_ram_000b7bb2: addi -0x6c,r29,r0
ram:000b7bb6  bne 0x000b7bc0
ram:000b7bb8  ld.w 0x10[sp],r13
ram:000b7bbc  add 0x1,r13
ram:000b7bbe  br 0x000b7bac
ram:000b7bc0  LAB_ram_000b7bc0: addi -0x68,r29,r0
ram:000b7bc4  bne 0x000b7bce
ram:000b7bc6  ld.w 0x10[sp],r13
ram:000b7bca  add -0x1,r13
ram:000b7bcc  br 0x000b7bac
ram:000b7bce  LAB_ram_000b7bce: addi -0x7a,r29,r0
ram:000b7bd2  be 0x000b7b7c
ram:000b7bd4  addi -0x74,r29,r0
ram:000b7bd8  be 0x000b7b7c
ram:000b7bda  addi -0x5e,r29,r0
ram:000b7bde  bne 0x000b7bf6
ram:000b7be0  ld.w 0x15c[sp],r7
ram:000b7be4  mov -0x4,r10
ram:000b7be6  add 0x3,r7
ram:000b7be8  and r10,r7
ram:000b7bea  add 0x4,r7
ram:000b7bec  st.w r7,0x15c[sp]
ram:000b7bf0  ld.w -0x4[r7],r26
ram:000b7bf4  br 0x000b7b7c
ram:000b7bf6  LAB_ram_000b7bf6: addi -0x2a,r29,r0
ram:000b7bfa  bne 0x000b7c02
ram:000b7bfc  st.w r0,0x18[sp]
ram:000b7c00  br 0x000b7b7c
ram:000b7c02  LAB_ram_000b7c02: addi -0x63,r29,r0
ram:000b7c06  be 0x000b7c30
ram:000b7c08  addi -0x5b,r29,r0
ram:000b7c0c  be 0x000b7c30
ram:000b7c0e  addi -0x6e,r29,r0
ram:000b7c12  be 0x000b7c30
ram:000b7c14  br 0x000b7c1e
ram:000b7c16  LAB_ram_000b7c16: mov r25,r6
ram:000b7c18  jarl 0x000b79b8,lp
ram:000b7c1c  mov r10,r27
ram:000b7c1e  LAB_ram_000b7c1e: cmp -0x1,r27
ram:000b7c20  be 0x000b7c30
ram:000b7c22  addi -0x20,r27,r0
ram:000b7c26  be 0x000b7c16
ram:000b7c28  addi -0x9,r27,r7
ram:000b7c2c  cmp 0x4,r7
ram:000b7c2e  bnh 0x000b7c16
ram:000b7c30  LAB_ram_000b7c30: cmp r0,r26
ram:000b7c32  bgt 0x000b7c3a
ram:000b7c34  mov 0xf4240,r26
ram:000b7c3a  LAB_ram_000b7c3a: mov 0x0,r6
ram:000b7c3c  addi -0x25,r29,r0
ram:000b7c40  be 0x000b7c9c
ram:000b7c42  addi -0x50,r29,r0
ram:000b7c46  be 0x000b7d36
ram:000b7c48  addi -0x58,r29,r0
ram:000b7c4c  be 0x000b7d3a
ram:000b7c4e  addi -0x5b,r29,r0
ram:000b7c52  bne 0x000b7c58
ram:000b7c54  jr 0x000b7f6e
ram:000b7c58  LAB_ram_000b7c58: addi -0x63,r29,r0
ram:000b7c5c  be 0x000b7cba
ram:000b7c5e  addi -0x64,r29,r0
ram:000b7c62  be 0x000b7d3c
ram:000b7c64  addi -0x69,r29,r0
ram:000b7c68  be 0x000b7d40
ram:000b7c6a  addi -0x6e,r29,r0
ram:000b7c6e  bc 0x000b7c74
ram:000b7c70  jr 0x000b81b2
ram:000b7c74  LAB_ram_000b7c74: bne 0x000b7c7a
ram:000b7c76  jr 0x000b80c4
ram:000b7c7a  LAB_ram_000b7c7a: addi -0x70,r29,r0
ram:000b7c7e  bnc 0x000b7d3e
ram:000b7c80  be 0x000b7d36
ram:000b7c82  addi -0x73,r29,r0
ram:000b7c86  bne 0x000b7c8c
ram:000b7c88  jr 0x000b7f6e
ram:000b7c8c  LAB_ram_000b7c8c: addi -0x75,r29,r0
ram:000b7c90  be 0x000b7d3c
ram:000b7c92  addi -0x78,r29,r0
ram:000b7c96  be 0x000b7d3a
ram:000b7c98  jr 0x000b81b2
ram:000b7c9c  LAB_ram_000b7c9c: cmp -0x1,r27
ram:000b7c9e  bne 0x000b7ca4
ram:000b7ca0  jr 0x000b819e
ram:000b7ca4  LAB_ram_000b7ca4: addi -0x25,r27,r0
ram:000b7ca8  be 0x000b7cae
ram:000b7caa  jr 0x000b8192
ram:000b7cae  LAB_ram_000b7cae: mov r25,r6
ram:000b7cb0  LAB_ram_000b7cb0: jarl 0x000b79b8,lp
ram:000b7cb4  mov r10,r27
ram:000b7cb6  jr 0x000b8182
ram:000b7cba  LAB_ram_000b7cba: cmp -0x1,r27
ram:000b7cbc  bne 0x000b7cc2
ram:000b7cbe  jr 0x000b819e
ram:000b7cc2  LAB_ram_000b7cc2: mov 0xf4240,r6
ram:000b7cc8  cmp r6,r26
ram:000b7cca  bne 0x000b7cce
ram:000b7ccc  mov 0x1,r26
ram:000b7cce  LAB_ram_000b7cce: ld.w 0x18[sp],r13
ram:000b7cd2  cmp r0,r13
ram:000b7cd4  be 0x000b7d12
ram:000b7cd6  ld.w 0x15c[sp],r11
ram:000b7cda  mov -0x4,r8
ram:000b7cdc  add 0x3,r11
ram:000b7cde  and r8,r11
ram:000b7ce0  add 0x4,r11
ram:000b7ce2  ld.w -0x4[r11],r13
ram:000b7ce6  st.w r11,0x15c[sp]
ram:000b7cea  st.w r13,0x28[sp]
ram:000b7cee  br 0x000b7d12
ram:000b7cf0  LAB_ram_000b7cf0: ld.w 0x18[sp],r13
ram:000b7cf4  cmp r0,r13
ram:000b7cf6  be 0x000b7d0a
ram:000b7cf8  ld.w 0x28[sp],r12
ram:000b7cfc  st.b r27,0x0[r12]
ram:000b7d00  ld.w 0x28[sp],r13
ram:000b7d04  add 0x1,r13
ram:000b7d06  st.w r13,0x28[sp]
ram:000b7d0a  LAB_ram_000b7d0a: mov r25,r6
ram:000b7d0c  jarl 0x000b79b8,lp
ram:000b7d10  mov r10,r27
ram:000b7d12  LAB_ram_000b7d12: add -0x1,r26
ram:000b7d14  bn 0x000b7d1a
ram:000b7d16  cmp -0x1,r27
ram:000b7d18  bne 0x000b7cf0
ram:000b7d1a  LAB_ram_000b7d1a: ld.w 0x14[sp],r13
ram:000b7d1e  ld.w 0x18[sp],r12
ram:000b7d22  add 0x1,r13
ram:000b7d24  st.w r13,0x14[sp]
ram:000b7d28  ld.w 0x1c[sp],r13
ram:000b7d2c  add r12,r13
ram:000b7d2e  st.w r13,0x1c[sp]
ram:000b7d32  jr 0x000b8182
ram:000b7d36  LAB_ram_000b7d36: movea -0x20,r0,r6
ram:000b7d3a  LAB_ram_000b7d3a: add 0x6,r6
ram:000b7d3c  LAB_ram_000b7d3c: add 0x2,r6
ram:000b7d3e  LAB_ram_000b7d3e: add 0x8,r6
ram:000b7d40  LAB_ram_000b7d40: cmp -0x1,r27
ram:000b7d42  bne 0x000b7d48
ram:000b7d44  jr 0x000b819e
ram:000b7d48  LAB_ram_000b7d48: ld.w 0x18[sp],r13
ram:000b7d4c  st.w r0,0x20[sp]
ram:000b7d50  cmp r0,r13
ram:000b7d52  be 0x000b7d6c
ram:000b7d54  ld.w 0x15c[sp],r11
ram:000b7d58  mov -0x4,r8
ram:000b7d5a  add 0x3,r11
ram:000b7d5c  and r8,r11
ram:000b7d5e  add 0x4,r11
ram:000b7d60  ld.w -0x4[r11],r13
ram:000b7d64  st.w r11,0x15c[sp]
ram:000b7d68  st.w r13,0x20[sp]
ram:000b7d6c  LAB_ram_000b7d6c: mov r27,r29
ram:000b7d6e  st.w r26,0xc[sp]
ram:000b7d72  st.w r0,0x2c[sp]
ram:000b7d76  st.w r6,0x8[sp]
ram:000b7d7a  ld.w 0x8[sp],r13
ram:000b7d7e  st.w r0,0x30[sp]
ram:000b7d82  st.w r0,0x24[sp]
ram:000b7d86  mov 0x3,r6
ram:000b7d88  cmp r0,r13
ram:000b7d8a  bge 0x000b7d9a
ram:000b7d8c  mov 0x1,r13
ram:000b7d8e  st.w r13,0x30[sp]
ram:000b7d92  movea 0x10,r0,r13
ram:000b7d96  st.w r13,0x8[sp]
ram:000b7d9a  LAB_ram_000b7d9a: addi -0x2d,r29,r0
ram:000b7d9e  be 0x000b7da6
ram:000b7da0  addi -0x2b,r29,r0
ram:000b7da4  bne 0x000b7dca
ram:000b7da6  LAB_ram_000b7da6: ld.w 0xc[sp],r11
ram:000b7daa  addi -0x1,r11,r13
ram:000b7dae  st.w r13,0xc[sp]
ram:000b7db2  cmp 0x1,r11
ram:000b7db4  ble 0x000b7dca
ram:000b7db6  addi -0x2d,r29,r0
ram:000b7dba  setfe r13
ram:000b7dbe  st.w r13,0x2c[sp]
ram:000b7dc2  mov r25,r6
ram:000b7dc4  jarl 0x000b79b8,lp
ram:000b7dc8  mov r10,r29
ram:000b7dca  LAB_ram_000b7dca: addi -0x30,r29,r0
ram:000b7dce  bne 0x000b7e38
ram:000b7dd0  ld.w 0x8[sp],r13
ram:000b7dd4  cmp r0,r13
ram:000b7dd6  be 0x000b7dde
ram:000b7dd8  addi -0x10,r13,r0
ram:000b7ddc  bne 0x000b7e46
ram:000b7dde  LAB_ram_000b7dde: ld.w 0xc[sp],r10
ram:000b7de2  addi -0x1,r10,r13
ram:000b7de6  st.w r13,0xc[sp]
ram:000b7dea  cmp r0,r10
ram:000b7dec  ble 0x000b7e38
ram:000b7dee  mov r25,r6
ram:000b7df0  jarl 0x000b79b8,lp
ram:000b7df4  mov r10,r29
ram:000b7df6  addi -0x78,r29,r0
ram:000b7dfa  be 0x000b7e02
ram:000b7dfc  addi -0x58,r29,r0
ram:000b7e00  bne 0x000b7e24
ram:000b7e02  LAB_ram_000b7e02: ld.w 0xc[sp],r9
ram:000b7e06  addi -0x1,r9,r13
ram:000b7e0a  st.w r13,0xc[sp]
ram:000b7e0e  cmp r0,r9
ram:000b7e10  ble 0x000b7e24
ram:000b7e12  st.w r29,0x24[sp]
ram:000b7e16  mov r25,r6
ram:000b7e18  jarl 0x000b79b8,lp
ram:000b7e1c  mov r10,r29
ram:000b7e1e  movea 0x10,r0,r13
ram:000b7e22  br 0x000b7e42
ram:000b7e24  LAB_ram_000b7e24: movea 0x30,r0,r13
ram:000b7e28  st.w r13,0x24[sp]
ram:000b7e2c  ld.w 0x8[sp],r13
ram:000b7e30  cmp r0,r13
ram:000b7e32  bne 0x000b7e46
ram:000b7e34  mov 0x8,r13
ram:000b7e36  br 0x000b7e42
ram:000b7e38  LAB_ram_000b7e38: ld.w 0x8[sp],r13
ram:000b7e3c  cmp r0,r13
ram:000b7e3e  bne 0x000b7e46
ram:000b7e40  mov 0xa,r13
ram:000b7e42  LAB_ram_000b7e42: st.w r13,0x8[sp]
ram:000b7e46  LAB_ram_000b7e46: mov 0x0,r26
ram:000b7e48  mov 0x0,r27
ram:000b7e4a  mov r29,r6
ram:000b7e4c  jarl 0x000b79fc,lp
ram:000b7e50  ld.w 0xc[sp],r13
ram:000b7e54  mov r10,lp
ram:000b7e56  cmp r0,r13
ram:000b7e58  be 0x000b7e62
ram:000b7e5a  ld.w 0x8[sp],r12
ram:000b7e5e  cmp r12,lp
ram:000b7e60  blt 0x000b7e86
ram:000b7e62  LAB_ram_000b7e62: ld.w 0x24[sp],r13
ram:000b7e66  addi -0x30,r13,r0
ram:000b7e6a  be 0x000b7f08
ram:000b7e6c  cmp r0,r13
ram:000b7e6e  be 0x000b7e7e
ram:000b7e70  mov r29,r6
ram:000b7e72  mov r25,r7
ram:000b7e74  jarl 0x000b7a52,lp
ram:000b7e78  ld.w 0x24[sp],r29
ram:000b7e7c  br 0x000b7f08
ram:000b7e7e  LAB_ram_000b7e7e: mov -0x3,r27
ram:000b7e80  sub r29,r27
ram:000b7e82  jr 0x000b8158
ram:000b7e86  LAB_ram_000b7e86: mov r27,r7
ram:000b7e88  shl 0x3,r27
ram:000b7e8a  shl 0x1,r7
ram:000b7e8c  mov r26,r11
ram:000b7e8e  shr 0x1f,r11
ram:000b7e90  or r7,r11
ram:000b7e92  st.w r11,0x38[sp]
ram:000b7e96  mov r26,r11
ram:000b7e98  mov r26,r13
ram:000b7e9a  shl 0x1,r13
ram:000b7e9c  st.w r13,0x34[sp]
ram:000b7ea0  ld.w 0x8[sp],r13
ram:000b7ea4  shr 0x1d,r11
ram:000b7ea6  or r11,r27
ram:000b7ea8  shl 0x3,r26
ram:000b7eaa  cmp 0xa,r13
ram:000b7eac  bne 0x000b7ec2
ram:000b7eae  ld.w 0x34[sp],r6
ram:000b7eb2  ld.w 0x38[sp],r9
ram:000b7eb6  add r6,r26
ram:000b7eb8  setfc r7
ram:000b7ebc  add r9,r7
ram:000b7ebe  add r7,r27
ram:000b7ec0  br 0x000b7ed2
ram:000b7ec2  LAB_ram_000b7ec2: addi -0x10,r13,r0
ram:000b7ec6  bne 0x000b7ed2
ram:000b7ec8  add r26,r26
ram:000b7eca  setfc r9
ram:000b7ece  add r27,r9
ram:000b7ed0  add r9,r27
ram:000b7ed2  LAB_ram_000b7ed2: mov lp,r8
ram:000b7ed4  mov lp,r7
ram:000b7ed6  sar 0x1f,r7
ram:000b7ed8  add r8,r26
ram:000b7eda  setfc r9
ram:000b7ede  add r9,r7
ram:000b7ee0  add r27,r7
ram:000b7ee2  mov r7,r27
ram:000b7ee4  mov r25,r6
ram:000b7ee6  jarl 0x000b79b8,lp
ram:000b7eea  mov r10,r29
ram:000b7eec  mov r29,r6
ram:000b7eee  jarl 0x000b79fc,lp
ram:000b7ef2  ld.w 0xc[sp],r13
ram:000b7ef6  mov r10,lp
ram:000b7ef8  add -0x1,r13
ram:000b7efa  st.w r13,0xc[sp]
ram:000b7efe  be 0x000b7f08
ram:000b7f00  ld.w 0x8[sp],r12
ram:000b7f04  cmp r12,lp
ram:000b7f06  blt 0x000b7e86
ram:000b7f08  LAB_ram_000b7f08: ld.w 0x2c[sp],r13
ram:000b7f0c  cmp r0,r13
ram:000b7f0e  be 0x000b7f1a
ram:000b7f10  subr r0,r26
ram:000b7f12  setfc r6
ram:000b7f16  subr r0,r6
ram:000b7f18  subr r6,r27
ram:000b7f1a  LAB_ram_000b7f1a: ld.w 0x20[sp],r13
ram:000b7f1e  cmp r0,r13
ram:000b7f20  be 0x000b7f68
ram:000b7f22  ld.w 0x30[sp],r13
ram:000b7f26  cmp r0,r13
ram:000b7f28  bne 0x000b7f60
ram:000b7f2a  ld.w 0x10[sp],r13
ram:000b7f2e  cmp -0x2,r13
ram:000b7f30  bne 0x000b7f3c
ram:000b7f32  ld.w 0x20[sp],r12
ram:000b7f36  st.b r26,0x0[r12]
ram:000b7f3a  br 0x000b7f68
ram:000b7f3c  LAB_ram_000b7f3c: cmp r0,r13
ram:000b7f3e  bge 0x000b7f4a
ram:000b7f40  ld.w 0x20[sp],r12
ram:000b7f44  st.h r26,0x0[r12]
ram:000b7f48  br 0x000b7f68
ram:000b7f4a  LAB_ram_000b7f4a: ld.w 0x10[sp],r13
ram:000b7f4e  cmp 0x1,r13
ram:000b7f50  ble 0x000b7f60
ram:000b7f52  ld.w 0x20[sp],r12
ram:000b7f56  st.w r27,0x4[r12]
ram:000b7f5a  st.w r26,0x0[r12]
ram:000b7f5e  br 0x000b7f68
ram:000b7f60  LAB_ram_000b7f60: ld.w 0x20[sp],r12
ram:000b7f64  st.w r26,0x0[r12]
ram:000b7f68  LAB_ram_000b7f68: mov r29,r27
ram:000b7f6a  jr 0x000b8158
ram:000b7f6e  LAB_ram_000b7f6e: cmp -0x1,r27
ram:000b7f70  bne 0x000b7f76
ram:000b7f72  jr 0x000b819e
ram:000b7f76  LAB_ram_000b7f76: movhi 0x0,gp,r11
ram:000b7f7a  movea -0x4df7,r11,r11
ram:000b7f7e  st.w r11,0x0[sp]
ram:000b7f82  st.w sp,0x2c[sp]
ram:000b7f86  addi -0x73,r29,r0
ram:000b7f8a  be 0x000b7f94
ram:000b7f8c  movea 0x4,sp,r13
ram:000b7f90  st.w r13,0x2c[sp]
ram:000b7f94  LAB_ram_000b7f94: ld.w 0x18[sp],r13
ram:000b7f98  mov 0x0,r6
ram:000b7f9a  cmp r0,r13
ram:000b7f9c  be 0x000b7fb2
ram:000b7f9e  ld.w 0x15c[sp],r10
ram:000b7fa2  mov -0x4,r7
ram:000b7fa4  add 0x3,r10
ram:000b7fa6  and r7,r10
ram:000b7fa8  add 0x4,r10
ram:000b7faa  st.w r10,0x15c[sp]
ram:000b7fae  ld.w -0x4[r10],r6
ram:000b7fb2  LAB_ram_000b7fb2: ld.w 0x2c[sp],r29
ram:000b7fb6  st.w r6,0x24[sp]
ram:000b7fba  st.w r27,0x20[sp]
ram:000b7fbe  st.w r26,0x30[sp]
ram:000b7fc2  ld.w 0x0[r29],r29
ram:000b7fc6  ld.b 0x0[r29],r10
ram:000b7fca  mov -0x1,r27
ram:000b7fcc  addi -0x5e,r10,r0
ram:000b7fd0  setfne r26
ram:000b7fd4  bne 0x000b7fd8
ram:000b7fd6  add 0x1,r29
ram:000b7fd8  LAB_ram_000b7fd8: movea 0x3c,sp,r6
ram:000b7fdc  cmp r0,r26
ram:000b7fde  setfe r9
ram:000b7fe2  mov r9,r7
ram:000b7fe4  movea 0x100,r0,r8
ram:000b7fe8  jarl 0x000aad42,lp
ram:000b7fec  ld.b 0x0[r29],r8
ram:000b7ff0  addi -0x5d,r8,r0
ram:000b7ff4  bne 0x000b7ffc
ram:000b7ff6  st.b r26,0x99[sp]
ram:000b7ffa  br 0x000b803c
ram:000b7ffc  LAB_ram_000b7ffc: ld.b 0x0[r29],r8
ram:000b8000  addi -0x2d,r8,r0
ram:000b8004  bne 0x000b8032
ram:000b8006  cmp -0x1,r27
ram:000b8008  be 0x000b8032
ram:000b800a  ld.b 0x1[r29],r11
ram:000b800e  cmp r0,r11
ram:000b8010  be 0x000b8032
ram:000b8012  addi -0x5d,r11,r0
ram:000b8016  be 0x000b8032
ram:000b8018  add 0x1,r29
ram:000b801a  br 0x000b8026
ram:000b801c  LAB_ram_000b801c: mov r27,r10
ram:000b801e  add sp,r10
ram:000b8020  st.b r26,0x3c[r10]
ram:000b8024  add 0x1,r27
ram:000b8026  LAB_ram_000b8026: ld.b 0x0[r29],r8
ram:000b802a  cmp r8,r27
ram:000b802c  ble 0x000b801c
ram:000b802e  mov -0x1,r27
ram:000b8030  br 0x000b803c
ram:000b8032  LAB_ram_000b8032: mov r8,r27
ram:000b8034  mov r27,r7
ram:000b8036  add sp,r7
ram:000b8038  st.b r26,0x3c[r7]
ram:000b803c  LAB_ram_000b803c: ld.b 0x1[r29],r11
ram:000b8040  add 0x1,r29
ram:000b8042  addi -0x5d,r11,r0
ram:000b8046  bne 0x000b7ffc
ram:000b8048  ld.w 0x2c[sp],r12
ram:000b804c  add 0x1,r29
ram:000b804e  st.w r29,0x0[r12]
ram:000b8052  mov 0x1,r29
ram:000b8054  br 0x000b807e
ram:000b8056  LAB_ram_000b8056: ld.w 0x24[sp],r13
ram:000b805a  mov 0x0,r29
ram:000b805c  cmp r0,r13
ram:000b805e  be 0x000b8074
ram:000b8060  mov r13,r12
ram:000b8062  ld.w 0x20[sp],r13
ram:000b8066  st.b r13,0x0[r12]
ram:000b806a  ld.w 0x24[sp],r13
ram:000b806e  add 0x1,r13
ram:000b8070  st.w r13,0x24[sp]
ram:000b8074  LAB_ram_000b8074: mov r25,r6
ram:000b8076  jarl 0x000b79b8,lp
ram:000b807a  st.w r10,0x20[sp]
ram:000b807e  LAB_ram_000b807e: ld.w 0x20[sp],r13
ram:000b8082  cmp -0x1,r13
ram:000b8084  be 0x000b80a0
ram:000b8086  add sp,r13
ram:000b8088  ld.b 0x3c[r13],r7
ram:000b808c  cmp r0,r7
ram:000b808e  be 0x000b80a0
ram:000b8090  ld.w 0x30[sp],r6
ram:000b8094  addi -0x1,r6,r13
ram:000b8098  st.w r13,0x30[sp]
ram:000b809c  cmp r0,r6
ram:000b809e  bgt 0x000b8056
ram:000b80a0  LAB_ram_000b80a0: cmp r0,r29
ram:000b80a2  be 0x000b80b2
ram:000b80a4  ld.w 0x20[sp],r13
ram:000b80a8  mov -0x3,r6
ram:000b80aa  subr r6,r13
ram:000b80ac  st.w r13,0x20[sp]
ram:000b80b0  br 0x000b80be
ram:000b80b2  LAB_ram_000b80b2: ld.w 0x24[sp],r13
ram:000b80b6  cmp r0,r13
ram:000b80b8  be 0x000b80be
ram:000b80ba  st.b r0,0x0[r13]
ram:000b80be  LAB_ram_000b80be: ld.w 0x20[sp],r27
ram:000b80c2  br 0x000b8158
ram:000b80c4  LAB_ram_000b80c4: ld.w 0x18[sp],r13
ram:000b80c8  cmp r0,r13
ram:000b80ca  be 0x000b8154
ram:000b80cc  ld.w 0x10[sp],r13
ram:000b80d0  mov -0x4,r6
ram:000b80d2  ld.w 0x15c[sp],r9
ram:000b80d6  cmp -0x1,r13
ram:000b80d8  bge 0x000b80f6
ram:000b80da  addi 0x3,r9,r10
ram:000b80de  and r6,r10
ram:000b80e0  ld.w 0x4[r25],r8
ram:000b80e4  add 0x4,r10
ram:000b80e6  st.w r10,0x15c[sp]
ram:000b80ea  ld.w -0x4[r10],r10
ram:000b80ee  add -0x1,r8
ram:000b80f0  st.b r8,0x0[r10]
ram:000b80f4  br 0x000b8154
ram:000b80f6  LAB_ram_000b80f6: cmp r0,r13
ram:000b80f8  bge 0x000b8116
ram:000b80fa  addi 0x3,r9,r7
ram:000b80fe  and r6,r7
ram:000b8100  ld.w 0x4[r25],r11
ram:000b8104  add 0x4,r7
ram:000b8106  st.w r7,0x15c[sp]
ram:000b810a  ld.w -0x4[r7],r7
ram:000b810e  add -0x1,r11
ram:000b8110  st.h r11,0x0[r7]
ram:000b8114  br 0x000b8154
ram:000b8116  LAB_ram_000b8116: ld.w 0x4[r25],r8
ram:000b811a  ld.w 0x10[sp],r13
ram:000b811e  add -0x1,r8
ram:000b8120  cmp 0x1,r13
ram:000b8122  ble 0x000b8142
ram:000b8124  addi 0x3,r9,r7
ram:000b8128  and r6,r7
ram:000b812a  add 0x4,r7
ram:000b812c  ld.w -0x4[r7],r6
ram:000b8130  st.w r7,0x15c[sp]
ram:000b8134  mov r8,r9
ram:000b8136  sar 0x1f,r9
ram:000b8138  st.w r8,0x0[r6]
ram:000b813c  st.w r9,0x4[r6]
ram:000b8140  br 0x000b8154
ram:000b8142  LAB_ram_000b8142: add 0x3,r9
ram:000b8144  and r6,r9
ram:000b8146  add 0x4,r9
ram:000b8148  st.w r9,0x15c[sp]
ram:000b814c  ld.w -0x4[r9],r9
ram:000b8150  st.w r8,0x0[r9]
ram:000b8154  LAB_ram_000b8154: mov 0x1,r13
ram:000b8156  br 0x000b8170
ram:000b8158  LAB_ram_000b8158: cmp -0x1,r27
ram:000b815a  blt 0x000b8176
ram:000b815c  ld.w 0x1c[sp],r13
ram:000b8160  ld.w 0x18[sp],r12
ram:000b8164  add r12,r13
ram:000b8166  st.w r13,0x1c[sp]
ram:000b816a  ld.w 0x14[sp],r13
ram:000b816e  add 0x1,r13
ram:000b8170  LAB_ram_000b8170: st.w r13,0x14[sp]
ram:000b8174  br 0x000b8182
ram:000b8176  LAB_ram_000b8176: mov 0x1,r13
ram:000b8178  st.w r13,0x14[sp]
ram:000b817c  mov -0x3,r6
ram:000b817e  subr r6,r27
ram:000b8180  br 0x000b8192
ram:000b8182  LAB_ram_000b8182: ld.w 0x4[sp],r6
ram:000b8186  ld.b 0x0[r6],r6
ram:000b818a  cmp r0,r6
ram:000b818c  be 0x000b8192
ram:000b818e  jr 0x000b7ad8
ram:000b8192  LAB_ram_000b8192: mov r27,r6
ram:000b8194  mov r25,r7
ram:000b8196  jarl 0x000b7a52,lp
ram:000b819a  cmp -0x1,r27
ram:000b819c  bne 0x000b81aa
ram:000b819e  LAB_ram_000b819e: ld.w 0x14[sp],r13
ram:000b81a2  cmp r0,r13
ram:000b81a4  bne 0x000b81aa
ram:000b81a6  mov -0x1,r10
ram:000b81a8  br 0x000b81ae
ram:000b81aa  LAB_ram_000b81aa: ld.w 0x1c[sp],r10
ram:000b81ae  LAB_ram_000b81ae: st.w r10,0x1c[sp]
ram:000b81b2  LAB_ram_000b81b2: ld.w 0x148[sp],r25
ram:000b81b6  ld.w 0x144[sp],r26
ram:000b81ba  ld.w 0x140[sp],r27
ram:000b81be  ld.w 0x13c[sp],r29
ram:000b81c2  ld.w 0x150[sp],lp
ram:000b81c6  ld.w 0x14c[sp],r28
ram:000b81ca  ld.w 0x1c[sp],r10
ram:000b81ce  addi 0x164,sp,sp
ram:000b81d2  jmp [lp]
*/
