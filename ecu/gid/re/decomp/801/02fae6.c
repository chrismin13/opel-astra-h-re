// FUN_ram_0002fae6 @ ram:0002fae6  (532 bytes)

bool FUN_ram_0002fae6(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined1 uStack_d;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("RTC: RTC cmd [addr] [data|length]\r\n");
      shell_print(" cmd: read(r), write(w)  .\r\n");
      FUN_ram_000bd96e(&DAT_ram_0104692f," addr: RTC address (0-%d).\r\n",0xe9);
      shell_print(&DAT_ram_0104692f);
      shell_print(" data: 0-255\r\n");
      FUN_ram_000bd96e(&DAT_ram_0104692f," length: 0-%d.\r\n",0xe9);
      shell_print(&DAT_ram_0104692f);
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c40fa);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,&DAT_ram_000c40e4);
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000be4c6(param_2,&DAT_ram_000c40e8);
    bVar3 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    uVar1 = FUN_ram_00032ca2(&DAT_ram_01046487);
    uStack_d = FUN_ram_00032ca2(&DAT_ram_010464d7);
    if (uVar1 < 0xea) {
      iVar2 = FUN_ram_000be4c6(&DAT_ram_000c40fc,&DAT_ram_01046437);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c40ec,&DAT_ram_01046437), iVar2 == 0)) {
        iVar2 = rtc_ram_read(uVar1,&DAT_ram_01046abf,uStack_d);
        if (iVar2 == 0) {
          shell_print("RTC Address+length is out of range.\r\n");
        }
        else {
          FUN_ram_00032ac4(&DAT_ram_01046abf,uStack_d,uVar1);
          bVar3 = true;
        }
      }
      else {
        iVar2 = FUN_ram_000be4c6("write",&DAT_ram_01046437);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c40f8,&DAT_ram_01046437), iVar2 == 0)) {
          iVar2 = FUN_ram_000a9104(uVar1,&uStack_d,1);
          if (iVar2 == 0) {
            shell_print("RTC Address+length is out of range.\r\n");
          }
          else {
            FUN_ram_000bd96e(&DAT_ram_0104692f,"RTC Writing Value = %d at addr %d\r\n",uStack_d,
                             uVar1);
            shell_print(&DAT_ram_0104692f);
            bVar3 = true;
          }
        }
      }
    }
    else {
      shell_print("RTC Address out of range.\r\n");
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0002fae6  add -0x10,sp
ram:0002fae8  st.w lp,0xc[sp]
ram:0002faec  st.w r28,0x8[sp]
ram:0002faf0  st.w r29,0x4[sp]
ram:0002faf4  mov r7,r11
ram:0002faf6  mov 0x0,r29
ram:0002faf8  mov r6,r10
ram:0002fafa  cmp 0x3,r10
ram:0002fafc  bnc 0x0002fb0a
ram:0002fafe  cmp r0,r10
ram:0002fb00  be 0x0002fb56
ram:0002fb02  cmp 0x2,r10
ram:0002fb04  be 0x0002fb44
ram:0002fb06  jr 0x0002fce0
ram:0002fb0a  LAB_ram_0002fb0a: cmp 0x4,r10
ram:0002fb0c  bc 0x0002fb18
ram:0002fb0e  be 0x0002fb2a
ram:0002fb10  cmp 0x5,r10
ram:0002fb12  be 0x0002fbb6
ram:0002fb14  jr 0x0002fce0
ram:0002fb18  LAB_ram_0002fb18: mov r11,r6
ram:0002fb1a  mov 0xc40e4,r7
ram:0002fb20  jarl 0x000be4b2,lp
ram:0002fb24  mov 0x1,r29
ram:0002fb26  jr 0x0002fce0
ram:0002fb2a  LAB_ram_0002fb2a: mov r11,r6
ram:0002fb2c  mov 0xc40e8,r7
ram:0002fb32  jarl 0x000be4c6,lp
ram:0002fb36  mov r10,r11
ram:0002fb38  cmp r0,r11
ram:0002fb3a  setfe r11
ram:0002fb3e  mov r11,r29
ram:0002fb40  jr 0x0002fce0
ram:0002fb44  LAB_ram_0002fb44: mov r11,r6
ram:0002fb46  mov 0xc40fa,r7
ram:0002fb4c  jarl 0x000be4b2,lp
ram:0002fb50  mov 0x1,r29
ram:0002fb52  jr 0x0002fce0
ram:0002fb56  LAB_ram_0002fb56: mov 0xc4104,r6
ram:0002fb5c  jarl 0x0002efe2,lp
ram:0002fb60  mov 0xc4190,r6
ram:0002fb66  jarl 0x0002efe2,lp
ram:0002fb6a  mov 0x104692f,r6
ram:0002fb70  mov 0xc41b0,r7
ram:0002fb76  movea 0xe9,r0,r8
ram:0002fb7a  jarl 0x000bd96e,lp
ram:0002fb7e  mov 0x104692f,r6
ram:0002fb84  jarl 0x0002efe2,lp
ram:0002fb88  mov 0xc41d0,r6
ram:0002fb8e  jarl 0x0002efe2,lp
ram:0002fb92  mov 0x104692f,r6
ram:0002fb98  mov 0xc41e0,r7
ram:0002fb9e  movea 0xe9,r0,r8
ram:0002fba2  jarl 0x000bd96e,lp
ram:0002fba6  mov 0x104692f,r6
ram:0002fbac  jarl 0x0002efe2,lp
ram:0002fbb0  mov 0x1,r29
ram:0002fbb2  jr 0x0002fce0
ram:0002fbb6  LAB_ram_0002fbb6: mov 0x10463e7,r16
ram:0002fbbc  addi 0xa0,r16,r17
ram:0002fbc0  mov r17,r6
ram:0002fbc2  jarl 0x00032ca2,lp
ram:0002fbc6  zxh r10
ram:0002fbc8  mov r10,r28
ram:0002fbca  mov 0x10463e7,r14
ram:0002fbd0  addi 0xf0,r14,r15
ram:0002fbd4  mov r15,r6
ram:0002fbd6  jarl 0x00032ca2,lp
ram:0002fbda  zxb r10
ram:0002fbdc  st.b r10,0x3[sp]
ram:0002fbe0  mov r28,r13
ram:0002fbe2  addi -0xea,r13,r0
ram:0002fbe6  bc 0x0002fcd6
ram:0002fbe8  mov 0x10463e7,r11
ram:0002fbee  addi 0x50,r11,r12
ram:0002fbf2  mov r12,r7
ram:0002fbf4  mov 0xc40fc,r6
ram:0002fbfa  jarl 0x000be4c6,lp
ram:0002fbfe  cmp r0,r10
ram:0002fc00  be 0x0002fc1c
ram:0002fc02  mov 0x10463e7,r17
ram:0002fc08  addi 0x50,r17,r10
ram:0002fc0c  mov r10,r7
ram:0002fc0e  mov 0xc40ec,r6
ram:0002fc14  jarl 0x000be4c6,lp
ram:0002fc18  cmp r0,r10
ram:0002fc1a  bne 0x0002fc5a
ram:0002fc1c  LAB_ram_0002fc1c: mov r28,r16
ram:0002fc1e  mov r16,r6
ram:0002fc20  mov 0x1046abf,r7
ram:0002fc26  ld.bu 0x3[sp],r15
ram:0002fc2a  mov r15,r14
ram:0002fc2c  mov r14,r8
ram:0002fc2e  jarl 0x000a922a,lp
ram:0002fc32  cmp r0,r10
ram:0002fc34  be 0x0002fc4e
ram:0002fc36  mov 0x1046abf,r6
ram:0002fc3c  ld.bu 0x3[sp],r13
ram:0002fc40  mov r13,r7
ram:0002fc42  mov r28,r12
ram:0002fc44  mov r12,r8
ram:0002fc46  jarl 0x00032ac4,lp
ram:0002fc4a  mov 0x1,r29
ram:0002fc4c  br 0x0002fce0
ram:0002fc4e  LAB_ram_0002fc4e: mov 0xc4168,r6
ram:0002fc54  jarl 0x0002efe2,lp
ram:0002fc58  br 0x0002fce0
ram:0002fc5a  LAB_ram_0002fc5a: mov 0x10463e7,r10
ram:0002fc60  addi 0x50,r10,r11
ram:0002fc64  mov r11,r7
ram:0002fc66  mov 0xc40f0,r6
ram:0002fc6c  jarl 0x000be4c6,lp
ram:0002fc70  cmp r0,r10
ram:0002fc72  be 0x0002fc90
ram:0002fc74  mov 0x10463e7,r16
ram:0002fc7a  addi 0x50,r16,r17
ram:0002fc7e  mov r17,r7
ram:0002fc80  mov 0xc40f8,r6
ram:0002fc86  jarl 0x000be4c6,lp
ram:0002fc8a  mov r10,r11
ram:0002fc8c  cmp r0,r11
ram:0002fc8e  bne 0x0002fce0
ram:0002fc90  LAB_ram_0002fc90: mov r28,r15
ram:0002fc92  mov r15,r6
ram:0002fc94  movea 0x3,sp,r7
ram:0002fc98  mov 0x1,r8
ram:0002fc9a  jarl 0x000a9104,lp
ram:0002fc9e  cmp r0,r10
ram:0002fca0  be 0x0002fcca
ram:0002fca2  ld.bu 0x3[sp],r14
ram:0002fca6  mov r14,r8
ram:0002fca8  mov r28,r13
ram:0002fcaa  mov r13,r9
ram:0002fcac  mov 0x104692f,r6
ram:0002fcb2  mov 0xc4128,r7
ram:0002fcb8  jarl 0x000bd96e,lp
ram:0002fcbc  mov 0x104692f,r6
ram:0002fcc2  jarl 0x0002efe2,lp
ram:0002fcc6  mov 0x1,r29
ram:0002fcc8  br 0x0002fce0
ram:0002fcca  LAB_ram_0002fcca: mov 0xc4168,r6
ram:0002fcd0  jarl 0x0002efe2,lp
ram:0002fcd4  br 0x0002fce0
ram:0002fcd6  LAB_ram_0002fcd6: mov 0xc414c,r6
ram:0002fcdc  jarl 0x0002efe2,lp
ram:0002fce0  LAB_ram_0002fce0: mov r29,r12
ram:0002fce2  mov r12,r11
ram:0002fce4  zxb r11
ram:0002fce6  mov r11,r10
ram:0002fce8  ld.w 0xc[sp],lp
ram:0002fcec  ld.w 0x4[sp],r29
ram:0002fcf0  ld.w 0x8[sp],r28
ram:0002fcf4  addi 0x10,sp,sp
ram:0002fcf8  jmp [lp]
*/
