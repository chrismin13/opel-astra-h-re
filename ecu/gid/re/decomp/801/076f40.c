// FUN_ram_00076f40 @ ram:00076f40  (982 bytes)

void FUN_ram_00076f40(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bStack_19;
  
  uVar1 = DAT_ram_01045708;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_ram_000711e2(param_1,0,"BC function not initialised");
    }
    FUN_ram_00071190(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_01045708 < *(uint *)(param_1 + 0x34)) {
    return;
  }
  bVar4 = 0;
  iVar5 = *(int *)(param_1 + 0x30);
  iVar2 = eeprom_read(0x15,&bStack_19,1);
  if (iVar2 == 0) {
    FUN_ram_00071190(param_1,7);
  }
  else if (iVar2 == 1) {
    FUN_ram_00071190(param_1,8);
  }
  else if (iVar2 == 2) {
    bVar4 = bStack_19 >> 5 & 1;
    if ((iVar5 == 7) || (iVar5 == 8)) {
      FUN_ram_00071190(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else {
    FUN_ram_000711e2(param_1,0,"Unknown EEPROM status code");
  }
  FUN_ram_000779ca(param_1);
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  iVar5 = FUN_ram_00077d88(param_1);
  if ((*(char *)(param_1 + 0x38) != '\0') && (*(char *)(param_1 + 0x76) == -1)) {
    FUN_ram_00071190(param_1,4);
  }
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  if (((*(char *)(param_1 + 0x81) != '\0') && (*(char *)(param_1 + 0x7f) != '\0')) &&
     (*(char *)(param_1 + 0x80) != '\0')) {
    FUN_ram_000781dc(param_1,*(undefined1 *)(param_1 + 0x74));
  }
  uVar3 = *(uint *)(param_1 + 0x30);
  if (uVar3 < 5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 < 3) {
          if (iVar2 == 0) {
            FUN_ram_00071190(param_1,3);
            *(uint *)(param_1 + 0x24) = uVar1 + 0x1d4c;
          }
          else {
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          }
        }
        else if (uVar3 == 3) {
          if ((iVar2 == 0) && (iVar5 != 0)) {
            if (*(uint *)(param_1 + 0x24) <= uVar1) {
              FUN_ram_00071190(param_1,4);
              FUN_ram_000782bc(param_1,&DAT_ram_000d5454);
              *(undefined1 *)(param_1 + 0x76) = 0xff;
            }
          }
          else if (iVar5 == 0) {
            if (*(int *)(param_1 + 0x24) + 0x57e4U <= uVar1) {
              FUN_ram_00071190(param_1,4);
              FUN_ram_000782bc(param_1,&DAT_ram_000d5454);
              *(undefined1 *)(param_1 + 0x76) = 0xff;
            }
            FUN_ram_00077dda(param_1,0,0);
          }
          else {
            FUN_ram_00071190(param_1,2);
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          }
        }
        else if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x76) = 0xff;
          FUN_ram_00077dda(param_1,0,0);
        }
        else {
          FUN_ram_00071190(param_1,5);
          *(uint *)(param_1 + 0x28) = uVar1 + 0xdac;
          (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
        }
      }
      goto LAB_ram_00077274;
    }
  }
  else {
    if (uVar3 < 6) {
      if (iVar2 == 0) {
        FUN_ram_00071190(param_1,4);
      }
      else {
        if (*(uint *)(param_1 + 0x28) <= uVar1) {
          FUN_ram_00071190(param_1,2);
        }
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00077274;
    }
    if (uVar3 == 6) {
      if (*(uint *)(param_1 + 0x50) <= uVar1) {
        FUN_ram_00071190(param_1,2);
      }
      if (iVar2 != 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00077274;
    }
    if (uVar3 < 8) {
      FUN_ram_000782bc(param_1,&DAT_ram_000d5454);
      goto LAB_ram_00077274;
    }
    if (uVar3 == 8) {
      FUN_ram_000782bc(param_1,&DAT_ram_000d5458);
      goto LAB_ram_00077274;
    }
  }
  FUN_ram_000711e2(param_1,0,"Unknown execution state");
LAB_ram_00077274:
  FUN_ram_00078080(param_1,bVar4);
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:00076f40  addi -0x1c,sp,sp
ram:00076f44  st.w lp,0x18[sp]
ram:00076f48  st.w r25,0x14[sp]
ram:00076f4c  st.w r26,0x10[sp]
ram:00076f50  st.w r27,0xc[sp]
ram:00076f54  st.w r28,0x8[sp]
ram:00076f58  st.w r29,0x4[sp]
ram:00076f5c  mov r6,r29
ram:00076f5e  movhi 0x104,r0,r28
ram:00076f62  ld.w 0x5708[r28],r28
ram:00076f66  ld.bu 0x2c[r29],r17
ram:00076f6a  cmp r0,r17
ram:00076f6c  bne 0x00076f72
ram:00076f6e  jr 0x000772c6
ram:00076f72  LAB_ram_00076f72: ld.w 0x34[r29],r16
ram:00076f76  cmp r16,r28
ram:00076f78  bnc 0x00076f7e
ram:00076f7a  jr 0x000772f8
ram:00076f7e  LAB_ram_00076f7e: mov 0x0,r26
ram:00076f80  ld.w 0x30[r29],r27
ram:00076f84  movea 0x15,r0,r6
ram:00076f88  movea 0x3,sp,r7
ram:00076f8c  mov 0x1,r8
ram:00076f8e  jarl 0x0006aab0,lp
ram:00076f92  cmp 0x1,r10
ram:00076f94  bc 0x00076fde
ram:00076f96  be 0x00076fe8
ram:00076f98  cmp 0x2,r10
ram:00076f9a  bne 0x00076ff2
ram:00076f9c  ld.bu 0x3[sp],r15
ram:00076fa0  mov r15,r14
ram:00076fa2  shr 0x5,r14
ram:00076fa4  andi 0x1,r14,r13
ram:00076fa8  mov r13,r12
ram:00076faa  zxb r12
ram:00076fac  mov r12,r26
ram:00076fae  cmp 0x7,r27
ram:00076fb0  be 0x00076fb6
ram:00076fb2  cmp 0x8,r27
ram:00076fb4  bne 0x00077000
ram:00076fb6  LAB_ram_00076fb6: mov r29,r6
ram:00076fb8  mov 0x2,r7
ram:00076fba  jarl 0x00071190,lp
ram:00076fbe  ld.w 0x64[r29],r12
ram:00076fc2  addi 0x68,r12,r12
ram:00076fc6  ld.h 0x0[r12],r10
ram:00076fca  mov r10,r11
ram:00076fcc  add r29,r11
ram:00076fce  mov r11,r6
ram:00076fd0  ld.w 0x4[r12],r17
ram:00076fd4  mov 0x76fdc,lp
ram:00076fda  jmp [r17]
ram:00076fdc  br 0x00077000
ram:00076fde  LAB_ram_00076fde: mov r29,r6
ram:00076fe0  mov 0x7,r7
ram:00076fe2  jarl 0x00071190,lp
ram:00076fe6  br 0x00077000
ram:00076fe8  LAB_ram_00076fe8: mov r29,r6
ram:00076fea  mov 0x8,r7
ram:00076fec  jarl 0x00071190,lp
ram:00076ff0  br 0x00077000
ram:00076ff2  LAB_ram_00076ff2: mov r29,r6
ram:00076ff4  mov 0x0,r7
ram:00076ff6  mov 0xd5494,r8
ram:00076ffc  jarl 0x000711e2,lp
ram:00077000  LAB_ram_00077000: mov r29,r6
ram:00077002  jarl 0x000779ca,lp
ram:00077006  ld.w 0x64[r29],r10
ram:0007700a  addi 0x70,r10,r10
ram:0007700e  ld.h 0x0[r10],r15
ram:00077012  mov r15,r16
ram:00077014  add r29,r16
ram:00077016  mov r16,r6
ram:00077018  ld.w 0x4[r10],r14
ram:0007701c  mov 0x77024,lp
ram:00077022  jmp [r14]
ram:00077024  mov r10,r27
ram:00077026  mov r29,r6
ram:00077028  jarl 0x00077d88,lp
ram:0007702c  mov r10,r25
ram:0007702e  ld.bu 0x38[r29],r13
ram:00077032  cmp r0,r13
ram:00077034  be 0x00077048
ram:00077036  ld.bu 0x76[r29],r12
ram:0007703a  addi -0xff,r12,r0
ram:0007703e  bne 0x00077048
ram:00077040  mov r29,r6
ram:00077042  mov 0x4,r7
ram:00077044  jarl 0x00071190,lp
ram:00077048  LAB_ram_00077048: st.b r0,0x38[r29]
ram:0007704c  st.b r0,0x76[r29]
ram:00077050  ld.bu 0x81[r29],r11
ram:00077054  cmp r0,r11
ram:00077056  be 0x00077074
ram:00077058  ld.bu 0x7f[r29],r10
ram:0007705c  cmp r0,r10
ram:0007705e  be 0x00077074
ram:00077060  ld.bu 0x80[r29],r17
ram:00077064  cmp r0,r17
ram:00077066  be 0x00077074
ram:00077068  mov r29,r6
ram:0007706a  ld.bu 0x74[r29],r16
ram:0007706e  mov r16,r7
ram:00077070  jarl 0x000781dc,lp
ram:00077074  LAB_ram_00077074: ld.w 0x30[r29],r10
ram:00077078  cmp 0x5,r10
ram:0007707a  bnc 0x00077092
ram:0007707c  cmp 0x1,r10
ram:0007707e  bnc 0x00077084
ram:00077080  jr 0x00077266
ram:00077084  LAB_ram_00077084: bne 0x0007708a
ram:00077086  jr 0x00077274
ram:0007708a  LAB_ram_0007708a: cmp 0x3,r10
ram:0007708c  bc 0x000770b2
ram:0007708e  be 0x000770ee
ram:00077090  br 0x0007718a
ram:00077092  LAB_ram_00077092: cmp 0x6,r10
ram:00077094  bnc 0x0007709a
ram:00077096  jr 0x000771d4
ram:0007709a  LAB_ram_0007709a: bne 0x000770a0
ram:0007709c  jr 0x00077214
ram:000770a0  LAB_ram_000770a0: cmp 0x8,r10
ram:000770a2  bnc 0x000770a8
ram:000770a4  jr 0x0007724a
ram:000770a8  LAB_ram_000770a8: bne 0x000770ae
ram:000770aa  jr 0x00077258
ram:000770ae  LAB_ram_000770ae: jr 0x00077266
ram:000770b2  LAB_ram_000770b2: mov r27,r15
ram:000770b4  cmp r0,r15
ram:000770b6  bne 0x000770cc
ram:000770b8  mov r29,r6
ram:000770ba  mov 0x3,r7
ram:000770bc  jarl 0x00071190,lp
ram:000770c0  addi 0x1d4c,r28,r14
ram:000770c4  st.w r14,0x24[r29]
ram:000770c8  jr 0x00077274
ram:000770cc  LAB_ram_000770cc: ld.w 0x64[r29],r10
ram:000770d0  addi 0x78,r10,r10
ram:000770d4  ld.h 0x0[r10],r12
ram:000770d8  mov r12,r13
ram:000770da  add r29,r13
ram:000770dc  mov r13,r6
ram:000770de  ld.w 0x4[r10],r11
ram:000770e2  mov 0x770ea,lp
ram:000770e8  jmp [r11]
ram:000770ea  jr 0x00077274
ram:000770ee  LAB_ram_000770ee: mov r27,r10
ram:000770f0  cmp r0,r10
ram:000770f2  bne 0x00077126
ram:000770f4  mov r25,r17
ram:000770f6  cmp r0,r17
ram:000770f8  be 0x00077126
ram:000770fa  ld.w 0x24[r29],r16
ram:000770fe  cmp r28,r16
ram:00077100  bnh 0x00077106
ram:00077102  jr 0x00077274
ram:00077106  LAB_ram_00077106: mov r29,r6
ram:00077108  mov 0x4,r7
ram:0007710a  jarl 0x00071190,lp
ram:0007710e  mov r29,r6
ram:00077110  mov 0xd5454,r7
ram:00077116  jarl 0x000782bc,lp
ram:0007711a  movea 0xff,r0,r15
ram:0007711e  st.b r15,0x76[r29]
ram:00077122  jr 0x00077274
ram:00077126  LAB_ram_00077126: mov r25,r14
ram:00077128  cmp r0,r14
ram:0007712a  be 0x00077156
ram:0007712c  mov r29,r6
ram:0007712e  mov 0x2,r7
ram:00077130  jarl 0x00071190,lp
ram:00077134  ld.w 0x64[r29],r10
ram:00077138  addi 0x78,r10,r10
ram:0007713c  ld.h 0x0[r10],r12
ram:00077140  mov r12,r13
ram:00077142  add r29,r13
ram:00077144  mov r13,r6
ram:00077146  ld.w 0x4[r10],r11
ram:0007714a  mov 0x77152,lp
ram:00077150  jmp [r11]
ram:00077152  jr 0x00077274
ram:00077156  LAB_ram_00077156: ld.w 0x24[r29],r10
ram:0007715a  addi 0x57e4,r10,r10
ram:0007715e  cmp r28,r10
ram:00077160  bh 0x0007717e
ram:00077162  mov r29,r6
ram:00077164  mov 0x4,r7
ram:00077166  jarl 0x00071190,lp
ram:0007716a  mov r29,r6
ram:0007716c  mov 0xd5454,r7
ram:00077172  jarl 0x000782bc,lp
ram:00077176  movea 0xff,r0,r17
ram:0007717a  st.b r17,0x76[r29]
ram:0007717e  LAB_ram_0007717e: mov r29,r6
ram:00077180  mov 0x0,r7
ram:00077182  mov 0x0,r8
ram:00077184  jarl 0x00077dda,lp
ram:00077188  br 0x00077274
ram:0007718a  LAB_ram_0007718a: mov r27,r16
ram:0007718c  cmp r0,r16
ram:0007718e  be 0x000771c0
ram:00077190  mov r29,r6
ram:00077192  mov 0x5,r7
ram:00077194  jarl 0x00071190,lp
ram:00077198  addi 0xdac,r28,r15
ram:0007719c  st.w r15,0x28[r29]
ram:000771a0  ld.w 0x64[r29],r10
ram:000771a4  addi 0x68,r10,r10
ram:000771a8  ld.h 0x0[r10],r13
ram:000771ac  mov r13,r14
ram:000771ae  add r29,r14
ram:000771b0  mov r14,r6
ram:000771b2  ld.w 0x4[r10],r12
ram:000771b6  mov 0x771be,lp
ram:000771bc  jmp [r12]
ram:000771be  br 0x00077274
ram:000771c0  LAB_ram_000771c0: movea 0xff,r0,r11
ram:000771c4  st.b r11,0x76[r29]
ram:000771c8  mov r29,r6
ram:000771ca  mov 0x0,r7
ram:000771cc  mov 0x0,r8
ram:000771ce  jarl 0x00077dda,lp
ram:000771d2  br 0x00077274
ram:000771d4  LAB_ram_000771d4: mov r27,r10
ram:000771d6  cmp r0,r10
ram:000771d8  be 0x0007720a
ram:000771da  ld.w 0x28[r29],r17
ram:000771de  cmp r28,r17
ram:000771e0  bh 0x000771ea
ram:000771e2  mov r29,r6
ram:000771e4  mov 0x2,r7
ram:000771e6  jarl 0x00071190,lp
ram:000771ea  LAB_ram_000771ea: ld.w 0x64[r29],r10
ram:000771ee  addi 0x78,r10,r10
ram:000771f2  ld.h 0x0[r10],r15
ram:000771f6  mov r15,r16
ram:000771f8  add r29,r16
ram:000771fa  mov r16,r6
ram:000771fc  ld.w 0x4[r10],r14
ram:00077200  mov 0x77208,lp
ram:00077206  jmp [r14]
ram:00077208  br 0x00077274
ram:0007720a  LAB_ram_0007720a: mov r29,r6
ram:0007720c  mov 0x4,r7
ram:0007720e  jarl 0x00071190,lp
ram:00077212  br 0x00077274
ram:00077214  LAB_ram_00077214: ld.w 0x50[r29],r13
ram:00077218  cmp r28,r13
ram:0007721a  bh 0x00077224
ram:0007721c  mov r29,r6
ram:0007721e  mov 0x2,r7
ram:00077220  jarl 0x00071190,lp
ram:00077224  LAB_ram_00077224: mov r27,r12
ram:00077226  cmp r0,r12
ram:00077228  be 0x00077274
ram:0007722a  ld.w 0x64[r29],r12
ram:0007722e  addi 0x78,r12,r12
ram:00077232  ld.h 0x0[r12],r10
ram:00077236  mov r10,r11
ram:00077238  add r29,r11
ram:0007723a  mov r11,r6
ram:0007723c  ld.w 0x4[r12],r17
ram:00077240  mov 0x77248,lp
ram:00077246  jmp [r17]
ram:00077248  br 0x00077274
ram:0007724a  LAB_ram_0007724a: mov r29,r6
ram:0007724c  mov 0xd5454,r7
ram:00077252  jarl 0x000782bc,lp
ram:00077256  br 0x00077274
ram:00077258  LAB_ram_00077258: mov r29,r6
ram:0007725a  mov 0xd5458,r7
ram:00077260  jarl 0x000782bc,lp
ram:00077264  br 0x00077274
ram:00077266  LAB_ram_00077266: mov r29,r6
ram:00077268  mov 0x0,r7
ram:0007726a  mov 0xd5460,r8
ram:00077270  jarl 0x000711e2,lp
ram:00077274  LAB_ram_00077274: mov r29,r6
ram:00077276  mov r26,r16
ram:00077278  mov r16,r7
ram:0007727a  jarl 0x00078080,lp
ram:0007727e  movea 0x3e8,r0,r13
ram:00077282  mov r13,r14
ram:00077284  ld.hu 0x2[r29],r12
ram:00077288  mul r12,r14,r0
ram:0007728c  mov r14,r15
ram:0007728e  addi 0x3e7,r15,r11
ram:00077292  movea 0x3e8,r0,r17
ram:00077296  mov r11,r16
ram:00077298  divh r17,r16
ram:0007729a  mov r16,r10
ram:0007729c  ld.w 0x34[r29],r15
ram:000772a0  add r10,r15
ram:000772a2  st.w r15,0x34[r29]
ram:000772a6  ld.w 0x64[r29],r10
ram:000772aa  addi 0x58,r10,r10
ram:000772ae  ld.h 0x0[r10],r13
ram:000772b2  mov r13,r14
ram:000772b4  add r29,r14
ram:000772b6  mov r14,r6
ram:000772b8  ld.w 0x4[r10],r12
ram:000772bc  mov 0x772c4,lp
ram:000772c2  jmp [r12]
ram:000772c4  br 0x000772f8
ram:000772c6  LAB_ram_000772c6: ld.w 0x30[r29],r11
ram:000772ca  cmp r0,r11
ram:000772cc  be 0x000772dc
ram:000772ce  mov r29,r6
ram:000772d0  mov 0x0,r7
ram:000772d2  mov 0xd5478,r8
ram:000772d8  jarl 0x000711e2,lp
ram:000772dc  LAB_ram_000772dc: mov r29,r6
ram:000772de  mov 0x0,r7
ram:000772e0  jarl 0x00071190,lp
ram:000772e4  movea 0x45,r0,r10
ram:000772e8  st.b r10,0xc[r29]
ram:000772ec  movea 0xc,r29,r16
ram:000772f0  addi 0x1,r16,r17
ram:000772f4  st.b r0,0x0[r17]
ram:000772f8  LAB_ram_000772f8: ld.w 0x18[sp],lp
ram:000772fc  ld.w 0x4[sp],r29
ram:00077300  ld.w 0x8[sp],r28
ram:00077304  ld.w 0xc[sp],r27
ram:00077308  ld.w 0x10[sp],r26
ram:0007730c  ld.w 0x14[sp],r25
ram:00077310  addi 0x1c,sp,sp
ram:00077314  jmp [lp]
*/
