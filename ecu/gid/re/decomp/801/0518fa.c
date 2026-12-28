// FUN_ram_000518fa @ ram:000518fa  (1368 bytes)

void FUN_ram_000518fa(uint param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  byte bStack_31;
  undefined1 auStack_30 [32];
  
  FUN_ram_00038d72(&DAT_ram_01000498);
  bVar1 = false;
  if ((DAT_ram_000f700a == 0) && (DAT_ram_000f7008 == 0x110)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (param_1 < 0x98) {
      if (0x30 < param_1) {
        if (param_1 < 0x3a) {
          if (param_1 == 0x31) {
            FUN_ram_00067138(&DAT_ram_01029d10,*(undefined4 *)param_2);
            cs_post_message(0x74,param_2,4);
            return;
          }
          if (param_1 == 0x33) {
            iVar2 = FUN_ram_00050760();
            *(undefined4 *)(iVar2 + 0x178f4) = *(undefined4 *)param_2;
            iVar2 = FUN_ram_00050760();
            if (*(char *)(iVar2 + 0x178f1) != '\0') {
              return;
            }
            iVar2 = FUN_ram_00050760();
            FUN_ram_0005f4c0(&DAT_ram_01028ae4,*(undefined4 *)(iVar2 + 0x178f4));
            piVar3 = (int *)FUN_ram_00050760();
            (**(code **)(*piVar3 + 0x4c))((int)*(short *)(*piVar3 + 0x48) + (int)piVar3);
            uVar4 = FUN_ram_00050760();
            FUN_ram_0004fef2(uVar4);
            FUN_ram_0003a7de(0xcb,0x14,0xc);
            return;
          }
          if (param_1 == 0x36) {
            iVar2 = FUN_ram_00050760();
            *(undefined1 *)(iVar2 + 0x178f0) = 1;
            iVar2 = FUN_ram_00050760();
            *(undefined1 *)(iVar2 + 0x178f1) = 1;
            FUN_ram_0005f4c0(&DAT_ram_01028ae4);
            return;
          }
          if (param_1 != 0x37) {
            return;
          }
        }
        else if (param_1 != 0x3a) {
          if (param_1 == 0x7a) {
            uVar4 = FUN_ram_00050760();
            FUN_ram_00051296(uVar4,param_2);
            return;
          }
          if (param_1 != 0x8b) {
            return;
          }
          uVar4 = FUN_ram_00050d98();
          FUN_ram_0002ea64(uVar4,8);
          log_printf("DispMgr_MessageHandler: MSG_PM_HMI_ACTIVE_CHANGED received hmi_active=%d ecuId: 0x%x"
                     ,*param_2,param_2[1] + 0x40);
          if (*param_2 != 0) {
            return;
          }
          FUN_ram_00053272(&DAT_ram_01028948,param_2[1] + 0x40);
          return;
        }
        iVar2 = FUN_ram_00050760();
        *(undefined1 *)(iVar2 + 0x178f0) = 0;
        iVar2 = FUN_ram_00050760();
        *(undefined1 *)(iVar2 + 0x178f1) = 1;
        FUN_ram_0005f4c0(&DAT_ram_01028ae4);
        return;
      }
      if (param_1 == 3) goto LAB_ram_00051e34;
      if (param_1 == 0x26) {
        piVar3 = (int *)FUN_ram_00050760();
        iVar2 = *piVar3;
        (**(code **)(iVar2 + 0x3c))
                  ((int)*(short *)(iVar2 + 0x38) + (int)piVar3,param_2[4],(int)(char)param_2[8],
                   iVar2 + 0x38);
        piVar3 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
        return;
      }
      if (param_1 == 0x27) {
        piVar3 = (int *)FUN_ram_00050760();
        iVar2 = *piVar3;
        (**(code **)(iVar2 + 0x3c))
                  ((int)*(short *)(iVar2 + 0x38) + (int)piVar3,param_2[4],(int)(char)param_2[5],
                   iVar2 + 0x38);
        piVar3 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
        return;
      }
      if (param_1 != 0x30) {
        return;
      }
    }
    else {
      if (199 < param_1) {
        if (param_1 < 0xcd) {
          if (param_1 < 0xc9) {
            iVar2 = FUN_ram_00050760();
            FUN_ram_0005faa2(iVar2 + 0x16f58,0,param_2);
            return;
          }
          if (param_1 == 0xc9) {
            uVar4 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar4,8);
            log_printf("MSG_DISP_MGR_TEST_PICTURE_REMOVE!");
            iVar2 = FUN_ram_00050760();
            FUN_ram_0005fa9c(iVar2 + 0x16f58);
            iVar2 = FUN_ram_00050760();
            (**(code **)(*(int *)(iVar2 + 0x16f84) + 0x1c))
                      ((int)*(short *)(*(int *)(iVar2 + 0x16f84) + 0x18) + iVar2 + 0x16f58);
            return;
          }
          if (param_1 != 0xca) {
            return;
          }
          uVar4 = FUN_ram_000ad3b4(*(undefined2 *)param_2,*(undefined2 *)(param_2 + 2),
                                   *(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6));
          FUN_ram_000bd96e(auStack_30,"Checksum: 0x%X\r\n",uVar4);
          shell_print(auStack_30);
          return;
        }
        if (param_1 == 0xcd) {
          iVar2 = FUN_ram_00050760();
          *(undefined1 *)(iVar2 + 0x178f1) = 0;
          iVar2 = FUN_ram_00050760();
          FUN_ram_0005f4c0(&DAT_ram_01028ae4,*(undefined4 *)(iVar2 + 0x178f4));
          return;
        }
        if (param_1 == 0x100) {
          uVar4 = FUN_ram_00050760();
          FUN_ram_00050d54(uVar4,*param_2);
          return;
        }
        if (param_1 != 0x101) {
          return;
        }
        iVar2 = FUN_ram_00050760();
        uVar4 = FUN_ram_0004f77e(iVar2 + 0x15c14);
        FUN_ram_00062d58(uVar4,*(undefined4 *)param_2,*(undefined2 *)(param_2 + 4));
        iVar2 = FUN_ram_0003a3a2(0x102,0,0);
        if (iVar2 != 0) {
          return;
        }
        uVar4 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar4,1);
        log_printf("PostMessage MSG_CGI_BUFFER_CONSUMED failed!");
        return;
      }
      if (param_1 != 0x98) {
        if (param_1 != 0x9e) {
          if (param_1 != 199) {
            return;
          }
          iVar2 = FUN_ram_00050760();
          FUN_ram_0005faa2(iVar2 + 0x16f58,1,param_2);
          return;
        }
        if ((*param_2 & 2) == 0) {
          return;
        }
        uVar4 = get_string(&DAT_ram_010421d0,0xe);
        iVar2 = FUN_ram_00050760();
        iVar5 = FUN_ram_00038c28(uVar4);
        FUN_ram_000acbce(iVar2 + 0x178cc,uVar4,iVar5 * 2 + 2);
        iVar2 = FUN_ram_00050760();
        FUN_ram_00057c28(iVar2 + 0x15da4);
        iVar2 = FUN_ram_00050760();
        FUN_ram_0004dde6(iVar2 + 4,0,&bStack_31);
        for (bVar6 = 0; bVar6 < bStack_31; bVar6 = bVar6 + 1) {
          iVar2 = FUN_ram_00050760();
          iVar2 = FUN_ram_0004dde6(iVar2 + 4,bVar6,&bStack_31);
          if (iVar2 != 0) {
            FUN_ram_000563fe();
          }
        }
        piVar3 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar3 + 0x4c))((int)*(short *)(*piVar3 + 0x48) + (int)piVar3);
        uVar4 = FUN_ram_00050760();
        FUN_ram_0004fef2(uVar4);
        return;
      }
    }
    uVar4 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar4,8);
    log_printf("DispMgr_MessageHandler: MSG_ECU_MISSING or MSG_ECU_REINIT_REQUEST_RCVD received ecuId: 0x%x"
               ,*param_2);
    FUN_ram_00053272(&DAT_ram_01028948,*param_2);
  }
  else {
    if (param_1 != 3) {
      if (param_1 != 0x31) {
        return;
      }
      cs_post_message(0x74,param_2,4);
      return;
    }
LAB_ram_00051e34:
    FUN_ram_000518b4(*(undefined4 *)param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000518fa  addi -0x34,sp,sp
ram:000518fe  st.w lp,0x30[sp]
ram:00051902  st.w r28,0x28[sp]
ram:00051906  st.w r29,0x24[sp]
ram:0005190a  mov r7,r29
ram:0005190c  st.w r27,0x2c[sp]
ram:00051910  mov r6,r27
ram:00051912  mov 0x1000498,r6
ram:00051918  jarl 0x00038d72,lp
ram:0005191c  movhi 0xf,r0,r17
ram:00051920  ld.hu 0x700a[r17],r17
ram:00051924  mov 0x0,r10
ram:00051926  cmp r0,r17
ram:00051928  bne 0x0005193a
ram:0005192a  movhi 0xf,r0,r16
ram:0005192e  ld.hu 0x7008[r16],r16
ram:00051932  addi -0x110,r16,r0
ram:00051936  bne 0x0005193a
ram:00051938  mov 0x1,r10
ram:0005193a  LAB_ram_0005193a: zxb r10
ram:0005193c  cmp r0,r10
ram:0005193e  bne 0x00051944
ram:00051940  jr 0x00051e1c
ram:00051944  LAB_ram_00051944: mov 0x1028ae4,r28
ram:0005194a  mov r27,r6
ram:0005194c  addi -0x98,r6,r0
ram:00051950  bc 0x000519ce
ram:00051952  addi -0x31,r6,r0
ram:00051956  bc 0x0005197e
ram:00051958  cmp 0x3,r6
ram:0005195a  bne 0x00051960
ram:0005195c  jr 0x00051e34
ram:00051960  LAB_ram_00051960: addi -0x26,r6,r0
ram:00051964  be 0x00051a5a
ram:00051966  addi -0x27,r6,r0
ram:0005196a  bne 0x00051970
ram:0005196c  jr 0x00051aac
ram:00051970  LAB_ram_00051970: addi -0x30,r6,r0
ram:00051974  bne 0x0005197a
ram:00051976  jr 0x00051c44
ram:0005197a  LAB_ram_0005197a: jr 0x00051e3c
ram:0005197e  LAB_ram_0005197e: addi -0x3a,r6,r0
ram:00051982  bc 0x000519ac
ram:00051984  addi -0x31,r6,r0
ram:00051988  be 0x00051a3c
ram:0005198a  addi -0x33,r6,r0
ram:0005198e  bne 0x00051994
ram:00051990  jr 0x00051afc
ram:00051994  LAB_ram_00051994: addi -0x36,r6,r0
ram:00051998  bne 0x0005199e
ram:0005199a  jr 0x00051c70
ram:0005199e  LAB_ram_0005199e: addi -0x37,r6,r0
ram:000519a2  bne 0x000519a8
ram:000519a4  jr 0x00051c96
ram:000519a8  LAB_ram_000519a8: jr 0x00051e3c
ram:000519ac  LAB_ram_000519ac: addi -0x3a,r6,r0
ram:000519b0  bne 0x000519b6
ram:000519b2  jr 0x00051c96
ram:000519b6  LAB_ram_000519b6: addi -0x7a,r6,r0
ram:000519ba  bne 0x000519c0
ram:000519bc  jr 0x00051b6c
ram:000519c0  LAB_ram_000519c0: addi -0x8b,r6,r0
ram:000519c4  bne 0x000519ca
ram:000519c6  jr 0x00051bfe
ram:000519ca  LAB_ram_000519ca: jr 0x00051e3c
ram:000519ce  LAB_ram_000519ce: addi -0xc8,r6,r0
ram:000519d2  bc 0x000519f6
ram:000519d4  addi -0x98,r6,r0
ram:000519d8  bne 0x000519de
ram:000519da  jr 0x00051c44
ram:000519de  LAB_ram_000519de: addi -0x9e,r6,r0
ram:000519e2  bne 0x000519e8
ram:000519e4  jr 0x00051cee
ram:000519e8  LAB_ram_000519e8: addi -0xc7,r6,r0
ram:000519ec  bne 0x000519f2
ram:000519ee  jr 0x00051b7c
ram:000519f2  LAB_ram_000519f2: jr 0x00051e3c
ram:000519f6  LAB_ram_000519f6: addi -0xcd,r6,r0
ram:000519fa  bc 0x00051a1a
ram:000519fc  addi -0xc9,r6,r0
ram:00051a00  bc 0x00051a06
ram:00051a02  jr 0x00051b94
ram:00051a06  LAB_ram_00051a06: bne 0x00051a0c
ram:00051a08  jr 0x00051bac
ram:00051a0c  LAB_ram_00051a0c: addi -0xca,r6,r0
ram:00051a10  bne 0x00051a16
ram:00051a12  jr 0x00051dee
ram:00051a16  LAB_ram_00051a16: jr 0x00051e3c
ram:00051a1a  LAB_ram_00051a1a: addi -0xcd,r6,r0
ram:00051a1e  bne 0x00051a24
ram:00051a20  jr 0x00051cba
ram:00051a24  LAB_ram_00051a24: addi -0x100,r6,r0
ram:00051a28  bne 0x00051a2e
ram:00051a2a  jr 0x00051cdc
ram:00051a2e  LAB_ram_00051a2e: addi -0x101,r6,r0
ram:00051a32  bne 0x00051a38
ram:00051a34  jr 0x00051da8
ram:00051a38  LAB_ram_00051a38: jr 0x00051e3c
ram:00051a3c  LAB_ram_00051a3c: ld.w 0x0[r29],r7
ram:00051a40  mov 0x1029d10,r6
ram:00051a46  jarl 0x00067138,lp
ram:00051a4a  mov r29,r7
ram:00051a4c  movea 0x74,r0,r6
ram:00051a50  mov 0x4,r8
ram:00051a52  jarl 0x0003a250,lp
ram:00051a56  jr 0x00051e3c
ram:00051a5a  LAB_ram_00051a5a: jarl 0x00050760,lp
ram:00051a5e  ld.w 0x0[r10],r9
ram:00051a62  ld.h 0x38[r9],r12
ram:00051a66  ld.w 0x3c[r9],r16
ram:00051a6a  ld.bu 0x4[r29],r11
ram:00051a6e  mov r12,r6
ram:00051a70  add r10,r6
ram:00051a72  ld.b 0x8[r29],r10
ram:00051a76  mov r11,r7
ram:00051a78  addi 0x38,r9,r9
ram:00051a7c  mov 0x51a88,lp
ram:00051a82  mov r10,r17
ram:00051a84  mov r17,r8
ram:00051a86  jmp [r16]
ram:00051a88  jarl 0x00050760,lp
ram:00051a8c  ld.w 0x0[r10],r9
ram:00051a90  ld.h 0x40[r9],r14
ram:00051a94  ld.w 0x44[r9],r13
ram:00051a98  addi 0x40,r9,r9
ram:00051a9c  mov 0x51aa8,lp
ram:00051aa2  mov r14,r6
ram:00051aa4  add r10,r6
ram:00051aa6  jmp [r13]
ram:00051aa8  jr 0x00051e3c
ram:00051aac  LAB_ram_00051aac: jarl 0x00050760,lp
ram:00051ab0  ld.w 0x0[r10],r9
ram:00051ab4  ld.h 0x38[r9],r11
ram:00051ab8  ld.w 0x3c[r9],r16
ram:00051abc  ld.b 0x5[r29],r17
ram:00051ac0  mov r11,r6
ram:00051ac2  add r10,r6
ram:00051ac4  ld.bu 0x4[r29],r10
ram:00051ac8  mov r17,r8
ram:00051aca  addi 0x38,r9,r9
ram:00051ace  mov 0x51ad8,lp
ram:00051ad4  mov r10,r7
ram:00051ad6  jmp [r16]
ram:00051ad8  jarl 0x00050760,lp
ram:00051adc  ld.w 0x0[r10],r9
ram:00051ae0  ld.h 0x40[r9],r14
ram:00051ae4  ld.w 0x44[r9],r13
ram:00051ae8  addi 0x40,r9,r9
ram:00051aec  mov 0x51af8,lp
ram:00051af2  mov r14,r6
ram:00051af4  add r10,r6
ram:00051af6  jmp [r13]
ram:00051af8  jr 0x00051e3c
ram:00051afc  LAB_ram_00051afc: jarl 0x00050760,lp
ram:00051b00  ld.w 0x0[r29],r11
ram:00051b04  movhi 0x1,r10,r18
ram:00051b08  st.w r11,0x78f4[r18]
ram:00051b0c  jarl 0x00050760,lp
ram:00051b10  movhi 0x1,r10,r18
ram:00051b14  ld.bu 0x78f1[r18],r12
ram:00051b18  cmp r0,r12
ram:00051b1a  be 0x00051b20
ram:00051b1c  jr 0x00051e3c
ram:00051b20  LAB_ram_00051b20: jarl 0x00050760,lp
ram:00051b24  movhi 0x1,r10,r18
ram:00051b28  ld.w 0x78f4[r18],r7
ram:00051b2c  mov r28,r6
ram:00051b2e  jarl 0x0005f4c0,lp
ram:00051b32  jarl 0x00050760,lp
ram:00051b36  mov r10,r12
ram:00051b38  ld.w 0x0[r12],r11
ram:00051b3c  ld.h 0x48[r11],r10
ram:00051b40  ld.w 0x4c[r11],r17
ram:00051b44  mov 0x51b50,lp
ram:00051b4a  mov r10,r6
ram:00051b4c  add r12,r6
ram:00051b4e  jmp [r17]
ram:00051b50  jarl 0x00050760,lp
ram:00051b54  mov r10,r6
ram:00051b56  jarl 0x0004fef2,lp
ram:00051b5a  movea 0xcb,r0,r6
ram:00051b5e  movea 0x14,r0,r7
ram:00051b62  mov 0xc,r8
ram:00051b64  jarl 0x0003a7de,lp
ram:00051b68  jr 0x00051e3c
ram:00051b6c  LAB_ram_00051b6c: jarl 0x00050760,lp
ram:00051b70  mov r10,r6
ram:00051b72  mov r29,r7
ram:00051b74  jarl 0x00051296,lp
ram:00051b78  jr 0x00051e3c
ram:00051b7c  LAB_ram_00051b7c: jarl 0x00050760,lp
ram:00051b80  movhi 0x1,r10,r6
ram:00051b84  movea 0x6f58,r6,r6
ram:00051b88  mov r29,r8
ram:00051b8a  mov 0x1,r7
ram:00051b8c  jarl 0x0005faa2,lp
ram:00051b90  jr 0x00051e3c
ram:00051b94  LAB_ram_00051b94: jarl 0x00050760,lp
ram:00051b98  movhi 0x1,r10,r6
ram:00051b9c  movea 0x6f58,r6,r6
ram:00051ba0  mov r29,r8
ram:00051ba2  mov 0x0,r7
ram:00051ba4  jarl 0x0005faa2,lp
ram:00051ba8  jr 0x00051e3c
ram:00051bac  LAB_ram_00051bac: jarl 0x00050d98,lp
ram:00051bb0  mov r10,r6
ram:00051bb2  mov 0x8,r7
ram:00051bb4  jarl 0x0002ea64,lp
ram:00051bb8  mov 0xced54,r6
ram:00051bbe  jarl 0x0002eac0,lp
ram:00051bc2  jarl 0x00050760,lp
ram:00051bc6  movhi 0x1,r10,r6
ram:00051bca  movea 0x6f58,r6,r6
ram:00051bce  jarl 0x0005fa9c,lp
ram:00051bd2  jarl 0x00050760,lp
ram:00051bd6  movhi 0x1,r10,r10
ram:00051bda  movea 0x6f58,r10,r10
ram:00051bde  ld.w 0x2c[r10],r9
ram:00051be2  ld.h 0x18[r9],r15
ram:00051be6  ld.w 0x1c[r9],r14
ram:00051bea  addi 0x18,r9,r9
ram:00051bee  mov 0x51bfa,lp
ram:00051bf4  mov r15,r6
ram:00051bf6  add r10,r6
ram:00051bf8  jmp [r14]
ram:00051bfa  jr 0x00051e3c
ram:00051bfe  LAB_ram_00051bfe: jarl 0x00050d98,lp
ram:00051c02  mov r10,r6
ram:00051c04  mov 0x8,r7
ram:00051c06  jarl 0x0002ea64,lp
ram:00051c0a  ld.bu 0x1[r29],r12
ram:00051c0e  ld.bu 0x0[r29],r7
ram:00051c12  mov 0xced8c,r6
ram:00051c18  addi 0x40,r12,r8
ram:00051c1c  jarl 0x0002eac0,lp
ram:00051c20  ld.bu 0x0[r29],r10
ram:00051c24  cmp r0,r10
ram:00051c26  be 0x00051c2c
ram:00051c28  jr 0x00051e3c
ram:00051c2c  LAB_ram_00051c2c: ld.bu 0x1[r29],r17
ram:00051c30  mov 0x1028948,r6
ram:00051c36  addi 0x40,r17,r7
ram:00051c3a  zxb r7
ram:00051c3c  jarl 0x00053272,lp
ram:00051c40  jr 0x00051e3c
ram:00051c44  LAB_ram_00051c44: jarl 0x00050d98,lp
ram:00051c48  mov r10,r6
ram:00051c4a  mov 0x8,r7
ram:00051c4c  jarl 0x0002ea64,lp
ram:00051c50  ld.bu 0x0[r29],r7
ram:00051c54  mov 0xcede4,r6
ram:00051c5a  jarl 0x0002eac0,lp
ram:00051c5e  ld.bu 0x0[r29],r7
ram:00051c62  mov 0x1028948,r6
ram:00051c68  jarl 0x00053272,lp
ram:00051c6c  jr 0x00051e3c
ram:00051c70  LAB_ram_00051c70: jarl 0x00050760,lp
ram:00051c74  mov 0x1,r11
ram:00051c76  movhi 0x1,r10,r18
ram:00051c7a  st.b r11,0x78f0[r18]
ram:00051c7e  jarl 0x00050760,lp
ram:00051c82  mov 0x1,r7
ram:00051c84  movhi 0x1,r10,r18
ram:00051c88  st.b r7,0x78f1[r18]
ram:00051c8c  mov r28,r6
ram:00051c8e  jarl 0x0005f4c0,lp
ram:00051c92  jr 0x00051e3c
ram:00051c96  LAB_ram_00051c96: jarl 0x00050760,lp
ram:00051c9a  movhi 0x1,r10,r18
ram:00051c9e  st.b r0,0x78f0[r18]
ram:00051ca2  jarl 0x00050760,lp
ram:00051ca6  mov 0x1,r7
ram:00051ca8  movhi 0x1,r10,r18
ram:00051cac  st.b r7,0x78f1[r18]
ram:00051cb0  mov r28,r6
ram:00051cb2  jarl 0x0005f4c0,lp
ram:00051cb6  jr 0x00051e3c
ram:00051cba  LAB_ram_00051cba: jarl 0x00050760,lp
ram:00051cbe  movhi 0x1,r10,r18
ram:00051cc2  st.b r0,0x78f1[r18]
ram:00051cc6  jarl 0x00050760,lp
ram:00051cca  movhi 0x1,r10,r18
ram:00051cce  ld.w 0x78f4[r18],r7
ram:00051cd2  mov r28,r6
ram:00051cd4  jarl 0x0005f4c0,lp
ram:00051cd8  jr 0x00051e3c
ram:00051cdc  LAB_ram_00051cdc: jarl 0x00050760,lp
ram:00051ce0  ld.bu 0x0[r29],r7
ram:00051ce4  mov r10,r6
ram:00051ce6  jarl 0x00050d54,lp
ram:00051cea  jr 0x00051e3c
ram:00051cee  LAB_ram_00051cee: ld.b 0x0[r29],r15
ram:00051cf2  shr 0x2,r15
ram:00051cf4  bc 0x00051cfa
ram:00051cf6  jr 0x00051e3c
ram:00051cfa  LAB_ram_00051cfa: mov 0x10421d0,r6
ram:00051d00  mov 0xe,r7
ram:00051d02  jarl 0x000a5688,lp
ram:00051d06  mov r10,r29
ram:00051d08  jarl 0x00050760,lp
ram:00051d0c  mov r10,r28
ram:00051d0e  mov r29,r6
ram:00051d10  jarl 0x00038c28,lp
ram:00051d14  shl 0x1,r10
ram:00051d16  addi 0x2,r10,r8
ram:00051d1a  movhi 0x1,r28,r10
ram:00051d1e  movea 0x78c8,r10,r10
ram:00051d22  addi 0x4,r10,r6
ram:00051d26  mov r29,r7
ram:00051d28  jarl 0x000acbce,lp
ram:00051d2c  jarl 0x00050760,lp
ram:00051d30  movhi 0x1,r10,r10
ram:00051d34  movea 0x5c14,r10,r10
ram:00051d38  movea 0x190,r10,r6
ram:00051d3c  jarl 0x00057c28,lp
ram:00051d40  jarl 0x00050760,lp
ram:00051d44  movea 0x4,r10,r6
ram:00051d48  mov 0x0,r7
ram:00051d4a  movea 0x3,sp,r8
ram:00051d4e  jarl 0x0004dde6,lp
ram:00051d52  mov 0x0,r29
ram:00051d54  br 0x00051d76
ram:00051d56  LAB_ram_00051d56: jarl 0x00050760,lp
ram:00051d5a  movea 0x4,r10,r6
ram:00051d5e  mov r29,r7
ram:00051d60  movea 0x3,sp,r8
ram:00051d64  jarl 0x0004dde6,lp
ram:00051d68  mov r10,r6
ram:00051d6a  cmp r0,r6
ram:00051d6c  be 0x00051d72
ram:00051d6e  jarl 0x000563fe,lp
ram:00051d72  LAB_ram_00051d72: add 0x1,r29
ram:00051d74  zxb r29
ram:00051d76  LAB_ram_00051d76: ld.bu 0x3[sp],r15
ram:00051d7a  cmp r15,r29
ram:00051d7c  bc 0x00051d56
ram:00051d7e  jarl 0x00050760,lp
ram:00051d82  mov r10,r11
ram:00051d84  ld.w 0x0[r11],r10
ram:00051d88  ld.h 0x48[r10],r13
ram:00051d8c  ld.w 0x4c[r10],r12
ram:00051d90  mov 0x51d9c,lp
ram:00051d96  mov r13,r6
ram:00051d98  add r11,r6
ram:00051d9a  jmp [r12]
ram:00051d9c  jarl 0x00050760,lp
ram:00051da0  mov r10,r6
ram:00051da2  jarl 0x0004fef2,lp
ram:00051da6  br 0x00051e3c
ram:00051da8  LAB_ram_00051da8: jarl 0x00050760,lp
ram:00051dac  movhi 0x1,r10,r6
ram:00051db0  movea 0x5c14,r6,r6
ram:00051db4  jarl 0x0004f77e,lp
ram:00051db8  ld.w 0x0[r29],r7
ram:00051dbc  ld.hu 0x4[r29],r8
ram:00051dc0  mov r10,r6
ram:00051dc2  jarl 0x00062d58,lp
ram:00051dc6  movea 0x102,r0,r6
ram:00051dca  mov 0x0,r7
ram:00051dcc  mov 0x0,r8
ram:00051dce  jarl 0x0003a3a2,lp
ram:00051dd2  cmp r0,r10
ram:00051dd4  bne 0x00051e3c
ram:00051dd6  jarl 0x00050d98,lp
ram:00051dda  mov r10,r6
ram:00051ddc  mov 0x1,r7
ram:00051dde  jarl 0x0002ea64,lp
ram:00051de2  mov 0xced28,r6
ram:00051de8  jarl 0x0002eac0,lp
ram:00051dec  br 0x00051e3c
ram:00051dee  LAB_ram_00051dee: ld.hu 0x6[r29],r9
ram:00051df2  ld.hu 0x4[r29],r8
ram:00051df6  ld.hu 0x2[r29],r7
ram:00051dfa  ld.hu 0x0[r29],r6
ram:00051dfe  jarl 0x000ad3b4,lp
ram:00051e02  mov r10,r8
ram:00051e04  movea 0x4,sp,r6
ram:00051e08  mov 0xced78,r7
ram:00051e0e  jarl 0x000bd96e,lp
ram:00051e12  movea 0x4,sp,r6
ram:00051e16  jarl 0x0002efe2,lp
ram:00051e1a  br 0x00051e3c
ram:00051e1c  LAB_ram_00051e1c: cmp 0x3,r27
ram:00051e1e  be 0x00051e34
ram:00051e20  addi -0x31,r27,r0
ram:00051e24  bne 0x00051e3c
ram:00051e26  mov r29,r7
ram:00051e28  movea 0x74,r0,r6
ram:00051e2c  mov 0x4,r8
ram:00051e2e  jarl 0x0003a250,lp
ram:00051e32  br 0x00051e3c
ram:00051e34  LAB_ram_00051e34: ld.w 0x0[r29],r6
ram:00051e38  jarl 0x000518b4,lp
ram:00051e3c  LAB_ram_00051e3c: ld.w 0x2c[sp],r27
ram:00051e40  ld.w 0x28[sp],r28
ram:00051e44  ld.w 0x24[sp],r29
ram:00051e48  ld.w 0x30[sp],lp
ram:00051e4c  addi 0x34,sp,sp
ram:00051e50  jmp [lp]
*/
