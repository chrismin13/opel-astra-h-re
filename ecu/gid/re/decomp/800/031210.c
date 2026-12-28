// FUN_ram_00031210 @ ram:00031210  (460 bytes)

undefined4 FUN_ram_00031210(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c3e04);
      uVar4 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"StackInfo");
    uVar4 = 1;
  }
  else if (param_1 == 4) {
    uVar4 = 1;
    iVar3 = FUN_ram_000bd606(param_2,"stackinfo");
    if ((iVar3 != 0) && (iVar3 = FUN_ram_000bd606(param_2,&DAT_ram_000c3e05), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar3 = FUN_ram_000bd606("startlogging",&DAT_ram_01045b0f);
    if (iVar3 == 0) {
      sVar1 = FUN_ram_00032f44(&DAT_ram_01045b5f);
      uVar2 = FUN_ram_00032f44(&DAT_ram_01045baf);
      if ((((sVar1 == 0x40) || (sVar1 == 0x80)) || (sVar1 == 0x100)) && (uVar2 < 100)) {
        FUN_ram_0003c1a8(1,uVar2 & 0xff,sVar1);
        uVar4 = 1;
      }
      else {
        shell_print("Not a valid value for [freq] argument!\r\n");
      }
    }
    else {
      iVar3 = FUN_ram_000bd606("stoplogging",&DAT_ram_01045b0f);
      if (iVar3 == 0) {
        FUN_ram_0003c1a8(0,1,1);
        uVar4 = 1;
      }
      else {
        iVar3 = FUN_ram_000bd606(&DAT_ram_000c3e08,&DAT_ram_01045b0f);
        if (iVar3 == 0) {
          FUN_ram_0003c20a();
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
ram:00031210  add -0xc,sp
ram:00031212  st.w lp,0x8[sp]
ram:00031216  st.w r28,0x4[sp]
ram:0003121a  st.w r29,0x0[sp]
ram:0003121e  mov r7,r28
ram:00031220  mov 0x0,r29
ram:00031222  mov r6,r10
ram:00031224  cmp 0x3,r10
ram:00031226  bnc 0x00031234
ram:00031228  cmp r0,r10
ram:0003122a  be 0x00031298
ram:0003122c  cmp 0x2,r10
ram:0003122e  be 0x00031286
ram:00031230  jr 0x000313c4
ram:00031234  LAB_ram_00031234: cmp 0x4,r10
ram:00031236  bc 0x00031242
ram:00031238  be 0x00031254
ram:0003123a  cmp 0x5,r10
ram:0003123c  be 0x000312ec
ram:0003123e  jr 0x000313c4
ram:00031242  LAB_ram_00031242: mov r28,r6
ram:00031244  mov 0xc3e28,r7
ram:0003124a  jarl 0x000bd5f2,lp
ram:0003124e  mov 0x1,r29
ram:00031250  jr 0x000313c4
ram:00031254  LAB_ram_00031254: mov 0x1,r29
ram:00031256  mov r28,r6
ram:00031258  mov 0xc3e34,r7
ram:0003125e  jarl 0x000bd606,lp
ram:00031262  mov r10,r11
ram:00031264  cmp r0,r11
ram:00031266  be 0x0003127c
ram:00031268  mov r28,r6
ram:0003126a  mov 0xc3e05,r7
ram:00031270  jarl 0x000bd606,lp
ram:00031274  mov r10,r11
ram:00031276  cmp r0,r11
ram:00031278  be 0x0003127c
ram:0003127a  mov 0x0,r29
ram:0003127c  LAB_ram_0003127c: mov r29,r17
ram:0003127e  zxb r17
ram:00031280  mov r17,r29
ram:00031282  jr 0x000313c4
ram:00031286  LAB_ram_00031286: mov r28,r6
ram:00031288  mov 0xc3e04,r7
ram:0003128e  jarl 0x000bd5f2,lp
ram:00031292  mov 0x1,r29
ram:00031294  jr 0x000313c4
ram:00031298  LAB_ram_00031298: mov 0xc3f90,r6
ram:0003129e  jarl 0x0002f284,lp
ram:000312a2  mov 0xc3e10,r6
ram:000312a8  jarl 0x0002f284,lp
ram:000312ac  mov 0xc3ec8,r6
ram:000312b2  jarl 0x0002f284,lp
ram:000312b6  mov 0xc3fe4,r6
ram:000312bc  jarl 0x0002f284,lp
ram:000312c0  mov 0xc3e40,r6
ram:000312c6  jarl 0x0002f284,lp
ram:000312ca  mov 0xc3e74,r6
ram:000312d0  jarl 0x0002f284,lp
ram:000312d4  mov 0xc3f08,r6
ram:000312da  jarl 0x0002f284,lp
ram:000312de  mov 0xc3ea4,r6
ram:000312e4  jarl 0x0002f284,lp
ram:000312e8  mov 0x1,r29
ram:000312ea  br 0x000313c4
ram:000312ec  LAB_ram_000312ec: mov 0x1045abf,r15
ram:000312f2  addi 0x50,r15,r16
ram:000312f6  mov r16,r7
ram:000312f8  mov 0xc3f1c,r6
ram:000312fe  jarl 0x000bd606,lp
ram:00031302  cmp r0,r10
ram:00031304  bne 0x00031370
ram:00031306  mov 0x1045abf,r13
ram:0003130c  addi 0xa0,r13,r14
ram:00031310  mov r14,r6
ram:00031312  jarl 0x00032f44,lp
ram:00031316  zxh r10
ram:00031318  mov r10,r28
ram:0003131a  mov 0x1045abf,r11
ram:00031320  addi 0xf0,r11,r12
ram:00031324  mov r12,r6
ram:00031326  jarl 0x00032f44,lp
ram:0003132a  zxh r10
ram:0003132c  mov r10,r11
ram:0003132e  mov r28,r10
ram:00031330  addi -0x40,r10,r0
ram:00031334  be 0x00031346
ram:00031336  mov r28,r17
ram:00031338  addi -0x80,r17,r0
ram:0003133c  be 0x00031346
ram:0003133e  mov r28,r16
ram:00031340  addi -0x100,r16,r0
ram:00031344  bne 0x00031364
ram:00031346  LAB_ram_00031346: mov r11,r15
ram:00031348  addi -0x64,r15,r0
ram:0003134c  bc 0x00031364
ram:0003134e  mov r11,r14
ram:00031350  zxb r14
ram:00031352  mov r14,r13
ram:00031354  mov r13,r7
ram:00031356  mov r28,r12
ram:00031358  mov r12,r8
ram:0003135a  mov 0x1,r6
ram:0003135c  jarl 0x0003c1a8,lp
ram:00031360  mov 0x1,r29
ram:00031362  br 0x000313c4
ram:00031364  LAB_ram_00031364: mov 0xc3f2c,r6
ram:0003136a  jarl 0x0002f284,lp
ram:0003136e  br 0x000313c4
ram:00031370  LAB_ram_00031370: mov 0x1045abf,r10
ram:00031376  addi 0x50,r10,r11
ram:0003137a  mov r11,r7
ram:0003137c  mov 0xc3e1c,r6
ram:00031382  jarl 0x000bd606,lp
ram:00031386  cmp r0,r10
ram:00031388  bne 0x00031398
ram:0003138a  mov 0x0,r6
ram:0003138c  mov 0x1,r7
ram:0003138e  mov 0x1,r8
ram:00031390  jarl 0x0003c1a8,lp
ram:00031394  mov 0x1,r29
ram:00031396  br 0x000313c4
ram:00031398  LAB_ram_00031398: mov 0x1045abf,r16
ram:0003139e  addi 0x50,r16,r17
ram:000313a2  mov r17,r7
ram:000313a4  mov 0xc3e08,r6
ram:000313aa  jarl 0x000bd606,lp
ram:000313ae  cmp r0,r10
ram:000313b0  bne 0x000313ba
ram:000313b2  jarl 0x0003c20a,lp
ram:000313b6  mov 0x1,r29
ram:000313b8  br 0x000313c4
ram:000313ba  LAB_ram_000313ba: mov 0xc3f58,r6
ram:000313c0  jarl 0x0002f284,lp
ram:000313c4  LAB_ram_000313c4: mov r29,r15
ram:000313c6  mov r15,r11
ram:000313c8  zxb r11
ram:000313ca  mov r11,r10
ram:000313cc  ld.w 0x8[sp],lp
ram:000313d0  ld.w 0x0[sp],r29
ram:000313d4  ld.w 0x4[sp],r28
ram:000313d8  add 0xc,sp
ram:000313da  jmp [lp]
*/
