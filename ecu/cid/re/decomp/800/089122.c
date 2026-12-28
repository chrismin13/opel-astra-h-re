// CFuCC_UpdateEntry @ ram:00089122  (636 bytes)

/* Entry states 0 idle, 1 waiting, 2 shown, 3 acknowledged; counts them per class */

void CFuCC_UpdateEntry(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = DAT_ram_010d3fac;
  uVar2 = *(uint *)(param_2 + 4);
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if ((iVar3 == 0) || (*param_2 != '\0')) {
      if ((*param_2 != '\0') &&
         ((*(uint *)(param_1 + 0xa10) <= uVar1 &&
          (iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                             ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                              *(int *)(param_2 + 0xc)), iVar3 == 0)))) {
        *param_2 = '\0';
      }
    }
    else {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMessage_StoreError(*(undefined4 *)(param_2 + 8));
    }
  }
  else if (uVar2 == 1) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if ((iVar3 == 0) && (param_2 != *(char **)(param_1 + 0xa00))) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMonitor_Clear(*(undefined4 *)(param_2 + 0xc));
    }
  }
  else if (uVar2 < 3) {
    iVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                      ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                       *(int *)(param_2 + 0xc));
    if (iVar3 == 0) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMonitor_Clear(*(undefined4 *)(param_2 + 0xc));
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             ((int)L"check rear\nleft\n(value in bar)" + 0x27U < uVar1 - *(int *)(param_2 + 0x14)))
            && (param_3 != '\0')) {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
    }
  }
  else if (uVar2 == 3) {
    if (*(int *)(*(int *)(param_2 + 0xc) + 4) == 1) {
      param_2[4] = '\0';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      CCcMonitor_Clear(*(undefined4 *)(param_2 + 0xc));
      *param_2 = '\0';
    }
    else if (((*(char *)(*(int *)(param_2 + 8) + 0x10) != '\0') &&
             ((int)L"check rear\nleft\n(value in bar)" + 0x27U <
              DAT_ram_010d3fac - *(int *)(param_2 + 0x14))) && (param_3 != '\0')) {
      param_2[4] = '\x01';
      param_2[5] = '\0';
      param_2[6] = '\0';
      param_2[7] = '\0';
      *param_2 = '\0';
    }
  }
  else {
    log_begin(0x10,1);
    log_printf("Unknown message state!");
  }
  if (param_2 == (char *)0x0) {
    log_critical("assert failed line %d ",0x49c);
  }
  else if (*(int *)(param_2 + 4) == 1) {
    if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0xbe) {
      *(char *)(param_1 + 0x1070) = *(char *)(param_1 + 0x1070) + '\x01';
    }
    else if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0x46) {
      *(char *)(param_1 + 0x1071) = *(char *)(param_1 + 0x1071) + '\x01';
    }
  }
  else if (*(int *)(param_2 + 4) == 2) {
    if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0xbe) {
      *(char *)(param_1 + 0x1072) = *(char *)(param_1 + 0x1072) + '\x01';
    }
    else if (*(int *)(*(int *)(param_2 + 8) + 0xc) == 0x46) {
      *(char *)(param_1 + 0x1073) = *(char *)(param_1 + 0x1073) + '\x01';
    }
  }
  return;
}


/* ---- disassembly ----
ram:00089122  addi -0x14,sp,sp
ram:00089126  st.w lp,0x10[sp]
ram:0008912a  st.w r26,0xc[sp]
ram:0008912e  st.w r27,0x8[sp]
ram:00089132  st.w r28,0x4[sp]
ram:00089136  st.w r29,0x0[sp]
ram:0008913a  mov r6,r28
ram:0008913c  mov r7,r29
ram:0008913e  mov r8,r27
ram:00089140  zxb r27
ram:00089142  movhi 0x10d,r0,r26
ram:00089146  ld.w 0x3fac[r26],r26
ram:0008914a  ld.w 0x4[r29],r10
ram:0008914e  cmp 0x1,r10
ram:00089150  bc 0x00089162
ram:00089152  be 0x000891f4
ram:00089154  cmp 0x3,r10
ram:00089156  bc 0x00089234
ram:00089158  bne 0x0008915e
ram:0008915a  jr 0x00089298
ram:0008915e  LAB_ram_0008915e: jr 0x000892e6
ram:00089162  LAB_ram_00089162: ld.w 0xc[r29],r17
ram:00089166  ld.w 0x1c[r17],r13
ram:0008916a  addi 0x20,r13,r13
ram:0008916e  ld.h 0x0[r13],r15
ram:00089172  ld.w 0xc[r29],r14
ram:00089176  mov r15,r16
ram:00089178  add r14,r16
ram:0008917a  mov r16,r6
ram:0008917c  ld.w 0x4[r13],r13
ram:00089180  mov 0x89188,lp
ram:00089186  jmp [r13]
ram:00089188  cmp r0,r10
ram:0008918a  be 0x000891a6
ram:0008918c  ld.bu 0x0[r29],r12
ram:00089190  cmp r0,r12
ram:00089192  bne 0x000891a6
ram:00089194  mov 0x1,r11
ram:00089196  st.w r11,0x4[r29]
ram:0008919a  ld.w 0x8[r29],r6
ram:0008919e  jarl 0x00084a26,lp
ram:000891a2  jr 0x000892fa
ram:000891a6  LAB_ram_000891a6: ld.bu 0x0[r29],r10
ram:000891aa  cmp r0,r10
ram:000891ac  bne 0x000891b2
ram:000891ae  jr 0x000892fa
ram:000891b2  LAB_ram_000891b2: ld.w 0xa10[r28],r17
ram:000891b6  cmp r17,r26
ram:000891b8  bnc 0x000891be
ram:000891ba  jr 0x000892fa
ram:000891be  LAB_ram_000891be: ld.w 0xc[r29],r16
ram:000891c2  ld.w 0x1c[r16],r10
ram:000891c6  addi 0x20,r10,r10
ram:000891ca  ld.h 0x0[r10],r14
ram:000891ce  ld.w 0xc[r29],r13
ram:000891d2  mov r14,r15
ram:000891d4  add r13,r15
ram:000891d6  mov r15,r6
ram:000891d8  ld.w 0x4[r10],r12
ram:000891dc  mov 0x891e4,lp
ram:000891e2  jmp [r12]
ram:000891e4  cmp r0,r10
ram:000891e6  be 0x000891ec
ram:000891e8  jr 0x000892fa
ram:000891ec  LAB_ram_000891ec: st.b r0,0x0[r29]
ram:000891f0  jr 0x000892fa
ram:000891f4  LAB_ram_000891f4: ld.w 0xc[r29],r11
ram:000891f8  ld.w 0x1c[r11],r13
ram:000891fc  addi 0x20,r13,r13
ram:00089200  ld.h 0x0[r13],r17
ram:00089204  ld.w 0xc[r29],r16
ram:00089208  mov r17,r10
ram:0008920a  add r16,r10
ram:0008920c  mov r10,r6
ram:0008920e  ld.w 0x4[r13],r15
ram:00089212  mov 0x8921a,lp
ram:00089218  jmp [r15]
ram:0008921a  cmp r0,r10
ram:0008921c  bne 0x000892fa
ram:0008921e  ld.w 0xa00[r28],r14
ram:00089222  cmp r14,r29
ram:00089224  be 0x000892fa
ram:00089226  st.w r0,0x4[r29]
ram:0008922a  ld.w 0xc[r29],r6
ram:0008922e  jarl 0x000831b0,lp
ram:00089232  br 0x000892fa
ram:00089234  LAB_ram_00089234: ld.w 0xc[r29],r13
ram:00089238  ld.w 0x1c[r13],r13
ram:0008923c  addi 0x20,r13,r13
ram:00089240  ld.h 0x0[r13],r11
ram:00089244  ld.w 0xc[r29],r10
ram:00089248  mov r11,r12
ram:0008924a  add r10,r12
ram:0008924c  mov r12,r6
ram:0008924e  ld.w 0x4[r13],r17
ram:00089252  mov 0x8925a,lp
ram:00089258  jmp [r17]
ram:0008925a  cmp r0,r10
ram:0008925c  bne 0x0008926c
ram:0008925e  st.w r0,0x4[r29]
ram:00089262  ld.w 0xc[r29],r6
ram:00089266  jarl 0x000831b0,lp
ram:0008926a  br 0x000892fa
ram:0008926c  LAB_ram_0008926c: ld.w 0x8[r29],r10
ram:00089270  ld.bu 0x10[r10],r16
ram:00089274  cmp r0,r16
ram:00089276  be 0x000892fa
ram:00089278  ld.w 0x14[r29],r14
ram:0008927c  mov r26,r15
ram:0008927e  sub r14,r15
ram:00089280  mov 0xdbba0,r13
ram:00089286  cmp r13,r15
ram:00089288  bc 0x000892fa
ram:0008928a  mov r27,r12
ram:0008928c  cmp r0,r12
ram:0008928e  be 0x000892fa
ram:00089290  mov 0x1,r11
ram:00089292  st.w r11,0x4[r29]
ram:00089296  br 0x000892fa
ram:00089298  LAB_ram_00089298: ld.w 0xc[r29],r10
ram:0008929c  ld.w 0x4[r10],r10
ram:000892a0  cmp 0x1,r10
ram:000892a2  bne 0x000892b6
ram:000892a4  st.w r0,0x4[r29]
ram:000892a8  ld.w 0xc[r29],r6
ram:000892ac  jarl 0x000831b0,lp
ram:000892b0  st.b r0,0x0[r29]
ram:000892b4  br 0x000892fa
ram:000892b6  LAB_ram_000892b6: ld.w 0x8[r29],r10
ram:000892ba  ld.bu 0x10[r10],r17
ram:000892be  cmp r0,r17
ram:000892c0  be 0x000892fa
ram:000892c2  ld.w 0x14[r29],r15
ram:000892c6  mov r26,r16
ram:000892c8  sub r15,r16
ram:000892ca  mov 0xdbba0,r14
ram:000892d0  cmp r14,r16
ram:000892d2  bc 0x000892fa
ram:000892d4  mov r27,r13
ram:000892d6  cmp r0,r13
ram:000892d8  be 0x000892fa
ram:000892da  mov 0x1,r12
ram:000892dc  st.w r12,0x4[r29]
ram:000892e0  st.b r0,0x0[r29]
ram:000892e4  br 0x000892fa
ram:000892e6  LAB_ram_000892e6: movea 0x10,r0,r6
ram:000892ea  mov 0x1,r7
ram:000892ec  jarl 0x0002e1d6,lp
ram:000892f0  mov 0xd4180,r6
ram:000892f6  jarl 0x0002e21e,lp
ram:000892fa  LAB_ram_000892fa: cmp r0,r29
ram:000892fc  bne 0x0008930e
ram:000892fe  mov 0xd4198,r6
ram:00089304  movea 0x49c,r0,r7
ram:00089308  jarl 0x0002e340,lp
ram:0008930c  br 0x00089384
ram:0008930e  LAB_ram_0008930e: ld.w 0x4[r29],r11
ram:00089312  cmp 0x1,r11
ram:00089314  bne 0x0008934a
ram:00089316  ld.w 0x8[r29],r10
ram:0008931a  ld.w 0xc[r10],r10
ram:0008931e  addi -0xbe,r10,r0
ram:00089322  bne 0x00089330
ram:00089324  ld.bu 0x1070[r28],r17
ram:00089328  add 0x1,r17
ram:0008932a  st.b r17,0x1070[r28]
ram:0008932e  br 0x00089384
ram:00089330  LAB_ram_00089330: ld.w 0x8[r29],r10
ram:00089334  ld.w 0xc[r10],r16
ram:00089338  addi -0x46,r16,r0
ram:0008933c  bne 0x00089384
ram:0008933e  ld.bu 0x1071[r28],r15
ram:00089342  add 0x1,r15
ram:00089344  st.b r15,0x1071[r28]
ram:00089348  br 0x00089384
ram:0008934a  LAB_ram_0008934a: ld.w 0x4[r29],r14
ram:0008934e  cmp 0x2,r14
ram:00089350  bne 0x00089384
ram:00089352  ld.w 0x8[r29],r10
ram:00089356  ld.w 0xc[r10],r13
ram:0008935a  addi -0xbe,r13,r0
ram:0008935e  bne 0x0008936c
ram:00089360  ld.bu 0x1072[r28],r12
ram:00089364  add 0x1,r12
ram:00089366  st.b r12,0x1072[r28]
ram:0008936a  br 0x00089384
ram:0008936c  LAB_ram_0008936c: ld.w 0x8[r29],r10
ram:00089370  ld.w 0xc[r10],r11
ram:00089374  addi -0x46,r11,r0
ram:00089378  bne 0x00089384
ram:0008937a  ld.bu 0x1073[r28],r10
ram:0008937e  add 0x1,r10
ram:00089380  st.b r10,0x1073[r28]
ram:00089384  LAB_ram_00089384: ld.w 0x10[sp],lp
ram:00089388  ld.w 0x0[sp],r29
ram:0008938c  ld.w 0x4[sp],r28
ram:00089390  ld.w 0x8[sp],r27
ram:00089394  ld.w 0xc[sp],r26
ram:00089398  addi 0x14,sp,sp
ram:0008939c  jmp [lp]
*/
