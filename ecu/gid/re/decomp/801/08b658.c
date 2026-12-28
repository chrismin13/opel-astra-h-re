// FUN_ram_0008b658 @ ram:0008b658  (502 bytes)

int FUN_ram_0008b658(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar6 = 0;
  iVar5 = 0xbe;
  bVar1 = true;
  if (*(int *)(param_1 + 0xa00) == 0) {
    if (*(char *)(param_1 + 0x1070) == '\0') {
      if (*(char *)(param_1 + 0x1072) == '\0') {
        if (*(char *)(param_1 + 0x1071) == '\0') {
          if (*(char *)(param_1 + 0x1073) == '\0') {
            bVar1 = false;
          }
          else {
            iVar6 = 2;
            iVar5 = 0x46;
          }
        }
        else {
          iVar6 = 1;
          iVar5 = 0x46;
        }
      }
      else {
        iVar6 = 2;
        iVar5 = 0xbe;
      }
    }
    else {
      iVar6 = 1;
      iVar5 = 0xbe;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0xa00) + 4);
    if (iVar3 == 1) {
      if (*(char *)(param_1 + 0x1070) == '\0') {
        if (*(char *)(param_1 + 0x1072) == '\0') {
          if ((*(char *)(param_1 + 0x1071) == '\0') ||
             (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
            if ((*(char *)(param_1 + 0x1073) == '\0') ||
               (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
              bVar1 = false;
            }
            else {
              iVar6 = 2;
              iVar5 = 0x46;
            }
          }
          else {
            iVar6 = 1;
            iVar5 = 0x46;
          }
        }
        else {
          iVar6 = 2;
          iVar5 = 0xbe;
        }
      }
      else {
        iVar6 = 1;
        iVar5 = 0xbe;
      }
    }
    else if (iVar3 == 2) {
      if (*(char *)(param_1 + 0x1070) == '\0') {
        if ((*(char *)(param_1 + 0x1071) == '\0') ||
           (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe)) {
          bVar1 = false;
        }
        else {
          iVar6 = 1;
          iVar5 = 0x46;
        }
      }
      else {
        iVar6 = 1;
        iVar5 = 0xbe;
      }
    }
    else {
      FUN_ram_0002ea78(0x10,2);
      log_printf("Wrong message state");
    }
  }
  uVar2 = 0;
  while ((uVar2 < 0x2e && (bVar1))) {
    if ((*(int *)(param_1 + 0xa00) != uVar2 * 0x18 + param_1 + 0x5b0) &&
       ((*(int *)(uVar2 * 0x18 + param_1 + 0x5b4) == iVar6 &&
        (*(int *)(*(int *)(uVar2 * 0x18 + param_1 + 0x5b8) + 0xc) == iVar5)))) {
      if (iVar4 == 0) {
        iVar4 = uVar2 * 0x18 + param_1 + 0x5b0;
      }
      else if (*(byte *)(*(int *)(uVar2 * 0x18 + param_1 + 0x5b8) + 9) <
               *(byte *)(*(int *)(iVar4 + 8) + 9)) {
        iVar4 = uVar2 * 0x18 + param_1 + 0x5b0;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  FUN_ram_00008a18();
  return iVar4;
}


/* ---- disassembly ----
ram:0008b658  addi -0x18,sp,sp
ram:0008b65c  st.w lp,0x14[sp]
ram:0008b660  st.w r25,0x10[sp]
ram:0008b664  st.w r26,0xc[sp]
ram:0008b668  st.w r27,0x8[sp]
ram:0008b66c  st.w r28,0x4[sp]
ram:0008b670  st.w r29,0x0[sp]
ram:0008b674  mov r6,r29
ram:0008b676  mov 0x0,r26
ram:0008b678  mov 0x0,r28
ram:0008b67a  movea 0xbe,r0,r27
ram:0008b67e  mov 0x1,r25
ram:0008b680  ld.w 0xa00[r29],r17
ram:0008b684  cmp r0,r17
ram:0008b686  bne 0x0008b6ce
ram:0008b688  ld.bu 0x1070[r29],r16
ram:0008b68c  cmp r0,r16
ram:0008b68e  bnh 0x0008b69a
ram:0008b690  mov 0x1,r28
ram:0008b692  movea 0xbe,r0,r27
ram:0008b696  jr 0x0008b792
ram:0008b69a  LAB_ram_0008b69a: ld.bu 0x1072[r29],r15
ram:0008b69e  cmp r0,r15
ram:0008b6a0  bnh 0x0008b6aa
ram:0008b6a2  mov 0x2,r28
ram:0008b6a4  movea 0xbe,r0,r27
ram:0008b6a8  br 0x0008b792
ram:0008b6aa  LAB_ram_0008b6aa: ld.bu 0x1071[r29],r14
ram:0008b6ae  cmp r0,r14
ram:0008b6b0  bnh 0x0008b6ba
ram:0008b6b2  mov 0x1,r28
ram:0008b6b4  movea 0x46,r0,r27
ram:0008b6b8  br 0x0008b792
ram:0008b6ba  LAB_ram_0008b6ba: ld.bu 0x1073[r29],r13
ram:0008b6be  cmp r0,r13
ram:0008b6c0  bnh 0x0008b6ca
ram:0008b6c2  mov 0x2,r28
ram:0008b6c4  movea 0x46,r0,r27
ram:0008b6c8  br 0x0008b792
ram:0008b6ca  LAB_ram_0008b6ca: mov 0x0,r25
ram:0008b6cc  br 0x0008b792
ram:0008b6ce  LAB_ram_0008b6ce: ld.w 0xa00[r29],r12
ram:0008b6d2  ld.w 0x4[r12],r10
ram:0008b6d6  cmp 0x1,r10
ram:0008b6d8  be 0x0008b6e0
ram:0008b6da  cmp 0x2,r10
ram:0008b6dc  be 0x0008b748
ram:0008b6de  br 0x0008b77e
ram:0008b6e0  LAB_ram_0008b6e0: ld.bu 0x1070[r29],r11
ram:0008b6e4  cmp r0,r11
ram:0008b6e6  bnh 0x0008b6f0
ram:0008b6e8  mov 0x1,r28
ram:0008b6ea  movea 0xbe,r0,r27
ram:0008b6ee  br 0x0008b792
ram:0008b6f0  LAB_ram_0008b6f0: ld.bu 0x1072[r29],r10
ram:0008b6f4  cmp r0,r10
ram:0008b6f6  bnh 0x0008b700
ram:0008b6f8  mov 0x2,r28
ram:0008b6fa  movea 0xbe,r0,r27
ram:0008b6fe  br 0x0008b792
ram:0008b700  LAB_ram_0008b700: ld.bu 0x1071[r29],r17
ram:0008b704  cmp r0,r17
ram:0008b706  bnh 0x0008b722
ram:0008b708  ld.w 0xa00[r29],r16
ram:0008b70c  ld.w 0x8[r16],r10
ram:0008b710  ld.w 0xc[r10],r15
ram:0008b714  addi -0xbe,r15,r0
ram:0008b718  be 0x0008b722
ram:0008b71a  mov 0x1,r28
ram:0008b71c  movea 0x46,r0,r27
ram:0008b720  br 0x0008b792
ram:0008b722  LAB_ram_0008b722: ld.bu 0x1073[r29],r14
ram:0008b726  cmp r0,r14
ram:0008b728  bnh 0x0008b744
ram:0008b72a  ld.w 0xa00[r29],r13
ram:0008b72e  ld.w 0x8[r13],r10
ram:0008b732  ld.w 0xc[r10],r12
ram:0008b736  addi -0xbe,r12,r0
ram:0008b73a  be 0x0008b744
ram:0008b73c  mov 0x2,r28
ram:0008b73e  movea 0x46,r0,r27
ram:0008b742  br 0x0008b792
ram:0008b744  LAB_ram_0008b744: mov 0x0,r25
ram:0008b746  br 0x0008b792
ram:0008b748  LAB_ram_0008b748: ld.bu 0x1070[r29],r11
ram:0008b74c  cmp r0,r11
ram:0008b74e  bnh 0x0008b758
ram:0008b750  mov 0x1,r28
ram:0008b752  movea 0xbe,r0,r27
ram:0008b756  br 0x0008b792
ram:0008b758  LAB_ram_0008b758: ld.bu 0x1071[r29],r10
ram:0008b75c  cmp r0,r10
ram:0008b75e  bnh 0x0008b77a
ram:0008b760  ld.w 0xa00[r29],r17
ram:0008b764  ld.w 0x8[r17],r10
ram:0008b768  ld.w 0xc[r10],r16
ram:0008b76c  addi -0xbe,r16,r0
ram:0008b770  be 0x0008b77a
ram:0008b772  mov 0x1,r28
ram:0008b774  movea 0x46,r0,r27
ram:0008b778  br 0x0008b792
ram:0008b77a  LAB_ram_0008b77a: mov 0x0,r25
ram:0008b77c  br 0x0008b792
ram:0008b77e  LAB_ram_0008b77e: movea 0x10,r0,r6
ram:0008b782  mov 0x2,r7
ram:0008b784  jarl 0x0002ea78,lp
ram:0008b788  mov 0xd9a94,r6
ram:0008b78e  jarl 0x0002eac0,lp
ram:0008b792  LAB_ram_0008b792: mov 0x0,r9
ram:0008b794  br 0x0008b818
ram:0008b796  LAB_ram_0008b796: mulhi 0x18,r9,r15
ram:0008b79a  movea 0x5b0,r29,r13
ram:0008b79e  mov r15,r14
ram:0008b7a0  add r13,r14
ram:0008b7a2  ld.w 0xa00[r29],r12
ram:0008b7a6  cmp r14,r12
ram:0008b7a8  be 0x0008b814
ram:0008b7aa  mulhi 0x18,r9,r11
ram:0008b7ae  movea 0x5b0,r29,r17
ram:0008b7b2  mov r11,r10
ram:0008b7b4  add r17,r10
ram:0008b7b6  ld.w 0x4[r10],r16
ram:0008b7ba  cmp r28,r16
ram:0008b7bc  bne 0x0008b814
ram:0008b7be  mulhi 0x18,r9,r15
ram:0008b7c2  movea 0x5b0,r29,r13
ram:0008b7c6  mov r15,r14
ram:0008b7c8  add r13,r14
ram:0008b7ca  ld.w 0x8[r14],r10
ram:0008b7ce  ld.w 0xc[r10],r12
ram:0008b7d2  cmp r27,r12
ram:0008b7d4  bne 0x0008b814
ram:0008b7d6  cmp r0,r26
ram:0008b7d8  bne 0x0008b7e8
ram:0008b7da  mulhi 0x18,r9,r11
ram:0008b7de  movea 0x5b0,r29,r10
ram:0008b7e2  mov r11,r26
ram:0008b7e4  add r10,r26
ram:0008b7e6  br 0x0008b814
ram:0008b7e8  LAB_ram_0008b7e8: mulhi 0x18,r9,r17
ram:0008b7ec  movea 0x5b0,r29,r15
ram:0008b7f0  mov r17,r16
ram:0008b7f2  add r15,r16
ram:0008b7f4  ld.w 0x8[r16],r10
ram:0008b7f8  ld.w 0x8[r26],r11
ram:0008b7fc  ld.bu 0x9[r10],r14
ram:0008b800  ld.bu 0x9[r11],r13
ram:0008b804  cmp r13,r14
ram:0008b806  bnc 0x0008b814
ram:0008b808  mulhi 0x18,r9,r12
ram:0008b80c  movea 0x5b0,r29,r11
ram:0008b810  mov r12,r26
ram:0008b812  add r11,r26
ram:0008b814  LAB_ram_0008b814: add 0x1,r9
ram:0008b816  zxb r9
ram:0008b818  LAB_ram_0008b818: mov r9,r10
ram:0008b81a  addi -0x2e,r10,r0
ram:0008b81e  bnc 0x0008b822
ram:0008b820  br 0x0008b828
ram:0008b822  LAB_ram_0008b822: mov r25,r17
ram:0008b824  cmp r0,r17
ram:0008b826  bne 0x0008b796
ram:0008b828  LAB_ram_0008b828: jarl 0x00008a18,lp
ram:0008b82c  mov r26,r11
ram:0008b82e  mov r11,r10
ram:0008b830  ld.w 0x14[sp],lp
ram:0008b834  ld.w 0x0[sp],r29
ram:0008b838  ld.w 0x4[sp],r28
ram:0008b83c  ld.w 0x8[sp],r27
ram:0008b840  ld.w 0xc[sp],r26
ram:0008b844  ld.w 0x10[sp],r25
ram:0008b848  addi 0x18,sp,sp
ram:0008b84c  jmp [lp]
*/
