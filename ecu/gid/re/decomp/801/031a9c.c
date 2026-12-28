// FUN_ram_00031a9c @ ram:00031a9c  (308 bytes)

bool FUN_ram_00031a9c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  bVar5 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgInfo: DbgInfo text\r\n");
      shell_print(" text - memory allocation for text\r\n");
      bVar5 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c593c);
      bVar5 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"DbgInfo");
    bVar5 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"dbginfo");
    bVar5 = iVar1 == 0;
  }
  else if ((param_1 == 5) &&
          (iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5940,&DAT_ram_01046437), iVar1 == 0)) {
    uVar2 = FUN_ram_00038fda();
    uVar3 = FUN_ram_00038fea();
    uVar4 = FUN_ram_00038ffa();
    shell_print("String usage info:\r\n");
    FUN_ram_000bd96e(&DAT_ram_0104692f,"Max segments allocated    : %d\r\n",uVar2);
    shell_print(&DAT_ram_0104692f);
    FUN_ram_000bd96e(&DAT_ram_0104692f,"Current segments allocated: %d\r\n",uVar3);
    shell_print(&DAT_ram_0104692f);
    FUN_ram_000bd96e(&DAT_ram_0104692f,"Segment Limit             : %d\r\n",uVar4);
    shell_print(&DAT_ram_0104692f);
    bVar5 = true;
  }
  return bVar5;
}


/* ---- disassembly ----
ram:00031a9c  add -0x10,sp
ram:00031a9e  st.w lp,0xc[sp]
ram:00031aa2  st.w r27,0x8[sp]
ram:00031aa6  st.w r28,0x4[sp]
ram:00031aaa  st.w r29,0x0[sp]
ram:00031aae  mov r7,r11
ram:00031ab0  mov 0x0,r29
ram:00031ab2  mov r6,r10
ram:00031ab4  cmp 0x3,r10
ram:00031ab6  bnc 0x00031ac2
ram:00031ab8  cmp r0,r10
ram:00031aba  be 0x00031b06
ram:00031abc  cmp 0x2,r10
ram:00031abe  be 0x00031af6
ram:00031ac0  br 0x00031bb2
ram:00031ac2  LAB_ram_00031ac2: cmp 0x4,r10
ram:00031ac4  bc 0x00031ace
ram:00031ac6  be 0x00031ade
ram:00031ac8  cmp 0x5,r10
ram:00031aca  be 0x00031b1e
ram:00031acc  br 0x00031bb2
ram:00031ace  LAB_ram_00031ace: mov r11,r6
ram:00031ad0  mov 0xc592c,r7
ram:00031ad6  jarl 0x000be4b2,lp
ram:00031ada  mov 0x1,r29
ram:00031adc  br 0x00031bb2
ram:00031ade  LAB_ram_00031ade: mov r11,r6
ram:00031ae0  mov 0xc5934,r7
ram:00031ae6  jarl 0x000be4c6,lp
ram:00031aea  mov r10,r11
ram:00031aec  cmp r0,r11
ram:00031aee  setfe r11
ram:00031af2  mov r11,r29
ram:00031af4  br 0x00031bb2
ram:00031af6  LAB_ram_00031af6: mov r11,r6
ram:00031af8  mov 0xc593c,r7
ram:00031afe  jarl 0x000be4b2,lp
ram:00031b02  mov 0x1,r29
ram:00031b04  br 0x00031bb2
ram:00031b06  LAB_ram_00031b06: mov 0xc5948,r6
ram:00031b0c  jarl 0x0002efe2,lp
ram:00031b10  mov 0xc5960,r6
ram:00031b16  jarl 0x0002efe2,lp
ram:00031b1a  mov 0x1,r29
ram:00031b1c  br 0x00031bb2
ram:00031b1e  LAB_ram_00031b1e: mov 0x10463e7,r16
ram:00031b24  addi 0x50,r16,r17
ram:00031b28  mov r17,r7
ram:00031b2a  mov 0xc5940,r6
ram:00031b30  jarl 0x000be4c6,lp
ram:00031b34  mov r10,r11
ram:00031b36  cmp r0,r11
ram:00031b38  bne 0x00031bb2
ram:00031b3a  jarl 0x00038fda,lp
ram:00031b3e  mov r10,r29
ram:00031b40  jarl 0x00038fea,lp
ram:00031b44  mov r10,r28
ram:00031b46  jarl 0x00038ffa,lp
ram:00031b4a  mov r10,r27
ram:00031b4c  mov 0xc5988,r6
ram:00031b52  jarl 0x0002efe2,lp
ram:00031b56  mov r29,r15
ram:00031b58  mov r15,r8
ram:00031b5a  mov 0x104692f,r6
ram:00031b60  mov 0xc59a0,r7
ram:00031b66  jarl 0x000bd96e,lp
ram:00031b6a  mov 0x104692f,r6
ram:00031b70  jarl 0x0002efe2,lp
ram:00031b74  mov r28,r14
ram:00031b76  mov r14,r8
ram:00031b78  mov 0x104692f,r6
ram:00031b7e  mov 0xc59c4,r7
ram:00031b84  jarl 0x000bd96e,lp
ram:00031b88  mov 0x104692f,r6
ram:00031b8e  jarl 0x0002efe2,lp
ram:00031b92  mov r27,r13
ram:00031b94  mov r13,r8
ram:00031b96  mov 0x104692f,r6
ram:00031b9c  mov 0xc59e8,r7
ram:00031ba2  jarl 0x000bd96e,lp
ram:00031ba6  mov 0x104692f,r6
ram:00031bac  jarl 0x0002efe2,lp
ram:00031bb0  mov 0x1,r29
ram:00031bb2  LAB_ram_00031bb2: mov r29,r12
ram:00031bb4  mov r12,r11
ram:00031bb6  zxb r11
ram:00031bb8  mov r11,r10
ram:00031bba  ld.w 0xc[sp],lp
ram:00031bbe  ld.w 0x0[sp],r29
ram:00031bc2  ld.w 0x4[sp],r28
ram:00031bc6  ld.w 0x8[sp],r27
ram:00031bca  addi 0x10,sp,sp
ram:00031bce  jmp [lp]
*/
