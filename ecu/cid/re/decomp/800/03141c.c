// shell_cmd_theft @ ram:0003141c  (364 bytes)

/* Console command for the theft protection. Not analysed on purpose */

bool shell_cmd_theft(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Theft Protection: TheftCtrl [arg]\r\n");
      shell_print("arg can be any of the following:\r\n");
      shell_print("  disable(d) Disable Theft Protection.\r\n");
      shell_print("  enable(e)  Enable Theft Protection.\r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bf108);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"TheftCtrl");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"theftctrl");
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = strcmp("disable",&DAT_ram_010d4d1f);
    if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000bf104,&DAT_ram_010d4d1f), iVar1 == 0)) {
      uVar2 = dpid_5E_theft();
      if ((uVar2 & 0xe) == 0) {
        DAT_ram_01082be6 = 1;
        eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
      }
      shell_print("Theft Protection is now disabled (in development mode).\r\n");
      bVar3 = true;
    }
    else {
      iVar1 = strcmp("enable",&DAT_ram_010d4d1f);
      if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000bf106,&DAT_ram_010d4d1f), iVar1 == 0)) {
        DAT_ram_01082be6 = 0;
        eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
        shell_print("Theft Protection is now enabled.\r\n");
        bVar3 = true;
      }
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0003141c  add -0x8,sp
ram:0003141e  st.w lp,0x4[sp]
ram:00031422  st.w r29,0x0[sp]
ram:00031426  mov r7,r11
ram:00031428  mov 0x0,r29
ram:0003142a  mov r6,r10
ram:0003142c  cmp 0x3,r10
ram:0003142e  bnc 0x0003143c
ram:00031430  cmp r0,r10
ram:00031432  be 0x00031486
ram:00031434  cmp 0x2,r10
ram:00031436  be 0x00031476
ram:00031438  jr 0x00031574
ram:0003143c  LAB_ram_0003143c: cmp 0x4,r10
ram:0003143e  bc 0x0003144a
ram:00031440  be 0x0003145c
ram:00031442  cmp 0x5,r10
ram:00031444  be 0x000314b2
ram:00031446  jr 0x00031574
ram:0003144a  LAB_ram_0003144a: mov r11,r6
ram:0003144c  mov 0xbf160,r7
ram:00031452  jarl 0x000b8076,lp
ram:00031456  mov 0x1,r29
ram:00031458  jr 0x00031574
ram:0003145c  LAB_ram_0003145c: mov r11,r6
ram:0003145e  mov 0xbf16c,r7
ram:00031464  jarl 0x000b808a,lp
ram:00031468  mov r10,r11
ram:0003146a  cmp r0,r11
ram:0003146c  setfe r11
ram:00031470  mov r11,r29
ram:00031472  jr 0x00031574
ram:00031476  LAB_ram_00031476: mov r11,r6
ram:00031478  mov 0xbf108,r7
ram:0003147e  jarl 0x000b8076,lp
ram:00031482  mov 0x1,r29
ram:00031484  br 0x00031574
ram:00031486  LAB_ram_00031486: mov 0xbf13c,r6
ram:0003148c  jarl 0x0002e740,lp
ram:00031490  mov 0xbf1b4,r6
ram:00031496  jarl 0x0002e740,lp
ram:0003149a  mov 0xbf1d8,r6
ram:000314a0  jarl 0x0002e740,lp
ram:000314a4  mov 0xbf114,r6
ram:000314aa  jarl 0x0002e740,lp
ram:000314ae  mov 0x1,r29
ram:000314b0  br 0x00031574
ram:000314b2  LAB_ram_000314b2: mov 0x10d4ccf,r16
ram:000314b8  addi 0x50,r16,r17
ram:000314bc  mov r17,r7
ram:000314be  mov 0xbf0fc,r6
ram:000314c4  jarl 0x000b808a,lp
ram:000314c8  cmp r0,r10
ram:000314ca  be 0x000314e6
ram:000314cc  mov 0x10d4ccf,r14
ram:000314d2  addi 0x50,r14,r15
ram:000314d6  mov r15,r7
ram:000314d8  mov 0xbf104,r6
ram:000314de  jarl 0x000b808a,lp
ram:000314e2  cmp r0,r10
ram:000314e4  bne 0x0003151a
ram:000314e6  LAB_ram_000314e6: jarl 0x000211f0,lp
ram:000314ea  andi 0xe,r10,r10
ram:000314ee  cmp r0,r10
ram:000314f0  bne 0x0003150c
ram:000314f2  mov 0x1,r13
ram:000314f4  movhi 0x108,r0,r1
ram:000314f8  st.b r13,0x2be6[r1]
ram:000314fc  mov 0x1082be0,r7
ram:00031502  movea 0x2f4,r0,r6
ram:00031506  mov 0xc,r8
ram:00031508  jarl 0x0006910a,lp
ram:0003150c  LAB_ram_0003150c: mov 0xbf178,r6
ram:00031512  jarl 0x0002e740,lp
ram:00031516  mov 0x1,r29
ram:00031518  br 0x00031574
ram:0003151a  LAB_ram_0003151a: mov 0x10d4ccf,r11
ram:00031520  addi 0x50,r11,r12
ram:00031524  mov r12,r7
ram:00031526  mov 0xbf10c,r6
ram:0003152c  jarl 0x000b808a,lp
ram:00031530  cmp r0,r10
ram:00031532  be 0x00031550
ram:00031534  mov 0x10d4ccf,r17
ram:0003153a  addi 0x50,r17,r10
ram:0003153e  mov r10,r7
ram:00031540  mov 0xbf106,r6
ram:00031546  jarl 0x000b808a,lp
ram:0003154a  mov r10,r11
ram:0003154c  cmp r0,r11
ram:0003154e  bne 0x00031574
ram:00031550  LAB_ram_00031550: movhi 0x108,r0,r1
ram:00031554  st.b r0,0x2be6[r1]
ram:00031558  mov 0x1082be0,r7
ram:0003155e  movea 0x2f4,r0,r6
ram:00031562  mov 0xc,r8
ram:00031564  jarl 0x0006910a,lp
ram:00031568  mov 0xbf204,r6
ram:0003156e  jarl 0x0002e740,lp
ram:00031572  mov 0x1,r29
ram:00031574  LAB_ram_00031574: mov r29,r16
ram:00031576  mov r16,r11
ram:00031578  zxb r11
ram:0003157a  mov r11,r10
ram:0003157c  ld.w 0x4[sp],lp
ram:00031580  ld.w 0x0[sp],r29
ram:00031584  add 0x8,sp
ram:00031586  jmp [lp]
*/
