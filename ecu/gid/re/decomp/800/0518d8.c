// FUN_ram_000518d8 @ ram:000518d8  (1368 bytes)

void FUN_ram_000518d8(uint param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  byte bStack_31;
  undefined1 auStack_30 [32];
  
  FUN_ram_00039014(&DAT_ram_01000494);
  bVar1 = false;
  if ((DAT_ram_000f5c6e == 0) && (DAT_ram_000f5c6c == 0x110)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (param_1 < 0x98) {
      if (0x30 < param_1) {
        if (param_1 < 0x3a) {
          if (param_1 == 0x31) {
            FUN_ram_000670fe(&DAT_ram_01029be0,*(undefined4 *)param_2);
            cs_post_message(0x74,param_2,4);
            return;
          }
          if (param_1 == 0x33) {
            iVar2 = FUN_ram_0005073e();
            *(undefined4 *)(iVar2 + 0x178f4) = *(undefined4 *)param_2;
            iVar2 = FUN_ram_0005073e();
            if (*(char *)(iVar2 + 0x178f1) != '\0') {
              return;
            }
            iVar2 = FUN_ram_0005073e();
            FUN_ram_0005f486(&DAT_ram_010289b4,*(undefined4 *)(iVar2 + 0x178f4));
            piVar3 = (int *)FUN_ram_0005073e();
            (**(code **)(*piVar3 + 0x4c))((int)*(short *)(*piVar3 + 0x48) + (int)piVar3);
            uVar4 = FUN_ram_0005073e();
            FUN_ram_0004fed0(uVar4);
            FUN_ram_0003aa74(0xcb,0x14,0xc);
            return;
          }
          if (param_1 == 0x36) {
            iVar2 = FUN_ram_0005073e();
            *(undefined1 *)(iVar2 + 0x178f0) = 1;
            iVar2 = FUN_ram_0005073e();
            *(undefined1 *)(iVar2 + 0x178f1) = 1;
            FUN_ram_0005f486(&DAT_ram_010289b4);
            return;
          }
          if (param_1 != 0x37) {
            return;
          }
        }
        else if (param_1 != 0x3a) {
          if (param_1 == 0x7a) {
            uVar4 = FUN_ram_0005073e();
            FUN_ram_00051274(uVar4,param_2);
            return;
          }
          if (param_1 != 0x8b) {
            return;
          }
          uVar4 = FUN_ram_00050d76();
          FUN_ram_0002ed06(uVar4,8);
          log_printf("DispMgr_MessageHandler: MSG_PM_HMI_ACTIVE_CHANGED received hmi_active=%d ecuId: 0x%x"
                     ,*param_2,param_2[1] + 0x40);
          if (*param_2 != 0) {
            return;
          }
          FUN_ram_00053238(&DAT_ram_01028818,param_2[1] + 0x40);
          return;
        }
        iVar2 = FUN_ram_0005073e();
        *(undefined1 *)(iVar2 + 0x178f0) = 0;
        iVar2 = FUN_ram_0005073e();
        *(undefined1 *)(iVar2 + 0x178f1) = 1;
        FUN_ram_0005f486(&DAT_ram_010289b4);
        return;
      }
      if (param_1 == 3) goto LAB_ram_00051e12;
      if (param_1 == 0x26) {
        piVar3 = (int *)FUN_ram_0005073e();
        iVar2 = *piVar3;
        (**(code **)(iVar2 + 0x3c))
                  ((int)*(short *)(iVar2 + 0x38) + (int)piVar3,param_2[4],(int)(char)param_2[8],
                   iVar2 + 0x38);
        piVar3 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
        return;
      }
      if (param_1 == 0x27) {
        piVar3 = (int *)FUN_ram_0005073e();
        iVar2 = *piVar3;
        (**(code **)(iVar2 + 0x3c))
                  ((int)*(short *)(iVar2 + 0x38) + (int)piVar3,param_2[4],(int)(char)param_2[5],
                   iVar2 + 0x38);
        piVar3 = (int *)FUN_ram_0005073e();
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
            iVar2 = FUN_ram_0005073e();
            FUN_ram_0005fa68(iVar2 + 0x16f58,0,param_2);
            return;
          }
          if (param_1 == 0xc9) {
            uVar4 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar4,8);
            log_printf("MSG_DISP_MGR_TEST_PICTURE_REMOVE!");
            iVar2 = FUN_ram_0005073e();
            FUN_ram_0005fa62(iVar2 + 0x16f58);
            iVar2 = FUN_ram_0005073e();
            (**(code **)(*(int *)(iVar2 + 0x16f84) + 0x1c))
                      ((int)*(short *)(*(int *)(iVar2 + 0x16f84) + 0x18) + iVar2 + 0x16f58);
            return;
          }
          if (param_1 != 0xca) {
            return;
          }
          uVar4 = FUN_ram_000ac4f4(*(undefined2 *)param_2,*(undefined2 *)(param_2 + 2),
                                   *(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6));
          FUN_ram_000bcaae(auStack_30,"Checksum: 0x%X\r\n",uVar4);
          shell_print(auStack_30);
          return;
        }
        if (param_1 == 0xcd) {
          iVar2 = FUN_ram_0005073e();
          *(undefined1 *)(iVar2 + 0x178f1) = 0;
          iVar2 = FUN_ram_0005073e();
          FUN_ram_0005f486(&DAT_ram_010289b4,*(undefined4 *)(iVar2 + 0x178f4));
          return;
        }
        if (param_1 == 0x100) {
          uVar4 = FUN_ram_0005073e();
          FUN_ram_00050d32(uVar4,*param_2);
          return;
        }
        if (param_1 != 0x101) {
          return;
        }
        iVar2 = FUN_ram_0005073e();
        uVar4 = FUN_ram_0004f75c(iVar2 + 0x15c14);
        FUN_ram_00062d1e(uVar4,*(undefined4 *)param_2,*(undefined2 *)(param_2 + 4));
        iVar2 = FUN_ram_0003a638(0x102,0,0);
        if (iVar2 != 0) {
          return;
        }
        uVar4 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar4,1);
        log_printf("PostMessage MSG_CGI_BUFFER_CONSUMED failed!");
        return;
      }
      if (param_1 != 0x98) {
        if (param_1 != 0x9e) {
          if (param_1 != 199) {
            return;
          }
          iVar2 = FUN_ram_0005073e();
          FUN_ram_0005fa68(iVar2 + 0x16f58,1,param_2);
          return;
        }
        if ((*param_2 & 2) == 0) {
          return;
        }
        uVar4 = get_string(&DAT_ram_010418a8,0xe);
        iVar2 = FUN_ram_0005073e();
        iVar5 = FUN_ram_00038eca(uVar4);
        FUN_ram_000abd0e(iVar2 + 0x178cc,uVar4,iVar5 * 2 + 2);
        iVar2 = FUN_ram_0005073e();
        FUN_ram_00057bee(iVar2 + 0x15da4);
        iVar2 = FUN_ram_0005073e();
        FUN_ram_0004ddc4(iVar2 + 4,0,&bStack_31);
        for (bVar6 = 0; bVar6 < bStack_31; bVar6 = bVar6 + 1) {
          iVar2 = FUN_ram_0005073e();
          iVar2 = FUN_ram_0004ddc4(iVar2 + 4,bVar6,&bStack_31);
          if (iVar2 != 0) {
            FUN_ram_000563c4();
          }
        }
        piVar3 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar3 + 0x4c))((int)*(short *)(*piVar3 + 0x48) + (int)piVar3);
        uVar4 = FUN_ram_0005073e();
        FUN_ram_0004fed0(uVar4);
        return;
      }
    }
    uVar4 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar4,8);
    log_printf("DispMgr_MessageHandler: MSG_ECU_MISSING or MSG_ECU_REINIT_REQUEST_RCVD received ecuId: 0x%x"
               ,*param_2);
    FUN_ram_00053238(&DAT_ram_01028818,*param_2);
  }
  else {
    if (param_1 != 3) {
      if (param_1 != 0x31) {
        return;
      }
      cs_post_message(0x74,param_2,4);
      return;
    }
LAB_ram_00051e12:
    FUN_ram_00051892(*(undefined4 *)param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000518d8  addi -0x34,sp,sp
ram:000518dc  st.w lp,0x30[sp]
ram:000518e0  st.w r28,0x28[sp]
ram:000518e4  st.w r29,0x24[sp]
ram:000518e8  mov r7,r29
ram:000518ea  st.w r27,0x2c[sp]
ram:000518ee  mov r6,r27
ram:000518f0  mov 0x1000494,r6
ram:000518f6  jarl 0x00039014,lp
ram:000518fa  movhi 0xf,r0,r17
ram:000518fe  ld.hu 0x5c6e[r17],r17
ram:00051902  mov 0x0,r10
ram:00051904  cmp r0,r17
ram:00051906  bne 0x00051918
ram:00051908  movhi 0xf,r0,r16
ram:0005190c  ld.hu 0x5c6c[r16],r16
ram:00051910  addi -0x110,r16,r0
ram:00051914  bne 0x00051918
ram:00051916  mov 0x1,r10
ram:00051918  LAB_ram_00051918: zxb r10
ram:0005191a  cmp r0,r10
ram:0005191c  bne 0x00051922
ram:0005191e  jr 0x00051dfa
ram:00051922  LAB_ram_00051922: mov 0x10289b4,r28
ram:00051928  mov r27,r6
ram:0005192a  addi -0x98,r6,r0
ram:0005192e  bc 0x000519ac
ram:00051930  addi -0x31,r6,r0
ram:00051934  bc 0x0005195c
ram:00051936  cmp 0x3,r6
ram:00051938  bne 0x0005193e
ram:0005193a  jr 0x00051e12
ram:0005193e  LAB_ram_0005193e: addi -0x26,r6,r0
ram:00051942  be 0x00051a38
ram:00051944  addi -0x27,r6,r0
ram:00051948  bne 0x0005194e
ram:0005194a  jr 0x00051a8a
ram:0005194e  LAB_ram_0005194e: addi -0x30,r6,r0
ram:00051952  bne 0x00051958
ram:00051954  jr 0x00051c22
ram:00051958  LAB_ram_00051958: jr 0x00051e1a
ram:0005195c  LAB_ram_0005195c: addi -0x3a,r6,r0
ram:00051960  bc 0x0005198a
ram:00051962  addi -0x31,r6,r0
ram:00051966  be 0x00051a1a
ram:00051968  addi -0x33,r6,r0
ram:0005196c  bne 0x00051972
ram:0005196e  jr 0x00051ada
ram:00051972  LAB_ram_00051972: addi -0x36,r6,r0
ram:00051976  bne 0x0005197c
ram:00051978  jr 0x00051c4e
ram:0005197c  LAB_ram_0005197c: addi -0x37,r6,r0
ram:00051980  bne 0x00051986
ram:00051982  jr 0x00051c74
ram:00051986  LAB_ram_00051986: jr 0x00051e1a
ram:0005198a  LAB_ram_0005198a: addi -0x3a,r6,r0
ram:0005198e  bne 0x00051994
ram:00051990  jr 0x00051c74
ram:00051994  LAB_ram_00051994: addi -0x7a,r6,r0
ram:00051998  bne 0x0005199e
ram:0005199a  jr 0x00051b4a
ram:0005199e  LAB_ram_0005199e: addi -0x8b,r6,r0
ram:000519a2  bne 0x000519a8
ram:000519a4  jr 0x00051bdc
ram:000519a8  LAB_ram_000519a8: jr 0x00051e1a
ram:000519ac  LAB_ram_000519ac: addi -0xc8,r6,r0
ram:000519b0  bc 0x000519d4
ram:000519b2  addi -0x98,r6,r0
ram:000519b6  bne 0x000519bc
ram:000519b8  jr 0x00051c22
ram:000519bc  LAB_ram_000519bc: addi -0x9e,r6,r0
ram:000519c0  bne 0x000519c6
ram:000519c2  jr 0x00051ccc
ram:000519c6  LAB_ram_000519c6: addi -0xc7,r6,r0
ram:000519ca  bne 0x000519d0
ram:000519cc  jr 0x00051b5a
ram:000519d0  LAB_ram_000519d0: jr 0x00051e1a
ram:000519d4  LAB_ram_000519d4: addi -0xcd,r6,r0
ram:000519d8  bc 0x000519f8
ram:000519da  addi -0xc9,r6,r0
ram:000519de  bc 0x000519e4
ram:000519e0  jr 0x00051b72
ram:000519e4  LAB_ram_000519e4: bne 0x000519ea
ram:000519e6  jr 0x00051b8a
ram:000519ea  LAB_ram_000519ea: addi -0xca,r6,r0
ram:000519ee  bne 0x000519f4
ram:000519f0  jr 0x00051dcc
ram:000519f4  LAB_ram_000519f4: jr 0x00051e1a
ram:000519f8  LAB_ram_000519f8: addi -0xcd,r6,r0
ram:000519fc  bne 0x00051a02
ram:000519fe  jr 0x00051c98
ram:00051a02  LAB_ram_00051a02: addi -0x100,r6,r0
ram:00051a06  bne 0x00051a0c
ram:00051a08  jr 0x00051cba
ram:00051a0c  LAB_ram_00051a0c: addi -0x101,r6,r0
ram:00051a10  bne 0x00051a16
ram:00051a12  jr 0x00051d86
ram:00051a16  LAB_ram_00051a16: jr 0x00051e1a
ram:00051a1a  LAB_ram_00051a1a: ld.w 0x0[r29],r7
ram:00051a1e  mov 0x1029be0,r6
ram:00051a24  jarl 0x000670fe,lp
ram:00051a28  mov r29,r7
ram:00051a2a  movea 0x74,r0,r6
ram:00051a2e  mov 0x4,r8
ram:00051a30  jarl 0x0003a4e6,lp
ram:00051a34  jr 0x00051e1a
ram:00051a38  LAB_ram_00051a38: jarl 0x0005073e,lp
ram:00051a3c  ld.w 0x0[r10],r9
ram:00051a40  ld.h 0x38[r9],r12
ram:00051a44  ld.w 0x3c[r9],r16
ram:00051a48  ld.bu 0x4[r29],r11
ram:00051a4c  mov r12,r6
ram:00051a4e  add r10,r6
ram:00051a50  ld.b 0x8[r29],r10
ram:00051a54  mov r11,r7
ram:00051a56  addi 0x38,r9,r9
ram:00051a5a  mov 0x51a66,lp
ram:00051a60  mov r10,r17
ram:00051a62  mov r17,r8
ram:00051a64  jmp [r16]
ram:00051a66  jarl 0x0005073e,lp
ram:00051a6a  ld.w 0x0[r10],r9
ram:00051a6e  ld.h 0x40[r9],r14
ram:00051a72  ld.w 0x44[r9],r13
ram:00051a76  addi 0x40,r9,r9
ram:00051a7a  mov 0x51a86,lp
ram:00051a80  mov r14,r6
ram:00051a82  add r10,r6
ram:00051a84  jmp [r13]
ram:00051a86  jr 0x00051e1a
ram:00051a8a  LAB_ram_00051a8a: jarl 0x0005073e,lp
ram:00051a8e  ld.w 0x0[r10],r9
ram:00051a92  ld.h 0x38[r9],r11
ram:00051a96  ld.w 0x3c[r9],r16
ram:00051a9a  ld.b 0x5[r29],r17
ram:00051a9e  mov r11,r6
ram:00051aa0  add r10,r6
ram:00051aa2  ld.bu 0x4[r29],r10
ram:00051aa6  mov r17,r8
ram:00051aa8  addi 0x38,r9,r9
ram:00051aac  mov 0x51ab6,lp
ram:00051ab2  mov r10,r7
ram:00051ab4  jmp [r16]
ram:00051ab6  jarl 0x0005073e,lp
ram:00051aba  ld.w 0x0[r10],r9
ram:00051abe  ld.h 0x40[r9],r14
ram:00051ac2  ld.w 0x44[r9],r13
ram:00051ac6  addi 0x40,r9,r9
ram:00051aca  mov 0x51ad6,lp
ram:00051ad0  mov r14,r6
ram:00051ad2  add r10,r6
ram:00051ad4  jmp [r13]
ram:00051ad6  jr 0x00051e1a
ram:00051ada  LAB_ram_00051ada: jarl 0x0005073e,lp
ram:00051ade  ld.w 0x0[r29],r11
ram:00051ae2  movhi 0x1,r10,r18
ram:00051ae6  st.w r11,0x78f4[r18]
ram:00051aea  jarl 0x0005073e,lp
ram:00051aee  movhi 0x1,r10,r18
ram:00051af2  ld.bu 0x78f1[r18],r12
ram:00051af6  cmp r0,r12
ram:00051af8  be 0x00051afe
ram:00051afa  jr 0x00051e1a
ram:00051afe  LAB_ram_00051afe: jarl 0x0005073e,lp
ram:00051b02  movhi 0x1,r10,r18
ram:00051b06  ld.w 0x78f4[r18],r7
ram:00051b0a  mov r28,r6
ram:00051b0c  jarl 0x0005f486,lp
ram:00051b10  jarl 0x0005073e,lp
ram:00051b14  mov r10,r12
ram:00051b16  ld.w 0x0[r12],r11
ram:00051b1a  ld.h 0x48[r11],r10
ram:00051b1e  ld.w 0x4c[r11],r17
ram:00051b22  mov 0x51b2e,lp
ram:00051b28  mov r10,r6
ram:00051b2a  add r12,r6
ram:00051b2c  jmp [r17]
ram:00051b2e  jarl 0x0005073e,lp
ram:00051b32  mov r10,r6
ram:00051b34  jarl 0x0004fed0,lp
ram:00051b38  movea 0xcb,r0,r6
ram:00051b3c  movea 0x14,r0,r7
ram:00051b40  mov 0xc,r8
ram:00051b42  jarl 0x0003aa74,lp
ram:00051b46  jr 0x00051e1a
ram:00051b4a  LAB_ram_00051b4a: jarl 0x0005073e,lp
ram:00051b4e  mov r10,r6
ram:00051b50  mov r29,r7
ram:00051b52  jarl 0x00051274,lp
ram:00051b56  jr 0x00051e1a
ram:00051b5a  LAB_ram_00051b5a: jarl 0x0005073e,lp
ram:00051b5e  movhi 0x1,r10,r6
ram:00051b62  movea 0x6f58,r6,r6
ram:00051b66  mov r29,r8
ram:00051b68  mov 0x1,r7
ram:00051b6a  jarl 0x0005fa68,lp
ram:00051b6e  jr 0x00051e1a
ram:00051b72  LAB_ram_00051b72: jarl 0x0005073e,lp
ram:00051b76  movhi 0x1,r10,r6
ram:00051b7a  movea 0x6f58,r6,r6
ram:00051b7e  mov r29,r8
ram:00051b80  mov 0x0,r7
ram:00051b82  jarl 0x0005fa68,lp
ram:00051b86  jr 0x00051e1a
ram:00051b8a  LAB_ram_00051b8a: jarl 0x00050d76,lp
ram:00051b8e  mov r10,r6
ram:00051b90  mov 0x8,r7
ram:00051b92  jarl 0x0002ed06,lp
ram:00051b96  mov 0xcdd30,r6
ram:00051b9c  jarl 0x0002ed62,lp
ram:00051ba0  jarl 0x0005073e,lp
ram:00051ba4  movhi 0x1,r10,r6
ram:00051ba8  movea 0x6f58,r6,r6
ram:00051bac  jarl 0x0005fa62,lp
ram:00051bb0  jarl 0x0005073e,lp
ram:00051bb4  movhi 0x1,r10,r10
ram:00051bb8  movea 0x6f58,r10,r10
ram:00051bbc  ld.w 0x2c[r10],r9
ram:00051bc0  ld.h 0x18[r9],r15
ram:00051bc4  ld.w 0x1c[r9],r14
ram:00051bc8  addi 0x18,r9,r9
ram:00051bcc  mov 0x51bd8,lp
ram:00051bd2  mov r15,r6
ram:00051bd4  add r10,r6
ram:00051bd6  jmp [r14]
ram:00051bd8  jr 0x00051e1a
ram:00051bdc  LAB_ram_00051bdc: jarl 0x00050d76,lp
ram:00051be0  mov r10,r6
ram:00051be2  mov 0x8,r7
ram:00051be4  jarl 0x0002ed06,lp
ram:00051be8  ld.bu 0x1[r29],r12
ram:00051bec  ld.bu 0x0[r29],r7
ram:00051bf0  mov 0xcdd68,r6
ram:00051bf6  addi 0x40,r12,r8
ram:00051bfa  jarl 0x0002ed62,lp
ram:00051bfe  ld.bu 0x0[r29],r10
ram:00051c02  cmp r0,r10
ram:00051c04  be 0x00051c0a
ram:00051c06  jr 0x00051e1a
ram:00051c0a  LAB_ram_00051c0a: ld.bu 0x1[r29],r17
ram:00051c0e  mov 0x1028818,r6
ram:00051c14  addi 0x40,r17,r7
ram:00051c18  zxb r7
ram:00051c1a  jarl 0x00053238,lp
ram:00051c1e  jr 0x00051e1a
ram:00051c22  LAB_ram_00051c22: jarl 0x00050d76,lp
ram:00051c26  mov r10,r6
ram:00051c28  mov 0x8,r7
ram:00051c2a  jarl 0x0002ed06,lp
ram:00051c2e  ld.bu 0x0[r29],r7
ram:00051c32  mov 0xcddc0,r6
ram:00051c38  jarl 0x0002ed62,lp
ram:00051c3c  ld.bu 0x0[r29],r7
ram:00051c40  mov 0x1028818,r6
ram:00051c46  jarl 0x00053238,lp
ram:00051c4a  jr 0x00051e1a
ram:00051c4e  LAB_ram_00051c4e: jarl 0x0005073e,lp
ram:00051c52  mov 0x1,r11
ram:00051c54  movhi 0x1,r10,r18
ram:00051c58  st.b r11,0x78f0[r18]
ram:00051c5c  jarl 0x0005073e,lp
ram:00051c60  mov 0x1,r7
ram:00051c62  movhi 0x1,r10,r18
ram:00051c66  st.b r7,0x78f1[r18]
ram:00051c6a  mov r28,r6
ram:00051c6c  jarl 0x0005f486,lp
ram:00051c70  jr 0x00051e1a
ram:00051c74  LAB_ram_00051c74: jarl 0x0005073e,lp
ram:00051c78  movhi 0x1,r10,r18
ram:00051c7c  st.b r0,0x78f0[r18]
ram:00051c80  jarl 0x0005073e,lp
ram:00051c84  mov 0x1,r7
ram:00051c86  movhi 0x1,r10,r18
ram:00051c8a  st.b r7,0x78f1[r18]
ram:00051c8e  mov r28,r6
ram:00051c90  jarl 0x0005f486,lp
ram:00051c94  jr 0x00051e1a
ram:00051c98  LAB_ram_00051c98: jarl 0x0005073e,lp
ram:00051c9c  movhi 0x1,r10,r18
ram:00051ca0  st.b r0,0x78f1[r18]
ram:00051ca4  jarl 0x0005073e,lp
ram:00051ca8  movhi 0x1,r10,r18
ram:00051cac  ld.w 0x78f4[r18],r7
ram:00051cb0  mov r28,r6
ram:00051cb2  jarl 0x0005f486,lp
ram:00051cb6  jr 0x00051e1a
ram:00051cba  LAB_ram_00051cba: jarl 0x0005073e,lp
ram:00051cbe  ld.bu 0x0[r29],r7
ram:00051cc2  mov r10,r6
ram:00051cc4  jarl 0x00050d32,lp
ram:00051cc8  jr 0x00051e1a
ram:00051ccc  LAB_ram_00051ccc: ld.b 0x0[r29],r15
ram:00051cd0  shr 0x2,r15
ram:00051cd2  bc 0x00051cd8
ram:00051cd4  jr 0x00051e1a
ram:00051cd8  LAB_ram_00051cd8: mov 0x10418a8,r6
ram:00051cde  mov 0xe,r7
ram:00051ce0  jarl 0x000a48be,lp
ram:00051ce4  mov r10,r29
ram:00051ce6  jarl 0x0005073e,lp
ram:00051cea  mov r10,r28
ram:00051cec  mov r29,r6
ram:00051cee  jarl 0x00038eca,lp
ram:00051cf2  shl 0x1,r10
ram:00051cf4  addi 0x2,r10,r8
ram:00051cf8  movhi 0x1,r28,r10
ram:00051cfc  movea 0x78c8,r10,r10
ram:00051d00  addi 0x4,r10,r6
ram:00051d04  mov r29,r7
ram:00051d06  jarl 0x000abd0e,lp
ram:00051d0a  jarl 0x0005073e,lp
ram:00051d0e  movhi 0x1,r10,r10
ram:00051d12  movea 0x5c14,r10,r10
ram:00051d16  movea 0x190,r10,r6
ram:00051d1a  jarl 0x00057bee,lp
ram:00051d1e  jarl 0x0005073e,lp
ram:00051d22  movea 0x4,r10,r6
ram:00051d26  mov 0x0,r7
ram:00051d28  movea 0x3,sp,r8
ram:00051d2c  jarl 0x0004ddc4,lp
ram:00051d30  mov 0x0,r29
ram:00051d32  br 0x00051d54
ram:00051d34  LAB_ram_00051d34: jarl 0x0005073e,lp
ram:00051d38  movea 0x4,r10,r6
ram:00051d3c  mov r29,r7
ram:00051d3e  movea 0x3,sp,r8
ram:00051d42  jarl 0x0004ddc4,lp
ram:00051d46  mov r10,r6
ram:00051d48  cmp r0,r6
ram:00051d4a  be 0x00051d50
ram:00051d4c  jarl 0x000563c4,lp
ram:00051d50  LAB_ram_00051d50: add 0x1,r29
ram:00051d52  zxb r29
ram:00051d54  LAB_ram_00051d54: ld.bu 0x3[sp],r15
ram:00051d58  cmp r15,r29
ram:00051d5a  bc 0x00051d34
ram:00051d5c  jarl 0x0005073e,lp
ram:00051d60  mov r10,r11
ram:00051d62  ld.w 0x0[r11],r10
ram:00051d66  ld.h 0x48[r10],r13
ram:00051d6a  ld.w 0x4c[r10],r12
ram:00051d6e  mov 0x51d7a,lp
ram:00051d74  mov r13,r6
ram:00051d76  add r11,r6
ram:00051d78  jmp [r12]
ram:00051d7a  jarl 0x0005073e,lp
ram:00051d7e  mov r10,r6
ram:00051d80  jarl 0x0004fed0,lp
ram:00051d84  br 0x00051e1a
ram:00051d86  LAB_ram_00051d86: jarl 0x0005073e,lp
ram:00051d8a  movhi 0x1,r10,r6
ram:00051d8e  movea 0x5c14,r6,r6
ram:00051d92  jarl 0x0004f75c,lp
ram:00051d96  ld.w 0x0[r29],r7
ram:00051d9a  ld.hu 0x4[r29],r8
ram:00051d9e  mov r10,r6
ram:00051da0  jarl 0x00062d1e,lp
ram:00051da4  movea 0x102,r0,r6
ram:00051da8  mov 0x0,r7
ram:00051daa  mov 0x0,r8
ram:00051dac  jarl 0x0003a638,lp
ram:00051db0  cmp r0,r10
ram:00051db2  bne 0x00051e1a
ram:00051db4  jarl 0x00050d76,lp
ram:00051db8  mov r10,r6
ram:00051dba  mov 0x1,r7
ram:00051dbc  jarl 0x0002ed06,lp
ram:00051dc0  mov 0xcdd04,r6
ram:00051dc6  jarl 0x0002ed62,lp
ram:00051dca  br 0x00051e1a
ram:00051dcc  LAB_ram_00051dcc: ld.hu 0x6[r29],r9
ram:00051dd0  ld.hu 0x4[r29],r8
ram:00051dd4  ld.hu 0x2[r29],r7
ram:00051dd8  ld.hu 0x0[r29],r6
ram:00051ddc  jarl 0x000ac4f4,lp
ram:00051de0  mov r10,r8
ram:00051de2  movea 0x4,sp,r6
ram:00051de6  mov 0xcdd54,r7
ram:00051dec  jarl 0x000bcaae,lp
ram:00051df0  movea 0x4,sp,r6
ram:00051df4  jarl 0x0002f284,lp
ram:00051df8  br 0x00051e1a
ram:00051dfa  LAB_ram_00051dfa: cmp 0x3,r27
ram:00051dfc  be 0x00051e12
ram:00051dfe  addi -0x31,r27,r0
ram:00051e02  bne 0x00051e1a
ram:00051e04  mov r29,r7
ram:00051e06  movea 0x74,r0,r6
ram:00051e0a  mov 0x4,r8
ram:00051e0c  jarl 0x0003a4e6,lp
ram:00051e10  br 0x00051e1a
ram:00051e12  LAB_ram_00051e12: ld.w 0x0[r29],r6
ram:00051e16  jarl 0x00051892,lp
ram:00051e1a  LAB_ram_00051e1a: ld.w 0x2c[sp],r27
ram:00051e1e  ld.w 0x28[sp],r28
ram:00051e22  ld.w 0x24[sp],r29
ram:00051e26  ld.w 0x30[sp],lp
ram:00051e2a  addi 0x34,sp,sp
ram:00051e2e  jmp [lp]
*/
