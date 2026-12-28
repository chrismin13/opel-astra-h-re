// FUN_ram_00052a52 @ ram:00052a52  (618 bytes)

void FUN_ram_00052a52(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  
  uVar2 = FUN_ram_0006ec72(param_2);
  uVar3 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar3,8);
  log_printf("DeleteFUInfostring: ecuid=0x%x \tfuInEcuMask=0x%x",param_2,uVar2);
  uVar2 = uVar2 & 0xc7ef;
  bVar7 = 0;
  do {
    bVar8 = 0;
    if ((uVar2 & 1) != 0) {
      bVar8 = bVar7;
    }
    if (bVar8 != 0) {
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 100;
        if ((*(char *)(iVar1 + param_1 + 8) != '\0') && (*(byte *)(iVar1 + param_1 + 9) == bVar8)) {
          uVar3 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_pool40[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0xc) + 0xc))
                             (*(short *)(*(int *)(iVar6 + 0xc) + 8) + iVar6);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 1) = 0;
          *(undefined1 *)(iVar6 + 8) = 0;
          piVar5 = (int *)FUN_ram_0005073e();
          (**(code **)(*piVar5 + 0x14))
                    ((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 10));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 0x48);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 0xb4;
        if ((*(char *)(iVar1 + param_1 + 0x1c28) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x1c29) == bVar8)) {
          uVar3 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_pool80[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x1c2c) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x1c2c) + 8) + iVar6 + 0x1c20);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x1c21) = 0;
          *(undefined1 *)(iVar6 + 0x1c28) = 0;
          piVar5 = (int *)FUN_ram_0005073e();
          (**(code **)(*piVar5 + 0x14))
                    ((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x1c2a));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 6);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 100;
        if ((*(char *)(iVar1 + param_1 + 0x2060) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x2061) == bVar8)) {
          uVar3 = FUN_ram_0003c7e0();
          FUN_ram_0002ed06(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_poolPopup40[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x2064) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x2064) + 8) + iVar6 + 0x2058);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x2059) = 0;
          *(undefined1 *)(iVar6 + 0x2060) = 0;
          piVar5 = (int *)FUN_ram_0005073e();
          (**(code **)(*piVar5 + 0x34))
                    ((int)*(short *)(*piVar5 + 0x30) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x2062));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 8);
    }
    uVar2 = uVar2 >> 1;
    bVar7 = bVar7 + 1;
  } while (bVar7 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00052a52  addi -0x20,sp,sp
ram:00052a56  st.w lp,0x1c[sp]
ram:00052a5a  st.w r23,0x18[sp]
ram:00052a5e  st.w r24,0x14[sp]
ram:00052a62  st.w r25,0x10[sp]
ram:00052a66  st.w r26,0xc[sp]
ram:00052a6a  st.w r27,0x8[sp]
ram:00052a6e  st.w r28,0x4[sp]
ram:00052a72  st.w r29,0x0[sp]
ram:00052a76  mov r6,r28
ram:00052a78  mov r7,r29
ram:00052a7a  zxb r29
ram:00052a7c  mov r29,r6
ram:00052a7e  jarl 0x0006ec72,lp
ram:00052a82  mov r10,r26
ram:00052a84  jarl 0x0003c7e0,lp
ram:00052a88  mov r10,r6
ram:00052a8a  mov 0x8,r7
ram:00052a8c  jarl 0x0002ed06,lp
ram:00052a90  mov r29,r7
ram:00052a92  mov r26,r8
ram:00052a94  mov 0xce07c,r6
ram:00052a9a  jarl 0x0002ed62,lp
ram:00052a9e  andi 0xc7ef,r26,r26
ram:00052aa2  mov 0x0,r25
ram:00052aa4  LAB_ram_00052aa4: mov 0x0,r27
ram:00052aa6  andi 0x1,r26,r12
ram:00052aaa  be 0x00052ab0
ram:00052aac  mov r25,r27
ram:00052aae  zxb r27
ram:00052ab0  LAB_ram_00052ab0: cmp r0,r27
ram:00052ab2  bne 0x00052ab8
ram:00052ab4  jr 0x00052c84
ram:00052ab8  LAB_ram_00052ab8: mov 0x0,r29
ram:00052aba  LAB_ram_00052aba: mov r29,r23
ram:00052abc  mul 0x64,r23,r0
ram:00052ac0  mov r23,r10
ram:00052ac2  add r28,r10
ram:00052ac4  ld.bu 0x8[r10],r13
ram:00052ac8  cmp r0,r13
ram:00052aca  be 0x00052b44
ram:00052acc  mov r23,r10
ram:00052ace  add r28,r10
ram:00052ad0  ld.bu 0x9[r10],r11
ram:00052ad4  cmp r27,r11
ram:00052ad6  bne 0x00052b44
ram:00052ad8  jarl 0x0003c7e0,lp
ram:00052adc  mov r10,r6
ram:00052ade  mov 0x8,r7
ram:00052ae0  jarl 0x0002ed06,lp
ram:00052ae4  mov r29,r7
ram:00052ae6  mov r27,r8
ram:00052ae8  mov 0xce024,r6
ram:00052aee  jarl 0x0002ed62,lp
ram:00052af2  mov r23,r24
ram:00052af4  add r28,r24
ram:00052af6  ld.w 0xc[r24],r10
ram:00052afa  ld.h 0x8[r10],r13
ram:00052afe  ld.w 0xc[r10],r12
ram:00052b02  mov 0x52b0e,lp
ram:00052b08  mov r13,r6
ram:00052b0a  add r24,r6
ram:00052b0c  jmp [r12]
ram:00052b0e  st.h r0,0x0[r10]
ram:00052b12  st.b r0,0x1[r24]
ram:00052b16  st.b r0,0x8[r24]
ram:00052b1a  jarl 0x0005073e,lp
ram:00052b1e  add r28,r23
ram:00052b20  ld.bu 0xa[r23],r15
ram:00052b24  mov r10,r11
ram:00052b26  ld.w 0x0[r11],r10
ram:00052b2a  mov r15,r8
ram:00052b2c  mov r27,r16
ram:00052b2e  ld.h 0x10[r10],r17
ram:00052b32  mov r16,r7
ram:00052b34  ld.w 0x14[r10],r14
ram:00052b38  mov 0x52b44,lp
ram:00052b3e  mov r17,r6
ram:00052b40  add r11,r6
ram:00052b42  jmp [r14]
ram:00052b44  LAB_ram_00052b44: add 0x1,r29
ram:00052b46  zxh r29
ram:00052b48  addi -0x48,r29,r0
ram:00052b4c  bnc 0x00052aba
ram:00052b4e  mov 0x0,r29
ram:00052b50  LAB_ram_00052b50: mov r29,r23
ram:00052b52  mul 0xb4,r23,r0
ram:00052b56  mov r23,r11
ram:00052b58  add r28,r11
ram:00052b5a  ld.bu 0x1c28[r11],r17
ram:00052b5e  cmp r0,r17
ram:00052b60  be 0x00052be2
ram:00052b62  mov r23,r10
ram:00052b64  add r28,r10
ram:00052b66  ld.bu 0x1c29[r10],r14
ram:00052b6a  cmp r27,r14
ram:00052b6c  bne 0x00052be2
ram:00052b6e  jarl 0x0003c7e0,lp
ram:00052b72  mov r10,r6
ram:00052b74  mov 0x8,r7
ram:00052b76  jarl 0x0002ed06,lp
ram:00052b7a  mov r29,r7
ram:00052b7c  mov r27,r8
ram:00052b7e  mov 0xce050,r6
ram:00052b84  jarl 0x0002ed62,lp
ram:00052b88  mov r23,r24
ram:00052b8a  add r28,r24
ram:00052b8c  ld.w 0x1c2c[r24],r10
ram:00052b90  ld.h 0x8[r10],r15
ram:00052b94  ld.w 0xc[r10],r14
ram:00052b98  addi 0x1c20,r24,r24
ram:00052b9c  mov 0x52ba8,lp
ram:00052ba2  mov r15,r6
ram:00052ba4  add r24,r6
ram:00052ba6  jmp [r14]
ram:00052ba8  st.h r0,0x0[r10]
ram:00052bac  st.b r0,0x1[r24]
ram:00052bb0  st.b r0,0x8[r24]
ram:00052bb4  jarl 0x0005073e,lp
ram:00052bb8  mov r10,r13
ram:00052bba  ld.w 0x0[r13],r11
ram:00052bbe  mov r27,r17
ram:00052bc0  mov r17,r7
ram:00052bc2  add r28,r23
ram:00052bc4  ld.w 0x14[r11],r15
ram:00052bc8  ld.h 0x10[r11],r10
ram:00052bcc  ld.bu 0x1c2a[r23],r16
ram:00052bd0  addi 0x1c20,r23,r23
ram:00052bd4  mov 0x52be2,lp
ram:00052bda  mov r10,r6
ram:00052bdc  add r13,r6
ram:00052bde  mov r16,r8
ram:00052be0  jmp [r15]
ram:00052be2  LAB_ram_00052be2: add 0x1,r29
ram:00052be4  zxh r29
ram:00052be6  cmp 0x6,r29
ram:00052be8  bc 0x00052b50
ram:00052bea  mov 0x0,r29
ram:00052bec  LAB_ram_00052bec: mov r29,r23
ram:00052bee  mul 0x64,r23,r0
ram:00052bf2  mov r23,r10
ram:00052bf4  add r28,r10
ram:00052bf6  ld.bu 0x2060[r10],r10
ram:00052bfa  cmp r0,r10
ram:00052bfc  be 0x00052c7c
ram:00052bfe  mov r23,r10
ram:00052c00  add r28,r10
ram:00052c02  ld.bu 0x2061[r10],r15
ram:00052c06  cmp r27,r15
ram:00052c08  bne 0x00052c7c
ram:00052c0a  jarl 0x0003c7e0,lp
ram:00052c0e  mov r10,r6
ram:00052c10  mov 0x8,r7
ram:00052c12  jarl 0x0002ed06,lp
ram:00052c16  mov r29,r7
ram:00052c18  mov r27,r8
ram:00052c1a  mov 0xce0b0,r6
ram:00052c20  jarl 0x0002ed62,lp
ram:00052c24  mov r23,r24
ram:00052c26  add r28,r24
ram:00052c28  ld.w 0x2064[r24],r10
ram:00052c2c  ld.h 0x8[r10],r16
ram:00052c30  ld.w 0xc[r10],r15
ram:00052c34  addi 0x2058,r24,r24
ram:00052c38  mov 0x52c44,lp
ram:00052c3e  mov r16,r6
ram:00052c40  add r24,r6
ram:00052c42  jmp [r15]
ram:00052c44  st.h r0,0x0[r10]
ram:00052c48  st.b r0,0x1[r24]
ram:00052c4c  st.b r0,0x8[r24]
ram:00052c50  jarl 0x0005073e,lp
ram:00052c54  ld.w 0x0[r10],r12
ram:00052c58  add r28,r23
ram:00052c5a  ld.bu 0x2062[r23],r17
ram:00052c5e  addi 0x2058,r23,r23
ram:00052c62  ld.h 0x30[r12],r11
ram:00052c66  ld.w 0x34[r12],r16
ram:00052c6a  mov r17,r8
ram:00052c6c  mov 0x52c7c,lp
ram:00052c72  mov r11,r6
ram:00052c74  add r10,r6
ram:00052c76  mov r27,r10
ram:00052c78  mov r10,r7
ram:00052c7a  jmp [r16]
ram:00052c7c  LAB_ram_00052c7c: add 0x1,r29
ram:00052c7e  zxh r29
ram:00052c80  cmp 0x8,r29
ram:00052c82  bc 0x00052bec
ram:00052c84  LAB_ram_00052c84: shr 0x1,r26
ram:00052c86  zxh r26
ram:00052c88  add 0x1,r25
ram:00052c8a  zxb r25
ram:00052c8c  addi -0x10,r25,r0
ram:00052c90  bc 0x00052c96
ram:00052c92  jr 0x00052aa4
ram:00052c96  LAB_ram_00052c96: ld.w 0x18[sp],r23
ram:00052c9a  ld.w 0x14[sp],r24
ram:00052c9e  ld.w 0x10[sp],r25
ram:00052ca2  ld.w 0xc[sp],r26
ram:00052ca6  ld.w 0x8[sp],r27
ram:00052caa  ld.w 0x4[sp],r28
ram:00052cae  ld.w 0x0[sp],r29
ram:00052cb2  ld.w 0x1c[sp],lp
ram:00052cb6  addi 0x20,sp,sp
ram:00052cba  jmp [lp]
*/
