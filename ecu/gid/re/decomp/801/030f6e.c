// FUN_ram_00030f6e @ ram:00030f6e  (460 bytes)

undefined4 FUN_ram_00030f6e(uint param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print(
                 "StackInfo: stackinfo [\'startlogging\' | \'stoplogging\' | \'read\'] [freq] [warnLimit]\r\n"
                 );
      shell_print("alias: si\r\n");
      shell_print("The starlogging cmd also uses the freq argument to set how\r\n");
      shell_print("frequent in milliseconds the logging shall be performed and the warnLimit\r\n");
      shell_print("to set the percentage limit for warning message\r\n");
      shell_print("Argument freq must be one of the following:\r\n");
      shell_print(" 64 | 128 | 256 \r\n");
      shell_print("Argument varnLimit is 1 - 100 %\r\n");
      uVar4 = 1;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c4c5c);
      uVar4 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"StackInfo");
    uVar4 = 1;
  }
  else if (param_1 == 4) {
    uVar4 = 1;
    iVar3 = FUN_ram_000be4c6(param_2,"stackinfo");
    if ((iVar3 != 0) && (iVar3 = FUN_ram_000be4c6(param_2,&DAT_ram_000c4c5d), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar3 = FUN_ram_000be4c6("startlogging",&DAT_ram_01046437);
    if (iVar3 == 0) {
      sVar1 = FUN_ram_00032ca2(&DAT_ram_01046487);
      uVar2 = FUN_ram_00032ca2(&DAT_ram_010464d7);
      if ((((sVar1 == 0x40) || (sVar1 == 0x80)) || (sVar1 == 0x100)) && (uVar2 < 100)) {
        FUN_ram_0003bf12(1,uVar2 & 0xff,sVar1);
        uVar4 = 1;
      }
      else {
        shell_print("Not a valid value for [freq] argument!\r\n");
      }
    }
    else {
      iVar3 = FUN_ram_000be4c6("stoplogging",&DAT_ram_01046437);
      if (iVar3 == 0) {
        FUN_ram_0003bf12(0,1,1);
        uVar4 = 1;
      }
      else {
        iVar3 = FUN_ram_000be4c6(&DAT_ram_000c4c60,&DAT_ram_01046437);
        if (iVar3 == 0) {
          FUN_ram_0003bf74();
          uVar4 = 1;
        }
        else {
          shell_print("Not a valid argument for stack information function!\r\n");
        }
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00030f6e  add -0xc,sp
ram:00030f70  st.w lp,0x8[sp]
ram:00030f74  st.w r28,0x4[sp]
ram:00030f78  st.w r29,0x0[sp]
ram:00030f7c  mov r7,r28
ram:00030f7e  mov 0x0,r29
ram:00030f80  mov r6,r10
ram:00030f82  cmp 0x3,r10
ram:00030f84  bnc 0x00030f92
ram:00030f86  cmp r0,r10
ram:00030f88  be 0x00030ff6
ram:00030f8a  cmp 0x2,r10
ram:00030f8c  be 0x00030fe4
ram:00030f8e  jr 0x00031122
ram:00030f92  LAB_ram_00030f92: cmp 0x4,r10
ram:00030f94  bc 0x00030fa0
ram:00030f96  be 0x00030fb2
ram:00030f98  cmp 0x5,r10
ram:00030f9a  be 0x0003104a
ram:00030f9c  jr 0x00031122
ram:00030fa0  LAB_ram_00030fa0: mov r28,r6
ram:00030fa2  mov 0xc4c80,r7
ram:00030fa8  jarl 0x000be4b2,lp
ram:00030fac  mov 0x1,r29
ram:00030fae  jr 0x00031122
ram:00030fb2  LAB_ram_00030fb2: mov 0x1,r29
ram:00030fb4  mov r28,r6
ram:00030fb6  mov 0xc4c8c,r7
ram:00030fbc  jarl 0x000be4c6,lp
ram:00030fc0  mov r10,r11
ram:00030fc2  cmp r0,r11
ram:00030fc4  be 0x00030fda
ram:00030fc6  mov r28,r6
ram:00030fc8  mov 0xc4c5d,r7
ram:00030fce  jarl 0x000be4c6,lp
ram:00030fd2  mov r10,r11
ram:00030fd4  cmp r0,r11
ram:00030fd6  be 0x00030fda
ram:00030fd8  mov 0x0,r29
ram:00030fda  LAB_ram_00030fda: mov r29,r17
ram:00030fdc  zxb r17
ram:00030fde  mov r17,r29
ram:00030fe0  jr 0x00031122
ram:00030fe4  LAB_ram_00030fe4: mov r28,r6
ram:00030fe6  mov 0xc4c5c,r7
ram:00030fec  jarl 0x000be4b2,lp
ram:00030ff0  mov 0x1,r29
ram:00030ff2  jr 0x00031122
ram:00030ff6  LAB_ram_00030ff6: mov 0xc4de8,r6
ram:00030ffc  jarl 0x0002efe2,lp
ram:00031000  mov 0xc4c68,r6
ram:00031006  jarl 0x0002efe2,lp
ram:0003100a  mov 0xc4d20,r6
ram:00031010  jarl 0x0002efe2,lp
ram:00031014  mov 0xc4e3c,r6
ram:0003101a  jarl 0x0002efe2,lp
ram:0003101e  mov 0xc4c98,r6
ram:00031024  jarl 0x0002efe2,lp
ram:00031028  mov 0xc4ccc,r6
ram:0003102e  jarl 0x0002efe2,lp
ram:00031032  mov 0xc4d60,r6
ram:00031038  jarl 0x0002efe2,lp
ram:0003103c  mov 0xc4cfc,r6
ram:00031042  jarl 0x0002efe2,lp
ram:00031046  mov 0x1,r29
ram:00031048  br 0x00031122
ram:0003104a  LAB_ram_0003104a: mov 0x10463e7,r15
ram:00031050  addi 0x50,r15,r16
ram:00031054  mov r16,r7
ram:00031056  mov 0xc4d74,r6
ram:0003105c  jarl 0x000be4c6,lp
ram:00031060  cmp r0,r10
ram:00031062  bne 0x000310ce
ram:00031064  mov 0x10463e7,r13
ram:0003106a  addi 0xa0,r13,r14
ram:0003106e  mov r14,r6
ram:00031070  jarl 0x00032ca2,lp
ram:00031074  zxh r10
ram:00031076  mov r10,r28
ram:00031078  mov 0x10463e7,r11
ram:0003107e  addi 0xf0,r11,r12
ram:00031082  mov r12,r6
ram:00031084  jarl 0x00032ca2,lp
ram:00031088  zxh r10
ram:0003108a  mov r10,r11
ram:0003108c  mov r28,r10
ram:0003108e  addi -0x40,r10,r0
ram:00031092  be 0x000310a4
ram:00031094  mov r28,r17
ram:00031096  addi -0x80,r17,r0
ram:0003109a  be 0x000310a4
ram:0003109c  mov r28,r16
ram:0003109e  addi -0x100,r16,r0
ram:000310a2  bne 0x000310c2
ram:000310a4  LAB_ram_000310a4: mov r11,r15
ram:000310a6  addi -0x64,r15,r0
ram:000310aa  bc 0x000310c2
ram:000310ac  mov r11,r14
ram:000310ae  zxb r14
ram:000310b0  mov r14,r13
ram:000310b2  mov r13,r7
ram:000310b4  mov r28,r12
ram:000310b6  mov r12,r8
ram:000310b8  mov 0x1,r6
ram:000310ba  jarl 0x0003bf12,lp
ram:000310be  mov 0x1,r29
ram:000310c0  br 0x00031122
ram:000310c2  LAB_ram_000310c2: mov 0xc4d84,r6
ram:000310c8  jarl 0x0002efe2,lp
ram:000310cc  br 0x00031122
ram:000310ce  LAB_ram_000310ce: mov 0x10463e7,r10
ram:000310d4  addi 0x50,r10,r11
ram:000310d8  mov r11,r7
ram:000310da  mov 0xc4c74,r6
ram:000310e0  jarl 0x000be4c6,lp
ram:000310e4  cmp r0,r10
ram:000310e6  bne 0x000310f6
ram:000310e8  mov 0x0,r6
ram:000310ea  mov 0x1,r7
ram:000310ec  mov 0x1,r8
ram:000310ee  jarl 0x0003bf12,lp
ram:000310f2  mov 0x1,r29
ram:000310f4  br 0x00031122
ram:000310f6  LAB_ram_000310f6: mov 0x10463e7,r16
ram:000310fc  addi 0x50,r16,r17
ram:00031100  mov r17,r7
ram:00031102  mov 0xc4c60,r6
ram:00031108  jarl 0x000be4c6,lp
ram:0003110c  cmp r0,r10
ram:0003110e  bne 0x00031118
ram:00031110  jarl 0x0003bf74,lp
ram:00031114  mov 0x1,r29
ram:00031116  br 0x00031122
ram:00031118  LAB_ram_00031118: mov 0xc4db0,r6
ram:0003111e  jarl 0x0002efe2,lp
ram:00031122  LAB_ram_00031122: mov r29,r15
ram:00031124  mov r15,r11
ram:00031126  zxb r11
ram:00031128  mov r11,r10
ram:0003112a  ld.w 0x8[sp],lp
ram:0003112e  ld.w 0x0[sp],r29
ram:00031132  ld.w 0x4[sp],r28
ram:00031136  add 0xc,sp
ram:00031138  jmp [lp]
*/
