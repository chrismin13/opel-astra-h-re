// shell_cmd_stackinfo @ ram:000307cc  (460 bytes)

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
      strcpy(param_2,&DAT_ram_000bf218);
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
    if ((iVar3 != 0) && (iVar3 = strcmp(param_2,&DAT_ram_000bf219), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar3 = strcmp("startlogging",&DAT_ram_010d5647);
    if (iVar3 == 0) {
      sVar1 = shell_parse_number(&DAT_ram_010d5697);
      uVar2 = shell_parse_number(&DAT_ram_010d56e7);
      if ((((sVar1 == 0x40) || (sVar1 == 0x80)) || (sVar1 == 0x100)) && (uVar2 < 100)) {
        StackSup_Configure(1,uVar2 & 0xff,sVar1);
        uVar4 = 1;
      }
      else {
        shell_print("Not a valid value for [freq] argument!\r\n");
      }
    }
    else {
      iVar3 = strcmp("stoplogging",&DAT_ram_010d5647);
      if (iVar3 == 0) {
        StackSup_Configure(0,1,1);
        uVar4 = 1;
      }
      else {
        iVar3 = strcmp(&DAT_ram_000bf21c,&DAT_ram_010d5647);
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
ram:000307cc  add -0xc,sp
ram:000307ce  st.w lp,0x8[sp]
ram:000307d2  st.w r28,0x4[sp]
ram:000307d6  st.w r29,0x0[sp]
ram:000307da  mov r7,r28
ram:000307dc  mov 0x0,r29
ram:000307de  mov r6,r10
ram:000307e0  cmp 0x3,r10
ram:000307e2  bnc 0x000307f0
ram:000307e4  cmp r0,r10
ram:000307e6  be 0x00030854
ram:000307e8  cmp 0x2,r10
ram:000307ea  be 0x00030842
ram:000307ec  jr 0x00030980
ram:000307f0  LAB_ram_000307f0: cmp 0x4,r10
ram:000307f2  bc 0x000307fe
ram:000307f4  be 0x00030810
ram:000307f6  cmp 0x5,r10
ram:000307f8  be 0x000308a8
ram:000307fa  jr 0x00030980
ram:000307fe  LAB_ram_000307fe: mov r28,r6
ram:00030800  mov 0xbf23c,r7
ram:00030806  jarl 0x000b8f26,lp
ram:0003080a  mov 0x1,r29
ram:0003080c  jr 0x00030980
ram:00030810  LAB_ram_00030810: mov 0x1,r29
ram:00030812  mov r28,r6
ram:00030814  mov 0xbf248,r7
ram:0003081a  jarl 0x000b8f3a,lp
ram:0003081e  mov r10,r11
ram:00030820  cmp r0,r11
ram:00030822  be 0x00030838
ram:00030824  mov r28,r6
ram:00030826  mov 0xbf219,r7
ram:0003082c  jarl 0x000b8f3a,lp
ram:00030830  mov r10,r11
ram:00030832  cmp r0,r11
ram:00030834  be 0x00030838
ram:00030836  mov 0x0,r29
ram:00030838  LAB_ram_00030838: mov r29,r17
ram:0003083a  zxb r17
ram:0003083c  mov r17,r29
ram:0003083e  jr 0x00030980
ram:00030842  LAB_ram_00030842: mov r28,r6
ram:00030844  mov 0xbf218,r7
ram:0003084a  jarl 0x000b8f26,lp
ram:0003084e  mov 0x1,r29
ram:00030850  jr 0x00030980
ram:00030854  LAB_ram_00030854: mov 0xbf3a4,r6
ram:0003085a  jarl 0x0002e752,lp
ram:0003085e  mov 0xbf224,r6
ram:00030864  jarl 0x0002e752,lp
ram:00030868  mov 0xbf2dc,r6
ram:0003086e  jarl 0x0002e752,lp
ram:00030872  mov 0xbf3f8,r6
ram:00030878  jarl 0x0002e752,lp
ram:0003087c  mov 0xbf254,r6
ram:00030882  jarl 0x0002e752,lp
ram:00030886  mov 0xbf288,r6
ram:0003088c  jarl 0x0002e752,lp
ram:00030890  mov 0xbf31c,r6
ram:00030896  jarl 0x0002e752,lp
ram:0003089a  mov 0xbf2b8,r6
ram:000308a0  jarl 0x0002e752,lp
ram:000308a4  mov 0x1,r29
ram:000308a6  br 0x00030980
ram:000308a8  LAB_ram_000308a8: mov 0x10d55f7,r15
ram:000308ae  addi 0x50,r15,r16
ram:000308b2  mov r16,r7
ram:000308b4  mov 0xbf330,r6
ram:000308ba  jarl 0x000b8f3a,lp
ram:000308be  cmp r0,r10
ram:000308c0  bne 0x0003092c
ram:000308c2  mov 0x10d55f7,r13
ram:000308c8  addi 0xa0,r13,r14
ram:000308cc  mov r14,r6
ram:000308ce  jarl 0x00032500,lp
ram:000308d2  zxh r10
ram:000308d4  mov r10,r28
ram:000308d6  mov 0x10d55f7,r11
ram:000308dc  addi 0xf0,r11,r12
ram:000308e0  mov r12,r6
ram:000308e2  jarl 0x00032500,lp
ram:000308e6  zxh r10
ram:000308e8  mov r10,r11
ram:000308ea  mov r28,r10
ram:000308ec  addi -0x40,r10,r0
ram:000308f0  be 0x00030902
ram:000308f2  mov r28,r17
ram:000308f4  addi -0x80,r17,r0
ram:000308f8  be 0x00030902
ram:000308fa  mov r28,r16
ram:000308fc  addi -0x100,r16,r0
ram:00030900  bne 0x00030920
ram:00030902  LAB_ram_00030902: mov r11,r15
ram:00030904  addi -0x64,r15,r0
ram:00030908  bc 0x00030920
ram:0003090a  mov r11,r14
ram:0003090c  zxb r14
ram:0003090e  mov r14,r13
ram:00030910  mov r13,r7
ram:00030912  mov r28,r12
ram:00030914  mov r12,r8
ram:00030916  mov 0x1,r6
ram:00030918  jarl 0x0003b770,lp
ram:0003091c  mov 0x1,r29
ram:0003091e  br 0x00030980
ram:00030920  LAB_ram_00030920: mov 0xbf340,r6
ram:00030926  jarl 0x0002e752,lp
ram:0003092a  br 0x00030980
ram:0003092c  LAB_ram_0003092c: mov 0x10d55f7,r10
ram:00030932  addi 0x50,r10,r11
ram:00030936  mov r11,r7
ram:00030938  mov 0xbf230,r6
ram:0003093e  jarl 0x000b8f3a,lp
ram:00030942  cmp r0,r10
ram:00030944  bne 0x00030954
ram:00030946  mov 0x0,r6
ram:00030948  mov 0x1,r7
ram:0003094a  mov 0x1,r8
ram:0003094c  jarl 0x0003b770,lp
ram:00030950  mov 0x1,r29
ram:00030952  br 0x00030980
ram:00030954  LAB_ram_00030954: mov 0x10d55f7,r16
ram:0003095a  addi 0x50,r16,r17
ram:0003095e  mov r17,r7
ram:00030960  mov 0xbf21c,r6
ram:00030966  jarl 0x000b8f3a,lp
ram:0003096a  cmp r0,r10
ram:0003096c  bne 0x00030976
ram:0003096e  jarl 0x0003b7d2,lp
ram:00030972  mov 0x1,r29
ram:00030974  br 0x00030980
ram:00030976  LAB_ram_00030976: mov 0xbf36c,r6
ram:0003097c  jarl 0x0002e752,lp
ram:00030980  LAB_ram_00030980: mov r29,r15
ram:00030982  mov r15,r11
ram:00030984  zxb r11
ram:00030986  mov r11,r10
ram:00030988  ld.w 0x8[sp],lp
ram:0003098c  ld.w 0x0[sp],r29
ram:00030990  ld.w 0x4[sp],r28
ram:00030994  add 0xc,sp
ram:00030996  jmp [lp]
*/
