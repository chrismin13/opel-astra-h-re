// shell_cmd_stackinfo @ ram:000307ba  (460 bytes)

/* Command StackInfo: stack usage log every 64/128/256 ms */

undefined4 shell_cmd_stackinfo(uint param_1,undefined4 param_2)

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
      strcpy(param_2,&DAT_ram_000be34c);
      uVar4 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"StackInfo");
    uVar4 = 1;
  }
  else if (param_1 == 4) {
    uVar4 = 1;
    iVar3 = strcmp(param_2,"stackinfo");
    if ((iVar3 != 0) && (iVar3 = strcmp(param_2,&DAT_ram_000be34d), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar3 = strcmp("startlogging",&DAT_ram_010d4d1f);
    if (iVar3 == 0) {
      sVar1 = shell_parse_number(&DAT_ram_010d4d6f);
      uVar2 = shell_parse_number(&DAT_ram_010d4dbf);
      if ((((sVar1 == 0x40) || (sVar1 == 0x80)) || (sVar1 == 0x100)) && (uVar2 < 100)) {
        StackSup_Configure(1,uVar2 & 0xff,sVar1);
        uVar4 = 1;
      }
      else {
        shell_print("Not a valid value for [freq] argument!\r\n");
      }
    }
    else {
      iVar3 = strcmp("stoplogging",&DAT_ram_010d4d1f);
      if (iVar3 == 0) {
        StackSup_Configure(0,1,1);
        uVar4 = 1;
      }
      else {
        iVar3 = strcmp(&DAT_ram_000be350,&DAT_ram_010d4d1f);
        if (iVar3 == 0) {
          StackSup_Print();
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
ram:000307ba  add -0xc,sp
ram:000307bc  st.w lp,0x8[sp]
ram:000307c0  st.w r28,0x4[sp]
ram:000307c4  st.w r29,0x0[sp]
ram:000307c8  mov r7,r28
ram:000307ca  mov 0x0,r29
ram:000307cc  mov r6,r10
ram:000307ce  cmp 0x3,r10
ram:000307d0  bnc 0x000307de
ram:000307d2  cmp r0,r10
ram:000307d4  be 0x00030842
ram:000307d6  cmp 0x2,r10
ram:000307d8  be 0x00030830
ram:000307da  jr 0x0003096e
ram:000307de  LAB_ram_000307de: cmp 0x4,r10
ram:000307e0  bc 0x000307ec
ram:000307e2  be 0x000307fe
ram:000307e4  cmp 0x5,r10
ram:000307e6  be 0x00030896
ram:000307e8  jr 0x0003096e
ram:000307ec  LAB_ram_000307ec: mov r28,r6
ram:000307ee  mov 0xbe370,r7
ram:000307f4  jarl 0x000b8076,lp
ram:000307f8  mov 0x1,r29
ram:000307fa  jr 0x0003096e
ram:000307fe  LAB_ram_000307fe: mov 0x1,r29
ram:00030800  mov r28,r6
ram:00030802  mov 0xbe37c,r7
ram:00030808  jarl 0x000b808a,lp
ram:0003080c  mov r10,r11
ram:0003080e  cmp r0,r11
ram:00030810  be 0x00030826
ram:00030812  mov r28,r6
ram:00030814  mov 0xbe34d,r7
ram:0003081a  jarl 0x000b808a,lp
ram:0003081e  mov r10,r11
ram:00030820  cmp r0,r11
ram:00030822  be 0x00030826
ram:00030824  mov 0x0,r29
ram:00030826  LAB_ram_00030826: mov r29,r17
ram:00030828  zxb r17
ram:0003082a  mov r17,r29
ram:0003082c  jr 0x0003096e
ram:00030830  LAB_ram_00030830: mov r28,r6
ram:00030832  mov 0xbe34c,r7
ram:00030838  jarl 0x000b8076,lp
ram:0003083c  mov 0x1,r29
ram:0003083e  jr 0x0003096e
ram:00030842  LAB_ram_00030842: mov 0xbe4d8,r6
ram:00030848  jarl 0x0002e740,lp
ram:0003084c  mov 0xbe358,r6
ram:00030852  jarl 0x0002e740,lp
ram:00030856  mov 0xbe410,r6
ram:0003085c  jarl 0x0002e740,lp
ram:00030860  mov 0xbe52c,r6
ram:00030866  jarl 0x0002e740,lp
ram:0003086a  mov 0xbe388,r6
ram:00030870  jarl 0x0002e740,lp
ram:00030874  mov 0xbe3bc,r6
ram:0003087a  jarl 0x0002e740,lp
ram:0003087e  mov 0xbe450,r6
ram:00030884  jarl 0x0002e740,lp
ram:00030888  mov 0xbe3ec,r6
ram:0003088e  jarl 0x0002e740,lp
ram:00030892  mov 0x1,r29
ram:00030894  br 0x0003096e
ram:00030896  LAB_ram_00030896: mov 0x10d4ccf,r15
ram:0003089c  addi 0x50,r15,r16
ram:000308a0  mov r16,r7
ram:000308a2  mov 0xbe464,r6
ram:000308a8  jarl 0x000b808a,lp
ram:000308ac  cmp r0,r10
ram:000308ae  bne 0x0003091a
ram:000308b0  mov 0x10d4ccf,r13
ram:000308b6  addi 0xa0,r13,r14
ram:000308ba  mov r14,r6
ram:000308bc  jarl 0x000324ee,lp
ram:000308c0  zxh r10
ram:000308c2  mov r10,r28
ram:000308c4  mov 0x10d4ccf,r11
ram:000308ca  addi 0xf0,r11,r12
ram:000308ce  mov r12,r6
ram:000308d0  jarl 0x000324ee,lp
ram:000308d4  zxh r10
ram:000308d6  mov r10,r11
ram:000308d8  mov r28,r10
ram:000308da  addi -0x40,r10,r0
ram:000308de  be 0x000308f0
ram:000308e0  mov r28,r17
ram:000308e2  addi -0x80,r17,r0
ram:000308e6  be 0x000308f0
ram:000308e8  mov r28,r16
ram:000308ea  addi -0x100,r16,r0
ram:000308ee  bne 0x0003090e
ram:000308f0  LAB_ram_000308f0: mov r11,r15
ram:000308f2  addi -0x64,r15,r0
ram:000308f6  bc 0x0003090e
ram:000308f8  mov r11,r14
ram:000308fa  zxb r14
ram:000308fc  mov r14,r13
ram:000308fe  mov r13,r7
ram:00030900  mov r28,r12
ram:00030902  mov r12,r8
ram:00030904  mov 0x1,r6
ram:00030906  jarl 0x0003b752,lp
ram:0003090a  mov 0x1,r29
ram:0003090c  br 0x0003096e
ram:0003090e  LAB_ram_0003090e: mov 0xbe474,r6
ram:00030914  jarl 0x0002e740,lp
ram:00030918  br 0x0003096e
ram:0003091a  LAB_ram_0003091a: mov 0x10d4ccf,r10
ram:00030920  addi 0x50,r10,r11
ram:00030924  mov r11,r7
ram:00030926  mov 0xbe364,r6
ram:0003092c  jarl 0x000b808a,lp
ram:00030930  cmp r0,r10
ram:00030932  bne 0x00030942
ram:00030934  mov 0x0,r6
ram:00030936  mov 0x1,r7
ram:00030938  mov 0x1,r8
ram:0003093a  jarl 0x0003b752,lp
ram:0003093e  mov 0x1,r29
ram:00030940  br 0x0003096e
ram:00030942  LAB_ram_00030942: mov 0x10d4ccf,r16
ram:00030948  addi 0x50,r16,r17
ram:0003094c  mov r17,r7
ram:0003094e  mov 0xbe350,r6
ram:00030954  jarl 0x000b808a,lp
ram:00030958  cmp r0,r10
ram:0003095a  bne 0x00030964
ram:0003095c  jarl 0x0003b7b4,lp
ram:00030960  mov 0x1,r29
ram:00030962  br 0x0003096e
ram:00030964  LAB_ram_00030964: mov 0xbe4a0,r6
ram:0003096a  jarl 0x0002e740,lp
ram:0003096e  LAB_ram_0003096e: mov r29,r15
ram:00030970  mov r15,r11
ram:00030972  zxb r11
ram:00030974  mov r11,r10
ram:00030976  ld.w 0x8[sp],lp
ram:0003097a  ld.w 0x0[sp],r29
ram:0003097e  ld.w 0x4[sp],r28
ram:00030982  add 0xc,sp
ram:00030984  jmp [lp]
*/
