// FUN_ram_00043130 @ ram:00043130  (1186 bytes)

void FUN_ram_00043130(uint param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 < 0xaf) {
    if (param_1 < 0xaa) {
      if (param_1 == 0x9e) {
        bVar1 = *param_2;
        if ((bVar1 & 1) != 0) {
          uVar2 = FUN_ram_00042984();
          iVar3 = FUN_ram_0004a216(uVar2);
          if (iVar3 == 0) {
            iVar3 = FUN_ram_00042984();
            FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),8);
            log_printf("GID user contrast offset changed");
            FUN_ram_00042ce8(0);
          }
        }
        if ((bVar1 & 0x10) != 0) {
          uVar2 = FUN_ram_00042984();
          iVar3 = FUN_ram_0004a216(uVar2);
          if (iVar3 == 0) {
            FUN_ram_00042ce8(0);
          }
        }
      }
      else if (0xa6 < param_1) {
        if (param_1 == 0xa7) {
          if (DAT_ram_010002bc == '\0') {
            DAT_ram_010002bc = '\x01';
            goto LAB_ram_00043494;
          }
          DAT_ram_010002bc = '\x01';
        }
        else if (0xa8 < param_1) {
          iVar3 = FUN_ram_00042984();
          FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),8);
          log_printf("Stopping execution of Display Control - resetting entire DCTRL module");
          uVar2 = FUN_ram_00042984();
          FUN_ram_000439e4(uVar2);
          uVar2 = FUN_ram_00042984();
          FUN_ram_00044dbc(uVar2);
          DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0x7f;
          FUN_ram_000120a4(0);
          iVar3 = FUN_ram_00042984();
          gid_dimming_set_output(iVar3 + 0x90,0);
          FUN_ram_000a4f4a();
          iVar3 = FUN_ram_00042984();
          *(undefined1 *)(iVar3 + 0xb4) = 0;
          goto LAB_ram_00043494;
        }
        if (DAT_ram_010002bc == '\x01') {
          uVar2 = FUN_ram_00042984();
          FUN_ram_00044dbc(uVar2);
          iVar3 = FUN_ram_00042984();
          *(undefined1 *)(iVar3 + 0xb4) = 1;
          DAT_ram_0100029d = 1;
          uVar2 = FUN_ram_00042984();
          iVar3 = FUN_ram_0004a216(uVar2);
          if (iVar3 == 0) {
            iVar3 = FUN_ram_00042984();
            if (*(char *)(iVar3 + 0x11c) == '\0') {
              DAT_ram_01044eb4 = DAT_ram_01044eb4 | 0x80;
              FUN_ram_000120a4(0);
              iVar3 = FUN_ram_00042984();
              gid_dimming_set_output(iVar3 + 0x90,0);
              FUN_ram_000a4f22();
            }
            FUN_ram_00042ce8(1);
          }
        }
        else {
          DAT_ram_010002bc = '\x02';
        }
      }
      goto LAB_ram_00043494;
    }
    if (0xaa < param_1) {
      if (param_1 == 0xab) {
        uVar2 = FUN_ram_00042984();
        iVar3 = FUN_ram_0004a216(uVar2);
        if (iVar3 == 0) {
          FUN_ram_00042ce8(0);
        }
      }
      else if (param_1 == 0xac) {
        uVar2 = FUN_ram_00042984();
        FUN_ram_0004a1de(uVar2);
        uVar2 = FUN_ram_00042984();
        FUN_ram_0004a272(uVar2,*(undefined2 *)(param_2 + 0xc));
      }
      else if (param_1 == 0xae) {
        uVar2 = FUN_ram_00042984();
        FUN_ram_0004a1de(uVar2);
        uVar2 = FUN_ram_00042984();
        FUN_ram_0004a222(uVar2,param_2[0xc]);
      }
      goto LAB_ram_00043494;
    }
  }
  else {
    if (param_1 < 0xb5) {
      if (param_1 < 0xb0) {
        DAT_ram_01000298 = (uint)*param_2;
        FUN_ram_00042ce8(0);
      }
      else if (param_1 == 0xb0) {
        if (*param_2 == 0) {
          iVar3 = FUN_ram_00042984();
          *(undefined1 *)(iVar3 + 0xb5) = 0;
        }
        else {
          iVar3 = FUN_ram_00042984();
          *(undefined1 *)(iVar3 + 0xb5) = 1;
        }
      }
      else if (param_1 == 0xb2) {
        FUN_ram_0003aa74(0xb2,1000,0xc);
      }
      else if (param_1 == 0xb3) {
        FUN_ram_0003aa74(0xb3,0x14d,0xc);
      }
      goto LAB_ram_00043494;
    }
    if (param_1 == 0xb5) {
      if (DAT_ram_010002bd == '\0') {
        iVar3 = FUN_ram_00042984();
        gid_dimming_set_output(iVar3 + 0x90,DAT_ram_010089c0);
      }
      else {
        DAT_ram_010002bd = '\0';
        FUN_ram_00042ce8(1);
      }
      iVar3 = FUN_ram_00042984();
      *(undefined1 *)(iVar3 + 0x11c) = 0;
      goto LAB_ram_00043494;
    }
    if (param_1 == 0xcb) {
      FUN_ram_00042ce8(0);
      goto LAB_ram_00043494;
    }
    if (param_1 == 0xed) {
      uVar2 = FUN_ram_00042984();
      FUN_ram_0004a1de(uVar2);
      goto LAB_ram_00043494;
    }
    if (param_1 != 0xf0) goto LAB_ram_00043494;
  }
  uVar2 = FUN_ram_00042984();
  FUN_ram_0004a20c(uVar2);
  iVar3 = FUN_ram_00042984();
  if (*(char *)(iVar3 + 0xb4) != '\0') {
    uVar2 = FUN_ram_00042984();
    iVar3 = FUN_ram_0004a216(uVar2);
    if (iVar3 == 0) {
      FUN_ram_00042ce8(1);
    }
  }
LAB_ram_00043494:
  uVar2 = FUN_ram_00042984();
  iVar3 = FUN_ram_0004a216(uVar2);
  if (iVar3 == 0) {
    if (param_1 == 0xb1) {
      iVar3 = FUN_ram_00042984();
      FUN_ram_00047b2c(iVar3 + 10);
    }
    else if (param_1 == 0xb2) {
      iVar3 = FUN_ram_00042984();
      FUN_ram_00047974(iVar3 + 10,0);
    }
  }
  iVar3 = FUN_ram_00042984();
  if (*(char *)(iVar3 + 0xb4) != '\0') {
    uVar2 = FUN_ram_00042984();
    iVar3 = FUN_ram_0004a216(uVar2);
    if (iVar3 == 0) {
      if (param_1 == 0xb3) {
        iVar3 = FUN_ram_00042984();
        if (*(char *)(iVar3 + 0xb7) != '\0') {
          FUN_ram_00042ce8(0);
        }
        uVar2 = FUN_ram_00042984();
        FUN_ram_00044d28(uVar2);
        uVar2 = FUN_ram_00042984();
        FUN_ram_00043922(uVar2);
        DAT_ram_0100029c = DAT_ram_0100029c + 1;
        if (0xe < DAT_ram_0100029c) {
          uVar2 = FUN_ram_000428d4();
          FUN_ram_00048e6a(uVar2);
          if (DAT_ram_01045470 == 0) {
            DAT_ram_01045470 = 1;
            FUN_ram_00042960(&DAT_ram_01045474);
          }
          FUN_ram_00048546(&DAT_ram_01045474);
          iVar3 = FUN_ram_00042984();
          FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),8);
          log_printf("Dimming:Incoming;%d;NominalOut;%d;CurrentOut;%d;",DAT_ram_010089c5,
                     DAT_ram_010089c3,DAT_ram_010089c4);
          uVar2 = FUN_ram_00042984();
          FUN_ram_00044fa6(uVar2);
          DAT_ram_0100029c = 0;
        }
      }
      else if (param_1 == 0xb4) {
        FUN_ram_00042a5e();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00043130  add -0xc,sp
ram:00043132  st.w lp,0x8[sp]
ram:00043136  st.w r28,0x4[sp]
ram:0004313a  st.w r29,0x0[sp]
ram:0004313e  mov r6,r28
ram:00043140  mov r7,r29
ram:00043142  mov r28,r10
ram:00043144  movea 0xaf,r0,r18
ram:00043148  cmp r18,r10
ram:0004314a  bnc 0x000431a8
ram:0004314c  movea 0xaa,r0,r18
ram:00043150  cmp r18,r10
ram:00043152  bnc 0x0004317a
ram:00043154  movea 0x9e,r0,r18
ram:00043158  cmp r18,r10
ram:0004315a  bne 0x00043160
ram:0004315c  jr 0x000433da
ram:00043160  LAB_ram_00043160: movea 0xa7,r0,r18
ram:00043164  cmp r18,r10
ram:00043166  bnc 0x0004316c
ram:00043168  jr 0x00043494
ram:0004316c  LAB_ram_0004316c: be 0x00043212
ram:0004316e  movea 0xa9,r0,r18
ram:00043172  cmp r18,r10
ram:00043174  bc 0x00043236
ram:00043176  jr 0x000432b6
ram:0004317a  LAB_ram_0004317a: movea 0xab,r0,r18
ram:0004317e  cmp r18,r10
ram:00043180  bnc 0x00043186
ram:00043182  jr 0x0004330e
ram:00043186  LAB_ram_00043186: bne 0x0004318c
ram:00043188  jr 0x00043344
ram:0004318c  LAB_ram_0004318c: movea 0xac,r0,r18
ram:00043190  cmp r18,r10
ram:00043192  bne 0x00043198
ram:00043194  jr 0x0004338c
ram:00043198  LAB_ram_00043198: movea 0xae,r0,r18
ram:0004319c  cmp r18,r10
ram:0004319e  bne 0x000431a4
ram:000431a0  jr 0x0004336e
ram:000431a4  LAB_ram_000431a4: jr 0x00043494
ram:000431a8  LAB_ram_000431a8: movea 0xb5,r0,r18
ram:000431ac  cmp r18,r10
ram:000431ae  bnc 0x000431de
ram:000431b0  movea 0xb0,r0,r18
ram:000431b4  cmp r18,r10
ram:000431b6  bnc 0x000431bc
ram:000431b8  jr 0x000433a8
ram:000431bc  LAB_ram_000431bc: bne 0x000431c2
ram:000431be  jr 0x000433bc
ram:000431c2  LAB_ram_000431c2: movea 0xb2,r0,r18
ram:000431c6  cmp r18,r10
ram:000431c8  bne 0x000431ce
ram:000431ca  jr 0x00043438
ram:000431ce  LAB_ram_000431ce: movea 0xb3,r0,r18
ram:000431d2  cmp r18,r10
ram:000431d4  bne 0x000431da
ram:000431d6  jr 0x00043448
ram:000431da  LAB_ram_000431da: jr 0x00043494
ram:000431de  LAB_ram_000431de: movea 0xb5,r0,r18
ram:000431e2  cmp r18,r10
ram:000431e4  bne 0x000431ea
ram:000431e6  jr 0x00043458
ram:000431ea  LAB_ram_000431ea: movea 0xcb,r0,r18
ram:000431ee  cmp r18,r10
ram:000431f0  bne 0x000431f6
ram:000431f2  jr 0x00043430
ram:000431f6  LAB_ram_000431f6: movea 0xed,r0,r18
ram:000431fa  cmp r18,r10
ram:000431fc  bne 0x00043202
ram:000431fe  jr 0x00043360
ram:00043202  LAB_ram_00043202: movea 0xf0,r0,r18
ram:00043206  cmp r18,r10
ram:00043208  bne 0x0004320e
ram:0004320a  jr 0x0004330e
ram:0004320e  LAB_ram_0004320e: jr 0x00043494
ram:00043212  LAB_ram_00043212: movhi 0x100,r0,r17
ram:00043216  ld.bu 0x2bc[r17],r17
ram:0004321a  cmp r0,r17
ram:0004321c  bne 0x0004322c
ram:0004321e  mov 0x1,r19
ram:00043220  movhi 0x100,r0,r1
ram:00043224  st.b r19,0x2bc[r1]
ram:00043228  jr 0x00043494
ram:0004322c  LAB_ram_0004322c: mov 0x1,r19
ram:0004322e  movhi 0x100,r0,r1
ram:00043232  st.b r19,0x2bc[r1]
ram:00043236  LAB_ram_00043236: movhi 0x100,r0,r16
ram:0004323a  ld.bu 0x2bc[r16],r16
ram:0004323e  cmp 0x1,r16
ram:00043240  bne 0x000432a8
ram:00043242  jarl 0x00042984,lp
ram:00043246  mov r10,r6
ram:00043248  jarl 0x00044dbc,lp
ram:0004324c  jarl 0x00042984,lp
ram:00043250  mov 0x1,r11
ram:00043252  st.b r11,0xb4[r10]
ram:00043256  mov 0x1,r15
ram:00043258  movhi 0x100,r0,r1
ram:0004325c  st.b r15,0x29d[r1]
ram:00043260  jarl 0x00042984,lp
ram:00043264  mov r10,r6
ram:00043266  jarl 0x0004a216,lp
ram:0004326a  cmp r0,r10
ram:0004326c  be 0x00043272
ram:0004326e  jr 0x00043494
ram:00043272  LAB_ram_00043272: jarl 0x00042984,lp
ram:00043276  ld.bu 0x11c[r10],r10
ram:0004327a  cmp r0,r10
ram:0004327c  bne 0x0004329e
ram:0004327e  movhi 0x104,r0,r1
ram:00043282  set1 0x7,0x4eb4[r1]
ram:00043286  mov 0x0,r6
ram:00043288  jarl 0x000120a4,lp
ram:0004328c  jarl 0x00042984,lp
ram:00043290  movea 0x90,r10,r6
ram:00043294  mov 0x0,r7
ram:00043296  jarl 0x0004811a,lp
ram:0004329a  jarl 0x000a4f22,lp
ram:0004329e  LAB_ram_0004329e: mov 0x1,r6
ram:000432a0  jarl 0x00042ce8,lp
ram:000432a4  jr 0x00043494
ram:000432a8  LAB_ram_000432a8: mov 0x2,r19
ram:000432aa  movhi 0x100,r0,r1
ram:000432ae  st.b r19,0x2bc[r1]
ram:000432b2  jr 0x00043494
ram:000432b6  LAB_ram_000432b6: jarl 0x00042984,lp
ram:000432ba  ld.w 0x4[r10],r6
ram:000432be  mov 0x8,r7
ram:000432c0  jarl 0x0002ed06,lp
ram:000432c4  mov 0xcb3f4,r6
ram:000432ca  jarl 0x0002ed62,lp
ram:000432ce  jarl 0x00042984,lp
ram:000432d2  mov r10,r6
ram:000432d4  jarl 0x000439e4,lp
ram:000432d8  jarl 0x00042984,lp
ram:000432dc  mov r10,r6
ram:000432de  jarl 0x00044dbc,lp
ram:000432e2  movhi 0x104,r0,r1
ram:000432e6  clr1 0x7,0x4eb4[r1]
ram:000432ea  mov 0x0,r6
ram:000432ec  jarl 0x000120a4,lp
ram:000432f0  jarl 0x00042984,lp
ram:000432f4  movea 0x90,r10,r6
ram:000432f8  mov 0x0,r7
ram:000432fa  jarl 0x0004811a,lp
ram:000432fe  jarl 0x000a4f4a,lp
ram:00043302  jarl 0x00042984,lp
ram:00043306  st.b r0,0xb4[r10]
ram:0004330a  jr 0x00043494
ram:0004330e  LAB_ram_0004330e: jarl 0x00042984,lp
ram:00043312  mov r10,r6
ram:00043314  jarl 0x0004a20c,lp
ram:00043318  jarl 0x00042984,lp
ram:0004331c  ld.bu 0xb4[r10],r10
ram:00043320  cmp r0,r10
ram:00043322  bne 0x00043328
ram:00043324  jr 0x00043494
ram:00043328  LAB_ram_00043328: jarl 0x00042984,lp
ram:0004332c  mov r10,r6
ram:0004332e  jarl 0x0004a216,lp
ram:00043332  cmp r0,r10
ram:00043334  be 0x0004333a
ram:00043336  jr 0x00043494
ram:0004333a  LAB_ram_0004333a: mov 0x1,r6
ram:0004333c  jarl 0x00042ce8,lp
ram:00043340  jr 0x00043494
ram:00043344  LAB_ram_00043344: jarl 0x00042984,lp
ram:00043348  mov r10,r6
ram:0004334a  jarl 0x0004a216,lp
ram:0004334e  cmp r0,r10
ram:00043350  be 0x00043356
ram:00043352  jr 0x00043494
ram:00043356  LAB_ram_00043356: mov 0x0,r6
ram:00043358  jarl 0x00042ce8,lp
ram:0004335c  jr 0x00043494
ram:00043360  LAB_ram_00043360: jarl 0x00042984,lp
ram:00043364  mov r10,r6
ram:00043366  jarl 0x0004a1de,lp
ram:0004336a  jr 0x00043494
ram:0004336e  LAB_ram_0004336e: jarl 0x00042984,lp
ram:00043372  mov r10,r6
ram:00043374  jarl 0x0004a1de,lp
ram:00043378  jarl 0x00042984,lp
ram:0004337c  mov r10,r6
ram:0004337e  ld.bu 0xc[r29],r14
ram:00043382  mov r14,r7
ram:00043384  jarl 0x0004a222,lp
ram:00043388  jr 0x00043494
ram:0004338c  LAB_ram_0004338c: jarl 0x00042984,lp
ram:00043390  mov r10,r6
ram:00043392  jarl 0x0004a1de,lp
ram:00043396  jarl 0x00042984,lp
ram:0004339a  mov r10,r6
ram:0004339c  ld.hu 0xc[r29],r13
ram:000433a0  mov r13,r7
ram:000433a2  jarl 0x0004a272,lp
ram:000433a6  br 0x00043494
ram:000433a8  LAB_ram_000433a8: ld.bu 0x0[r29],r12
ram:000433ac  movhi 0x100,r0,r1
ram:000433b0  st.w r12,0x298[r1]
ram:000433b4  mov 0x0,r6
ram:000433b6  jarl 0x00042ce8,lp
ram:000433ba  br 0x00043494
ram:000433bc  LAB_ram_000433bc: ld.bu 0x0[r29],r11
ram:000433c0  cmp r0,r11
ram:000433c2  be 0x000433d0
ram:000433c4  jarl 0x00042984,lp
ram:000433c8  mov 0x1,r11
ram:000433ca  st.b r11,0xb5[r10]
ram:000433ce  br 0x00043494
ram:000433d0  LAB_ram_000433d0: jarl 0x00042984,lp
ram:000433d4  st.b r0,0xb5[r10]
ram:000433d8  br 0x00043494
ram:000433da  LAB_ram_000433da: ld.bu 0x0[r29],r29
ram:000433de  andi 0x1,r29,r10
ram:000433e2  cmp r0,r10
ram:000433e4  be 0x00043412
ram:000433e6  jarl 0x00042984,lp
ram:000433ea  mov r10,r6
ram:000433ec  jarl 0x0004a216,lp
ram:000433f0  cmp r0,r10
ram:000433f2  bne 0x00043412
ram:000433f4  jarl 0x00042984,lp
ram:000433f8  ld.w 0x4[r10],r6
ram:000433fc  mov 0x8,r7
ram:000433fe  jarl 0x0002ed06,lp
ram:00043402  mov 0xcb39c,r6
ram:00043408  jarl 0x0002ed62,lp
ram:0004340c  mov 0x0,r6
ram:0004340e  jarl 0x00042ce8,lp
ram:00043412  LAB_ram_00043412: andi 0x10,r29,r17
ram:00043416  cmp r0,r17
ram:00043418  be 0x00043494
ram:0004341a  jarl 0x00042984,lp
ram:0004341e  mov r10,r6
ram:00043420  jarl 0x0004a216,lp
ram:00043424  cmp r0,r10
ram:00043426  bne 0x00043494
ram:00043428  mov 0x0,r6
ram:0004342a  jarl 0x00042ce8,lp
ram:0004342e  br 0x00043494
ram:00043430  LAB_ram_00043430: mov 0x0,r6
ram:00043432  jarl 0x00042ce8,lp
ram:00043436  br 0x00043494
ram:00043438  LAB_ram_00043438: movea 0xb2,r0,r6
ram:0004343c  movea 0x3e8,r0,r7
ram:00043440  mov 0xc,r8
ram:00043442  jarl 0x0003aa74,lp
ram:00043446  br 0x00043494
ram:00043448  LAB_ram_00043448: movea 0xb3,r0,r6
ram:0004344c  movea 0x14d,r0,r7
ram:00043450  mov 0xc,r8
ram:00043452  jarl 0x0003aa74,lp
ram:00043456  br 0x00043494
ram:00043458  LAB_ram_00043458: movhi 0x100,r0,r16
ram:0004345c  ld.bu 0x2bd[r16],r16
ram:00043460  cmp r0,r16
ram:00043462  be 0x00043476
ram:00043464  mov 0x0,r19
ram:00043466  movhi 0x100,r0,r1
ram:0004346a  st.b r19,0x2bd[r1]
ram:0004346e  mov 0x1,r6
ram:00043470  jarl 0x00042ce8,lp
ram:00043474  br 0x0004348c
ram:00043476  LAB_ram_00043476: jarl 0x00042984,lp
ram:0004347a  movea 0x90,r10,r6
ram:0004347e  movhi 0x101,r0,r15
ram:00043482  ld.hu -0x7640[r15],r15
ram:00043486  mov r15,r7
ram:00043488  jarl 0x0004811a,lp
ram:0004348c  LAB_ram_0004348c: jarl 0x00042984,lp
ram:00043490  st.b r0,0x11c[r10]
ram:00043494  LAB_ram_00043494: jarl 0x00042984,lp
ram:00043498  mov r10,r6
ram:0004349a  jarl 0x0004a216,lp
ram:0004349e  cmp r0,r10
ram:000434a0  bne 0x000434d0
ram:000434a2  mov r28,r10
ram:000434a4  movea 0xb1,r0,r18
ram:000434a8  cmp r18,r10
ram:000434aa  be 0x000434c4
ram:000434ac  movea 0xb2,r0,r18
ram:000434b0  cmp r18,r10
ram:000434b2  bne 0x000434d0
ram:000434b4  jarl 0x00042984,lp
ram:000434b8  movea 0xa,r10,r6
ram:000434bc  mov 0x0,r7
ram:000434be  jarl 0x00047974,lp
ram:000434c2  br 0x000434d0
ram:000434c4  LAB_ram_000434c4: jarl 0x00042984,lp
ram:000434c8  movea 0xa,r10,r6
ram:000434cc  jarl 0x00047b2c,lp
ram:000434d0  LAB_ram_000434d0: jarl 0x00042984,lp
ram:000434d4  ld.bu 0xb4[r10],r10
ram:000434d8  cmp r0,r10
ram:000434da  be 0x000435c2
ram:000434dc  jarl 0x00042984,lp
ram:000434e0  mov r10,r6
ram:000434e2  jarl 0x0004a216,lp
ram:000434e6  cmp r0,r10
ram:000434e8  bne 0x000435c2
ram:000434ea  mov r28,r10
ram:000434ec  movea 0xb3,r0,r18
ram:000434f0  cmp r18,r10
ram:000434f2  be 0x000434fe
ram:000434f4  movea 0xb4,r0,r18
ram:000434f8  cmp r18,r10
ram:000434fa  be 0x000435be
ram:000434fc  br 0x000435c2
ram:000434fe  LAB_ram_000434fe: jarl 0x00042984,lp
ram:00043502  ld.bu 0xb7[r10],r10
ram:00043506  cmp r0,r10
ram:00043508  be 0x00043510
ram:0004350a  mov 0x0,r6
ram:0004350c  jarl 0x00042ce8,lp
ram:00043510  LAB_ram_00043510: jarl 0x00042984,lp
ram:00043514  mov r10,r6
ram:00043516  jarl 0x00044d28,lp
ram:0004351a  jarl 0x00042984,lp
ram:0004351e  mov r10,r6
ram:00043520  jarl 0x00043922,lp
ram:00043524  mov 0x100029c,r10
ram:0004352a  ld.bu 0x0[r10],r14
ram:0004352e  add 0x1,r14
ram:00043530  st.b r14,0x0[r10]
ram:00043534  movhi 0x100,r0,r13
ram:00043538  ld.bu 0x29c[r13],r13
ram:0004353c  cmp 0xf,r13
ram:0004353e  bc 0x000435c2
ram:00043540  jarl 0x000428d4,lp
ram:00043544  mov r10,r6
ram:00043546  jarl 0x00048e6a,lp
ram:0004354a  movhi 0x104,r0,r12
ram:0004354e  ld.w 0x5470[r12],r12
ram:00043552  cmp r0,r12
ram:00043554  bne 0x0004356a
ram:00043556  mov 0x1,r11
ram:00043558  movhi 0x104,r0,r1
ram:0004355c  st.w r11,0x5470[r1]
ram:00043560  mov 0x1045474,r6
ram:00043566  jarl 0x00042960,lp
ram:0004356a  LAB_ram_0004356a: mov 0x1045474,r6
ram:00043570  jarl 0x00048546,lp
ram:00043574  jarl 0x00042984,lp
ram:00043578  ld.w 0x4[r10],r6
ram:0004357c  mov 0x8,r7
ram:0004357e  jarl 0x0002ed06,lp
ram:00043582  movhi 0x101,r0,r10
ram:00043586  ld.bu -0x763b[r10],r10
ram:0004358a  mov r10,r7
ram:0004358c  movhi 0x101,r0,r17
ram:00043590  ld.bu -0x763d[r17],r17
ram:00043594  mov r17,r8
ram:00043596  movhi 0x101,r0,r16
ram:0004359a  ld.bu -0x763c[r16],r16
ram:0004359e  mov r16,r9
ram:000435a0  mov 0xcb3c0,r6
ram:000435a6  jarl 0x0002ed62,lp
ram:000435aa  jarl 0x00042984,lp
ram:000435ae  mov r10,r6
ram:000435b0  jarl 0x00044fa6,lp
ram:000435b4  movhi 0x100,r0,r1
ram:000435b8  st.b r0,0x29c[r1]
ram:000435bc  br 0x000435c2
ram:000435be  LAB_ram_000435be: jarl 0x00042a5e,lp
ram:000435c2  LAB_ram_000435c2: ld.w 0x8[sp],lp
ram:000435c6  ld.w 0x0[sp],r29
ram:000435ca  ld.w 0x4[sp],r28
ram:000435ce  add 0xc,sp
ram:000435d0  jmp [lp]
*/
