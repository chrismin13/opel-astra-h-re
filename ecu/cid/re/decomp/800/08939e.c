// CFuCC_SelectNext @ ram:0008939e  (502 bytes)

/* Next message: class 190 before 70, waiting before shown, then the smallest priority number */

int CFuCC_SelectNext(int param_1)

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
      log_begin(0x10,2);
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
  os_schedule();
  return iVar4;
}


/* ---- disassembly ----
ram:0008939e  addi -0x18,sp,sp
ram:000893a2  st.w lp,0x14[sp]
ram:000893a6  st.w r25,0x10[sp]
ram:000893aa  st.w r26,0xc[sp]
ram:000893ae  st.w r27,0x8[sp]
ram:000893b2  st.w r28,0x4[sp]
ram:000893b6  st.w r29,0x0[sp]
ram:000893ba  mov r6,r29
ram:000893bc  mov 0x0,r26
ram:000893be  mov 0x0,r28
ram:000893c0  movea 0xbe,r0,r27
ram:000893c4  mov 0x1,r25
ram:000893c6  ld.w 0xa00[r29],r17
ram:000893ca  cmp r0,r17
ram:000893cc  bne 0x00089414
ram:000893ce  ld.bu 0x1070[r29],r16
ram:000893d2  cmp r0,r16
ram:000893d4  bnh 0x000893e0
ram:000893d6  mov 0x1,r28
ram:000893d8  movea 0xbe,r0,r27
ram:000893dc  jr 0x000894d8
ram:000893e0  LAB_ram_000893e0: ld.bu 0x1072[r29],r15
ram:000893e4  cmp r0,r15
ram:000893e6  bnh 0x000893f0
ram:000893e8  mov 0x2,r28
ram:000893ea  movea 0xbe,r0,r27
ram:000893ee  br 0x000894d8
ram:000893f0  LAB_ram_000893f0: ld.bu 0x1071[r29],r14
ram:000893f4  cmp r0,r14
ram:000893f6  bnh 0x00089400
ram:000893f8  mov 0x1,r28
ram:000893fa  movea 0x46,r0,r27
ram:000893fe  br 0x000894d8
ram:00089400  LAB_ram_00089400: ld.bu 0x1073[r29],r13
ram:00089404  cmp r0,r13
ram:00089406  bnh 0x00089410
ram:00089408  mov 0x2,r28
ram:0008940a  movea 0x46,r0,r27
ram:0008940e  br 0x000894d8
ram:00089410  LAB_ram_00089410: mov 0x0,r25
ram:00089412  br 0x000894d8
ram:00089414  LAB_ram_00089414: ld.w 0xa00[r29],r12
ram:00089418  ld.w 0x4[r12],r10
ram:0008941c  cmp 0x1,r10
ram:0008941e  be 0x00089426
ram:00089420  cmp 0x2,r10
ram:00089422  be 0x0008948e
ram:00089424  br 0x000894c4
ram:00089426  LAB_ram_00089426: ld.bu 0x1070[r29],r11
ram:0008942a  cmp r0,r11
ram:0008942c  bnh 0x00089436
ram:0008942e  mov 0x1,r28
ram:00089430  movea 0xbe,r0,r27
ram:00089434  br 0x000894d8
ram:00089436  LAB_ram_00089436: ld.bu 0x1072[r29],r10
ram:0008943a  cmp r0,r10
ram:0008943c  bnh 0x00089446
ram:0008943e  mov 0x2,r28
ram:00089440  movea 0xbe,r0,r27
ram:00089444  br 0x000894d8
ram:00089446  LAB_ram_00089446: ld.bu 0x1071[r29],r17
ram:0008944a  cmp r0,r17
ram:0008944c  bnh 0x00089468
ram:0008944e  ld.w 0xa00[r29],r16
ram:00089452  ld.w 0x8[r16],r10
ram:00089456  ld.w 0xc[r10],r15
ram:0008945a  addi -0xbe,r15,r0
ram:0008945e  be 0x00089468
ram:00089460  mov 0x1,r28
ram:00089462  movea 0x46,r0,r27
ram:00089466  br 0x000894d8
ram:00089468  LAB_ram_00089468: ld.bu 0x1073[r29],r14
ram:0008946c  cmp r0,r14
ram:0008946e  bnh 0x0008948a
ram:00089470  ld.w 0xa00[r29],r13
ram:00089474  ld.w 0x8[r13],r10
ram:00089478  ld.w 0xc[r10],r12
ram:0008947c  addi -0xbe,r12,r0
ram:00089480  be 0x0008948a
ram:00089482  mov 0x2,r28
ram:00089484  movea 0x46,r0,r27
ram:00089488  br 0x000894d8
ram:0008948a  LAB_ram_0008948a: mov 0x0,r25
ram:0008948c  br 0x000894d8
ram:0008948e  LAB_ram_0008948e: ld.bu 0x1070[r29],r11
ram:00089492  cmp r0,r11
ram:00089494  bnh 0x0008949e
ram:00089496  mov 0x1,r28
ram:00089498  movea 0xbe,r0,r27
ram:0008949c  br 0x000894d8
ram:0008949e  LAB_ram_0008949e: ld.bu 0x1071[r29],r10
ram:000894a2  cmp r0,r10
ram:000894a4  bnh 0x000894c0
ram:000894a6  ld.w 0xa00[r29],r17
ram:000894aa  ld.w 0x8[r17],r10
ram:000894ae  ld.w 0xc[r10],r16
ram:000894b2  addi -0xbe,r16,r0
ram:000894b6  be 0x000894c0
ram:000894b8  mov 0x1,r28
ram:000894ba  movea 0x46,r0,r27
ram:000894be  br 0x000894d8
ram:000894c0  LAB_ram_000894c0: mov 0x0,r25
ram:000894c2  br 0x000894d8
ram:000894c4  LAB_ram_000894c4: movea 0x10,r0,r6
ram:000894c8  mov 0x2,r7
ram:000894ca  jarl 0x0002e1d6,lp
ram:000894ce  mov 0xd41b0,r6
ram:000894d4  jarl 0x0002e21e,lp
ram:000894d8  LAB_ram_000894d8: mov 0x0,r9
ram:000894da  br 0x0008955e
ram:000894dc  LAB_ram_000894dc: mulhi 0x18,r9,r15
ram:000894e0  movea 0x5b0,r29,r13
ram:000894e4  mov r15,r14
ram:000894e6  add r13,r14
ram:000894e8  ld.w 0xa00[r29],r12
ram:000894ec  cmp r14,r12
ram:000894ee  be 0x0008955a
ram:000894f0  mulhi 0x18,r9,r11
ram:000894f4  movea 0x5b0,r29,r17
ram:000894f8  mov r11,r10
ram:000894fa  add r17,r10
ram:000894fc  ld.w 0x4[r10],r16
ram:00089500  cmp r28,r16
ram:00089502  bne 0x0008955a
ram:00089504  mulhi 0x18,r9,r15
ram:00089508  movea 0x5b0,r29,r13
ram:0008950c  mov r15,r14
ram:0008950e  add r13,r14
ram:00089510  ld.w 0x8[r14],r10
ram:00089514  ld.w 0xc[r10],r12
ram:00089518  cmp r27,r12
ram:0008951a  bne 0x0008955a
ram:0008951c  cmp r0,r26
ram:0008951e  bne 0x0008952e
ram:00089520  mulhi 0x18,r9,r11
ram:00089524  movea 0x5b0,r29,r10
ram:00089528  mov r11,r26
ram:0008952a  add r10,r26
ram:0008952c  br 0x0008955a
ram:0008952e  LAB_ram_0008952e: mulhi 0x18,r9,r17
ram:00089532  movea 0x5b0,r29,r15
ram:00089536  mov r17,r16
ram:00089538  add r15,r16
ram:0008953a  ld.w 0x8[r16],r10
ram:0008953e  ld.w 0x8[r26],r11
ram:00089542  ld.bu 0x9[r10],r14
ram:00089546  ld.bu 0x9[r11],r13
ram:0008954a  cmp r13,r14
ram:0008954c  bnc 0x0008955a
ram:0008954e  mulhi 0x18,r9,r12
ram:00089552  movea 0x5b0,r29,r11
ram:00089556  mov r12,r26
ram:00089558  add r11,r26
ram:0008955a  LAB_ram_0008955a: add 0x1,r9
ram:0008955c  zxb r9
ram:0008955e  LAB_ram_0008955e: mov r9,r10
ram:00089560  addi -0x2e,r10,r0
ram:00089564  bnc 0x00089568
ram:00089566  br 0x0008956e
ram:00089568  LAB_ram_00089568: mov r25,r17
ram:0008956a  cmp r0,r17
ram:0008956c  bne 0x000894dc
ram:0008956e  LAB_ram_0008956e: jarl 0x00008ac0,lp
ram:00089572  mov r26,r11
ram:00089574  mov r11,r10
ram:00089576  ld.w 0x14[sp],lp
ram:0008957a  ld.w 0x0[sp],r29
ram:0008957e  ld.w 0x4[sp],r28
ram:00089582  ld.w 0x8[sp],r27
ram:00089586  ld.w 0xc[sp],r26
ram:0008958a  ld.w 0x10[sp],r25
ram:0008958e  addi 0x18,sp,sp
ram:00089592  jmp [lp]
*/
