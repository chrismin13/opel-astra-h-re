// shell_cmd_theft @ ram:0003142e  (364 bytes)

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
      strcpy(param_2,&DAT_ram_000bffd4);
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
    iVar1 = strcmp("disable",&DAT_ram_010d5647);
    if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000bffd0,&DAT_ram_010d5647), iVar1 == 0)) {
      uVar2 = dpid_5E_theft();
      if ((uVar2 & 0xe) == 0) {
        DAT_ram_01082be6 = 1;
        eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
      }
      shell_print("Theft Protection is now disabled (in development mode).\r\n");
      bVar3 = true;
    }
    else {
      iVar1 = strcmp("enable",&DAT_ram_010d5647);
      if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000bffd2,&DAT_ram_010d5647), iVar1 == 0)) {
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
ram:0003142e  add -0x8,sp
ram:00031430  st.w lp,0x4[sp]
ram:00031434  st.w r29,0x0[sp]
ram:00031438  mov r7,r11
ram:0003143a  mov 0x0,r29
ram:0003143c  mov r6,r10
ram:0003143e  cmp 0x3,r10
ram:00031440  bnc 0x0003144e
ram:00031442  cmp r0,r10
ram:00031444  be 0x00031498
ram:00031446  cmp 0x2,r10
ram:00031448  be 0x00031488
ram:0003144a  jr 0x00031586
ram:0003144e  LAB_ram_0003144e: cmp 0x4,r10
ram:00031450  bc 0x0003145c
ram:00031452  be 0x0003146e
ram:00031454  cmp 0x5,r10
ram:00031456  be 0x000314c4
ram:00031458  jr 0x00031586
ram:0003145c  LAB_ram_0003145c: mov r11,r6
ram:0003145e  mov 0xc002c,r7
ram:00031464  jarl 0x000b8f26,lp
ram:00031468  mov 0x1,r29
ram:0003146a  jr 0x00031586
ram:0003146e  LAB_ram_0003146e: mov r11,r6
ram:00031470  mov 0xc0038,r7
ram:00031476  jarl 0x000b8f3a,lp
ram:0003147a  mov r10,r11
ram:0003147c  cmp r0,r11
ram:0003147e  setfe r11
ram:00031482  mov r11,r29
ram:00031484  jr 0x00031586
ram:00031488  LAB_ram_00031488: mov r11,r6
ram:0003148a  mov 0xbffd4,r7
ram:00031490  jarl 0x000b8f26,lp
ram:00031494  mov 0x1,r29
ram:00031496  br 0x00031586
ram:00031498  LAB_ram_00031498: mov 0xc0008,r6
ram:0003149e  jarl 0x0002e752,lp
ram:000314a2  mov 0xc0080,r6
ram:000314a8  jarl 0x0002e752,lp
ram:000314ac  mov 0xc00a4,r6
ram:000314b2  jarl 0x0002e752,lp
ram:000314b6  mov 0xbffe0,r6
ram:000314bc  jarl 0x0002e752,lp
ram:000314c0  mov 0x1,r29
ram:000314c2  br 0x00031586
ram:000314c4  LAB_ram_000314c4: mov 0x10d55f7,r16
ram:000314ca  addi 0x50,r16,r17
ram:000314ce  mov r17,r7
ram:000314d0  mov 0xbffc8,r6
ram:000314d6  jarl 0x000b8f3a,lp
ram:000314da  cmp r0,r10
ram:000314dc  be 0x000314f8
ram:000314de  mov 0x10d55f7,r14
ram:000314e4  addi 0x50,r14,r15
ram:000314e8  mov r15,r7
ram:000314ea  mov 0xbffd0,r6
ram:000314f0  jarl 0x000b8f3a,lp
ram:000314f4  cmp r0,r10
ram:000314f6  bne 0x0003152c
ram:000314f8  LAB_ram_000314f8: jarl 0x000211f0,lp
ram:000314fc  andi 0xe,r10,r10
ram:00031500  cmp r0,r10
ram:00031502  bne 0x0003151e
ram:00031504  mov 0x1,r13
ram:00031506  movhi 0x108,r0,r1
ram:0003150a  st.b r13,0x2be6[r1]
ram:0003150e  mov 0x1082be0,r7
ram:00031514  movea 0x2f4,r0,r6
ram:00031518  mov 0xc,r8
ram:0003151a  jarl 0x00069212,lp
ram:0003151e  LAB_ram_0003151e: mov 0xc0044,r6
ram:00031524  jarl 0x0002e752,lp
ram:00031528  mov 0x1,r29
ram:0003152a  br 0x00031586
ram:0003152c  LAB_ram_0003152c: mov 0x10d55f7,r11
ram:00031532  addi 0x50,r11,r12
ram:00031536  mov r12,r7
ram:00031538  mov 0xbffd8,r6
ram:0003153e  jarl 0x000b8f3a,lp
ram:00031542  cmp r0,r10
ram:00031544  be 0x00031562
ram:00031546  mov 0x10d55f7,r17
ram:0003154c  addi 0x50,r17,r10
ram:00031550  mov r10,r7
ram:00031552  mov 0xbffd2,r6
ram:00031558  jarl 0x000b8f3a,lp
ram:0003155c  mov r10,r11
ram:0003155e  cmp r0,r11
ram:00031560  bne 0x00031586
ram:00031562  LAB_ram_00031562: movhi 0x108,r0,r1
ram:00031566  st.b r0,0x2be6[r1]
ram:0003156a  mov 0x1082be0,r7
ram:00031570  movea 0x2f4,r0,r6
ram:00031574  mov 0xc,r8
ram:00031576  jarl 0x00069212,lp
ram:0003157a  mov 0xc00d0,r6
ram:00031580  jarl 0x0002e752,lp
ram:00031584  mov 0x1,r29
ram:00031586  LAB_ram_00031586: mov r29,r16
ram:00031588  mov r16,r11
ram:0003158a  zxb r11
ram:0003158c  mov r11,r10
ram:0003158e  ld.w 0x4[sp],lp
ram:00031592  ld.w 0x0[sp],r29
ram:00031596  add 0x8,sp
ram:00031598  jmp [lp]
*/
