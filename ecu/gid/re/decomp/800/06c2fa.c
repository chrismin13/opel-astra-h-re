// FUN_ram_0006c2fa @ ram:0006c2fa  (336 bytes)

void FUN_ram_0006c2fa(char param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined1 auStack_418 [1024];
  
  uVar3 = 0x400;
  bVar1 = true;
  FUN_ram_0003092c(5,"sml info off");
  FUN_ram_0003092c(5,"sml all off");
  if (param_1 == '\0') {
    sVar4 = -1;
    do {
      if (DAT_ram_01029d98 == 0) {
        sVar4 = 0;
      }
      else if (sVar4 == 0) {
        shell_print("EEPROM does not go to idle before timeout is reached. Aborting the attempt\r\n"
                   );
        bVar1 = false;
      }
      else {
        sVar4 = sVar4 + -1;
      }
    } while (sVar4 != 0);
    DAT_ram_01029d8a = 1;
    FUN_ram_0006bd4a(0,auStack_418,0x400);
    DAT_ram_01029d8a = 0;
  }
  uVar5 = 0;
  while ((uVar3 != 0 && (bVar1))) {
    uVar2 = uVar3;
    if (0x20 < uVar3) {
      uVar2 = 0x20;
    }
    uVar3 = uVar3 - uVar2 & 0xffff;
    if (param_1 == '\0') {
      FUN_ram_0006c69e(uVar5,auStack_418 + uVar5,uVar2);
    }
    else {
      FUN_ram_0006c69e(uVar5,&DAT_ram_03ffa174 + uVar5,uVar2);
    }
    uVar5 = uVar5 + uVar2 & 0xffff;
    FUN_ram_00008d16(0x1e);
  }
  shell_print(&DAT_ram_000d271c);
  shell_print(&DAT_ram_000d271f);
  FUN_ram_0003092c(5,"sml info on");
  FUN_ram_0003092c(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006c2fa  addi -0x418,sp,sp
ram:0006c2fe  st.w lp,0x414[sp]
ram:0006c302  st.w r25,0x410[sp]
ram:0006c306  st.w r26,0x40c[sp]
ram:0006c30a  st.w r27,0x408[sp]
ram:0006c30e  st.w r28,0x404[sp]
ram:0006c312  st.w r29,0x400[sp]
ram:0006c316  mov r6,r26
ram:0006c318  zxb r26
ram:0006c31a  movea 0x400,r0,r28
ram:0006c31e  mov 0x1,r25
ram:0006c320  mov 0x5,r6
ram:0006c322  mov 0xd273c,r7
ram:0006c328  jarl 0x0003092c,lp
ram:0006c32c  mov 0x5,r6
ram:0006c32e  mov 0xd2724,r7
ram:0006c334  jarl 0x0003092c,lp
ram:0006c338  mov r26,r17
ram:0006c33a  cmp r0,r17
ram:0006c33c  bne 0x0006c390
ram:0006c33e  ori 0xffff,r0,r29
ram:0006c342  LAB_ram_0006c342: movhi 0x103,r0,r16
ram:0006c346  ld.w -0x6268[r16],r16
ram:0006c34a  cmp r0,r16
ram:0006c34c  bne 0x0006c352
ram:0006c34e  mov 0x0,r29
ram:0006c350  br 0x0006c36a
ram:0006c352  LAB_ram_0006c352: mov r29,r15
ram:0006c354  cmp r0,r15
ram:0006c356  bne 0x0006c366
ram:0006c358  mov 0xd275c,r6
ram:0006c35e  jarl 0x0002f284,lp
ram:0006c362  mov 0x0,r25
ram:0006c364  br 0x0006c36a
ram:0006c366  LAB_ram_0006c366: add -0x1,r29
ram:0006c368  zxh r29
ram:0006c36a  LAB_ram_0006c36a: mov r29,r14
ram:0006c36c  cmp r0,r14
ram:0006c36e  bh 0x0006c342
ram:0006c370  mov 0x1,r13
ram:0006c372  movhi 0x103,r0,r1
ram:0006c376  st.b r13,-0x6276[r1]
ram:0006c37a  mov 0x0,r6
ram:0006c37c  movea 0x0,sp,r7
ram:0006c380  movea 0x400,r0,r8
ram:0006c384  jarl 0x0006bd4a,lp
ram:0006c388  movhi 0x103,r0,r1
ram:0006c38c  st.b r0,-0x6276[r1]
ram:0006c390  LAB_ram_0006c390: mov 0x0,r29
ram:0006c392  br 0x0006c3f2
ram:0006c394  LAB_ram_0006c394: mov r28,r12
ram:0006c396  addi -0x21,r12,r0
ram:0006c39a  bnc 0x0006c3a2
ram:0006c39c  movea 0x20,r0,r27
ram:0006c3a0  br 0x0006c3a4
ram:0006c3a2  LAB_ram_0006c3a2: mov r28,r27
ram:0006c3a4  LAB_ram_0006c3a4: mov r27,r11
ram:0006c3a6  mov r11,r10
ram:0006c3a8  sub r10,r28
ram:0006c3aa  zxh r28
ram:0006c3ac  mov r26,r17
ram:0006c3ae  cmp r0,r17
ram:0006c3b0  be 0x0006c3cc
ram:0006c3b2  mov r29,r16
ram:0006c3b4  mov r16,r6
ram:0006c3b6  mov 0x3ffa174,r14
ram:0006c3bc  mov r29,r15
ram:0006c3be  add r14,r15
ram:0006c3c0  mov r15,r7
ram:0006c3c2  mov r27,r13
ram:0006c3c4  mov r13,r8
ram:0006c3c6  jarl 0x0006c69e,lp
ram:0006c3ca  br 0x0006c3e2
ram:0006c3cc  LAB_ram_0006c3cc: mov r29,r12
ram:0006c3ce  mov r12,r6
ram:0006c3d0  movea 0x0,sp,r10
ram:0006c3d4  mov r29,r11
ram:0006c3d6  add r10,r11
ram:0006c3d8  mov r11,r7
ram:0006c3da  mov r27,r17
ram:0006c3dc  mov r17,r8
ram:0006c3de  jarl 0x0006c69e,lp
ram:0006c3e2  LAB_ram_0006c3e2: mov r27,r16
ram:0006c3e4  mov r16,r15
ram:0006c3e6  add r15,r29
ram:0006c3e8  zxh r29
ram:0006c3ea  movea 0x1e,r0,r6
ram:0006c3ee  jarl 0x00008d16,lp
ram:0006c3f2  LAB_ram_0006c3f2: mov r28,r14
ram:0006c3f4  cmp r0,r14
ram:0006c3f6  bh 0x0006c3fa
ram:0006c3f8  br 0x0006c400
ram:0006c3fa  LAB_ram_0006c3fa: mov r25,r13
ram:0006c3fc  cmp r0,r13
ram:0006c3fe  bne 0x0006c394
ram:0006c400  LAB_ram_0006c400: mov 0xd271c,r6
ram:0006c406  jarl 0x0002f284,lp
ram:0006c40a  mov 0xd271f,r6
ram:0006c410  jarl 0x0002f284,lp
ram:0006c414  mov 0x5,r6
ram:0006c416  mov 0xd2730,r7
ram:0006c41c  jarl 0x0003092c,lp
ram:0006c420  mov 0x5,r6
ram:0006c422  mov 0xd274c,r7
ram:0006c428  jarl 0x0003092c,lp
ram:0006c42c  ld.w 0x414[sp],lp
ram:0006c430  ld.w 0x400[sp],r29
ram:0006c434  ld.w 0x404[sp],r28
ram:0006c438  ld.w 0x408[sp],r27
ram:0006c43c  ld.w 0x40c[sp],r26
ram:0006c440  ld.w 0x410[sp],r25
ram:0006c444  addi 0x418,sp,sp
ram:0006c448  jmp [lp]
*/
