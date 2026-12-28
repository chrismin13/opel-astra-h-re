// FUN_ram_000314e6 @ ram:000314e6  (1314 bytes)

undefined4 FUN_ram_000314e6(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4140);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"Crashlog");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000bd606(param_2,"crashlog");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000bd606(param_2,&DAT_ram_000c4141), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606(&DAT_ram_000c4144,&DAT_ram_01045b0f);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002f10c();
      DAT_ram_03ffa00e = 2;
      DAT_ram_03ffa00f = 0xc;
      DAT_ram_03ffa010 = 0x15;
      FUN_ram_000bcaae(uVar2,"Num. of watchdogs since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa008);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of wd:s during this driving cycle:\t\t%d \r\n",DAT_ram_03ffa000);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of slow wd:s since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa009);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of slow wd:s during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa001);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of except. since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00a);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of except. resets during this driving cycle:%d \r\n",
                       DAT_ram_03ffa002);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of trap resets since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00b);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of trap resets during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa003);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of illeagl ops since DIS reprog.:\t\t%d \r\n",DAT_ram_03ffa00c);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of illegal ops during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa004);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Id of the active task before crash:\t%d  \r\n",DAT_ram_03ffa00d);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Last crash log entry (y-m-d):\t%d - %d - %d \r\n",DAT_ram_03ffa00e,
                       DAT_ram_03ffa00f,DAT_ram_03ffa010);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Num. of logged err. during this driving cycle:\t%d \r\n",
                       DAT_ram_03ffa005);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Interrupt PC:\t\t%d \r\n",DAT_ram_03ffa014);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Except. interrupt PSW:\t%d \r\n",DAT_ram_03ffa018);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Fatal errors PC:\t%d \r\n",DAT_ram_03ffa01c);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Fatal errors PSW:\t%d \r\n",DAT_ram_03ffa020);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Except. cause reg:\t%d \r\n",DAT_ram_03ffa024);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Prog. status word:\t%d \r\n",DAT_ram_03ffa028);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Callt PC:\t\t%d \r\n",DAT_ram_03ffa02c);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Callt PSW:\t\t%d \r\n",DAT_ram_03ffa030);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Except. dbg trap PC:\t%d \r\n",DAT_ram_03ffa034);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Except. dbg trap PSW:\t%d \r\n",DAT_ram_03ffa038);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Callt base pointer:\t%d \r\n",DAT_ram_03ffa03c);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Stacks not OK:\t\t%d \r\n",DAT_ram_03ffa040);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Reason for DTC Ecu Malfunction:\t\t0x%x \r\n",DAT_ram_03ffa044);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Last type of crash:\t\t%x ",DAT_ram_03ffa046);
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
      FUN_ram_000bcaae(uVar2,"\r\nCrashlog flags:\r\n");
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Is slow wd reason for wd reset?:\t%d \r\n",DAT_ram_03ffa048 & 1);
      shell_print(uVar2);
      FUN_ram_000bcaae(uVar2,"Crashlog written prior to reset?:\t%d \r\n",
                       ((int)(char)DAT_ram_03ffa048 & 3U) >> 1);
      shell_print(uVar2);
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_ram_000bd606("clear",&DAT_ram_01045b0f);
      if (iVar1 == 0) {
        FUN_ram_0003bb14();
        FUN_ram_000abd58(&DAT_ram_03ffa008,0,0x3f);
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
ram:000314e6  add -0x10,sp
ram:000314e8  st.w lp,0xc[sp]
ram:000314ec  st.w r28,0x8[sp]
ram:000314f0  st.w r29,0x4[sp]
ram:000314f4  mov r7,r28
ram:000314f6  mov 0x0,r29
ram:000314f8  mov r6,r10
ram:000314fa  cmp 0x3,r10
ram:000314fc  bnc 0x0003150a
ram:000314fe  cmp r0,r10
ram:00031500  be 0x0003156e
ram:00031502  cmp 0x2,r10
ram:00031504  be 0x0003155c
ram:00031506  jr 0x000319ee
ram:0003150a  LAB_ram_0003150a: cmp 0x4,r10
ram:0003150c  bc 0x00031518
ram:0003150e  be 0x0003152a
ram:00031510  cmp 0x5,r10
ram:00031512  be 0x0003159c
ram:00031514  jr 0x000319ee
ram:00031518  LAB_ram_00031518: mov r28,r6
ram:0003151a  mov 0xc4374,r7
ram:00031520  jarl 0x000bd5f2,lp
ram:00031524  mov 0x1,r29
ram:00031526  jr 0x000319ee
ram:0003152a  LAB_ram_0003152a: mov 0x1,r29
ram:0003152c  mov r28,r6
ram:0003152e  mov 0xc4380,r7
ram:00031534  jarl 0x000bd606,lp
ram:00031538  mov r10,r11
ram:0003153a  cmp r0,r11
ram:0003153c  be 0x00031552
ram:0003153e  mov r28,r6
ram:00031540  mov 0xc4141,r7
ram:00031546  jarl 0x000bd606,lp
ram:0003154a  mov r10,r11
ram:0003154c  cmp r0,r11
ram:0003154e  be 0x00031552
ram:00031550  mov 0x0,r29
ram:00031552  LAB_ram_00031552: mov r29,r17
ram:00031554  zxb r17
ram:00031556  mov r17,r29
ram:00031558  jr 0x000319ee
ram:0003155c  LAB_ram_0003155c: mov r28,r6
ram:0003155e  mov 0xc4140,r7
ram:00031564  jarl 0x000bd5f2,lp
ram:00031568  mov 0x1,r29
ram:0003156a  jr 0x000319ee
ram:0003156e  LAB_ram_0003156e: mov 0xc438c,r6
ram:00031574  jarl 0x0002f284,lp
ram:00031578  mov 0xc419c,r6
ram:0003157e  jarl 0x0002f284,lp
ram:00031582  mov 0xc43bc,r6
ram:00031588  jarl 0x0002f284,lp
ram:0003158c  mov 0xc43ec,r6
ram:00031592  jarl 0x0002f284,lp
ram:00031596  mov 0x1,r29
ram:00031598  jr 0x000319ee
ram:0003159c  LAB_ram_0003159c: mov 0x1045abf,r15
ram:000315a2  addi 0x50,r15,r16
ram:000315a6  mov r16,r7
ram:000315a8  mov 0xc4144,r6
ram:000315ae  jarl 0x000bd606,lp
ram:000315b2  cmp r0,r10
ram:000315b4  be 0x000315ba
ram:000315b6  jr 0x000319b2
ram:000315ba  LAB_ram_000315ba: jarl 0x0002f10c,lp
ram:000315be  mov r10,r29
ram:000315c0  mov 0x2,r14
ram:000315c2  movhi 0x400,r0,r1
ram:000315c6  st.b r14,-0x5ff2[r1]
ram:000315ca  mov 0xc,r13
ram:000315cc  movhi 0x400,r0,r1
ram:000315d0  st.b r13,-0x5ff1[r1]
ram:000315d4  movea 0x15,r0,r12
ram:000315d8  movhi 0x400,r0,r1
ram:000315dc  st.b r12,-0x5ff0[r1]
ram:000315e0  mov r29,r6
ram:000315e2  movhi 0x400,r0,r11
ram:000315e6  ld.bu -0x5ff8[r11],r11
ram:000315ea  mov r11,r8
ram:000315ec  mov 0xc41a8,r7
ram:000315f2  jarl 0x000bcaae,lp
ram:000315f6  mov r29,r6
ram:000315f8  jarl 0x0002f284,lp
ram:000315fc  mov r29,r6
ram:000315fe  movhi 0x400,r0,r10
ram:00031602  ld.bu -0x6000[r10],r10
ram:00031606  mov r10,r8
ram:00031608  mov 0xc4424,r7
ram:0003160e  jarl 0x000bcaae,lp
ram:00031612  mov r29,r6
ram:00031614  jarl 0x0002f284,lp
ram:00031618  mov r29,r6
ram:0003161a  movhi 0x400,r0,r17
ram:0003161e  ld.bu -0x5ff7[r17],r17
ram:00031622  mov r17,r8
ram:00031624  mov 0xc41d4,r7
ram:0003162a  jarl 0x000bcaae,lp
ram:0003162e  mov r29,r6
ram:00031630  jarl 0x0002f284,lp
ram:00031634  mov r29,r6
ram:00031636  movhi 0x400,r0,r16
ram:0003163a  ld.bu -0x5fff[r16],r16
ram:0003163e  mov r16,r8
ram:00031640  mov 0xc4454,r7
ram:00031646  jarl 0x000bcaae,lp
ram:0003164a  mov r29,r6
ram:0003164c  jarl 0x0002f284,lp
ram:00031650  mov r29,r6
ram:00031652  movhi 0x400,r0,r15
ram:00031656  ld.bu -0x5ff6[r15],r15
ram:0003165a  mov r15,r8
ram:0003165c  mov 0xc4250,r7
ram:00031662  jarl 0x000bcaae,lp
ram:00031666  mov r29,r6
ram:00031668  jarl 0x0002f284,lp
ram:0003166c  mov r29,r6
ram:0003166e  movhi 0x400,r0,r14
ram:00031672  ld.bu -0x5ffe[r14],r14
ram:00031676  mov r14,r8
ram:00031678  mov 0xc4488,r7
ram:0003167e  jarl 0x000bcaae,lp
ram:00031682  mov r29,r6
ram:00031684  jarl 0x0002f284,lp
ram:00031688  mov r29,r6
ram:0003168a  movhi 0x400,r0,r13
ram:0003168e  ld.bu -0x5ff5[r13],r13
ram:00031692  mov r13,r8
ram:00031694  mov 0xc427c,r7
ram:0003169a  jarl 0x000bcaae,lp
ram:0003169e  mov r29,r6
ram:000316a0  jarl 0x0002f284,lp
ram:000316a4  mov r29,r6
ram:000316a6  movhi 0x400,r0,r12
ram:000316aa  ld.bu -0x5ffd[r12],r12
ram:000316ae  mov r12,r8
ram:000316b0  mov 0xc44c0,r7
ram:000316b6  jarl 0x000bcaae,lp
ram:000316ba  mov r29,r6
ram:000316bc  jarl 0x0002f284,lp
ram:000316c0  mov r29,r6
ram:000316c2  movhi 0x400,r0,r11
ram:000316c6  ld.bu -0x5ff4[r11],r11
ram:000316ca  mov r11,r8
ram:000316cc  mov 0xc42ac,r7
ram:000316d2  jarl 0x000bcaae,lp
ram:000316d6  mov r29,r6
ram:000316d8  jarl 0x0002f284,lp
ram:000316dc  mov r29,r6
ram:000316de  movhi 0x400,r0,r10
ram:000316e2  ld.bu -0x5ffc[r10],r10
ram:000316e6  mov r10,r8
ram:000316e8  mov 0xc44f8,r7
ram:000316ee  jarl 0x000bcaae,lp
ram:000316f2  mov r29,r6
ram:000316f4  jarl 0x0002f284,lp
ram:000316f8  mov r29,r6
ram:000316fa  movhi 0x400,r0,r17
ram:000316fe  ld.bu -0x5ff3[r17],r17
ram:00031702  mov r17,r8
ram:00031704  mov 0xc4530,r7
ram:0003170a  jarl 0x000bcaae,lp
ram:0003170e  mov r29,r6
ram:00031710  jarl 0x0002f284,lp
ram:00031714  mov r29,r6
ram:00031716  movhi 0x400,r0,r16
ram:0003171a  ld.bu -0x5ff2[r16],r16
ram:0003171e  mov r16,r8
ram:00031720  movhi 0x400,r0,r15
ram:00031724  ld.bu -0x5ff1[r15],r15
ram:00031728  mov r15,r9
ram:0003172a  movhi 0x400,r0,r14
ram:0003172e  ld.bu -0x5ff0[r14],r14
ram:00031732  st.w r14,0x0[sp]
ram:00031736  mov 0xc42dc,r7
ram:0003173c  jarl 0x000bcaae,lp
ram:00031740  mov r29,r6
ram:00031742  jarl 0x0002f284,lp
ram:00031746  mov r29,r6
ram:00031748  movhi 0x400,r0,r13
ram:0003174c  ld.bu -0x5ffb[r13],r13
ram:00031750  mov r13,r8
ram:00031752  mov 0xc455c,r7
ram:00031758  jarl 0x000bcaae,lp
ram:0003175c  mov r29,r6
ram:0003175e  jarl 0x0002f284,lp
ram:00031762  mov r29,r6
ram:00031764  movhi 0x400,r0,r8
ram:00031768  ld.w -0x5fec[r8],r8
ram:0003176c  mov 0xc4594,r7
ram:00031772  jarl 0x000bcaae,lp
ram:00031776  mov r29,r6
ram:00031778  jarl 0x0002f284,lp
ram:0003177c  mov r29,r6
ram:0003177e  movhi 0x400,r0,r8
ram:00031782  ld.w -0x5fe8[r8],r8
ram:00031786  mov 0xc45ac,r7
ram:0003178c  jarl 0x000bcaae,lp
ram:00031790  mov r29,r6
ram:00031792  jarl 0x0002f284,lp
ram:00031796  mov r29,r6
ram:00031798  movhi 0x400,r0,r8
ram:0003179c  ld.w -0x5fe4[r8],r8
ram:000317a0  mov 0xc45cc,r7
ram:000317a6  jarl 0x000bcaae,lp
ram:000317aa  mov r29,r6
ram:000317ac  jarl 0x0002f284,lp
ram:000317b0  mov r29,r6
ram:000317b2  movhi 0x400,r0,r8
ram:000317b6  ld.w -0x5fe0[r8],r8
ram:000317ba  mov 0xc414c,r7
ram:000317c0  jarl 0x000bcaae,lp
ram:000317c4  mov r29,r6
ram:000317c6  jarl 0x0002f284,lp
ram:000317ca  mov r29,r6
ram:000317cc  movhi 0x400,r0,r8
ram:000317d0  ld.w -0x5fdc[r8],r8
ram:000317d4  mov 0xc45e4,r7
ram:000317da  jarl 0x000bcaae,lp
ram:000317de  mov r29,r6
ram:000317e0  jarl 0x0002f284,lp
ram:000317e4  mov r29,r6
ram:000317e6  movhi 0x400,r0,r8
ram:000317ea  ld.w -0x5fd8[r8],r8
ram:000317ee  mov 0xc4600,r7
ram:000317f4  jarl 0x000bcaae,lp
ram:000317f8  mov r29,r6
ram:000317fa  jarl 0x0002f284,lp
ram:000317fe  mov r29,r6
ram:00031800  movhi 0x400,r0,r8
ram:00031804  ld.w -0x5fd4[r8],r8
ram:00031808  mov 0xc461c,r7
ram:0003180e  jarl 0x000bcaae,lp
ram:00031812  mov r29,r6
ram:00031814  jarl 0x0002f284,lp
ram:00031818  mov r29,r6
ram:0003181a  movhi 0x400,r0,r8
ram:0003181e  ld.w -0x5fd0[r8],r8
ram:00031822  mov 0xc430c,r7
ram:00031828  jarl 0x000bcaae,lp
ram:0003182c  mov r29,r6
ram:0003182e  jarl 0x0002f284,lp
ram:00031832  mov r29,r6
ram:00031834  movhi 0x400,r0,r8
ram:00031838  ld.w -0x5fcc[r8],r8
ram:0003183c  mov 0xc4630,r7
ram:00031842  jarl 0x000bcaae,lp
ram:00031846  mov r29,r6
ram:00031848  jarl 0x0002f284,lp
ram:0003184c  mov r29,r6
ram:0003184e  movhi 0x400,r0,r8
ram:00031852  ld.w -0x5fc8[r8],r8
ram:00031856  mov 0xc4200,r7
ram:0003185c  jarl 0x000bcaae,lp
ram:00031860  mov r29,r6
ram:00031862  jarl 0x0002f284,lp
ram:00031866  mov r29,r6
ram:00031868  movhi 0x400,r0,r8
ram:0003186c  ld.w -0x5fc4[r8],r8
ram:00031870  mov 0xc4320,r7
ram:00031876  jarl 0x000bcaae,lp
ram:0003187a  mov r29,r6
ram:0003187c  jarl 0x0002f284,lp
ram:00031880  mov r29,r6
ram:00031882  movhi 0x400,r0,r8
ram:00031886  ld.w -0x5fc0[r8],r8
ram:0003188a  mov 0xc433c,r7
ram:00031890  jarl 0x000bcaae,lp
ram:00031894  mov r29,r6
ram:00031896  jarl 0x0002f284,lp
ram:0003189a  mov r29,r6
ram:0003189c  movhi 0x400,r0,r12
ram:000318a0  ld.hu -0x5fbc[r12],r12
ram:000318a4  mov r12,r8
ram:000318a6  mov 0xc464c,r7
ram:000318ac  jarl 0x000bcaae,lp
ram:000318b0  mov r29,r6
ram:000318b2  jarl 0x0002f284,lp
ram:000318b6  mov r29,r6
ram:000318b8  movhi 0x400,r0,r11
ram:000318bc  ld.bu -0x5fba[r11],r11
ram:000318c0  mov r11,r8
ram:000318c2  mov 0xc4678,r7
ram:000318c8  jarl 0x000bcaae,lp
ram:000318cc  mov r29,r6
ram:000318ce  jarl 0x0002f284,lp
ram:000318d2  movhi 0x400,r0,r10
ram:000318d6  ld.bu -0x5fba[r10],r10
ram:000318da  cmp 0x8,r10
ram:000318dc  bnc 0x000318ec
ram:000318de  cmp 0x1,r10
ram:000318e0  be 0x0003190a
ram:000318e2  cmp 0x2,r10
ram:000318e4  be 0x00031916
ram:000318e6  cmp 0x4,r10
ram:000318e8  be 0x00031922
ram:000318ea  br 0x0003195c
ram:000318ec  LAB_ram_000318ec: cmp 0x8,r10
ram:000318ee  be 0x0003192e
ram:000318f0  movea 0x10,r0,r18
ram:000318f4  cmp r18,r10
ram:000318f6  be 0x0003193a
ram:000318f8  movea 0x20,r0,r18
ram:000318fc  cmp r18,r10
ram:000318fe  be 0x00031946
ram:00031900  movea 0x40,r0,r18
ram:00031904  cmp r18,r10
ram:00031906  be 0x00031952
ram:00031908  br 0x0003195c
ram:0003190a  LAB_ram_0003190a: mov 0xc4694,r6
ram:00031910  jarl 0x0002f284,lp
ram:00031914  br 0x0003195c
ram:00031916  LAB_ram_00031916: mov 0xc46a4,r6
ram:0003191c  jarl 0x0002f284,lp
ram:00031920  br 0x0003195c
ram:00031922  LAB_ram_00031922: mov 0xc4354,r6
ram:00031928  jarl 0x0002f284,lp
ram:0003192c  br 0x0003195c
ram:0003192e  LAB_ram_0003192e: mov 0xc4164,r6
ram:00031934  jarl 0x0002f284,lp
ram:00031938  br 0x0003195c
ram:0003193a  LAB_ram_0003193a: mov 0xc421c,r6
ram:00031940  jarl 0x0002f284,lp
ram:00031944  br 0x0003195c
ram:00031946  LAB_ram_00031946: mov 0xc4364,r6
ram:0003194c  jarl 0x0002f284,lp
ram:00031950  br 0x0003195c
ram:00031952  LAB_ram_00031952: mov 0xc4230,r6
ram:00031958  jarl 0x0002f284,lp
ram:0003195c  LAB_ram_0003195c: mov r29,r6
ram:0003195e  mov 0xc423c,r7
ram:00031964  jarl 0x000bcaae,lp
ram:00031968  mov r29,r6
ram:0003196a  jarl 0x0002f284,lp
ram:0003196e  mov r29,r6
ram:00031970  movhi 0x400,r0,r10
ram:00031974  ld.b -0x5fb8[r10],r10
ram:00031978  andi 0x1,r10,r10
ram:0003197c  mov r10,r8
ram:0003197e  mov 0xc46b0,r7
ram:00031984  jarl 0x000bcaae,lp
ram:00031988  mov r29,r6
ram:0003198a  jarl 0x0002f284,lp
ram:0003198e  mov r29,r6
ram:00031990  movhi 0x400,r0,r17
ram:00031994  ld.b -0x5fb8[r17],r17
ram:00031998  shl 0x1e,r17
ram:0003199a  shr 0x1f,r17
ram:0003199c  mov r17,r8
ram:0003199e  mov 0xc4174,r7
ram:000319a4  jarl 0x000bcaae,lp
ram:000319a8  mov r29,r6
ram:000319aa  jarl 0x0002f284,lp
ram:000319ae  mov 0x1,r29
ram:000319b0  br 0x000319ee
ram:000319b2  LAB_ram_000319b2: mov 0x1045abf,r15
ram:000319b8  addi 0x50,r15,r16
ram:000319bc  mov r16,r7
ram:000319be  mov 0xc4138,r6
ram:000319c4  jarl 0x000bd606,lp
ram:000319c8  cmp r0,r10
ram:000319ca  bne 0x000319e4
ram:000319cc  jarl 0x0003bb14,lp
ram:000319d0  mov 0x3ffa008,r6
ram:000319d6  mov 0x0,r7
ram:000319d8  movea 0x3f,r0,r8
ram:000319dc  jarl 0x000abd58,lp
ram:000319e0  mov 0x1,r29
ram:000319e2  br 0x000319ee
ram:000319e4  LAB_ram_000319e4: mov 0xc46d8,r6
ram:000319ea  jarl 0x0002f284,lp
ram:000319ee  LAB_ram_000319ee: mov r29,r14
ram:000319f0  mov r14,r11
ram:000319f2  zxb r11
ram:000319f4  mov r11,r10
ram:000319f6  ld.w 0xc[sp],lp
ram:000319fa  ld.w 0x4[sp],r29
ram:000319fe  ld.w 0x8[sp],r28
ram:00031a02  addi 0x10,sp,sp
ram:00031a06  jmp [lp]
*/
