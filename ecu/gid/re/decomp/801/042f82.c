// FUN_ram_00042f82 @ ram:00042f82  (1280 bytes)

void FUN_ram_00042f82(uint param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 < 0xae) {
    if (param_1 < 0xa9) {
      if (param_1 == 0x19) {
        if (DAT_ram_010002bd == '\0') {
          FUN_ram_0002ec9e("SInit Alarm0");
          FUN_ram_00042cce();
          DAT_ram_010002bd = '\x01';
        }
      }
      else if (param_1 == 0x9e) {
        bVar1 = *param_2;
        if ((bVar1 & 1) != 0) {
          uVar2 = FUN_ram_00042782();
          iVar3 = FUN_ram_0004a238(uVar2);
          if (iVar3 == 0) {
            iVar3 = FUN_ram_00042782();
            FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),8);
            log_printf("GID user contrast offset changed");
            FUN_ram_00042ae6(0);
          }
        }
        if ((bVar1 & 0x10) != 0) {
          uVar2 = FUN_ram_00042782();
          iVar3 = FUN_ram_0004a238(uVar2);
          if (iVar3 == 0) {
            FUN_ram_00042ae6(0);
          }
        }
      }
      else {
        if (param_1 == 0xa7) {
          if (DAT_ram_010002bc == '\0') {
            DAT_ram_010002bc = '\x01';
            goto LAB_ram_00043344;
          }
          DAT_ram_010002bc = '\x01';
        }
        else if (param_1 != 0xa8) goto LAB_ram_00043344;
        if (DAT_ram_010002bc == '\x01') {
          if (DAT_ram_010002bd == '\0') {
            FUN_ram_0002ec9e("SInit Start");
            FUN_ram_00042cce();
            DAT_ram_010002bd = '\x01';
          }
          uVar2 = FUN_ram_00042782();
          FUN_ram_00044c6c(uVar2);
          iVar3 = FUN_ram_00042782();
          *(undefined1 *)(iVar3 + 0xb8) = 1;
          DAT_ram_0100029d = 1;
          uVar2 = FUN_ram_00042782();
          iVar3 = FUN_ram_0004a238(uVar2);
          if (iVar3 == 0) {
            iVar3 = FUN_ram_00042782();
            if (*(char *)(iVar3 + 0x120) == '\0') {
              DAT_ram_010457dc = DAT_ram_010457dc | 0x80;
              FUN_ram_000120a4(0);
              iVar3 = FUN_ram_00042782();
              gid_dimming_set_output(iVar3 + 0x90,0);
              FUN_ram_000a5cec();
            }
            FUN_ram_00042ae6(1);
          }
        }
        else {
          DAT_ram_010002bc = '\x02';
        }
      }
      goto LAB_ram_00043344;
    }
    if (param_1 < 0xaa) {
      iVar3 = FUN_ram_00042782();
      FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),8);
      log_printf("Stopping execution of Display Control - resetting entire DCTRL module");
      uVar2 = FUN_ram_00042782();
      FUN_ram_00043894(uVar2);
      uVar2 = FUN_ram_00042782();
      FUN_ram_00044c6c(uVar2);
      DAT_ram_010457dc = DAT_ram_010457dc & 0x7f;
      FUN_ram_000120a4(0);
      iVar3 = FUN_ram_00042782();
      gid_dimming_set_output(iVar3 + 0x90,0);
      FUN_ram_000a5d14();
      iVar3 = FUN_ram_00042782();
      *(undefined1 *)(iVar3 + 0xb8) = 0;
      goto LAB_ram_00043344;
    }
    if (param_1 != 0xaa) {
      if (param_1 < 0xac) {
        uVar2 = FUN_ram_00042782();
        iVar3 = FUN_ram_0004a238(uVar2);
        if (iVar3 == 0) {
          FUN_ram_00042ae6(0);
        }
      }
      else if (param_1 == 0xac) {
        uVar2 = FUN_ram_00042782();
        FUN_ram_0004a200(uVar2);
        uVar2 = FUN_ram_00042782();
        FUN_ram_0004a294(uVar2,*(undefined2 *)(param_2 + 0xc));
      }
      goto LAB_ram_00043344;
    }
  }
  else {
    if (param_1 < 0xb2) {
      if (param_1 < 0xaf) {
        uVar2 = FUN_ram_00042782();
        FUN_ram_0004a200(uVar2);
        uVar2 = FUN_ram_00042782();
        FUN_ram_0004a244(uVar2,param_2[0xc]);
      }
      else if (param_1 == 0xaf) {
        DAT_ram_01000298 = (uint)*param_2;
        FUN_ram_00042ae6(0);
      }
      else if (param_1 == 0xb0) {
        if (*param_2 == 0) {
          iVar3 = FUN_ram_00042782();
          *(undefined1 *)(iVar3 + 0xb9) = 0;
        }
        else {
          iVar3 = FUN_ram_00042782();
          *(undefined1 *)(iVar3 + 0xb9) = 1;
        }
      }
      goto LAB_ram_00043344;
    }
    if (param_1 < 0xcb) {
      if (param_1 < 0xb3) {
        FUN_ram_0003a7de(0xb2,1000,0xc);
      }
      else if (param_1 == 0xb3) {
        FUN_ram_0003a7de(0xb3,0x14d,0xc);
      }
      else if (param_1 == 0xb5) {
        if (DAT_ram_010002be == '\0') {
          iVar3 = FUN_ram_00042782();
          gid_dimming_set_output(iVar3 + 0x90,DAT_ram_010089c4);
        }
        else {
          DAT_ram_010002be = '\0';
          FUN_ram_00042ae6(1);
        }
        iVar3 = FUN_ram_00042782();
        *(undefined1 *)(iVar3 + 0x120) = 0;
      }
      goto LAB_ram_00043344;
    }
    if (param_1 == 0xcb) {
      FUN_ram_00042ae6(0);
      goto LAB_ram_00043344;
    }
    if (param_1 == 0xed) {
      uVar2 = FUN_ram_00042782();
      FUN_ram_0004a200(uVar2);
      goto LAB_ram_00043344;
    }
    if (param_1 != 0xf0) goto LAB_ram_00043344;
  }
  uVar2 = FUN_ram_00042782();
  FUN_ram_0004a22e(uVar2);
  iVar3 = FUN_ram_00042782();
  if (*(char *)(iVar3 + 0xb8) != '\0') {
    uVar2 = FUN_ram_00042782();
    iVar3 = FUN_ram_0004a238(uVar2);
    if (iVar3 == 0) {
      FUN_ram_00042ae6(1);
    }
  }
LAB_ram_00043344:
  uVar2 = FUN_ram_00042782();
  iVar3 = FUN_ram_0004a238(uVar2);
  if (iVar3 == 0) {
    if (param_1 == 0xb1) {
      iVar3 = FUN_ram_00042782();
      FUN_ram_00047a34(iVar3 + 10);
    }
    else if (param_1 == 0xb2) {
      iVar3 = FUN_ram_00042782();
      FUN_ram_0004787c(iVar3 + 10,0);
    }
  }
  iVar3 = FUN_ram_00042782();
  if (*(char *)(iVar3 + 0xb8) != '\0') {
    uVar2 = FUN_ram_00042782();
    iVar3 = FUN_ram_0004a238(uVar2);
    if (iVar3 == 0) {
      if (param_1 == 0xb3) {
        iVar3 = FUN_ram_00042782();
        if (*(char *)(iVar3 + 0xbb) != '\0') {
          FUN_ram_00042ae6(0);
        }
        uVar2 = FUN_ram_00042782();
        FUN_ram_00044bd8(uVar2);
        uVar2 = FUN_ram_00042782();
        FUN_ram_000437d2(uVar2);
        DAT_ram_0100029c = DAT_ram_0100029c + 1;
        if (0xe < DAT_ram_0100029c) {
          uVar2 = FUN_ram_000426d2();
          FUN_ram_00048e60(uVar2);
          if (DAT_ram_01045d9c == 0) {
            DAT_ram_01045d9c = 1;
            FUN_ram_0004275e(&DAT_ram_01045da0);
          }
          FUN_ram_0004853c(&DAT_ram_01045da0);
          iVar3 = FUN_ram_00042782();
          FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),8);
          log_printf("Dimming:Incoming;%d;NominalOut;%d;CurrentOut;%d;",DAT_ram_010089c9,
                     DAT_ram_010089c7,DAT_ram_010089c8);
          uVar2 = FUN_ram_00042782();
          FUN_ram_00044e56(uVar2);
          DAT_ram_0100029c = 0;
        }
      }
      else if (param_1 == 0xb4) {
        FUN_ram_0004285c();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00042f82  add -0xc,sp
ram:00042f84  st.w lp,0x8[sp]
ram:00042f88  st.w r28,0x4[sp]
ram:00042f8c  st.w r29,0x0[sp]
ram:00042f90  mov r6,r28
ram:00042f92  mov r7,r29
ram:00042f94  mov r28,r10
ram:00042f96  movea 0xae,r0,r18
ram:00042f9a  cmp r18,r10
ram:00042f9c  bnc 0x00042ff6
ram:00042f9e  movea 0xa9,r0,r18
ram:00042fa2  cmp r18,r10
ram:00042fa4  bnc 0x00042fce
ram:00042fa6  movea 0x19,r0,r18
ram:00042faa  cmp r18,r10
ram:00042fac  be 0x00043072
ram:00042fae  movea 0x9e,r0,r18
ram:00042fb2  cmp r18,r10
ram:00042fb4  bne 0x00042fba
ram:00042fb6  jr 0x0004328a
ram:00042fba  LAB_ram_00042fba: movea 0xa7,r0,r18
ram:00042fbe  cmp r18,r10
ram:00042fc0  be 0x0004309e
ram:00042fc2  movea 0xa8,r0,r18
ram:00042fc6  cmp r18,r10
ram:00042fc8  be 0x000430c2
ram:00042fca  jr 0x00043344
ram:00042fce  LAB_ram_00042fce: movea 0xaa,r0,r18
ram:00042fd2  cmp r18,r10
ram:00042fd4  bnc 0x00042fda
ram:00042fd6  jr 0x00043166
ram:00042fda  LAB_ram_00042fda: bne 0x00042fe0
ram:00042fdc  jr 0x000431be
ram:00042fe0  LAB_ram_00042fe0: movea 0xac,r0,r18
ram:00042fe4  cmp r18,r10
ram:00042fe6  bnc 0x00042fec
ram:00042fe8  jr 0x000431f4
ram:00042fec  LAB_ram_00042fec: bne 0x00042ff2
ram:00042fee  jr 0x0004323c
ram:00042ff2  LAB_ram_00042ff2: jr 0x00043344
ram:00042ff6  LAB_ram_00042ff6: movea 0xb2,r0,r18
ram:00042ffa  cmp r18,r10
ram:00042ffc  bnc 0x00043020
ram:00042ffe  movea 0xaf,r0,r18
ram:00043002  cmp r18,r10
ram:00043004  bnc 0x0004300a
ram:00043006  jr 0x0004321e
ram:0004300a  LAB_ram_0004300a: bne 0x00043010
ram:0004300c  jr 0x00043258
ram:00043010  LAB_ram_00043010: movea 0xb0,r0,r18
ram:00043014  cmp r18,r10
ram:00043016  bne 0x0004301c
ram:00043018  jr 0x0004326c
ram:0004301c  LAB_ram_0004301c: jr 0x00043344
ram:00043020  LAB_ram_00043020: movea 0xcb,r0,r18
ram:00043024  cmp r18,r10
ram:00043026  bnc 0x0004304a
ram:00043028  movea 0xb3,r0,r18
ram:0004302c  cmp r18,r10
ram:0004302e  bnc 0x00043034
ram:00043030  jr 0x000432e8
ram:00043034  LAB_ram_00043034: bne 0x0004303a
ram:00043036  jr 0x000432f8
ram:0004303a  LAB_ram_0004303a: movea 0xb5,r0,r18
ram:0004303e  cmp r18,r10
ram:00043040  bne 0x00043046
ram:00043042  jr 0x00043308
ram:00043046  LAB_ram_00043046: jr 0x00043344
ram:0004304a  LAB_ram_0004304a: movea 0xcb,r0,r18
ram:0004304e  cmp r18,r10
ram:00043050  bne 0x00043056
ram:00043052  jr 0x000432e0
ram:00043056  LAB_ram_00043056: movea 0xed,r0,r18
ram:0004305a  cmp r18,r10
ram:0004305c  bne 0x00043062
ram:0004305e  jr 0x00043210
ram:00043062  LAB_ram_00043062: movea 0xf0,r0,r18
ram:00043066  cmp r18,r10
ram:00043068  bne 0x0004306e
ram:0004306a  jr 0x000431be
ram:0004306e  LAB_ram_0004306e: jr 0x00043344
ram:00043072  LAB_ram_00043072: movhi 0x100,r0,r17
ram:00043076  ld.bu 0x2bd[r17],r17
ram:0004307a  cmp r0,r17
ram:0004307c  be 0x00043082
ram:0004307e  jr 0x00043344
ram:00043082  LAB_ram_00043082: mov 0xcc244,r6
ram:00043088  jarl 0x0002ec9e,lp
ram:0004308c  jarl 0x00042cce,lp
ram:00043090  mov 0x1,r19
ram:00043092  movhi 0x100,r0,r1
ram:00043096  st.b r19,0x2bd[r1]
ram:0004309a  jr 0x00043344
ram:0004309e  LAB_ram_0004309e: movhi 0x100,r0,r16
ram:000430a2  ld.bu 0x2bc[r16],r16
ram:000430a6  cmp r0,r16
ram:000430a8  bne 0x000430b8
ram:000430aa  mov 0x1,r19
ram:000430ac  movhi 0x100,r0,r1
ram:000430b0  st.b r19,0x2bc[r1]
ram:000430b4  jr 0x00043344
ram:000430b8  LAB_ram_000430b8: mov 0x1,r19
ram:000430ba  movhi 0x100,r0,r1
ram:000430be  st.b r19,0x2bc[r1]
ram:000430c2  LAB_ram_000430c2: movhi 0x100,r0,r15
ram:000430c6  ld.bu 0x2bc[r15],r15
ram:000430ca  cmp 0x1,r15
ram:000430cc  bne 0x00043158
ram:000430ce  movhi 0x100,r0,r14
ram:000430d2  ld.bu 0x2bd[r14],r14
ram:000430d6  cmp r0,r14
ram:000430d8  bne 0x000430f2
ram:000430da  mov 0xcc238,r6
ram:000430e0  jarl 0x0002ec9e,lp
ram:000430e4  jarl 0x00042cce,lp
ram:000430e8  mov 0x1,r19
ram:000430ea  movhi 0x100,r0,r1
ram:000430ee  st.b r19,0x2bd[r1]
ram:000430f2  LAB_ram_000430f2: jarl 0x00042782,lp
ram:000430f6  mov r10,r6
ram:000430f8  jarl 0x00044c6c,lp
ram:000430fc  jarl 0x00042782,lp
ram:00043100  mov 0x1,r11
ram:00043102  st.b r11,0xb8[r10]
ram:00043106  mov 0x1,r13
ram:00043108  movhi 0x100,r0,r1
ram:0004310c  st.b r13,0x29d[r1]
ram:00043110  jarl 0x00042782,lp
ram:00043114  mov r10,r6
ram:00043116  jarl 0x0004a238,lp
ram:0004311a  cmp r0,r10
ram:0004311c  be 0x00043122
ram:0004311e  jr 0x00043344
ram:00043122  LAB_ram_00043122: jarl 0x00042782,lp
ram:00043126  ld.bu 0x120[r10],r10
ram:0004312a  cmp r0,r10
ram:0004312c  bne 0x0004314e
ram:0004312e  movhi 0x104,r0,r1
ram:00043132  set1 0x7,0x57dc[r1]
ram:00043136  mov 0x0,r6
ram:00043138  jarl 0x000120a4,lp
ram:0004313c  jarl 0x00042782,lp
ram:00043140  movea 0x90,r10,r6
ram:00043144  mov 0x0,r7
ram:00043146  jarl 0x0004804a,lp
ram:0004314a  jarl 0x000a5cec,lp
ram:0004314e  LAB_ram_0004314e: mov 0x1,r6
ram:00043150  jarl 0x00042ae6,lp
ram:00043154  jr 0x00043344
ram:00043158  LAB_ram_00043158: mov 0x2,r19
ram:0004315a  movhi 0x100,r0,r1
ram:0004315e  st.b r19,0x2bc[r1]
ram:00043162  jr 0x00043344
ram:00043166  LAB_ram_00043166: jarl 0x00042782,lp
ram:0004316a  ld.w 0x4[r10],r6
ram:0004316e  mov 0x8,r7
ram:00043170  jarl 0x0002ea64,lp
ram:00043174  mov 0xcc2ac,r6
ram:0004317a  jarl 0x0002eac0,lp
ram:0004317e  jarl 0x00042782,lp
ram:00043182  mov r10,r6
ram:00043184  jarl 0x00043894,lp
ram:00043188  jarl 0x00042782,lp
ram:0004318c  mov r10,r6
ram:0004318e  jarl 0x00044c6c,lp
ram:00043192  movhi 0x104,r0,r1
ram:00043196  clr1 0x7,0x57dc[r1]
ram:0004319a  mov 0x0,r6
ram:0004319c  jarl 0x000120a4,lp
ram:000431a0  jarl 0x00042782,lp
ram:000431a4  movea 0x90,r10,r6
ram:000431a8  mov 0x0,r7
ram:000431aa  jarl 0x0004804a,lp
ram:000431ae  jarl 0x000a5d14,lp
ram:000431b2  jarl 0x00042782,lp
ram:000431b6  st.b r0,0xb8[r10]
ram:000431ba  jr 0x00043344
ram:000431be  LAB_ram_000431be: jarl 0x00042782,lp
ram:000431c2  mov r10,r6
ram:000431c4  jarl 0x0004a22e,lp
ram:000431c8  jarl 0x00042782,lp
ram:000431cc  ld.bu 0xb8[r10],r10
ram:000431d0  cmp r0,r10
ram:000431d2  bne 0x000431d8
ram:000431d4  jr 0x00043344
ram:000431d8  LAB_ram_000431d8: jarl 0x00042782,lp
ram:000431dc  mov r10,r6
ram:000431de  jarl 0x0004a238,lp
ram:000431e2  cmp r0,r10
ram:000431e4  be 0x000431ea
ram:000431e6  jr 0x00043344
ram:000431ea  LAB_ram_000431ea: mov 0x1,r6
ram:000431ec  jarl 0x00042ae6,lp
ram:000431f0  jr 0x00043344
ram:000431f4  LAB_ram_000431f4: jarl 0x00042782,lp
ram:000431f8  mov r10,r6
ram:000431fa  jarl 0x0004a238,lp
ram:000431fe  cmp r0,r10
ram:00043200  be 0x00043206
ram:00043202  jr 0x00043344
ram:00043206  LAB_ram_00043206: mov 0x0,r6
ram:00043208  jarl 0x00042ae6,lp
ram:0004320c  jr 0x00043344
ram:00043210  LAB_ram_00043210: jarl 0x00042782,lp
ram:00043214  mov r10,r6
ram:00043216  jarl 0x0004a200,lp
ram:0004321a  jr 0x00043344
ram:0004321e  LAB_ram_0004321e: jarl 0x00042782,lp
ram:00043222  mov r10,r6
ram:00043224  jarl 0x0004a200,lp
ram:00043228  jarl 0x00042782,lp
ram:0004322c  mov r10,r6
ram:0004322e  ld.bu 0xc[r29],r12
ram:00043232  mov r12,r7
ram:00043234  jarl 0x0004a244,lp
ram:00043238  jr 0x00043344
ram:0004323c  LAB_ram_0004323c: jarl 0x00042782,lp
ram:00043240  mov r10,r6
ram:00043242  jarl 0x0004a200,lp
ram:00043246  jarl 0x00042782,lp
ram:0004324a  mov r10,r6
ram:0004324c  ld.hu 0xc[r29],r11
ram:00043250  mov r11,r7
ram:00043252  jarl 0x0004a294,lp
ram:00043256  br 0x00043344
ram:00043258  LAB_ram_00043258: ld.bu 0x0[r29],r10
ram:0004325c  movhi 0x100,r0,r1
ram:00043260  st.w r10,0x298[r1]
ram:00043264  mov 0x0,r6
ram:00043266  jarl 0x00042ae6,lp
ram:0004326a  br 0x00043344
ram:0004326c  LAB_ram_0004326c: ld.bu 0x0[r29],r17
ram:00043270  cmp r0,r17
ram:00043272  be 0x00043280
ram:00043274  jarl 0x00042782,lp
ram:00043278  mov 0x1,r11
ram:0004327a  st.b r11,0xb9[r10]
ram:0004327e  br 0x00043344
ram:00043280  LAB_ram_00043280: jarl 0x00042782,lp
ram:00043284  st.b r0,0xb9[r10]
ram:00043288  br 0x00043344
ram:0004328a  LAB_ram_0004328a: ld.bu 0x0[r29],r29
ram:0004328e  andi 0x1,r29,r16
ram:00043292  cmp r0,r16
ram:00043294  be 0x000432c2
ram:00043296  jarl 0x00042782,lp
ram:0004329a  mov r10,r6
ram:0004329c  jarl 0x0004a238,lp
ram:000432a0  cmp r0,r10
ram:000432a2  bne 0x000432c2
ram:000432a4  jarl 0x00042782,lp
ram:000432a8  ld.w 0x4[r10],r6
ram:000432ac  mov 0x8,r7
ram:000432ae  jarl 0x0002ea64,lp
ram:000432b2  mov 0xcc254,r6
ram:000432b8  jarl 0x0002eac0,lp
ram:000432bc  mov 0x0,r6
ram:000432be  jarl 0x00042ae6,lp
ram:000432c2  LAB_ram_000432c2: andi 0x10,r29,r15
ram:000432c6  cmp r0,r15
ram:000432c8  be 0x00043344
ram:000432ca  jarl 0x00042782,lp
ram:000432ce  mov r10,r6
ram:000432d0  jarl 0x0004a238,lp
ram:000432d4  cmp r0,r10
ram:000432d6  bne 0x00043344
ram:000432d8  mov 0x0,r6
ram:000432da  jarl 0x00042ae6,lp
ram:000432de  br 0x00043344
ram:000432e0  LAB_ram_000432e0: mov 0x0,r6
ram:000432e2  jarl 0x00042ae6,lp
ram:000432e6  br 0x00043344
ram:000432e8  LAB_ram_000432e8: movea 0xb2,r0,r6
ram:000432ec  movea 0x3e8,r0,r7
ram:000432f0  mov 0xc,r8
ram:000432f2  jarl 0x0003a7de,lp
ram:000432f6  br 0x00043344
ram:000432f8  LAB_ram_000432f8: movea 0xb3,r0,r6
ram:000432fc  movea 0x14d,r0,r7
ram:00043300  mov 0xc,r8
ram:00043302  jarl 0x0003a7de,lp
ram:00043306  br 0x00043344
ram:00043308  LAB_ram_00043308: movhi 0x100,r0,r14
ram:0004330c  ld.bu 0x2be[r14],r14
ram:00043310  cmp r0,r14
ram:00043312  be 0x00043326
ram:00043314  mov 0x0,r19
ram:00043316  movhi 0x100,r0,r1
ram:0004331a  st.b r19,0x2be[r1]
ram:0004331e  mov 0x1,r6
ram:00043320  jarl 0x00042ae6,lp
ram:00043324  br 0x0004333c
ram:00043326  LAB_ram_00043326: jarl 0x00042782,lp
ram:0004332a  movea 0x90,r10,r6
ram:0004332e  movhi 0x101,r0,r13
ram:00043332  ld.hu -0x763c[r13],r13
ram:00043336  mov r13,r7
ram:00043338  jarl 0x0004804a,lp
ram:0004333c  LAB_ram_0004333c: jarl 0x00042782,lp
ram:00043340  st.b r0,0x120[r10]
ram:00043344  LAB_ram_00043344: jarl 0x00042782,lp
ram:00043348  mov r10,r6
ram:0004334a  jarl 0x0004a238,lp
ram:0004334e  cmp r0,r10
ram:00043350  bne 0x00043380
ram:00043352  mov r28,r10
ram:00043354  movea 0xb1,r0,r18
ram:00043358  cmp r18,r10
ram:0004335a  be 0x00043374
ram:0004335c  movea 0xb2,r0,r18
ram:00043360  cmp r18,r10
ram:00043362  bne 0x00043380
ram:00043364  jarl 0x00042782,lp
ram:00043368  movea 0xa,r10,r6
ram:0004336c  mov 0x0,r7
ram:0004336e  jarl 0x0004787c,lp
ram:00043372  br 0x00043380
ram:00043374  LAB_ram_00043374: jarl 0x00042782,lp
ram:00043378  movea 0xa,r10,r6
ram:0004337c  jarl 0x00047a34,lp
ram:00043380  LAB_ram_00043380: jarl 0x00042782,lp
ram:00043384  ld.bu 0xb8[r10],r10
ram:00043388  cmp r0,r10
ram:0004338a  be 0x00043472
ram:0004338c  jarl 0x00042782,lp
ram:00043390  mov r10,r6
ram:00043392  jarl 0x0004a238,lp
ram:00043396  cmp r0,r10
ram:00043398  bne 0x00043472
ram:0004339a  mov r28,r10
ram:0004339c  movea 0xb3,r0,r18
ram:000433a0  cmp r18,r10
ram:000433a2  be 0x000433ae
ram:000433a4  movea 0xb4,r0,r18
ram:000433a8  cmp r18,r10
ram:000433aa  be 0x0004346e
ram:000433ac  br 0x00043472
ram:000433ae  LAB_ram_000433ae: jarl 0x00042782,lp
ram:000433b2  ld.bu 0xbb[r10],r10
ram:000433b6  cmp r0,r10
ram:000433b8  be 0x000433c0
ram:000433ba  mov 0x0,r6
ram:000433bc  jarl 0x00042ae6,lp
ram:000433c0  LAB_ram_000433c0: jarl 0x00042782,lp
ram:000433c4  mov r10,r6
ram:000433c6  jarl 0x00044bd8,lp
ram:000433ca  jarl 0x00042782,lp
ram:000433ce  mov r10,r6
ram:000433d0  jarl 0x000437d2,lp
ram:000433d4  mov 0x100029c,r10
ram:000433da  ld.bu 0x0[r10],r12
ram:000433de  add 0x1,r12
ram:000433e0  st.b r12,0x0[r10]
ram:000433e4  movhi 0x100,r0,r11
ram:000433e8  ld.bu 0x29c[r11],r11
ram:000433ec  cmp 0xf,r11
ram:000433ee  bc 0x00043472
ram:000433f0  jarl 0x000426d2,lp
ram:000433f4  mov r10,r6
ram:000433f6  jarl 0x00048e60,lp
ram:000433fa  movhi 0x104,r0,r10
ram:000433fe  ld.w 0x5d9c[r10],r10
ram:00043402  cmp r0,r10
ram:00043404  bne 0x0004341a
ram:00043406  mov 0x1,r17
ram:00043408  movhi 0x104,r0,r1
ram:0004340c  st.w r17,0x5d9c[r1]
ram:00043410  mov 0x1045da0,r6
ram:00043416  jarl 0x0004275e,lp
ram:0004341a  LAB_ram_0004341a: mov 0x1045da0,r6
ram:00043420  jarl 0x0004853c,lp
ram:00043424  jarl 0x00042782,lp
ram:00043428  ld.w 0x4[r10],r6
ram:0004342c  mov 0x8,r7
ram:0004342e  jarl 0x0002ea64,lp
ram:00043432  movhi 0x101,r0,r16
ram:00043436  ld.bu -0x7637[r16],r16
ram:0004343a  mov r16,r7
ram:0004343c  movhi 0x101,r0,r15
ram:00043440  ld.bu -0x7639[r15],r15
ram:00043444  mov r15,r8
ram:00043446  movhi 0x101,r0,r14
ram:0004344a  ld.bu -0x7638[r14],r14
ram:0004344e  mov r14,r9
ram:00043450  mov 0xcc278,r6
ram:00043456  jarl 0x0002eac0,lp
ram:0004345a  jarl 0x00042782,lp
ram:0004345e  mov r10,r6
ram:00043460  jarl 0x00044e56,lp
ram:00043464  movhi 0x100,r0,r1
ram:00043468  st.b r0,0x29c[r1]
ram:0004346c  br 0x00043472
ram:0004346e  LAB_ram_0004346e: jarl 0x0004285c,lp
ram:00043472  LAB_ram_00043472: ld.w 0x8[sp],lp
ram:00043476  ld.w 0x0[sp],r29
ram:0004347a  ld.w 0x4[sp],r28
ram:0004347e  add 0xc,sp
ram:00043480  jmp [lp]
*/
