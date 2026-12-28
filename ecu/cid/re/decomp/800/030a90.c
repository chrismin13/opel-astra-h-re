// shell_cmd_crashlog @ ram:00030a90  (1314 bytes)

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
      strcpy(param_2,&DAT_ram_000be688);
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
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&DAT_ram_000be689), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_000be68c,&DAT_ram_010d4d1f);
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
      iVar1 = strcmp("clear",&DAT_ram_010d4d1f);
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
ram:00030a90  add -0x10,sp
ram:00030a92  st.w lp,0xc[sp]
ram:00030a96  st.w r28,0x8[sp]
ram:00030a9a  st.w r29,0x4[sp]
ram:00030a9e  mov r7,r28
ram:00030aa0  mov 0x0,r29
ram:00030aa2  mov r6,r10
ram:00030aa4  cmp 0x3,r10
ram:00030aa6  bnc 0x00030ab4
ram:00030aa8  cmp r0,r10
ram:00030aaa  be 0x00030b18
ram:00030aac  cmp 0x2,r10
ram:00030aae  be 0x00030b06
ram:00030ab0  jr 0x00030f98
ram:00030ab4  LAB_ram_00030ab4: cmp 0x4,r10
ram:00030ab6  bc 0x00030ac2
ram:00030ab8  be 0x00030ad4
ram:00030aba  cmp 0x5,r10
ram:00030abc  be 0x00030b46
ram:00030abe  jr 0x00030f98
ram:00030ac2  LAB_ram_00030ac2: mov r28,r6
ram:00030ac4  mov 0xbe8bc,r7
ram:00030aca  jarl 0x000b8076,lp
ram:00030ace  mov 0x1,r29
ram:00030ad0  jr 0x00030f98
ram:00030ad4  LAB_ram_00030ad4: mov 0x1,r29
ram:00030ad6  mov r28,r6
ram:00030ad8  mov 0xbe8c8,r7
ram:00030ade  jarl 0x000b808a,lp
ram:00030ae2  mov r10,r11
ram:00030ae4  cmp r0,r11
ram:00030ae6  be 0x00030afc
ram:00030ae8  mov r28,r6
ram:00030aea  mov 0xbe689,r7
ram:00030af0  jarl 0x000b808a,lp
ram:00030af4  mov r10,r11
ram:00030af6  cmp r0,r11
ram:00030af8  be 0x00030afc
ram:00030afa  mov 0x0,r29
ram:00030afc  LAB_ram_00030afc: mov r29,r17
ram:00030afe  zxb r17
ram:00030b00  mov r17,r29
ram:00030b02  jr 0x00030f98
ram:00030b06  LAB_ram_00030b06: mov r28,r6
ram:00030b08  mov 0xbe688,r7
ram:00030b0e  jarl 0x000b8076,lp
ram:00030b12  mov 0x1,r29
ram:00030b14  jr 0x00030f98
ram:00030b18  LAB_ram_00030b18: mov 0xbe8d4,r6
ram:00030b1e  jarl 0x0002e740,lp
ram:00030b22  mov 0xbe6e4,r6
ram:00030b28  jarl 0x0002e740,lp
ram:00030b2c  mov 0xbe904,r6
ram:00030b32  jarl 0x0002e740,lp
ram:00030b36  mov 0xbe934,r6
ram:00030b3c  jarl 0x0002e740,lp
ram:00030b40  mov 0x1,r29
ram:00030b42  jr 0x00030f98
ram:00030b46  LAB_ram_00030b46: mov 0x10d4ccf,r15
ram:00030b4c  addi 0x50,r15,r16
ram:00030b50  mov r16,r7
ram:00030b52  mov 0xbe68c,r6
ram:00030b58  jarl 0x000b808a,lp
ram:00030b5c  cmp r0,r10
ram:00030b5e  be 0x00030b64
ram:00030b60  jr 0x00030f5c
ram:00030b64  LAB_ram_00030b64: jarl 0x0002e5c8,lp
ram:00030b68  mov r10,r29
ram:00030b6a  mov 0x2,r14
ram:00030b6c  movhi 0x400,r0,r1
ram:00030b70  st.b r14,-0x5ff2[r1]
ram:00030b74  mov 0xc,r13
ram:00030b76  movhi 0x400,r0,r1
ram:00030b7a  st.b r13,-0x5ff1[r1]
ram:00030b7e  movea 0x15,r0,r12
ram:00030b82  movhi 0x400,r0,r1
ram:00030b86  st.b r12,-0x5ff0[r1]
ram:00030b8a  mov r29,r6
ram:00030b8c  movhi 0x400,r0,r11
ram:00030b90  ld.bu -0x5ff8[r11],r11
ram:00030b94  mov r11,r8
ram:00030b96  mov 0xbe6f0,r7
ram:00030b9c  jarl 0x000b7532,lp
ram:00030ba0  mov r29,r6
ram:00030ba2  jarl 0x0002e740,lp
ram:00030ba6  mov r29,r6
ram:00030ba8  movhi 0x400,r0,r10
ram:00030bac  ld.bu -0x6000[r10],r10
ram:00030bb0  mov r10,r8
ram:00030bb2  mov 0xbe96c,r7
ram:00030bb8  jarl 0x000b7532,lp
ram:00030bbc  mov r29,r6
ram:00030bbe  jarl 0x0002e740,lp
ram:00030bc2  mov r29,r6
ram:00030bc4  movhi 0x400,r0,r17
ram:00030bc8  ld.bu -0x5ff7[r17],r17
ram:00030bcc  mov r17,r8
ram:00030bce  mov 0xbe71c,r7
ram:00030bd4  jarl 0x000b7532,lp
ram:00030bd8  mov r29,r6
ram:00030bda  jarl 0x0002e740,lp
ram:00030bde  mov r29,r6
ram:00030be0  movhi 0x400,r0,r16
ram:00030be4  ld.bu -0x5fff[r16],r16
ram:00030be8  mov r16,r8
ram:00030bea  mov 0xbe99c,r7
ram:00030bf0  jarl 0x000b7532,lp
ram:00030bf4  mov r29,r6
ram:00030bf6  jarl 0x0002e740,lp
ram:00030bfa  mov r29,r6
ram:00030bfc  movhi 0x400,r0,r15
ram:00030c00  ld.bu -0x5ff6[r15],r15
ram:00030c04  mov r15,r8
ram:00030c06  mov 0xbe798,r7
ram:00030c0c  jarl 0x000b7532,lp
ram:00030c10  mov r29,r6
ram:00030c12  jarl 0x0002e740,lp
ram:00030c16  mov r29,r6
ram:00030c18  movhi 0x400,r0,r14
ram:00030c1c  ld.bu -0x5ffe[r14],r14
ram:00030c20  mov r14,r8
ram:00030c22  mov 0xbe9d0,r7
ram:00030c28  jarl 0x000b7532,lp
ram:00030c2c  mov r29,r6
ram:00030c2e  jarl 0x0002e740,lp
ram:00030c32  mov r29,r6
ram:00030c34  movhi 0x400,r0,r13
ram:00030c38  ld.bu -0x5ff5[r13],r13
ram:00030c3c  mov r13,r8
ram:00030c3e  mov 0xbe7c4,r7
ram:00030c44  jarl 0x000b7532,lp
ram:00030c48  mov r29,r6
ram:00030c4a  jarl 0x0002e740,lp
ram:00030c4e  mov r29,r6
ram:00030c50  movhi 0x400,r0,r12
ram:00030c54  ld.bu -0x5ffd[r12],r12
ram:00030c58  mov r12,r8
ram:00030c5a  mov 0xbea08,r7
ram:00030c60  jarl 0x000b7532,lp
ram:00030c64  mov r29,r6
ram:00030c66  jarl 0x0002e740,lp
ram:00030c6a  mov r29,r6
ram:00030c6c  movhi 0x400,r0,r11
ram:00030c70  ld.bu -0x5ff4[r11],r11
ram:00030c74  mov r11,r8
ram:00030c76  mov 0xbe7f4,r7
ram:00030c7c  jarl 0x000b7532,lp
ram:00030c80  mov r29,r6
ram:00030c82  jarl 0x0002e740,lp
ram:00030c86  mov r29,r6
ram:00030c88  movhi 0x400,r0,r10
ram:00030c8c  ld.bu -0x5ffc[r10],r10
ram:00030c90  mov r10,r8
ram:00030c92  mov 0xbea40,r7
ram:00030c98  jarl 0x000b7532,lp
ram:00030c9c  mov r29,r6
ram:00030c9e  jarl 0x0002e740,lp
ram:00030ca2  mov r29,r6
ram:00030ca4  movhi 0x400,r0,r17
ram:00030ca8  ld.bu -0x5ff3[r17],r17
ram:00030cac  mov r17,r8
ram:00030cae  mov 0xbea78,r7
ram:00030cb4  jarl 0x000b7532,lp
ram:00030cb8  mov r29,r6
ram:00030cba  jarl 0x0002e740,lp
ram:00030cbe  mov r29,r6
ram:00030cc0  movhi 0x400,r0,r16
ram:00030cc4  ld.bu -0x5ff2[r16],r16
ram:00030cc8  mov r16,r8
ram:00030cca  movhi 0x400,r0,r15
ram:00030cce  ld.bu -0x5ff1[r15],r15
ram:00030cd2  mov r15,r9
ram:00030cd4  movhi 0x400,r0,r14
ram:00030cd8  ld.bu -0x5ff0[r14],r14
ram:00030cdc  st.w r14,0x0[sp]
ram:00030ce0  mov 0xbe824,r7
ram:00030ce6  jarl 0x000b7532,lp
ram:00030cea  mov r29,r6
ram:00030cec  jarl 0x0002e740,lp
ram:00030cf0  mov r29,r6
ram:00030cf2  movhi 0x400,r0,r13
ram:00030cf6  ld.bu -0x5ffb[r13],r13
ram:00030cfa  mov r13,r8
ram:00030cfc  mov 0xbeaa4,r7
ram:00030d02  jarl 0x000b7532,lp
ram:00030d06  mov r29,r6
ram:00030d08  jarl 0x0002e740,lp
ram:00030d0c  mov r29,r6
ram:00030d0e  movhi 0x400,r0,r8
ram:00030d12  ld.w -0x5fec[r8],r8
ram:00030d16  mov 0xbeadc,r7
ram:00030d1c  jarl 0x000b7532,lp
ram:00030d20  mov r29,r6
ram:00030d22  jarl 0x0002e740,lp
ram:00030d26  mov r29,r6
ram:00030d28  movhi 0x400,r0,r8
ram:00030d2c  ld.w -0x5fe8[r8],r8
ram:00030d30  mov 0xbeaf4,r7
ram:00030d36  jarl 0x000b7532,lp
ram:00030d3a  mov r29,r6
ram:00030d3c  jarl 0x0002e740,lp
ram:00030d40  mov r29,r6
ram:00030d42  movhi 0x400,r0,r8
ram:00030d46  ld.w -0x5fe4[r8],r8
ram:00030d4a  mov 0xbeb14,r7
ram:00030d50  jarl 0x000b7532,lp
ram:00030d54  mov r29,r6
ram:00030d56  jarl 0x0002e740,lp
ram:00030d5a  mov r29,r6
ram:00030d5c  movhi 0x400,r0,r8
ram:00030d60  ld.w -0x5fe0[r8],r8
ram:00030d64  mov 0xbe694,r7
ram:00030d6a  jarl 0x000b7532,lp
ram:00030d6e  mov r29,r6
ram:00030d70  jarl 0x0002e740,lp
ram:00030d74  mov r29,r6
ram:00030d76  movhi 0x400,r0,r8
ram:00030d7a  ld.w -0x5fdc[r8],r8
ram:00030d7e  mov 0xbeb2c,r7
ram:00030d84  jarl 0x000b7532,lp
ram:00030d88  mov r29,r6
ram:00030d8a  jarl 0x0002e740,lp
ram:00030d8e  mov r29,r6
ram:00030d90  movhi 0x400,r0,r8
ram:00030d94  ld.w -0x5fd8[r8],r8
ram:00030d98  mov 0xbeb48,r7
ram:00030d9e  jarl 0x000b7532,lp
ram:00030da2  mov r29,r6
ram:00030da4  jarl 0x0002e740,lp
ram:00030da8  mov r29,r6
ram:00030daa  movhi 0x400,r0,r8
ram:00030dae  ld.w -0x5fd4[r8],r8
ram:00030db2  mov 0xbeb64,r7
ram:00030db8  jarl 0x000b7532,lp
ram:00030dbc  mov r29,r6
ram:00030dbe  jarl 0x0002e740,lp
ram:00030dc2  mov r29,r6
ram:00030dc4  movhi 0x400,r0,r8
ram:00030dc8  ld.w -0x5fd0[r8],r8
ram:00030dcc  mov 0xbe854,r7
ram:00030dd2  jarl 0x000b7532,lp
ram:00030dd6  mov r29,r6
ram:00030dd8  jarl 0x0002e740,lp
ram:00030ddc  mov r29,r6
ram:00030dde  movhi 0x400,r0,r8
ram:00030de2  ld.w -0x5fcc[r8],r8
ram:00030de6  mov 0xbeb78,r7
ram:00030dec  jarl 0x000b7532,lp
ram:00030df0  mov r29,r6
ram:00030df2  jarl 0x0002e740,lp
ram:00030df6  mov r29,r6
ram:00030df8  movhi 0x400,r0,r8
ram:00030dfc  ld.w -0x5fc8[r8],r8
ram:00030e00  mov 0xbe748,r7
ram:00030e06  jarl 0x000b7532,lp
ram:00030e0a  mov r29,r6
ram:00030e0c  jarl 0x0002e740,lp
ram:00030e10  mov r29,r6
ram:00030e12  movhi 0x400,r0,r8
ram:00030e16  ld.w -0x5fc4[r8],r8
ram:00030e1a  mov 0xbe868,r7
ram:00030e20  jarl 0x000b7532,lp
ram:00030e24  mov r29,r6
ram:00030e26  jarl 0x0002e740,lp
ram:00030e2a  mov r29,r6
ram:00030e2c  movhi 0x400,r0,r8
ram:00030e30  ld.w -0x5fc0[r8],r8
ram:00030e34  mov 0xbe884,r7
ram:00030e3a  jarl 0x000b7532,lp
ram:00030e3e  mov r29,r6
ram:00030e40  jarl 0x0002e740,lp
ram:00030e44  mov r29,r6
ram:00030e46  movhi 0x400,r0,r12
ram:00030e4a  ld.hu -0x5fbc[r12],r12
ram:00030e4e  mov r12,r8
ram:00030e50  mov 0xbeb94,r7
ram:00030e56  jarl 0x000b7532,lp
ram:00030e5a  mov r29,r6
ram:00030e5c  jarl 0x0002e740,lp
ram:00030e60  mov r29,r6
ram:00030e62  movhi 0x400,r0,r11
ram:00030e66  ld.bu -0x5fba[r11],r11
ram:00030e6a  mov r11,r8
ram:00030e6c  mov 0xbebc0,r7
ram:00030e72  jarl 0x000b7532,lp
ram:00030e76  mov r29,r6
ram:00030e78  jarl 0x0002e740,lp
ram:00030e7c  movhi 0x400,r0,r10
ram:00030e80  ld.bu -0x5fba[r10],r10
ram:00030e84  cmp 0x8,r10
ram:00030e86  bnc 0x00030e96
ram:00030e88  cmp 0x1,r10
ram:00030e8a  be 0x00030eb4
ram:00030e8c  cmp 0x2,r10
ram:00030e8e  be 0x00030ec0
ram:00030e90  cmp 0x4,r10
ram:00030e92  be 0x00030ecc
ram:00030e94  br 0x00030f06
ram:00030e96  LAB_ram_00030e96: cmp 0x8,r10
ram:00030e98  be 0x00030ed8
ram:00030e9a  movea 0x10,r0,r18
ram:00030e9e  cmp r18,r10
ram:00030ea0  be 0x00030ee4
ram:00030ea2  movea 0x20,r0,r18
ram:00030ea6  cmp r18,r10
ram:00030ea8  be 0x00030ef0
ram:00030eaa  movea 0x40,r0,r18
ram:00030eae  cmp r18,r10
ram:00030eb0  be 0x00030efc
ram:00030eb2  br 0x00030f06
ram:00030eb4  LAB_ram_00030eb4: mov 0xbebdc,r6
ram:00030eba  jarl 0x0002e740,lp
ram:00030ebe  br 0x00030f06
ram:00030ec0  LAB_ram_00030ec0: mov 0xbebec,r6
ram:00030ec6  jarl 0x0002e740,lp
ram:00030eca  br 0x00030f06
ram:00030ecc  LAB_ram_00030ecc: mov 0xbe89c,r6
ram:00030ed2  jarl 0x0002e740,lp
ram:00030ed6  br 0x00030f06
ram:00030ed8  LAB_ram_00030ed8: mov 0xbe6ac,r6
ram:00030ede  jarl 0x0002e740,lp
ram:00030ee2  br 0x00030f06
ram:00030ee4  LAB_ram_00030ee4: mov 0xbe764,r6
ram:00030eea  jarl 0x0002e740,lp
ram:00030eee  br 0x00030f06
ram:00030ef0  LAB_ram_00030ef0: mov 0xbe8ac,r6
ram:00030ef6  jarl 0x0002e740,lp
ram:00030efa  br 0x00030f06
ram:00030efc  LAB_ram_00030efc: mov 0xbe778,r6
ram:00030f02  jarl 0x0002e740,lp
ram:00030f06  LAB_ram_00030f06: mov r29,r6
ram:00030f08  mov 0xbe784,r7
ram:00030f0e  jarl 0x000b7532,lp
ram:00030f12  mov r29,r6
ram:00030f14  jarl 0x0002e740,lp
ram:00030f18  mov r29,r6
ram:00030f1a  movhi 0x400,r0,r10
ram:00030f1e  ld.b -0x5fb8[r10],r10
ram:00030f22  andi 0x1,r10,r10
ram:00030f26  mov r10,r8
ram:00030f28  mov 0xbebf8,r7
ram:00030f2e  jarl 0x000b7532,lp
ram:00030f32  mov r29,r6
ram:00030f34  jarl 0x0002e740,lp
ram:00030f38  mov r29,r6
ram:00030f3a  movhi 0x400,r0,r17
ram:00030f3e  ld.b -0x5fb8[r17],r17
ram:00030f42  shl 0x1e,r17
ram:00030f44  shr 0x1f,r17
ram:00030f46  mov r17,r8
ram:00030f48  mov 0xbe6bc,r7
ram:00030f4e  jarl 0x000b7532,lp
ram:00030f52  mov r29,r6
ram:00030f54  jarl 0x0002e740,lp
ram:00030f58  mov 0x1,r29
ram:00030f5a  br 0x00030f98
ram:00030f5c  LAB_ram_00030f5c: mov 0x10d4ccf,r15
ram:00030f62  addi 0x50,r15,r16
ram:00030f66  mov r16,r7
ram:00030f68  mov 0xbe680,r6
ram:00030f6e  jarl 0x000b808a,lp
ram:00030f72  cmp r0,r10
ram:00030f74  bne 0x00030f8e
ram:00030f76  jarl 0x0003b0be,lp
ram:00030f7a  mov 0x3ffa008,r6
ram:00030f80  mov 0x0,r7
ram:00030f82  movea 0x3f,r0,r8
ram:00030f86  jarl 0x000a9e92,lp
ram:00030f8a  mov 0x1,r29
ram:00030f8c  br 0x00030f98
ram:00030f8e  LAB_ram_00030f8e: mov 0xbec20,r6
ram:00030f94  jarl 0x0002e740,lp
ram:00030f98  LAB_ram_00030f98: mov r29,r14
ram:00030f9a  mov r14,r11
ram:00030f9c  zxb r11
ram:00030f9e  mov r11,r10
ram:00030fa0  ld.w 0xc[sp],lp
ram:00030fa4  ld.w 0x4[sp],r29
ram:00030fa8  ld.w 0x8[sp],r28
ram:00030fac  addi 0x10,sp,sp
ram:00030fb0  jmp [lp]
*/
