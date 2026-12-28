// FUN_ram_00052a8c @ ram:00052a8c  (618 bytes)

void FUN_ram_00052a8c(int param_1,undefined1 param_2)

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
  
  uVar2 = FUN_ram_0006ed2e(param_2);
  uVar3 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar3,8);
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
          uVar3 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_pool40[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0xc) + 0xc))
                             (*(short *)(*(int *)(iVar6 + 0xc) + 8) + iVar6);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 1) = 0;
          *(undefined1 *)(iVar6 + 8) = 0;
          piVar5 = (int *)FUN_ram_00050760();
          (**(code **)(*piVar5 + 0x14))
                    ((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 10));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 0x4b);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 0xb4;
        if ((*(char *)(iVar1 + param_1 + 0x1d54) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x1d55) == bVar8)) {
          uVar3 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_pool80[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x1d58) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x1d58) + 8) + iVar6 + 0x1d4c);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x1d4d) = 0;
          *(undefined1 *)(iVar6 + 0x1d54) = 0;
          piVar5 = (int *)FUN_ram_00050760();
          (**(code **)(*piVar5 + 0x14))
                    ((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x1d56));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 6);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 100;
        if ((*(char *)(iVar1 + param_1 + 0x218c) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x218d) == bVar8)) {
          uVar3 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_poolPopup40[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x2190) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x2190) + 8) + iVar6 + 0x2184);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x2185) = 0;
          *(undefined1 *)(iVar6 + 0x218c) = 0;
          piVar5 = (int *)FUN_ram_00050760();
          (**(code **)(*piVar5 + 0x34))
                    ((int)*(short *)(*piVar5 + 0x30) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x218e));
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
ram:00052a8c  addi -0x20,sp,sp
ram:00052a90  st.w lp,0x1c[sp]
ram:00052a94  st.w r23,0x18[sp]
ram:00052a98  st.w r24,0x14[sp]
ram:00052a9c  st.w r25,0x10[sp]
ram:00052aa0  st.w r26,0xc[sp]
ram:00052aa4  st.w r27,0x8[sp]
ram:00052aa8  st.w r28,0x4[sp]
ram:00052aac  st.w r29,0x0[sp]
ram:00052ab0  mov r6,r28
ram:00052ab2  mov r7,r29
ram:00052ab4  zxb r29
ram:00052ab6  mov r29,r6
ram:00052ab8  jarl 0x0006ed2e,lp
ram:00052abc  mov r10,r26
ram:00052abe  jarl 0x0003c54a,lp
ram:00052ac2  mov r10,r6
ram:00052ac4  mov 0x8,r7
ram:00052ac6  jarl 0x0002ea64,lp
ram:00052aca  mov r29,r7
ram:00052acc  mov r26,r8
ram:00052ace  mov 0xcf0a0,r6
ram:00052ad4  jarl 0x0002eac0,lp
ram:00052ad8  andi 0xc7ef,r26,r26
ram:00052adc  mov 0x0,r25
ram:00052ade  LAB_ram_00052ade: mov 0x0,r27
ram:00052ae0  andi 0x1,r26,r12
ram:00052ae4  be 0x00052aea
ram:00052ae6  mov r25,r27
ram:00052ae8  zxb r27
ram:00052aea  LAB_ram_00052aea: cmp r0,r27
ram:00052aec  bne 0x00052af2
ram:00052aee  jr 0x00052cbe
ram:00052af2  LAB_ram_00052af2: mov 0x0,r29
ram:00052af4  LAB_ram_00052af4: mov r29,r23
ram:00052af6  mul 0x64,r23,r0
ram:00052afa  mov r23,r10
ram:00052afc  add r28,r10
ram:00052afe  ld.bu 0x8[r10],r13
ram:00052b02  cmp r0,r13
ram:00052b04  be 0x00052b7e
ram:00052b06  mov r23,r10
ram:00052b08  add r28,r10
ram:00052b0a  ld.bu 0x9[r10],r11
ram:00052b0e  cmp r27,r11
ram:00052b10  bne 0x00052b7e
ram:00052b12  jarl 0x0003c54a,lp
ram:00052b16  mov r10,r6
ram:00052b18  mov 0x8,r7
ram:00052b1a  jarl 0x0002ea64,lp
ram:00052b1e  mov r29,r7
ram:00052b20  mov r27,r8
ram:00052b22  mov 0xcf048,r6
ram:00052b28  jarl 0x0002eac0,lp
ram:00052b2c  mov r23,r24
ram:00052b2e  add r28,r24
ram:00052b30  ld.w 0xc[r24],r10
ram:00052b34  ld.h 0x8[r10],r13
ram:00052b38  ld.w 0xc[r10],r12
ram:00052b3c  mov 0x52b48,lp
ram:00052b42  mov r13,r6
ram:00052b44  add r24,r6
ram:00052b46  jmp [r12]
ram:00052b48  st.h r0,0x0[r10]
ram:00052b4c  st.b r0,0x1[r24]
ram:00052b50  st.b r0,0x8[r24]
ram:00052b54  jarl 0x00050760,lp
ram:00052b58  add r28,r23
ram:00052b5a  ld.bu 0xa[r23],r15
ram:00052b5e  mov r10,r11
ram:00052b60  ld.w 0x0[r11],r10
ram:00052b64  mov r15,r8
ram:00052b66  mov r27,r16
ram:00052b68  ld.h 0x10[r10],r17
ram:00052b6c  mov r16,r7
ram:00052b6e  ld.w 0x14[r10],r14
ram:00052b72  mov 0x52b7e,lp
ram:00052b78  mov r17,r6
ram:00052b7a  add r11,r6
ram:00052b7c  jmp [r14]
ram:00052b7e  LAB_ram_00052b7e: add 0x1,r29
ram:00052b80  zxh r29
ram:00052b82  addi -0x4b,r29,r0
ram:00052b86  bnc 0x00052af4
ram:00052b88  mov 0x0,r29
ram:00052b8a  LAB_ram_00052b8a: mov r29,r23
ram:00052b8c  mul 0xb4,r23,r0
ram:00052b90  mov r23,r11
ram:00052b92  add r28,r11
ram:00052b94  ld.bu 0x1d54[r11],r17
ram:00052b98  cmp r0,r17
ram:00052b9a  be 0x00052c1c
ram:00052b9c  mov r23,r10
ram:00052b9e  add r28,r10
ram:00052ba0  ld.bu 0x1d55[r10],r14
ram:00052ba4  cmp r27,r14
ram:00052ba6  bne 0x00052c1c
ram:00052ba8  jarl 0x0003c54a,lp
ram:00052bac  mov r10,r6
ram:00052bae  mov 0x8,r7
ram:00052bb0  jarl 0x0002ea64,lp
ram:00052bb4  mov r29,r7
ram:00052bb6  mov r27,r8
ram:00052bb8  mov 0xcf074,r6
ram:00052bbe  jarl 0x0002eac0,lp
ram:00052bc2  mov r23,r24
ram:00052bc4  add r28,r24
ram:00052bc6  ld.w 0x1d58[r24],r10
ram:00052bca  ld.h 0x8[r10],r15
ram:00052bce  ld.w 0xc[r10],r14
ram:00052bd2  addi 0x1d4c,r24,r24
ram:00052bd6  mov 0x52be2,lp
ram:00052bdc  mov r15,r6
ram:00052bde  add r24,r6
ram:00052be0  jmp [r14]
ram:00052be2  st.h r0,0x0[r10]
ram:00052be6  st.b r0,0x1[r24]
ram:00052bea  st.b r0,0x8[r24]
ram:00052bee  jarl 0x00050760,lp
ram:00052bf2  mov r10,r13
ram:00052bf4  ld.w 0x0[r13],r11
ram:00052bf8  mov r27,r17
ram:00052bfa  mov r17,r7
ram:00052bfc  add r28,r23
ram:00052bfe  ld.w 0x14[r11],r15
ram:00052c02  ld.h 0x10[r11],r10
ram:00052c06  ld.bu 0x1d56[r23],r16
ram:00052c0a  addi 0x1d4c,r23,r23
ram:00052c0e  mov 0x52c1c,lp
ram:00052c14  mov r10,r6
ram:00052c16  add r13,r6
ram:00052c18  mov r16,r8
ram:00052c1a  jmp [r15]
ram:00052c1c  LAB_ram_00052c1c: add 0x1,r29
ram:00052c1e  zxh r29
ram:00052c20  cmp 0x6,r29
ram:00052c22  bc 0x00052b8a
ram:00052c24  mov 0x0,r29
ram:00052c26  LAB_ram_00052c26: mov r29,r23
ram:00052c28  mul 0x64,r23,r0
ram:00052c2c  mov r23,r10
ram:00052c2e  add r28,r10
ram:00052c30  ld.bu 0x218c[r10],r10
ram:00052c34  cmp r0,r10
ram:00052c36  be 0x00052cb6
ram:00052c38  mov r23,r10
ram:00052c3a  add r28,r10
ram:00052c3c  ld.bu 0x218d[r10],r15
ram:00052c40  cmp r27,r15
ram:00052c42  bne 0x00052cb6
ram:00052c44  jarl 0x0003c54a,lp
ram:00052c48  mov r10,r6
ram:00052c4a  mov 0x8,r7
ram:00052c4c  jarl 0x0002ea64,lp
ram:00052c50  mov r29,r7
ram:00052c52  mov r27,r8
ram:00052c54  mov 0xcf0d4,r6
ram:00052c5a  jarl 0x0002eac0,lp
ram:00052c5e  mov r23,r24
ram:00052c60  add r28,r24
ram:00052c62  ld.w 0x2190[r24],r10
ram:00052c66  ld.h 0x8[r10],r16
ram:00052c6a  ld.w 0xc[r10],r15
ram:00052c6e  addi 0x2184,r24,r24
ram:00052c72  mov 0x52c7e,lp
ram:00052c78  mov r16,r6
ram:00052c7a  add r24,r6
ram:00052c7c  jmp [r15]
ram:00052c7e  st.h r0,0x0[r10]
ram:00052c82  st.b r0,0x1[r24]
ram:00052c86  st.b r0,0x8[r24]
ram:00052c8a  jarl 0x00050760,lp
ram:00052c8e  ld.w 0x0[r10],r12
ram:00052c92  add r28,r23
ram:00052c94  ld.bu 0x218e[r23],r17
ram:00052c98  addi 0x2184,r23,r23
ram:00052c9c  ld.h 0x30[r12],r11
ram:00052ca0  ld.w 0x34[r12],r16
ram:00052ca4  mov r17,r8
ram:00052ca6  mov 0x52cb6,lp
ram:00052cac  mov r11,r6
ram:00052cae  add r10,r6
ram:00052cb0  mov r27,r10
ram:00052cb2  mov r10,r7
ram:00052cb4  jmp [r16]
ram:00052cb6  LAB_ram_00052cb6: add 0x1,r29
ram:00052cb8  zxh r29
ram:00052cba  cmp 0x8,r29
ram:00052cbc  bc 0x00052c26
ram:00052cbe  LAB_ram_00052cbe: shr 0x1,r26
ram:00052cc0  zxh r26
ram:00052cc2  add 0x1,r25
ram:00052cc4  zxb r25
ram:00052cc6  addi -0x10,r25,r0
ram:00052cca  bc 0x00052cd0
ram:00052ccc  jr 0x00052ade
ram:00052cd0  LAB_ram_00052cd0: ld.w 0x18[sp],r23
ram:00052cd4  ld.w 0x14[sp],r24
ram:00052cd8  ld.w 0x10[sp],r25
ram:00052cdc  ld.w 0xc[sp],r26
ram:00052ce0  ld.w 0x8[sp],r27
ram:00052ce4  ld.w 0x4[sp],r28
ram:00052ce8  ld.w 0x0[sp],r29
ram:00052cec  ld.w 0x1c[sp],lp
ram:00052cf0  addi 0x20,sp,sp
ram:00052cf4  jmp [lp]
*/
