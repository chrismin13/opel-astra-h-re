// shell_cmd_crashlog @ ram:00030aa2  (1314 bytes)

/* Command Crashlog: read or clear */

undefined4 shell_cmd_crashlog(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Crashlog info: crashlog [\'read\' | \'clear\']\r\n");
      shell_print("alias: cl\r\n");
      shell_print(" \'read\' : Presents the Crashlog information.\r\n");
      shell_print(" \'clear\': Clears the current Crashlog information.\r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bf554);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"Crashlog");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = strcmp(param_2,"crashlog");
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&DAT_ram_000bf555), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_000bf558,&DAT_ram_010d5647);
    if (iVar1 == 0) {
      uVar2 = shell_get_print_buffer();
      DAT_ram_03ffa00e = 2;
      DAT_ram_03ffa00f = 0xc;
      DAT_ram_03ffa010 = 0x15;
      sprintf(uVar2,"Num. of watchdogs since DIS reprog.:\t\t%d \r\n",crash_record_ram);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of wd:s during this driving cycle:\t\t%d \r\n",DAT_ram_03ffa000);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of slow wd:s since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa009);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of slow wd:s during this driving cycle:\t%d \r\n",DAT_ram_03ffa001);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of except. since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00a);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of except. resets during this driving cycle:%d \r\n",DAT_ram_03ffa002);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of trap resets since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00b);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of trap resets during this driving cycle:\t%d \r\n",DAT_ram_03ffa003);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of illeagl ops since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00c);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of illegal ops during this driving cycle:\t%d \r\n",DAT_ram_03ffa004);
      shell_print(uVar2);
      sprintf(uVar2,"Id of the active task before crash:\t%d  \r\n",DAT_ram_03ffa00d);
      shell_print(uVar2);
      sprintf(uVar2,"Last crash log entry (y-m-d):\t%d - %d - %d \r\n",DAT_ram_03ffa00e,
              DAT_ram_03ffa00f,DAT_ram_03ffa010);
      shell_print(uVar2);
      sprintf(uVar2,"Num. of logged err. during this driving cycle:\t%d \r\n",DAT_ram_03ffa005);
      shell_print(uVar2);
      sprintf(uVar2,"Interrupt PC:\t\t%d \r\n",DAT_ram_03ffa014);
      shell_print(uVar2);
      sprintf(uVar2,"Except. interrupt PSW:\t%d \r\n",DAT_ram_03ffa018);
      shell_print(uVar2);
      sprintf(uVar2,"Fatal errors PC:\t%d \r\n",DAT_ram_03ffa01c);
      shell_print(uVar2);
      sprintf(uVar2,"Fatal errors PSW:\t%d \r\n",DAT_ram_03ffa020);
      shell_print(uVar2);
      sprintf(uVar2,"Except. cause reg:\t%d \r\n",DAT_ram_03ffa024);
      shell_print(uVar2);
      sprintf(uVar2,"Prog. status word:\t%d \r\n",DAT_ram_03ffa028);
      shell_print(uVar2);
      sprintf(uVar2,"Callt PC:\t\t%d \r\n",DAT_ram_03ffa02c);
      shell_print(uVar2);
      sprintf(uVar2,"Callt PSW:\t\t%d \r\n",DAT_ram_03ffa030);
      shell_print(uVar2);
      sprintf(uVar2,"Except. dbg trap PC:\t%d \r\n",DAT_ram_03ffa034);
      shell_print(uVar2);
      sprintf(uVar2,"Except. dbg trap PSW:\t%d \r\n",DAT_ram_03ffa038);
      shell_print(uVar2);
      sprintf(uVar2,"Callt base pointer:\t%d \r\n",DAT_ram_03ffa03c);
      shell_print(uVar2);
      sprintf(uVar2,"Stacks not OK:\t\t%d \r\n",DAT_ram_03ffa040);
      shell_print(uVar2);
      sprintf(uVar2,"Reason for DTC Ecu Malfunction:\t\t0x%x \r\n",DAT_ram_03ffa044);
      shell_print(uVar2);
      sprintf(uVar2,"Last type of crash:\t\t%x ",DAT_ram_03ffa046);
      shell_print(uVar2);
      if (DAT_ram_03ffa046 < 8) {
        if (DAT_ram_03ffa046 == 1) {
          shell_print("Sleep mode\r\n");
        }
        else if (DAT_ram_03ffa046 == 2) {
          shell_print("Watchdog\r\n");
        }
        else if (DAT_ram_03ffa046 == 4) {
          shell_print("Battery low\r\n");
        }
      }
      else if (DAT_ram_03ffa046 == 8) {
        shell_print("Slow watchdog\r\n");
      }
      else if (DAT_ram_03ffa046 == 0x10) {
        shell_print("Illegal operation\r\n");
      }
      else if (DAT_ram_03ffa046 == 0x20) {
        shell_print("System trap\r\n");
      }
      else if (DAT_ram_03ffa046 == 0x40) {
        shell_print("Exception\r\n");
      }
      sprintf(uVar2,"\r\nCrashlog flags:\r\n");
      shell_print(uVar2);
      sprintf(uVar2,"Is slow wd reason for wd reset?:\t%d \r\n",DAT_ram_03ffa048 & 1);
      shell_print(uVar2);
      sprintf(uVar2,"Crashlog written prior to reset?:\t%d \r\n",
              ((int)(char)DAT_ram_03ffa048 & 3U) >> 1);
      shell_print(uVar2);
      uVar2 = 1;
    }
    else {
      iVar1 = strcmp("clear",&DAT_ram_010d5647);
      if (iVar1 == 0) {
        errstat_clear();
        memset(&crash_record_ram,0,0x3f);
        uVar2 = 1;
      }
      else {
        shell_print("Not a valid argument for stack information function!\r\n");
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00030aa2  add -0x10,sp
ram:00030aa4  st.w lp,0xc[sp]
ram:00030aa8  st.w r28,0x8[sp]
ram:00030aac  st.w r29,0x4[sp]
ram:00030ab0  mov r7,r28
ram:00030ab2  mov 0x0,r29
ram:00030ab4  mov r6,r10
ram:00030ab6  cmp 0x3,r10
ram:00030ab8  bnc 0x00030ac6
ram:00030aba  cmp r0,r10
ram:00030abc  be 0x00030b2a
ram:00030abe  cmp 0x2,r10
ram:00030ac0  be 0x00030b18
ram:00030ac2  jr 0x00030faa
ram:00030ac6  LAB_ram_00030ac6: cmp 0x4,r10
ram:00030ac8  bc 0x00030ad4
ram:00030aca  be 0x00030ae6
ram:00030acc  cmp 0x5,r10
ram:00030ace  be 0x00030b58
ram:00030ad0  jr 0x00030faa
ram:00030ad4  LAB_ram_00030ad4: mov r28,r6
ram:00030ad6  mov 0xbf788,r7
ram:00030adc  jarl 0x000b8f26,lp
ram:00030ae0  mov 0x1,r29
ram:00030ae2  jr 0x00030faa
ram:00030ae6  LAB_ram_00030ae6: mov 0x1,r29
ram:00030ae8  mov r28,r6
ram:00030aea  mov 0xbf794,r7
ram:00030af0  jarl 0x000b8f3a,lp
ram:00030af4  mov r10,r11
ram:00030af6  cmp r0,r11
ram:00030af8  be 0x00030b0e
ram:00030afa  mov r28,r6
ram:00030afc  mov 0xbf555,r7
ram:00030b02  jarl 0x000b8f3a,lp
ram:00030b06  mov r10,r11
ram:00030b08  cmp r0,r11
ram:00030b0a  be 0x00030b0e
ram:00030b0c  mov 0x0,r29
ram:00030b0e  LAB_ram_00030b0e: mov r29,r17
ram:00030b10  zxb r17
ram:00030b12  mov r17,r29
ram:00030b14  jr 0x00030faa
ram:00030b18  LAB_ram_00030b18: mov r28,r6
ram:00030b1a  mov 0xbf554,r7
ram:00030b20  jarl 0x000b8f26,lp
ram:00030b24  mov 0x1,r29
ram:00030b26  jr 0x00030faa
ram:00030b2a  LAB_ram_00030b2a: mov 0xbf7a0,r6
ram:00030b30  jarl 0x0002e752,lp
ram:00030b34  mov 0xbf5b0,r6
ram:00030b3a  jarl 0x0002e752,lp
ram:00030b3e  mov 0xbf7d0,r6
ram:00030b44  jarl 0x0002e752,lp
ram:00030b48  mov 0xbf800,r6
ram:00030b4e  jarl 0x0002e752,lp
ram:00030b52  mov 0x1,r29
ram:00030b54  jr 0x00030faa
ram:00030b58  LAB_ram_00030b58: mov 0x10d55f7,r15
ram:00030b5e  addi 0x50,r15,r16
ram:00030b62  mov r16,r7
ram:00030b64  mov 0xbf558,r6
ram:00030b6a  jarl 0x000b8f3a,lp
ram:00030b6e  cmp r0,r10
ram:00030b70  be 0x00030b76
ram:00030b72  jr 0x00030f6e
ram:00030b76  LAB_ram_00030b76: jarl 0x0002e5da,lp
ram:00030b7a  mov r10,r29
ram:00030b7c  mov 0x2,r14
ram:00030b7e  movhi 0x400,r0,r1
ram:00030b82  st.b r14,-0x5ff2[r1]
ram:00030b86  mov 0xc,r13
ram:00030b88  movhi 0x400,r0,r1
ram:00030b8c  st.b r13,-0x5ff1[r1]
ram:00030b90  movea 0x15,r0,r12
ram:00030b94  movhi 0x400,r0,r1
ram:00030b98  st.b r12,-0x5ff0[r1]
ram:00030b9c  mov r29,r6
ram:00030b9e  movhi 0x400,r0,r11
ram:00030ba2  ld.bu -0x5ff8[r11],r11
ram:00030ba6  mov r11,r8
ram:00030ba8  mov 0xbf5bc,r7
ram:00030bae  jarl 0x000b83e2,lp
ram:00030bb2  mov r29,r6
ram:00030bb4  jarl 0x0002e752,lp
ram:00030bb8  mov r29,r6
ram:00030bba  movhi 0x400,r0,r10
ram:00030bbe  ld.bu -0x6000[r10],r10
ram:00030bc2  mov r10,r8
ram:00030bc4  mov 0xbf838,r7
ram:00030bca  jarl 0x000b83e2,lp
ram:00030bce  mov r29,r6
ram:00030bd0  jarl 0x0002e752,lp
ram:00030bd4  mov r29,r6
ram:00030bd6  movhi 0x400,r0,r17
ram:00030bda  ld.bu -0x5ff7[r17],r17
ram:00030bde  mov r17,r8
ram:00030be0  mov 0xbf5e8,r7
ram:00030be6  jarl 0x000b83e2,lp
ram:00030bea  mov r29,r6
ram:00030bec  jarl 0x0002e752,lp
ram:00030bf0  mov r29,r6
ram:00030bf2  movhi 0x400,r0,r16
ram:00030bf6  ld.bu -0x5fff[r16],r16
ram:00030bfa  mov r16,r8
ram:00030bfc  mov 0xbf868,r7
ram:00030c02  jarl 0x000b83e2,lp
ram:00030c06  mov r29,r6
ram:00030c08  jarl 0x0002e752,lp
ram:00030c0c  mov r29,r6
ram:00030c0e  movhi 0x400,r0,r15
ram:00030c12  ld.bu -0x5ff6[r15],r15
ram:00030c16  mov r15,r8
ram:00030c18  mov 0xbf664,r7
ram:00030c1e  jarl 0x000b83e2,lp
ram:00030c22  mov r29,r6
ram:00030c24  jarl 0x0002e752,lp
ram:00030c28  mov r29,r6
ram:00030c2a  movhi 0x400,r0,r14
ram:00030c2e  ld.bu -0x5ffe[r14],r14
ram:00030c32  mov r14,r8
ram:00030c34  mov 0xbf89c,r7
ram:00030c3a  jarl 0x000b83e2,lp
ram:00030c3e  mov r29,r6
ram:00030c40  jarl 0x0002e752,lp
ram:00030c44  mov r29,r6
ram:00030c46  movhi 0x400,r0,r13
ram:00030c4a  ld.bu -0x5ff5[r13],r13
ram:00030c4e  mov r13,r8
ram:00030c50  mov 0xbf690,r7
ram:00030c56  jarl 0x000b83e2,lp
ram:00030c5a  mov r29,r6
ram:00030c5c  jarl 0x0002e752,lp
ram:00030c60  mov r29,r6
ram:00030c62  movhi 0x400,r0,r12
ram:00030c66  ld.bu -0x5ffd[r12],r12
ram:00030c6a  mov r12,r8
ram:00030c6c  mov 0xbf8d4,r7
ram:00030c72  jarl 0x000b83e2,lp
ram:00030c76  mov r29,r6
ram:00030c78  jarl 0x0002e752,lp
ram:00030c7c  mov r29,r6
ram:00030c7e  movhi 0x400,r0,r11
ram:00030c82  ld.bu -0x5ff4[r11],r11
ram:00030c86  mov r11,r8
ram:00030c88  mov 0xbf6c0,r7
ram:00030c8e  jarl 0x000b83e2,lp
ram:00030c92  mov r29,r6
ram:00030c94  jarl 0x0002e752,lp
ram:00030c98  mov r29,r6
ram:00030c9a  movhi 0x400,r0,r10
ram:00030c9e  ld.bu -0x5ffc[r10],r10
ram:00030ca2  mov r10,r8
ram:00030ca4  mov 0xbf90c,r7
ram:00030caa  jarl 0x000b83e2,lp
ram:00030cae  mov r29,r6
ram:00030cb0  jarl 0x0002e752,lp
ram:00030cb4  mov r29,r6
ram:00030cb6  movhi 0x400,r0,r17
ram:00030cba  ld.bu -0x5ff3[r17],r17
ram:00030cbe  mov r17,r8
ram:00030cc0  mov 0xbf944,r7
ram:00030cc6  jarl 0x000b83e2,lp
ram:00030cca  mov r29,r6
ram:00030ccc  jarl 0x0002e752,lp
ram:00030cd0  mov r29,r6
ram:00030cd2  movhi 0x400,r0,r16
ram:00030cd6  ld.bu -0x5ff2[r16],r16
ram:00030cda  mov r16,r8
ram:00030cdc  movhi 0x400,r0,r15
ram:00030ce0  ld.bu -0x5ff1[r15],r15
ram:00030ce4  mov r15,r9
ram:00030ce6  movhi 0x400,r0,r14
ram:00030cea  ld.bu -0x5ff0[r14],r14
ram:00030cee  st.w r14,0x0[sp]
ram:00030cf2  mov 0xbf6f0,r7
ram:00030cf8  jarl 0x000b83e2,lp
ram:00030cfc  mov r29,r6
ram:00030cfe  jarl 0x0002e752,lp
ram:00030d02  mov r29,r6
ram:00030d04  movhi 0x400,r0,r13
ram:00030d08  ld.bu -0x5ffb[r13],r13
ram:00030d0c  mov r13,r8
ram:00030d0e  mov 0xbf970,r7
ram:00030d14  jarl 0x000b83e2,lp
ram:00030d18  mov r29,r6
ram:00030d1a  jarl 0x0002e752,lp
ram:00030d1e  mov r29,r6
ram:00030d20  movhi 0x400,r0,r8
ram:00030d24  ld.w -0x5fec[r8],r8
ram:00030d28  mov 0xbf9a8,r7
ram:00030d2e  jarl 0x000b83e2,lp
ram:00030d32  mov r29,r6
ram:00030d34  jarl 0x0002e752,lp
ram:00030d38  mov r29,r6
ram:00030d3a  movhi 0x400,r0,r8
ram:00030d3e  ld.w -0x5fe8[r8],r8
ram:00030d42  mov 0xbf9c0,r7
ram:00030d48  jarl 0x000b83e2,lp
ram:00030d4c  mov r29,r6
ram:00030d4e  jarl 0x0002e752,lp
ram:00030d52  mov r29,r6
ram:00030d54  movhi 0x400,r0,r8
ram:00030d58  ld.w -0x5fe4[r8],r8
ram:00030d5c  mov 0xbf9e0,r7
ram:00030d62  jarl 0x000b83e2,lp
ram:00030d66  mov r29,r6
ram:00030d68  jarl 0x0002e752,lp
ram:00030d6c  mov r29,r6
ram:00030d6e  movhi 0x400,r0,r8
ram:00030d72  ld.w -0x5fe0[r8],r8
ram:00030d76  mov 0xbf560,r7
ram:00030d7c  jarl 0x000b83e2,lp
ram:00030d80  mov r29,r6
ram:00030d82  jarl 0x0002e752,lp
ram:00030d86  mov r29,r6
ram:00030d88  movhi 0x400,r0,r8
ram:00030d8c  ld.w -0x5fdc[r8],r8
ram:00030d90  mov 0xbf9f8,r7
ram:00030d96  jarl 0x000b83e2,lp
ram:00030d9a  mov r29,r6
ram:00030d9c  jarl 0x0002e752,lp
ram:00030da0  mov r29,r6
ram:00030da2  movhi 0x400,r0,r8
ram:00030da6  ld.w -0x5fd8[r8],r8
ram:00030daa  mov 0xbfa14,r7
ram:00030db0  jarl 0x000b83e2,lp
ram:00030db4  mov r29,r6
ram:00030db6  jarl 0x0002e752,lp
ram:00030dba  mov r29,r6
ram:00030dbc  movhi 0x400,r0,r8
ram:00030dc0  ld.w -0x5fd4[r8],r8
ram:00030dc4  mov 0xbfa30,r7
ram:00030dca  jarl 0x000b83e2,lp
ram:00030dce  mov r29,r6
ram:00030dd0  jarl 0x0002e752,lp
ram:00030dd4  mov r29,r6
ram:00030dd6  movhi 0x400,r0,r8
ram:00030dda  ld.w -0x5fd0[r8],r8
ram:00030dde  mov 0xbf720,r7
ram:00030de4  jarl 0x000b83e2,lp
ram:00030de8  mov r29,r6
ram:00030dea  jarl 0x0002e752,lp
ram:00030dee  mov r29,r6
ram:00030df0  movhi 0x400,r0,r8
ram:00030df4  ld.w -0x5fcc[r8],r8
ram:00030df8  mov 0xbfa44,r7
ram:00030dfe  jarl 0x000b83e2,lp
ram:00030e02  mov r29,r6
ram:00030e04  jarl 0x0002e752,lp
ram:00030e08  mov r29,r6
ram:00030e0a  movhi 0x400,r0,r8
ram:00030e0e  ld.w -0x5fc8[r8],r8
ram:00030e12  mov 0xbf614,r7
ram:00030e18  jarl 0x000b83e2,lp
ram:00030e1c  mov r29,r6
ram:00030e1e  jarl 0x0002e752,lp
ram:00030e22  mov r29,r6
ram:00030e24  movhi 0x400,r0,r8
ram:00030e28  ld.w -0x5fc4[r8],r8
ram:00030e2c  mov 0xbf734,r7
ram:00030e32  jarl 0x000b83e2,lp
ram:00030e36  mov r29,r6
ram:00030e38  jarl 0x0002e752,lp
ram:00030e3c  mov r29,r6
ram:00030e3e  movhi 0x400,r0,r8
ram:00030e42  ld.w -0x5fc0[r8],r8
ram:00030e46  mov 0xbf750,r7
ram:00030e4c  jarl 0x000b83e2,lp
ram:00030e50  mov r29,r6
ram:00030e52  jarl 0x0002e752,lp
ram:00030e56  mov r29,r6
ram:00030e58  movhi 0x400,r0,r12
ram:00030e5c  ld.hu -0x5fbc[r12],r12
ram:00030e60  mov r12,r8
ram:00030e62  mov 0xbfa60,r7
ram:00030e68  jarl 0x000b83e2,lp
ram:00030e6c  mov r29,r6
ram:00030e6e  jarl 0x0002e752,lp
ram:00030e72  mov r29,r6
ram:00030e74  movhi 0x400,r0,r11
ram:00030e78  ld.bu -0x5fba[r11],r11
ram:00030e7c  mov r11,r8
ram:00030e7e  mov 0xbfa8c,r7
ram:00030e84  jarl 0x000b83e2,lp
ram:00030e88  mov r29,r6
ram:00030e8a  jarl 0x0002e752,lp
ram:00030e8e  movhi 0x400,r0,r10
ram:00030e92  ld.bu -0x5fba[r10],r10
ram:00030e96  cmp 0x8,r10
ram:00030e98  bnc 0x00030ea8
ram:00030e9a  cmp 0x1,r10
ram:00030e9c  be 0x00030ec6
ram:00030e9e  cmp 0x2,r10
ram:00030ea0  be 0x00030ed2
ram:00030ea2  cmp 0x4,r10
ram:00030ea4  be 0x00030ede
ram:00030ea6  br 0x00030f18
ram:00030ea8  LAB_ram_00030ea8: cmp 0x8,r10
ram:00030eaa  be 0x00030eea
ram:00030eac  movea 0x10,r0,r18
ram:00030eb0  cmp r18,r10
ram:00030eb2  be 0x00030ef6
ram:00030eb4  movea 0x20,r0,r18
ram:00030eb8  cmp r18,r10
ram:00030eba  be 0x00030f02
ram:00030ebc  movea 0x40,r0,r18
ram:00030ec0  cmp r18,r10
ram:00030ec2  be 0x00030f0e
ram:00030ec4  br 0x00030f18
ram:00030ec6  LAB_ram_00030ec6: mov 0xbfaa8,r6
ram:00030ecc  jarl 0x0002e752,lp
ram:00030ed0  br 0x00030f18
ram:00030ed2  LAB_ram_00030ed2: mov 0xbfab8,r6
ram:00030ed8  jarl 0x0002e752,lp
ram:00030edc  br 0x00030f18
ram:00030ede  LAB_ram_00030ede: mov 0xbf768,r6
ram:00030ee4  jarl 0x0002e752,lp
ram:00030ee8  br 0x00030f18
ram:00030eea  LAB_ram_00030eea: mov 0xbf578,r6
ram:00030ef0  jarl 0x0002e752,lp
ram:00030ef4  br 0x00030f18
ram:00030ef6  LAB_ram_00030ef6: mov 0xbf630,r6
ram:00030efc  jarl 0x0002e752,lp
ram:00030f00  br 0x00030f18
ram:00030f02  LAB_ram_00030f02: mov 0xbf778,r6
ram:00030f08  jarl 0x0002e752,lp
ram:00030f0c  br 0x00030f18
ram:00030f0e  LAB_ram_00030f0e: mov 0xbf644,r6
ram:00030f14  jarl 0x0002e752,lp
ram:00030f18  LAB_ram_00030f18: mov r29,r6
ram:00030f1a  mov 0xbf650,r7
ram:00030f20  jarl 0x000b83e2,lp
ram:00030f24  mov r29,r6
ram:00030f26  jarl 0x0002e752,lp
ram:00030f2a  mov r29,r6
ram:00030f2c  movhi 0x400,r0,r10
ram:00030f30  ld.b -0x5fb8[r10],r10
ram:00030f34  andi 0x1,r10,r10
ram:00030f38  mov r10,r8
ram:00030f3a  mov 0xbfac4,r7
ram:00030f40  jarl 0x000b83e2,lp
ram:00030f44  mov r29,r6
ram:00030f46  jarl 0x0002e752,lp
ram:00030f4a  mov r29,r6
ram:00030f4c  movhi 0x400,r0,r17
ram:00030f50  ld.b -0x5fb8[r17],r17
ram:00030f54  shl 0x1e,r17
ram:00030f56  shr 0x1f,r17
ram:00030f58  mov r17,r8
ram:00030f5a  mov 0xbf588,r7
ram:00030f60  jarl 0x000b83e2,lp
ram:00030f64  mov r29,r6
ram:00030f66  jarl 0x0002e752,lp
ram:00030f6a  mov 0x1,r29
ram:00030f6c  br 0x00030faa
ram:00030f6e  LAB_ram_00030f6e: mov 0x10d55f7,r15
ram:00030f74  addi 0x50,r15,r16
ram:00030f78  mov r16,r7
ram:00030f7a  mov 0xbf54c,r6
ram:00030f80  jarl 0x000b8f3a,lp
ram:00030f84  cmp r0,r10
ram:00030f86  bne 0x00030fa0
ram:00030f88  jarl 0x0003b0dc,lp
ram:00030f8c  mov 0x3ffa008,r6
ram:00030f92  mov 0x0,r7
ram:00030f94  movea 0x3f,r0,r8
ram:00030f98  jarl 0x000aad42,lp
ram:00030f9c  mov 0x1,r29
ram:00030f9e  br 0x00030faa
ram:00030fa0  LAB_ram_00030fa0: mov 0xbfaec,r6
ram:00030fa6  jarl 0x0002e752,lp
ram:00030faa  LAB_ram_00030faa: mov r29,r14
ram:00030fac  mov r14,r11
ram:00030fae  zxb r11
ram:00030fb0  mov r11,r10
ram:00030fb2  ld.w 0xc[sp],lp
ram:00030fb6  ld.w 0x4[sp],r29
ram:00030fba  ld.w 0x8[sp],r28
ram:00030fbe  addi 0x10,sp,sp
ram:00030fc2  jmp [lp]
*/
