// FUN_ram_0002e55a @ ram:0002e55a  (778 bytes)

bool FUN_ram_0002e55a(uint param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Help: Help [command | section]\r\n");
      shell_print("alias: ?.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c376a);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,&DAT_ram_000c376c);
    bVar2 = true;
  }
  else if (param_1 == 4) {
    bVar2 = true;
    iVar3 = FUN_ram_000be4c6(param_2,&DAT_ram_000c3774);
    if ((iVar3 != 0) && (iVar3 = FUN_ram_000be4c6(param_2,&DAT_ram_000c3768), iVar3 != 0)) {
      bVar2 = false;
    }
  }
  else if (param_1 == 5) {
    if (DAT_ram_01046437 == '\0') {
      shell_print("Type help <cmd> for help on a specific command.\r\n");
      for (uVar4 = 0; (&shell_cmd_table)[uVar4] != (undefined *)0x0; uVar4 = uVar4 + 1 & 0xffff) {
        iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(2,&DAT_ram_0104692f);
        if (((iVar3 != 0) && (DAT_ram_0104692f == '\0')) &&
           (iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(3,&DAT_ram_0104692f), iVar3 != 0)) {
          iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(1,0);
          if (iVar3 == 0) {
            FUN_ram_000bd96e(&DAT_ram_01046abf,&DAT_ram_000c3784,&DAT_ram_0104692f);
          }
          else {
            FUN_ram_000bd96e(&DAT_ram_01046abf,"- %s\r\n",&DAT_ram_0104692f);
          }
          shell_print(&DAT_ram_01046abf);
        }
      }
      bVar2 = true;
    }
    else {
      bVar1 = false;
      uVar4 = 0;
      while (((&shell_cmd_table)[uVar4] != (undefined *)0x0 && (!bVar1))) {
        iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(4,&DAT_ram_01046437);
        if (iVar3 != 0) {
          (*(code *)(&shell_cmd_table)[uVar4])(0,0);
          bVar1 = true;
          bVar2 = true;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      if (!bVar1) {
        for (uVar4 = 0; (&shell_cmd_table)[uVar4] != (undefined *)0x0; uVar4 = uVar4 + 1 & 0xffff) {
          iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(2,&DAT_ram_0104692f);
          if (((iVar3 != 0) &&
              (iVar3 = FUN_ram_000be4c6(&DAT_ram_0104692f,&DAT_ram_01046437), iVar3 == 0)) &&
             (iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(3,&DAT_ram_0104692f), iVar3 != 0)) {
            FUN_ram_000bd96e(&DAT_ram_01046abf,&DAT_ram_000c3784,&DAT_ram_0104692f);
            shell_print(&DAT_ram_01046abf);
            bVar2 = true;
          }
        }
      }
      if (!bVar2) {
        FUN_ram_000bd96e(&DAT_ram_0104692f,"Unable to find help for %s\n",&DAT_ram_01046437);
        shell_print(&DAT_ram_0104692f);
        bVar2 = true;
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002e55a  add -0x10,sp
ram:0002e55c  st.w lp,0xc[sp]
ram:0002e560  st.w r27,0x8[sp]
ram:0002e564  st.w r28,0x4[sp]
ram:0002e568  st.w r29,0x0[sp]
ram:0002e56c  mov r7,r29
ram:0002e56e  mov 0x0,r28
ram:0002e570  mov r6,r10
ram:0002e572  cmp 0x3,r10
ram:0002e574  bnc 0x0002e582
ram:0002e576  cmp r0,r10
ram:0002e578  be 0x0002e5e6
ram:0002e57a  cmp 0x2,r10
ram:0002e57c  be 0x0002e5d4
ram:0002e57e  jr 0x0002e846
ram:0002e582  LAB_ram_0002e582: cmp 0x4,r10
ram:0002e584  bc 0x0002e590
ram:0002e586  be 0x0002e5a2
ram:0002e588  cmp 0x5,r10
ram:0002e58a  be 0x0002e600
ram:0002e58c  jr 0x0002e846
ram:0002e590  LAB_ram_0002e590: mov r29,r6
ram:0002e592  mov 0xc376c,r7
ram:0002e598  jarl 0x000be4b2,lp
ram:0002e59c  mov 0x1,r28
ram:0002e59e  jr 0x0002e846
ram:0002e5a2  LAB_ram_0002e5a2: mov 0x1,r28
ram:0002e5a4  mov r29,r6
ram:0002e5a6  mov 0xc3774,r7
ram:0002e5ac  jarl 0x000be4c6,lp
ram:0002e5b0  mov r10,r11
ram:0002e5b2  cmp r0,r11
ram:0002e5b4  be 0x0002e5ca
ram:0002e5b6  mov r29,r6
ram:0002e5b8  mov 0xc3768,r7
ram:0002e5be  jarl 0x000be4c6,lp
ram:0002e5c2  mov r10,r11
ram:0002e5c4  cmp r0,r11
ram:0002e5c6  be 0x0002e5ca
ram:0002e5c8  mov 0x0,r28
ram:0002e5ca  LAB_ram_0002e5ca: mov r28,r17
ram:0002e5cc  zxb r17
ram:0002e5ce  mov r17,r28
ram:0002e5d0  jr 0x0002e846
ram:0002e5d4  LAB_ram_0002e5d4: mov r29,r6
ram:0002e5d6  mov 0xc376a,r7
ram:0002e5dc  jarl 0x000be4b2,lp
ram:0002e5e0  mov 0x1,r28
ram:0002e5e2  jr 0x0002e846
ram:0002e5e6  LAB_ram_0002e5e6: mov 0xc37e8,r6
ram:0002e5ec  jarl 0x0002efe2,lp
ram:0002e5f0  mov 0xc378c,r6
ram:0002e5f6  jarl 0x0002efe2,lp
ram:0002e5fa  mov 0x1,r28
ram:0002e5fc  jr 0x0002e846
ram:0002e600  LAB_ram_0002e600: mov 0x10463e7,r15
ram:0002e606  addi 0x50,r15,r16
ram:0002e60a  ld.b 0x0[r16],r14
ram:0002e60e  cmp r0,r14
ram:0002e610  bne 0x0002e6f2
ram:0002e612  mov 0x0,r29
ram:0002e614  mov 0xc37b4,r6
ram:0002e61a  jarl 0x0002efe2,lp
ram:0002e61e  br 0x0002e6d4
ram:0002e620  LAB_ram_0002e620: mov r29,r10
ram:0002e622  shl 0x2,r10
ram:0002e624  mov 0xc351c,r11
ram:0002e62a  add r11,r10
ram:0002e62c  mov 0x2,r6
ram:0002e62e  mov 0x104692f,r7
ram:0002e634  ld.w 0x0[r10],r13
ram:0002e638  mov 0x2e640,lp
ram:0002e63e  jmp [r13]
ram:0002e640  mov r10,r11
ram:0002e642  cmp r0,r11
ram:0002e644  be 0x0002e6d0
ram:0002e646  movhi 0x104,r0,r12
ram:0002e64a  ld.b 0x692f[r12],r12
ram:0002e64e  cmp r0,r12
ram:0002e650  bne 0x0002e6d0
ram:0002e652  mov r29,r10
ram:0002e654  shl 0x2,r10
ram:0002e656  mov 0xc351c,r11
ram:0002e65c  add r11,r10
ram:0002e65e  mov 0x3,r6
ram:0002e660  mov 0x104692f,r7
ram:0002e666  ld.w 0x0[r10],r11
ram:0002e66a  mov 0x2e672,lp
ram:0002e670  jmp [r11]
ram:0002e672  mov r10,r11
ram:0002e674  cmp r0,r11
ram:0002e676  be 0x0002e6d0
ram:0002e678  mov r29,r10
ram:0002e67a  shl 0x2,r10
ram:0002e67c  mov 0xc351c,r11
ram:0002e682  add r11,r10
ram:0002e684  mov 0x1,r6
ram:0002e686  mov 0x0,r7
ram:0002e688  ld.w 0x0[r10],r10
ram:0002e68c  mov 0x2e694,lp
ram:0002e692  jmp [r10]
ram:0002e694  cmp r0,r10
ram:0002e696  be 0x0002e6b0
ram:0002e698  mov 0x1046abf,r6
ram:0002e69e  mov 0xc377c,r7
ram:0002e6a4  mov 0x104692f,r8
ram:0002e6aa  jarl 0x000bd96e,lp
ram:0002e6ae  br 0x0002e6c6
ram:0002e6b0  LAB_ram_0002e6b0: mov 0x1046abf,r6
ram:0002e6b6  mov 0xc3784,r7
ram:0002e6bc  mov 0x104692f,r8
ram:0002e6c2  jarl 0x000bd96e,lp
ram:0002e6c6  LAB_ram_0002e6c6: mov 0x1046abf,r6
ram:0002e6cc  jarl 0x0002efe2,lp
ram:0002e6d0  LAB_ram_0002e6d0: add 0x1,r29
ram:0002e6d2  zxh r29
ram:0002e6d4  LAB_ram_0002e6d4: mov r29,r16
ram:0002e6d6  shl 0x2,r16
ram:0002e6d8  mov r16,r17
ram:0002e6da  mov 0xc351c,r14
ram:0002e6e0  mov r17,r15
ram:0002e6e2  add r14,r15
ram:0002e6e4  ld.w 0x0[r15],r13
ram:0002e6e8  cmp r0,r13
ram:0002e6ea  bne 0x0002e620
ram:0002e6ec  mov 0x1,r28
ram:0002e6ee  jr 0x0002e846
ram:0002e6f2  LAB_ram_0002e6f2: mov 0x0,r27
ram:0002e6f4  mov 0x0,r29
ram:0002e6f6  br 0x0002e748
ram:0002e6f8  LAB_ram_0002e6f8: mov r29,r10
ram:0002e6fa  shl 0x2,r10
ram:0002e6fc  mov 0xc351c,r11
ram:0002e702  add r11,r10
ram:0002e704  mov 0x10463e7,r11
ram:0002e70a  addi 0x50,r11,r12
ram:0002e70e  mov r12,r7
ram:0002e710  mov 0x4,r6
ram:0002e712  ld.w 0x0[r10],r10
ram:0002e716  mov 0x2e71e,lp
ram:0002e71c  jmp [r10]
ram:0002e71e  mov r10,r11
ram:0002e720  cmp r0,r11
ram:0002e722  be 0x0002e744
ram:0002e724  mov r29,r10
ram:0002e726  shl 0x2,r10
ram:0002e728  mov 0xc351c,r11
ram:0002e72e  add r11,r10
ram:0002e730  mov 0x0,r6
ram:0002e732  mov 0x0,r7
ram:0002e734  ld.w 0x0[r10],r17
ram:0002e738  mov 0x2e740,lp
ram:0002e73e  jmp [r17]
ram:0002e740  mov 0x1,r27
ram:0002e742  mov 0x1,r28
ram:0002e744  LAB_ram_0002e744: add 0x1,r29
ram:0002e746  zxh r29
ram:0002e748  LAB_ram_0002e748: mov r29,r15
ram:0002e74a  shl 0x2,r15
ram:0002e74c  mov r15,r16
ram:0002e74e  mov 0xc351c,r13
ram:0002e754  mov r16,r14
ram:0002e756  add r13,r14
ram:0002e758  ld.w 0x0[r14],r12
ram:0002e75c  cmp r0,r12
ram:0002e75e  bne 0x0002e762
ram:0002e760  br 0x0002e768
ram:0002e762  LAB_ram_0002e762: mov r27,r11
ram:0002e764  cmp r0,r11
ram:0002e766  be 0x0002e6f8
ram:0002e768  LAB_ram_0002e768: mov r27,r10
ram:0002e76a  cmp r0,r10
ram:0002e76c  bne 0x0002e818
ram:0002e76e  mov 0x0,r29
ram:0002e770  br 0x0002e800
ram:0002e772  LAB_ram_0002e772: mov r29,r10
ram:0002e774  shl 0x2,r10
ram:0002e776  mov 0xc351c,r11
ram:0002e77c  add r11,r10
ram:0002e77e  mov 0x2,r6
ram:0002e780  mov 0x104692f,r7
ram:0002e786  ld.w 0x0[r10],r17
ram:0002e78a  mov 0x2e792,lp
ram:0002e790  jmp [r17]
ram:0002e792  mov r10,r11
ram:0002e794  cmp r0,r11
ram:0002e796  be 0x0002e7fc
ram:0002e798  mov 0x10463e7,r15
ram:0002e79e  addi 0x50,r15,r16
ram:0002e7a2  mov r16,r7
ram:0002e7a4  mov 0x104692f,r6
ram:0002e7aa  jarl 0x000be4c6,lp
ram:0002e7ae  mov r10,r11
ram:0002e7b0  cmp r0,r11
ram:0002e7b2  bne 0x0002e7fc
ram:0002e7b4  mov r29,r10
ram:0002e7b6  shl 0x2,r10
ram:0002e7b8  mov 0xc351c,r11
ram:0002e7be  add r11,r10
ram:0002e7c0  mov 0x3,r6
ram:0002e7c2  mov 0x104692f,r7
ram:0002e7c8  ld.w 0x0[r10],r14
ram:0002e7cc  mov 0x2e7d4,lp
ram:0002e7d2  jmp [r14]
ram:0002e7d4  mov r10,r11
ram:0002e7d6  cmp r0,r11
ram:0002e7d8  be 0x0002e7fc
ram:0002e7da  mov 0x1046abf,r6
ram:0002e7e0  mov 0xc3784,r7
ram:0002e7e6  mov 0x104692f,r8
ram:0002e7ec  jarl 0x000bd96e,lp
ram:0002e7f0  mov 0x1046abf,r6
ram:0002e7f6  jarl 0x0002efe2,lp
ram:0002e7fa  mov 0x1,r28
ram:0002e7fc  LAB_ram_0002e7fc: add 0x1,r29
ram:0002e7fe  zxh r29
ram:0002e800  LAB_ram_0002e800: mov r29,r12
ram:0002e802  shl 0x2,r12
ram:0002e804  mov r12,r13
ram:0002e806  mov 0xc351c,r10
ram:0002e80c  mov r13,r11
ram:0002e80e  add r10,r11
ram:0002e810  ld.w 0x0[r11],r17
ram:0002e814  cmp r0,r17
ram:0002e816  bne 0x0002e772
ram:0002e818  LAB_ram_0002e818: mov r28,r16
ram:0002e81a  cmp r0,r16
ram:0002e81c  bne 0x0002e846
ram:0002e81e  mov 0x10463e7,r14
ram:0002e824  addi 0x50,r14,r15
ram:0002e828  mov r15,r8
ram:0002e82a  mov 0x104692f,r6
ram:0002e830  mov 0xc3798,r7
ram:0002e836  jarl 0x000bd96e,lp
ram:0002e83a  mov 0x104692f,r6
ram:0002e840  jarl 0x0002efe2,lp
ram:0002e844  mov 0x1,r28
ram:0002e846  LAB_ram_0002e846: mov r28,r13
ram:0002e848  mov r13,r11
ram:0002e84a  zxb r11
ram:0002e84c  mov r11,r10
ram:0002e84e  ld.w 0xc[sp],lp
ram:0002e852  ld.w 0x0[sp],r29
ram:0002e856  ld.w 0x4[sp],r28
ram:0002e85a  ld.w 0x8[sp],r27
ram:0002e85e  addi 0x10,sp,sp
ram:0002e862  jmp [lp]
*/
