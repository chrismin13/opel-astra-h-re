// shell_cmd_testmodepage @ ram:0002f604  (696 bytes)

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
      FUN_ram_000bd5f2(param_2,"dctrl");
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"TestModePage");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000bd606(param_2,"tmpage");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000bd606(param_2,"testmodepage"), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c2c64);
    if ((((iVar1 == 0) ||
         (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c2c58), iVar1 == 0)) &&
        (shell_testmode_copy == '\0')) ||
       ((iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c2c4c), iVar1 == 0 &&
        (shell_testmode_copy == '\x01')))) {
      uStack_f = 1;
      local_e = 0xff;
      local_d = 0;
      FUN_ram_0003a638(0x23,&uStack_f,3);
      uStack_f = 1;
      local_d = 0x32;
      FUN_ram_0003a638(0x23,&uStack_f,3);
      uStack_f = 0;
      local_d = 0x33;
      FUN_ram_0003a638(0x23,&uStack_f,3);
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
      iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c2c68);
      if (((iVar1 == 0) ||
          (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c2c58), iVar1 == 0)) &&
         (shell_testmode_copy == '\x01')) {
        uStack_f = 1;
        local_e = 1;
        FUN_ram_0003a638(0x23,&uStack_f,3);
        uStack_f = 0;
        FUN_ram_0003a638(0x23,&uStack_f,3);
        shell_print("Send short push on BC button\r\n");
        uVar2 = 1;
      }
      else {
        iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c2c68);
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
ram:0002f604  add -0x10,sp
ram:0002f606  st.w lp,0xc[sp]
ram:0002f60a  st.w r28,0x8[sp]
ram:0002f60e  st.w r29,0x4[sp]
ram:0002f612  mov r7,r28
ram:0002f614  mov 0x0,r29
ram:0002f616  mov r6,r10
ram:0002f618  cmp 0x3,r10
ram:0002f61a  bnc 0x0002f628
ram:0002f61c  cmp r0,r10
ram:0002f61e  be 0x0002f68c
ram:0002f620  cmp 0x2,r10
ram:0002f622  be 0x0002f67a
ram:0002f624  jr 0x0002f8a2
ram:0002f628  LAB_ram_0002f628: cmp 0x4,r10
ram:0002f62a  bc 0x0002f636
ram:0002f62c  be 0x0002f648
ram:0002f62e  cmp 0x5,r10
ram:0002f630  be 0x0002f6e2
ram:0002f632  jr 0x0002f8a2
ram:0002f636  LAB_ram_0002f636: mov r28,r6
ram:0002f638  mov 0xc2cf8,r7
ram:0002f63e  jarl 0x000bd5f2,lp
ram:0002f642  mov 0x1,r29
ram:0002f644  jr 0x0002f8a2
ram:0002f648  LAB_ram_0002f648: mov 0x1,r29
ram:0002f64a  mov r28,r6
ram:0002f64c  mov 0xc2c5c,r7
ram:0002f652  jarl 0x000bd606,lp
ram:0002f656  mov r10,r11
ram:0002f658  cmp r0,r11
ram:0002f65a  be 0x0002f670
ram:0002f65c  mov r28,r6
ram:0002f65e  mov 0xc2d08,r7
ram:0002f664  jarl 0x000bd606,lp
ram:0002f668  mov r10,r11
ram:0002f66a  cmp r0,r11
ram:0002f66c  be 0x0002f670
ram:0002f66e  mov 0x0,r29
ram:0002f670  LAB_ram_0002f670: mov r29,r17
ram:0002f672  zxb r17
ram:0002f674  mov r17,r29
ram:0002f676  jr 0x0002f8a2
ram:0002f67a  LAB_ram_0002f67a: mov r28,r6
ram:0002f67c  mov 0xc2c50,r7
ram:0002f682  jarl 0x000bd5f2,lp
ram:0002f686  mov 0x1,r29
ram:0002f688  jr 0x0002f8a2
ram:0002f68c  LAB_ram_0002f68c: mov 0xc2d18,r6
ram:0002f692  jarl 0x0002f284,lp
ram:0002f696  mov 0xc2d3c,r6
ram:0002f69c  jarl 0x0002f284,lp
ram:0002f6a0  mov 0xc2d50,r6
ram:0002f6a6  jarl 0x0002f284,lp
ram:0002f6aa  mov 0xc2d74,r6
ram:0002f6b0  jarl 0x0002f284,lp
ram:0002f6b4  mov 0xc2c70,r6
ram:0002f6ba  jarl 0x0002f284,lp
ram:0002f6be  mov 0xc2d9c,r6
ram:0002f6c4  jarl 0x0002f284,lp
ram:0002f6c8  mov 0xc2c98,r6
ram:0002f6ce  jarl 0x0002f284,lp
ram:0002f6d2  mov 0xc2e54,r6
ram:0002f6d8  jarl 0x0002f284,lp
ram:0002f6dc  mov 0x1,r29
ram:0002f6de  jr 0x0002f8a2
ram:0002f6e2  LAB_ram_0002f6e2: mov 0x1045abf,r15
ram:0002f6e8  addi 0x50,r15,r16
ram:0002f6ec  mov r16,r6
ram:0002f6ee  mov 0xc2c64,r7
ram:0002f6f4  jarl 0x000bd606,lp
ram:0002f6f8  cmp r0,r10
ram:0002f6fa  be 0x0002f716
ram:0002f6fc  mov 0x1045abf,r13
ram:0002f702  addi 0x50,r13,r14
ram:0002f706  mov r14,r6
ram:0002f708  mov 0xc2c58,r7
ram:0002f70e  jarl 0x000bd606,lp
ram:0002f712  cmp r0,r10
ram:0002f714  bne 0x0002f722
ram:0002f716  LAB_ram_0002f716: movhi 0x100,r0,r12
ram:0002f71a  ld.bu 0x1d0[r12],r12
ram:0002f71e  cmp r0,r12
ram:0002f720  be 0x0002f748
ram:0002f722  LAB_ram_0002f722: mov 0x1045abf,r10
ram:0002f728  addi 0x50,r10,r11
ram:0002f72c  mov r11,r6
ram:0002f72e  mov 0xc2c4c,r7
ram:0002f734  jarl 0x000bd606,lp
ram:0002f738  cmp r0,r10
ram:0002f73a  bne 0x0002f7f8
ram:0002f73c  movhi 0x100,r0,r17
ram:0002f740  ld.bu 0x1d0[r17],r17
ram:0002f744  cmp 0x1,r17
ram:0002f746  bne 0x0002f7f8
ram:0002f748  LAB_ram_0002f748: mov 0x1,r16
ram:0002f74a  st.b r16,0x1[sp]
ram:0002f74e  movea 0x1,sp,r14
ram:0002f752  addi 0x1,r14,r15
ram:0002f756  movea 0xff,r0,r13
ram:0002f75a  st.b r13,0x0[r15]
ram:0002f75e  movea 0x1,sp,r11
ram:0002f762  addi 0x2,r11,r12
ram:0002f766  st.b r0,0x0[r12]
ram:0002f76a  movea 0x23,r0,r6
ram:0002f76e  movea 0x1,sp,r7
ram:0002f772  mov 0x3,r8
ram:0002f774  jarl 0x0003a638,lp
ram:0002f778  mov 0x1,r10
ram:0002f77a  st.b r10,0x1[sp]
ram:0002f77e  movea 0x1,sp,r16
ram:0002f782  addi 0x2,r16,r17
ram:0002f786  movea 0x32,r0,r15
ram:0002f78a  st.b r15,0x0[r17]
ram:0002f78e  movea 0x23,r0,r6
ram:0002f792  movea 0x1,sp,r7
ram:0002f796  mov 0x3,r8
ram:0002f798  jarl 0x0003a638,lp
ram:0002f79c  st.b r0,0x1[sp]
ram:0002f7a0  movea 0x1,sp,r13
ram:0002f7a4  addi 0x2,r13,r14
ram:0002f7a8  movea 0x33,r0,r12
ram:0002f7ac  st.b r12,0x0[r14]
ram:0002f7b0  movea 0x23,r0,r6
ram:0002f7b4  movea 0x1,sp,r7
ram:0002f7b8  mov 0x3,r8
ram:0002f7ba  jarl 0x0003a638,lp
ram:0002f7be  movhi 0x100,r0,r11
ram:0002f7c2  ld.bu 0x1d0[r11],r11
ram:0002f7c6  cmp 0x1,r11
ram:0002f7c8  bne 0x0002f7e0
ram:0002f7ca  mov 0x0,r19
ram:0002f7cc  movhi 0x100,r0,r1
ram:0002f7d0  st.b r19,0x1d0[r1]
ram:0002f7d4  mov 0xc2dbc,r6
ram:0002f7da  jarl 0x0002f284,lp
ram:0002f7de  br 0x0002f7f4
ram:0002f7e0  LAB_ram_0002f7e0: mov 0x1,r19
ram:0002f7e2  movhi 0x100,r0,r1
ram:0002f7e6  st.b r19,0x1d0[r1]
ram:0002f7ea  mov 0xc2df8,r6
ram:0002f7f0  jarl 0x0002f284,lp
ram:0002f7f4  LAB_ram_0002f7f4: mov 0x1,r29
ram:0002f7f6  br 0x0002f8a2
ram:0002f7f8  LAB_ram_0002f7f8: mov 0x1045abf,r17
ram:0002f7fe  addi 0x50,r17,r10
ram:0002f802  mov r10,r6
ram:0002f804  mov 0xc2c68,r7
ram:0002f80a  jarl 0x000bd606,lp
ram:0002f80e  cmp r0,r10
ram:0002f810  be 0x0002f82c
ram:0002f812  mov 0x1045abf,r15
ram:0002f818  addi 0x50,r15,r16
ram:0002f81c  mov r16,r6
ram:0002f81e  mov 0xc2c58,r7
ram:0002f824  jarl 0x000bd606,lp
ram:0002f828  cmp r0,r10
ram:0002f82a  bne 0x0002f87a
ram:0002f82c  LAB_ram_0002f82c: movhi 0x100,r0,r14
ram:0002f830  ld.bu 0x1d0[r14],r14
ram:0002f834  cmp 0x1,r14
ram:0002f836  bne 0x0002f87a
ram:0002f838  mov 0x1,r13
ram:0002f83a  st.b r13,0x1[sp]
ram:0002f83e  movea 0x1,sp,r11
ram:0002f842  addi 0x1,r11,r12
ram:0002f846  mov 0x1,r10
ram:0002f848  st.b r10,0x0[r12]
ram:0002f84c  movea 0x23,r0,r6
ram:0002f850  movea 0x1,sp,r7
ram:0002f854  mov 0x3,r8
ram:0002f856  jarl 0x0003a638,lp
ram:0002f85a  st.b r0,0x1[sp]
ram:0002f85e  movea 0x23,r0,r6
ram:0002f862  movea 0x1,sp,r7
ram:0002f866  mov 0x3,r8
ram:0002f868  jarl 0x0003a638,lp
ram:0002f86c  mov 0xc2e34,r6
ram:0002f872  jarl 0x0002f284,lp
ram:0002f876  mov 0x1,r29
ram:0002f878  br 0x0002f8a2
ram:0002f87a  LAB_ram_0002f87a: mov 0x1045abf,r16
ram:0002f880  addi 0x50,r16,r17
ram:0002f884  mov r17,r6
ram:0002f886  mov 0xc2c68,r7
ram:0002f88c  jarl 0x000bd606,lp
ram:0002f890  mov r10,r11
ram:0002f892  cmp r0,r11
ram:0002f894  bne 0x0002f8a2
ram:0002f896  mov 0xc2cd4,r6
ram:0002f89c  jarl 0x0002f284,lp
ram:0002f8a0  mov 0x1,r29
ram:0002f8a2  LAB_ram_0002f8a2: mov r29,r15
ram:0002f8a4  mov r15,r11
ram:0002f8a6  zxb r11
ram:0002f8a8  mov r11,r10
ram:0002f8aa  ld.w 0xc[sp],lp
ram:0002f8ae  ld.w 0x4[sp],r29
ram:0002f8b2  ld.w 0x8[sp],r28
ram:0002f8b6  addi 0x10,sp,sp
ram:0002f8ba  jmp [lp]
*/
