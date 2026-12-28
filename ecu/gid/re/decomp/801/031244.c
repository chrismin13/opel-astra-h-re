// FUN_ram_00031244 @ ram:00031244  (1314 bytes)

undefined4 FUN_ram_00031244(uint param_1,undefined4 param_2)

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
      FUN_ram_000be4b2(param_2,&DAT_ram_000c4f98);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"Crashlog");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000be4c6(param_2,"crashlog");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000be4c6(param_2,&DAT_ram_000c4f99), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6(&DAT_ram_000c4f9c,&DAT_ram_01046437);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002ee6a();
      DAT_ram_03ffa00e = 2;
      DAT_ram_03ffa00f = 0xc;
      DAT_ram_03ffa010 = 0x15;
      FUN_ram_000bd96e(uVar2,"Num. of watchdogs since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa008);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of wd:s during this driving cycle:\t\t%d \r\n",DAT_ram_03ffa000);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of slow wd:s since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa009);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of slow wd:s during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa001);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of except. since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00a);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of except. resets during this driving cycle:%d \r\n",
                       DAT_ram_03ffa002);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of trap resets since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00b);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of trap resets during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa003);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of illeagl ops since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00c);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of illegal ops during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa004);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Id of the active task before crash:\t%d  \r\n",DAT_ram_03ffa00d);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Last crash log entry (y-m-d):\t%d - %d - %d \r\n",DAT_ram_03ffa00e,
                       DAT_ram_03ffa00f,DAT_ram_03ffa010);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Num. of logged err. during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa005);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Interrupt PC:\t\t%d \r\n",DAT_ram_03ffa014);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Except. interrupt PSW:\t%d \r\n",DAT_ram_03ffa018);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Fatal errors PC:\t%d \r\n",DAT_ram_03ffa01c);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Fatal errors PSW:\t%d \r\n",DAT_ram_03ffa020);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Except. cause reg:\t%d \r\n",DAT_ram_03ffa024);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Prog. status word:\t%d \r\n",DAT_ram_03ffa028);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Callt PC:\t\t%d \r\n",DAT_ram_03ffa02c);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Callt PSW:\t\t%d \r\n",DAT_ram_03ffa030);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Except. dbg trap PC:\t%d \r\n",DAT_ram_03ffa034);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Except. dbg trap PSW:\t%d \r\n",DAT_ram_03ffa038);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Callt base pointer:\t%d \r\n",DAT_ram_03ffa03c);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Stacks not OK:\t\t%d \r\n",DAT_ram_03ffa040);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Reason for DTC Ecu Malfunction:\t\t0x%x \r\n",DAT_ram_03ffa044);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Last type of crash:\t\t%x ",DAT_ram_03ffa046);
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
      FUN_ram_000bd96e(uVar2,"\r\nCrashlog flags:\r\n");
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Is slow wd reason for wd reset?:\t%d \r\n",DAT_ram_03ffa048 & 1);
      shell_print(uVar2);
      FUN_ram_000bd96e(uVar2,"Crashlog written prior to reset?:\t%d \r\n",
                       ((int)(char)DAT_ram_03ffa048 & 3U) >> 1);
      shell_print(uVar2);
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_ram_000be4c6("clear",&DAT_ram_01046437);
      if (iVar1 == 0) {
        FUN_ram_0003b87e();
        FUN_ram_000acc18(&DAT_ram_03ffa008,0,0x3f);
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
ram:00031244  add -0x10,sp
ram:00031246  st.w lp,0xc[sp]
ram:0003124a  st.w r28,0x8[sp]
ram:0003124e  st.w r29,0x4[sp]
ram:00031252  mov r7,r28
ram:00031254  mov 0x0,r29
ram:00031256  mov r6,r10
ram:00031258  cmp 0x3,r10
ram:0003125a  bnc 0x00031268
ram:0003125c  cmp r0,r10
ram:0003125e  be 0x000312cc
ram:00031260  cmp 0x2,r10
ram:00031262  be 0x000312ba
ram:00031264  jr 0x0003174c
ram:00031268  LAB_ram_00031268: cmp 0x4,r10
ram:0003126a  bc 0x00031276
ram:0003126c  be 0x00031288
ram:0003126e  cmp 0x5,r10
ram:00031270  be 0x000312fa
ram:00031272  jr 0x0003174c
ram:00031276  LAB_ram_00031276: mov r28,r6
ram:00031278  mov 0xc51cc,r7
ram:0003127e  jarl 0x000be4b2,lp
ram:00031282  mov 0x1,r29
ram:00031284  jr 0x0003174c
ram:00031288  LAB_ram_00031288: mov 0x1,r29
ram:0003128a  mov r28,r6
ram:0003128c  mov 0xc51d8,r7
ram:00031292  jarl 0x000be4c6,lp
ram:00031296  mov r10,r11
ram:00031298  cmp r0,r11
ram:0003129a  be 0x000312b0
ram:0003129c  mov r28,r6
ram:0003129e  mov 0xc4f99,r7
ram:000312a4  jarl 0x000be4c6,lp
ram:000312a8  mov r10,r11
ram:000312aa  cmp r0,r11
ram:000312ac  be 0x000312b0
ram:000312ae  mov 0x0,r29
ram:000312b0  LAB_ram_000312b0: mov r29,r17
ram:000312b2  zxb r17
ram:000312b4  mov r17,r29
ram:000312b6  jr 0x0003174c
ram:000312ba  LAB_ram_000312ba: mov r28,r6
ram:000312bc  mov 0xc4f98,r7
ram:000312c2  jarl 0x000be4b2,lp
ram:000312c6  mov 0x1,r29
ram:000312c8  jr 0x0003174c
ram:000312cc  LAB_ram_000312cc: mov 0xc51e4,r6
ram:000312d2  jarl 0x0002efe2,lp
ram:000312d6  mov 0xc4ff4,r6
ram:000312dc  jarl 0x0002efe2,lp
ram:000312e0  mov 0xc5214,r6
ram:000312e6  jarl 0x0002efe2,lp
ram:000312ea  mov 0xc5244,r6
ram:000312f0  jarl 0x0002efe2,lp
ram:000312f4  mov 0x1,r29
ram:000312f6  jr 0x0003174c
ram:000312fa  LAB_ram_000312fa: mov 0x10463e7,r15
ram:00031300  addi 0x50,r15,r16
ram:00031304  mov r16,r7
ram:00031306  mov 0xc4f9c,r6
ram:0003130c  jarl 0x000be4c6,lp
ram:00031310  cmp r0,r10
ram:00031312  be 0x00031318
ram:00031314  jr 0x00031710
ram:00031318  LAB_ram_00031318: jarl 0x0002ee6a,lp
ram:0003131c  mov r10,r29
ram:0003131e  mov 0x2,r14
ram:00031320  movhi 0x400,r0,r1
ram:00031324  st.b r14,-0x5ff2[r1]
ram:00031328  mov 0xc,r13
ram:0003132a  movhi 0x400,r0,r1
ram:0003132e  st.b r13,-0x5ff1[r1]
ram:00031332  movea 0x15,r0,r12
ram:00031336  movhi 0x400,r0,r1
ram:0003133a  st.b r12,-0x5ff0[r1]
ram:0003133e  mov r29,r6
ram:00031340  movhi 0x400,r0,r11
ram:00031344  ld.bu -0x5ff8[r11],r11
ram:00031348  mov r11,r8
ram:0003134a  mov 0xc5000,r7
ram:00031350  jarl 0x000bd96e,lp
ram:00031354  mov r29,r6
ram:00031356  jarl 0x0002efe2,lp
ram:0003135a  mov r29,r6
ram:0003135c  movhi 0x400,r0,r10
ram:00031360  ld.bu -0x6000[r10],r10
ram:00031364  mov r10,r8
ram:00031366  mov 0xc527c,r7
ram:0003136c  jarl 0x000bd96e,lp
ram:00031370  mov r29,r6
ram:00031372  jarl 0x0002efe2,lp
ram:00031376  mov r29,r6
ram:00031378  movhi 0x400,r0,r17
ram:0003137c  ld.bu -0x5ff7[r17],r17
ram:00031380  mov r17,r8
ram:00031382  mov 0xc502c,r7
ram:00031388  jarl 0x000bd96e,lp
ram:0003138c  mov r29,r6
ram:0003138e  jarl 0x0002efe2,lp
ram:00031392  mov r29,r6
ram:00031394  movhi 0x400,r0,r16
ram:00031398  ld.bu -0x5fff[r16],r16
ram:0003139c  mov r16,r8
ram:0003139e  mov 0xc52ac,r7
ram:000313a4  jarl 0x000bd96e,lp
ram:000313a8  mov r29,r6
ram:000313aa  jarl 0x0002efe2,lp
ram:000313ae  mov r29,r6
ram:000313b0  movhi 0x400,r0,r15
ram:000313b4  ld.bu -0x5ff6[r15],r15
ram:000313b8  mov r15,r8
ram:000313ba  mov 0xc50a8,r7
ram:000313c0  jarl 0x000bd96e,lp
ram:000313c4  mov r29,r6
ram:000313c6  jarl 0x0002efe2,lp
ram:000313ca  mov r29,r6
ram:000313cc  movhi 0x400,r0,r14
ram:000313d0  ld.bu -0x5ffe[r14],r14
ram:000313d4  mov r14,r8
ram:000313d6  mov 0xc52e0,r7
ram:000313dc  jarl 0x000bd96e,lp
ram:000313e0  mov r29,r6
ram:000313e2  jarl 0x0002efe2,lp
ram:000313e6  mov r29,r6
ram:000313e8  movhi 0x400,r0,r13
ram:000313ec  ld.bu -0x5ff5[r13],r13
ram:000313f0  mov r13,r8
ram:000313f2  mov 0xc50d4,r7
ram:000313f8  jarl 0x000bd96e,lp
ram:000313fc  mov r29,r6
ram:000313fe  jarl 0x0002efe2,lp
ram:00031402  mov r29,r6
ram:00031404  movhi 0x400,r0,r12
ram:00031408  ld.bu -0x5ffd[r12],r12
ram:0003140c  mov r12,r8
ram:0003140e  mov 0xc5318,r7
ram:00031414  jarl 0x000bd96e,lp
ram:00031418  mov r29,r6
ram:0003141a  jarl 0x0002efe2,lp
ram:0003141e  mov r29,r6
ram:00031420  movhi 0x400,r0,r11
ram:00031424  ld.bu -0x5ff4[r11],r11
ram:00031428  mov r11,r8
ram:0003142a  mov 0xc5104,r7
ram:00031430  jarl 0x000bd96e,lp
ram:00031434  mov r29,r6
ram:00031436  jarl 0x0002efe2,lp
ram:0003143a  mov r29,r6
ram:0003143c  movhi 0x400,r0,r10
ram:00031440  ld.bu -0x5ffc[r10],r10
ram:00031444  mov r10,r8
ram:00031446  mov 0xc5350,r7
ram:0003144c  jarl 0x000bd96e,lp
ram:00031450  mov r29,r6
ram:00031452  jarl 0x0002efe2,lp
ram:00031456  mov r29,r6
ram:00031458  movhi 0x400,r0,r17
ram:0003145c  ld.bu -0x5ff3[r17],r17
ram:00031460  mov r17,r8
ram:00031462  mov 0xc5388,r7
ram:00031468  jarl 0x000bd96e,lp
ram:0003146c  mov r29,r6
ram:0003146e  jarl 0x0002efe2,lp
ram:00031472  mov r29,r6
ram:00031474  movhi 0x400,r0,r16
ram:00031478  ld.bu -0x5ff2[r16],r16
ram:0003147c  mov r16,r8
ram:0003147e  movhi 0x400,r0,r15
ram:00031482  ld.bu -0x5ff1[r15],r15
ram:00031486  mov r15,r9
ram:00031488  movhi 0x400,r0,r14
ram:0003148c  ld.bu -0x5ff0[r14],r14
ram:00031490  st.w r14,0x0[sp]
ram:00031494  mov 0xc5134,r7
ram:0003149a  jarl 0x000bd96e,lp
ram:0003149e  mov r29,r6
ram:000314a0  jarl 0x0002efe2,lp
ram:000314a4  mov r29,r6
ram:000314a6  movhi 0x400,r0,r13
ram:000314aa  ld.bu -0x5ffb[r13],r13
ram:000314ae  mov r13,r8
ram:000314b0  mov 0xc53b4,r7
ram:000314b6  jarl 0x000bd96e,lp
ram:000314ba  mov r29,r6
ram:000314bc  jarl 0x0002efe2,lp
ram:000314c0  mov r29,r6
ram:000314c2  movhi 0x400,r0,r8
ram:000314c6  ld.w -0x5fec[r8],r8
ram:000314ca  mov 0xc53ec,r7
ram:000314d0  jarl 0x000bd96e,lp
ram:000314d4  mov r29,r6
ram:000314d6  jarl 0x0002efe2,lp
ram:000314da  mov r29,r6
ram:000314dc  movhi 0x400,r0,r8
ram:000314e0  ld.w -0x5fe8[r8],r8
ram:000314e4  mov 0xc5404,r7
ram:000314ea  jarl 0x000bd96e,lp
ram:000314ee  mov r29,r6
ram:000314f0  jarl 0x0002efe2,lp
ram:000314f4  mov r29,r6
ram:000314f6  movhi 0x400,r0,r8
ram:000314fa  ld.w -0x5fe4[r8],r8
ram:000314fe  mov 0xc5424,r7
ram:00031504  jarl 0x000bd96e,lp
ram:00031508  mov r29,r6
ram:0003150a  jarl 0x0002efe2,lp
ram:0003150e  mov r29,r6
ram:00031510  movhi 0x400,r0,r8
ram:00031514  ld.w -0x5fe0[r8],r8
ram:00031518  mov 0xc4fa4,r7
ram:0003151e  jarl 0x000bd96e,lp
ram:00031522  mov r29,r6
ram:00031524  jarl 0x0002efe2,lp
ram:00031528  mov r29,r6
ram:0003152a  movhi 0x400,r0,r8
ram:0003152e  ld.w -0x5fdc[r8],r8
ram:00031532  mov 0xc543c,r7
ram:00031538  jarl 0x000bd96e,lp
ram:0003153c  mov r29,r6
ram:0003153e  jarl 0x0002efe2,lp
ram:00031542  mov r29,r6
ram:00031544  movhi 0x400,r0,r8
ram:00031548  ld.w -0x5fd8[r8],r8
ram:0003154c  mov 0xc5458,r7
ram:00031552  jarl 0x000bd96e,lp
ram:00031556  mov r29,r6
ram:00031558  jarl 0x0002efe2,lp
ram:0003155c  mov r29,r6
ram:0003155e  movhi 0x400,r0,r8
ram:00031562  ld.w -0x5fd4[r8],r8
ram:00031566  mov 0xc5474,r7
ram:0003156c  jarl 0x000bd96e,lp
ram:00031570  mov r29,r6
ram:00031572  jarl 0x0002efe2,lp
ram:00031576  mov r29,r6
ram:00031578  movhi 0x400,r0,r8
ram:0003157c  ld.w -0x5fd0[r8],r8
ram:00031580  mov 0xc5164,r7
ram:00031586  jarl 0x000bd96e,lp
ram:0003158a  mov r29,r6
ram:0003158c  jarl 0x0002efe2,lp
ram:00031590  mov r29,r6
ram:00031592  movhi 0x400,r0,r8
ram:00031596  ld.w -0x5fcc[r8],r8
ram:0003159a  mov 0xc5488,r7
ram:000315a0  jarl 0x000bd96e,lp
ram:000315a4  mov r29,r6
ram:000315a6  jarl 0x0002efe2,lp
ram:000315aa  mov r29,r6
ram:000315ac  movhi 0x400,r0,r8
ram:000315b0  ld.w -0x5fc8[r8],r8
ram:000315b4  mov 0xc5058,r7
ram:000315ba  jarl 0x000bd96e,lp
ram:000315be  mov r29,r6
ram:000315c0  jarl 0x0002efe2,lp
ram:000315c4  mov r29,r6
ram:000315c6  movhi 0x400,r0,r8
ram:000315ca  ld.w -0x5fc4[r8],r8
ram:000315ce  mov 0xc5178,r7
ram:000315d4  jarl 0x000bd96e,lp
ram:000315d8  mov r29,r6
ram:000315da  jarl 0x0002efe2,lp
ram:000315de  mov r29,r6
ram:000315e0  movhi 0x400,r0,r8
ram:000315e4  ld.w -0x5fc0[r8],r8
ram:000315e8  mov 0xc5194,r7
ram:000315ee  jarl 0x000bd96e,lp
ram:000315f2  mov r29,r6
ram:000315f4  jarl 0x0002efe2,lp
ram:000315f8  mov r29,r6
ram:000315fa  movhi 0x400,r0,r12
ram:000315fe  ld.hu -0x5fbc[r12],r12
ram:00031602  mov r12,r8
ram:00031604  mov 0xc54a4,r7
ram:0003160a  jarl 0x000bd96e,lp
ram:0003160e  mov r29,r6
ram:00031610  jarl 0x0002efe2,lp
ram:00031614  mov r29,r6
ram:00031616  movhi 0x400,r0,r11
ram:0003161a  ld.bu -0x5fba[r11],r11
ram:0003161e  mov r11,r8
ram:00031620  mov 0xc54d0,r7
ram:00031626  jarl 0x000bd96e,lp
ram:0003162a  mov r29,r6
ram:0003162c  jarl 0x0002efe2,lp
ram:00031630  movhi 0x400,r0,r10
ram:00031634  ld.bu -0x5fba[r10],r10
ram:00031638  cmp 0x8,r10
ram:0003163a  bnc 0x0003164a
ram:0003163c  cmp 0x1,r10
ram:0003163e  be 0x00031668
ram:00031640  cmp 0x2,r10
ram:00031642  be 0x00031674
ram:00031644  cmp 0x4,r10
ram:00031646  be 0x00031680
ram:00031648  br 0x000316ba
ram:0003164a  LAB_ram_0003164a: cmp 0x8,r10
ram:0003164c  be 0x0003168c
ram:0003164e  movea 0x10,r0,r18
ram:00031652  cmp r18,r10
ram:00031654  be 0x00031698
ram:00031656  movea 0x20,r0,r18
ram:0003165a  cmp r18,r10
ram:0003165c  be 0x000316a4
ram:0003165e  movea 0x40,r0,r18
ram:00031662  cmp r18,r10
ram:00031664  be 0x000316b0
ram:00031666  br 0x000316ba
ram:00031668  LAB_ram_00031668: mov 0xc54ec,r6
ram:0003166e  jarl 0x0002efe2,lp
ram:00031672  br 0x000316ba
ram:00031674  LAB_ram_00031674: mov 0xc54fc,r6
ram:0003167a  jarl 0x0002efe2,lp
ram:0003167e  br 0x000316ba
ram:00031680  LAB_ram_00031680: mov 0xc51ac,r6
ram:00031686  jarl 0x0002efe2,lp
ram:0003168a  br 0x000316ba
ram:0003168c  LAB_ram_0003168c: mov 0xc4fbc,r6
ram:00031692  jarl 0x0002efe2,lp
ram:00031696  br 0x000316ba
ram:00031698  LAB_ram_00031698: mov 0xc5074,r6
ram:0003169e  jarl 0x0002efe2,lp
ram:000316a2  br 0x000316ba
ram:000316a4  LAB_ram_000316a4: mov 0xc51bc,r6
ram:000316aa  jarl 0x0002efe2,lp
ram:000316ae  br 0x000316ba
ram:000316b0  LAB_ram_000316b0: mov 0xc5088,r6
ram:000316b6  jarl 0x0002efe2,lp
ram:000316ba  LAB_ram_000316ba: mov r29,r6
ram:000316bc  mov 0xc5094,r7
ram:000316c2  jarl 0x000bd96e,lp
ram:000316c6  mov r29,r6
ram:000316c8  jarl 0x0002efe2,lp
ram:000316cc  mov r29,r6
ram:000316ce  movhi 0x400,r0,r10
ram:000316d2  ld.b -0x5fb8[r10],r10
ram:000316d6  andi 0x1,r10,r10
ram:000316da  mov r10,r8
ram:000316dc  mov 0xc5508,r7
ram:000316e2  jarl 0x000bd96e,lp
ram:000316e6  mov r29,r6
ram:000316e8  jarl 0x0002efe2,lp
ram:000316ec  mov r29,r6
ram:000316ee  movhi 0x400,r0,r17
ram:000316f2  ld.b -0x5fb8[r17],r17
ram:000316f6  shl 0x1e,r17
ram:000316f8  shr 0x1f,r17
ram:000316fa  mov r17,r8
ram:000316fc  mov 0xc4fcc,r7
ram:00031702  jarl 0x000bd96e,lp
ram:00031706  mov r29,r6
ram:00031708  jarl 0x0002efe2,lp
ram:0003170c  mov 0x1,r29
ram:0003170e  br 0x0003174c
ram:00031710  LAB_ram_00031710: mov 0x10463e7,r15
ram:00031716  addi 0x50,r15,r16
ram:0003171a  mov r16,r7
ram:0003171c  mov 0xc4f90,r6
ram:00031722  jarl 0x000be4c6,lp
ram:00031726  cmp r0,r10
ram:00031728  bne 0x00031742
ram:0003172a  jarl 0x0003b87e,lp
ram:0003172e  mov 0x3ffa008,r6
ram:00031734  mov 0x0,r7
ram:00031736  movea 0x3f,r0,r8
ram:0003173a  jarl 0x000acc18,lp
ram:0003173e  mov 0x1,r29
ram:00031740  br 0x0003174c
ram:00031742  LAB_ram_00031742: mov 0xc5530,r6
ram:00031748  jarl 0x0002efe2,lp
ram:0003174c  LAB_ram_0003174c: mov r29,r14
ram:0003174e  mov r14,r11
ram:00031750  zxb r11
ram:00031752  mov r11,r10
ram:00031754  ld.w 0xc[sp],lp
ram:00031758  ld.w 0x4[sp],r29
ram:0003175c  ld.w 0x8[sp],r28
ram:00031760  addi 0x10,sp,sp
ram:00031764  jmp [lp]
*/
