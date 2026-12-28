// shell_cmd_rawad @ ram:0002fdfa  (238 bytes)

/* Command GetRawADValue 0-11 */

bool shell_cmd_rawad(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("GetRawADValue: GetRawADValue [arg] \r\n");
      sprintf(&DAT_ram_010d5b3f,"arg is the channel id (0-%d).\r\n",0xb);
      shell_print(&DAT_ram_010d5b3f);
      bVar4 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,"dctrl");
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"GetRawADValue");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar2 = strcmp(param_2,"getrawadvalue");
    bVar4 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    uVar1 = shell_parse_number(&DAT_ram_010d5647);
    if (uVar1 < 0xc) {
      uVar3 = adc_filtered(uVar1);
      sprintf(&DAT_ram_010d5b3f,"AD value for channel %d: %d\r\n",uVar1,uVar3);
      shell_print(&DAT_ram_010d5b3f);
      bVar4 = true;
    }
    else {
      shell_print("Not a valid AD channel!\r\n");
      bVar4 = true;
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0002fdfa  add -0x8,sp
ram:0002fdfc  st.w lp,0x4[sp]
ram:0002fe00  st.w r29,0x0[sp]
ram:0002fe04  mov r7,r12
ram:0002fe06  mov 0x0,r11
ram:0002fe08  mov r6,r10
ram:0002fe0a  cmp 0x3,r10
ram:0002fe0c  bnc 0x0002fe18
ram:0002fe0e  cmp r0,r10
ram:0002fe10  be 0x0002fe5a
ram:0002fe12  cmp 0x2,r10
ram:0002fe14  be 0x0002fe4a
ram:0002fe16  br 0x0002fed8
ram:0002fe18  LAB_ram_0002fe18: cmp 0x4,r10
ram:0002fe1a  bc 0x0002fe24
ram:0002fe1c  be 0x0002fe34
ram:0002fe1e  cmp 0x5,r10
ram:0002fe20  be 0x0002fe84
ram:0002fe22  br 0x0002fed8
ram:0002fe24  LAB_ram_0002fe24: mov r12,r6
ram:0002fe26  mov 0xbee34,r7
ram:0002fe2c  jarl 0x000b8f26,lp
ram:0002fe30  mov 0x1,r11
ram:0002fe32  br 0x0002fed8
ram:0002fe34  LAB_ram_0002fe34: mov r12,r6
ram:0002fe36  mov 0xbee44,r7
ram:0002fe3c  jarl 0x000b8f3a,lp
ram:0002fe40  mov r10,r11
ram:0002fe42  cmp r0,r11
ram:0002fe44  setfe r11
ram:0002fe48  br 0x0002fed8
ram:0002fe4a  LAB_ram_0002fe4a: mov r12,r6
ram:0002fe4c  mov 0xbee0c,r7
ram:0002fe52  jarl 0x000b8f26,lp
ram:0002fe56  mov 0x1,r11
ram:0002fe58  br 0x0002fed8
ram:0002fe5a  LAB_ram_0002fe5a: mov 0xbee54,r6
ram:0002fe60  jarl 0x0002e752,lp
ram:0002fe64  mov 0x10d5b3f,r6
ram:0002fe6a  mov 0xbee14,r7
ram:0002fe70  mov 0xb,r8
ram:0002fe72  jarl 0x000b83e2,lp
ram:0002fe76  mov 0x10d5b3f,r6
ram:0002fe7c  jarl 0x0002e752,lp
ram:0002fe80  mov 0x1,r11
ram:0002fe82  br 0x0002fed8
ram:0002fe84  LAB_ram_0002fe84: mov 0x10d55f7,r16
ram:0002fe8a  addi 0x50,r16,r17
ram:0002fe8e  mov r17,r6
ram:0002fe90  jarl 0x00032500,lp
ram:0002fe94  zxh r10
ram:0002fe96  mov r10,r29
ram:0002fe98  mov r29,r15
ram:0002fe9a  cmp 0xc,r15
ram:0002fe9c  bnc 0x0002fecc
ram:0002fe9e  mov r29,r14
ram:0002fea0  mov r14,r6
ram:0002fea2  jarl 0x000233ce,lp
ram:0002fea6  mov r29,r13
ram:0002fea8  mov r13,r8
ram:0002feaa  mov r10,r12
ram:0002feac  mov r12,r9
ram:0002feae  mov 0x10d5b3f,r6
ram:0002feb4  mov 0xbee7c,r7
ram:0002feba  jarl 0x000b83e2,lp
ram:0002febe  mov 0x10d5b3f,r6
ram:0002fec4  jarl 0x0002e752,lp
ram:0002fec8  mov 0x1,r11
ram:0002feca  br 0x0002fed8
ram:0002fecc  LAB_ram_0002fecc: mov 0xbee9c,r6
ram:0002fed2  jarl 0x0002e752,lp
ram:0002fed6  mov 0x1,r11
ram:0002fed8  LAB_ram_0002fed8: zxb r11
ram:0002feda  mov r11,r10
ram:0002fedc  ld.w 0x4[sp],lp
ram:0002fee0  ld.w 0x0[sp],r29
ram:0002fee4  add 0x8,sp
ram:0002fee6  jmp [lp]
*/
