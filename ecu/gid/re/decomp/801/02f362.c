// shell_cmd_testmodepage @ ram:0002f362  (696 bytes)

/* UART command TestModePage, fakes the SETTINGS long press */

undefined4 shell_cmd_testmodepage(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_f;
  undefined1 local_e;
  undefined1 local_d;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("TestModePage: TestModePage [arg]\r\n");
      shell_print("alias: tmpage.\r\n");
      shell_print("arg can be any of the following:\r\n");
      shell_print(" on:   turns the test mode pages on.\r\n");
      shell_print(" off:  turns the test mode pages off.\r\n");
      shell_print(" next: toggle between pages.\r\n");
      shell_print("If no argument is used, test mode page is turned on if \r\n");
      shell_print("current status is off, if current status is on it toggles page.\r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,"dctrl");
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"TestModePage");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000be4c6(param_2,"tmpage");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000be4c6(param_2,"testmodepage"), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c3abc);
    if ((((iVar1 == 0) ||
         (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c3ab0), iVar1 == 0)) &&
        (shell_testmode_copy == '\0')) ||
       ((iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c3aa4), iVar1 == 0 &&
        (shell_testmode_copy == '\x01')))) {
      uStack_f = 1;
      local_e = 0xff;
      local_d = 0;
      FUN_ram_0003a3a2(0x23,&uStack_f,3);
      uStack_f = 1;
      local_d = 0x32;
      FUN_ram_0003a3a2(0x23,&uStack_f,3);
      uStack_f = 0;
      local_d = 0x33;
      FUN_ram_0003a3a2(0x23,&uStack_f,3);
      if (shell_testmode_copy == '\x01') {
        shell_testmode_copy = '\0';
        shell_print("Send long press on SETTINGS to deactivate test mode page\r\n");
      }
      else {
        shell_testmode_copy = '\x01';
        shell_print("Send long press on SETTINGS to activate test mode page\r\n");
      }
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c3ac0);
      if (((iVar1 == 0) ||
          (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c3ab0), iVar1 == 0)) &&
         (shell_testmode_copy == '\x01')) {
        uStack_f = 1;
        local_e = 1;
        FUN_ram_0003a3a2(0x23,&uStack_f,3);
        uStack_f = 0;
        FUN_ram_0003a3a2(0x23,&uStack_f,3);
        shell_print("Send short push on BC button\r\n");
        uVar2 = 1;
      }
      else {
        iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c3ac0);
        if (iVar1 == 0) {
          shell_print("Test mode pages are turned off.\r\n");
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0002f362  add -0x10,sp
ram:0002f364  st.w lp,0xc[sp]
ram:0002f368  st.w r28,0x8[sp]
ram:0002f36c  st.w r29,0x4[sp]
ram:0002f370  mov r7,r28
ram:0002f372  mov 0x0,r29
ram:0002f374  mov r6,r10
ram:0002f376  cmp 0x3,r10
ram:0002f378  bnc 0x0002f386
ram:0002f37a  cmp r0,r10
ram:0002f37c  be 0x0002f3ea
ram:0002f37e  cmp 0x2,r10
ram:0002f380  be 0x0002f3d8
ram:0002f382  jr 0x0002f600
ram:0002f386  LAB_ram_0002f386: cmp 0x4,r10
ram:0002f388  bc 0x0002f394
ram:0002f38a  be 0x0002f3a6
ram:0002f38c  cmp 0x5,r10
ram:0002f38e  be 0x0002f440
ram:0002f390  jr 0x0002f600
ram:0002f394  LAB_ram_0002f394: mov r28,r6
ram:0002f396  mov 0xc3b50,r7
ram:0002f39c  jarl 0x000be4b2,lp
ram:0002f3a0  mov 0x1,r29
ram:0002f3a2  jr 0x0002f600
ram:0002f3a6  LAB_ram_0002f3a6: mov 0x1,r29
ram:0002f3a8  mov r28,r6
ram:0002f3aa  mov 0xc3ab4,r7
ram:0002f3b0  jarl 0x000be4c6,lp
ram:0002f3b4  mov r10,r11
ram:0002f3b6  cmp r0,r11
ram:0002f3b8  be 0x0002f3ce
ram:0002f3ba  mov r28,r6
ram:0002f3bc  mov 0xc3b60,r7
ram:0002f3c2  jarl 0x000be4c6,lp
ram:0002f3c6  mov r10,r11
ram:0002f3c8  cmp r0,r11
ram:0002f3ca  be 0x0002f3ce
ram:0002f3cc  mov 0x0,r29
ram:0002f3ce  LAB_ram_0002f3ce: mov r29,r17
ram:0002f3d0  zxb r17
ram:0002f3d2  mov r17,r29
ram:0002f3d4  jr 0x0002f600
ram:0002f3d8  LAB_ram_0002f3d8: mov r28,r6
ram:0002f3da  mov 0xc3aa8,r7
ram:0002f3e0  jarl 0x000be4b2,lp
ram:0002f3e4  mov 0x1,r29
ram:0002f3e6  jr 0x0002f600
ram:0002f3ea  LAB_ram_0002f3ea: mov 0xc3b70,r6
ram:0002f3f0  jarl 0x0002efe2,lp
ram:0002f3f4  mov 0xc3b94,r6
ram:0002f3fa  jarl 0x0002efe2,lp
ram:0002f3fe  mov 0xc3ba8,r6
ram:0002f404  jarl 0x0002efe2,lp
ram:0002f408  mov 0xc3bcc,r6
ram:0002f40e  jarl 0x0002efe2,lp
ram:0002f412  mov 0xc3ac8,r6
ram:0002f418  jarl 0x0002efe2,lp
ram:0002f41c  mov 0xc3bf4,r6
ram:0002f422  jarl 0x0002efe2,lp
ram:0002f426  mov 0xc3af0,r6
ram:0002f42c  jarl 0x0002efe2,lp
ram:0002f430  mov 0xc3cac,r6
ram:0002f436  jarl 0x0002efe2,lp
ram:0002f43a  mov 0x1,r29
ram:0002f43c  jr 0x0002f600
ram:0002f440  LAB_ram_0002f440: mov 0x10463e7,r15
ram:0002f446  addi 0x50,r15,r16
ram:0002f44a  mov r16,r6
ram:0002f44c  mov 0xc3abc,r7
ram:0002f452  jarl 0x000be4c6,lp
ram:0002f456  cmp r0,r10
ram:0002f458  be 0x0002f474
ram:0002f45a  mov 0x10463e7,r13
ram:0002f460  addi 0x50,r13,r14
ram:0002f464  mov r14,r6
ram:0002f466  mov 0xc3ab0,r7
ram:0002f46c  jarl 0x000be4c6,lp
ram:0002f470  cmp r0,r10
ram:0002f472  bne 0x0002f480
ram:0002f474  LAB_ram_0002f474: movhi 0x100,r0,r12
ram:0002f478  ld.bu 0x1d0[r12],r12
ram:0002f47c  cmp r0,r12
ram:0002f47e  be 0x0002f4a6
ram:0002f480  LAB_ram_0002f480: mov 0x10463e7,r10
ram:0002f486  addi 0x50,r10,r11
ram:0002f48a  mov r11,r6
ram:0002f48c  mov 0xc3aa4,r7
ram:0002f492  jarl 0x000be4c6,lp
ram:0002f496  cmp r0,r10
ram:0002f498  bne 0x0002f556
ram:0002f49a  movhi 0x100,r0,r17
ram:0002f49e  ld.bu 0x1d0[r17],r17
ram:0002f4a2  cmp 0x1,r17
ram:0002f4a4  bne 0x0002f556
ram:0002f4a6  LAB_ram_0002f4a6: mov 0x1,r16
ram:0002f4a8  st.b r16,0x1[sp]
ram:0002f4ac  movea 0x1,sp,r14
ram:0002f4b0  addi 0x1,r14,r15
ram:0002f4b4  movea 0xff,r0,r13
ram:0002f4b8  st.b r13,0x0[r15]
ram:0002f4bc  movea 0x1,sp,r11
ram:0002f4c0  addi 0x2,r11,r12
ram:0002f4c4  st.b r0,0x0[r12]
ram:0002f4c8  movea 0x23,r0,r6
ram:0002f4cc  movea 0x1,sp,r7
ram:0002f4d0  mov 0x3,r8
ram:0002f4d2  jarl 0x0003a3a2,lp
ram:0002f4d6  mov 0x1,r10
ram:0002f4d8  st.b r10,0x1[sp]
ram:0002f4dc  movea 0x1,sp,r16
ram:0002f4e0  addi 0x2,r16,r17
ram:0002f4e4  movea 0x32,r0,r15
ram:0002f4e8  st.b r15,0x0[r17]
ram:0002f4ec  movea 0x23,r0,r6
ram:0002f4f0  movea 0x1,sp,r7
ram:0002f4f4  mov 0x3,r8
ram:0002f4f6  jarl 0x0003a3a2,lp
ram:0002f4fa  st.b r0,0x1[sp]
ram:0002f4fe  movea 0x1,sp,r13
ram:0002f502  addi 0x2,r13,r14
ram:0002f506  movea 0x33,r0,r12
ram:0002f50a  st.b r12,0x0[r14]
ram:0002f50e  movea 0x23,r0,r6
ram:0002f512  movea 0x1,sp,r7
ram:0002f516  mov 0x3,r8
ram:0002f518  jarl 0x0003a3a2,lp
ram:0002f51c  movhi 0x100,r0,r11
ram:0002f520  ld.bu 0x1d0[r11],r11
ram:0002f524  cmp 0x1,r11
ram:0002f526  bne 0x0002f53e
ram:0002f528  mov 0x0,r19
ram:0002f52a  movhi 0x100,r0,r1
ram:0002f52e  st.b r19,0x1d0[r1]
ram:0002f532  mov 0xc3c14,r6
ram:0002f538  jarl 0x0002efe2,lp
ram:0002f53c  br 0x0002f552
ram:0002f53e  LAB_ram_0002f53e: mov 0x1,r19
ram:0002f540  movhi 0x100,r0,r1
ram:0002f544  st.b r19,0x1d0[r1]
ram:0002f548  mov 0xc3c50,r6
ram:0002f54e  jarl 0x0002efe2,lp
ram:0002f552  LAB_ram_0002f552: mov 0x1,r29
ram:0002f554  br 0x0002f600
ram:0002f556  LAB_ram_0002f556: mov 0x10463e7,r17
ram:0002f55c  addi 0x50,r17,r10
ram:0002f560  mov r10,r6
ram:0002f562  mov 0xc3ac0,r7
ram:0002f568  jarl 0x000be4c6,lp
ram:0002f56c  cmp r0,r10
ram:0002f56e  be 0x0002f58a
ram:0002f570  mov 0x10463e7,r15
ram:0002f576  addi 0x50,r15,r16
ram:0002f57a  mov r16,r6
ram:0002f57c  mov 0xc3ab0,r7
ram:0002f582  jarl 0x000be4c6,lp
ram:0002f586  cmp r0,r10
ram:0002f588  bne 0x0002f5d8
ram:0002f58a  LAB_ram_0002f58a: movhi 0x100,r0,r14
ram:0002f58e  ld.bu 0x1d0[r14],r14
ram:0002f592  cmp 0x1,r14
ram:0002f594  bne 0x0002f5d8
ram:0002f596  mov 0x1,r13
ram:0002f598  st.b r13,0x1[sp]
ram:0002f59c  movea 0x1,sp,r11
ram:0002f5a0  addi 0x1,r11,r12
ram:0002f5a4  mov 0x1,r10
ram:0002f5a6  st.b r10,0x0[r12]
ram:0002f5aa  movea 0x23,r0,r6
ram:0002f5ae  movea 0x1,sp,r7
ram:0002f5b2  mov 0x3,r8
ram:0002f5b4  jarl 0x0003a3a2,lp
ram:0002f5b8  st.b r0,0x1[sp]
ram:0002f5bc  movea 0x23,r0,r6
ram:0002f5c0  movea 0x1,sp,r7
ram:0002f5c4  mov 0x3,r8
ram:0002f5c6  jarl 0x0003a3a2,lp
ram:0002f5ca  mov 0xc3c8c,r6
ram:0002f5d0  jarl 0x0002efe2,lp
ram:0002f5d4  mov 0x1,r29
ram:0002f5d6  br 0x0002f600
ram:0002f5d8  LAB_ram_0002f5d8: mov 0x10463e7,r16
ram:0002f5de  addi 0x50,r16,r17
ram:0002f5e2  mov r17,r6
ram:0002f5e4  mov 0xc3ac0,r7
ram:0002f5ea  jarl 0x000be4c6,lp
ram:0002f5ee  mov r10,r11
ram:0002f5f0  cmp r0,r11
ram:0002f5f2  bne 0x0002f600
ram:0002f5f4  mov 0xc3b2c,r6
ram:0002f5fa  jarl 0x0002efe2,lp
ram:0002f5fe  mov 0x1,r29
ram:0002f600  LAB_ram_0002f600: mov r29,r15
ram:0002f602  mov r15,r11
ram:0002f604  zxb r11
ram:0002f606  mov r11,r10
ram:0002f608  ld.w 0xc[sp],lp
ram:0002f60c  ld.w 0x4[sp],r29
ram:0002f610  ld.w 0x8[sp],r28
ram:0002f614  addi 0x10,sp,sp
ram:0002f618  jmp [lp]
*/
