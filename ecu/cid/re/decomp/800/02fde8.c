// shell_cmd_rawad @ ram:0002fde8  (238 bytes)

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
      sprintf(&DAT_ram_010d5217,"arg is the channel id (0-%d).\r\n",0xb);
      shell_print(&DAT_ram_010d5217);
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
    uVar1 = shell_parse_number(&DAT_ram_010d4d1f);
    if (uVar1 < 0xc) {
      uVar3 = adc_filtered(uVar1);
      sprintf(&DAT_ram_010d5217,"AD value for channel %d: %d\r\n",uVar1,uVar3);
      shell_print(&DAT_ram_010d5217);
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
ram:0002fde8  add -0x8,sp
ram:0002fdea  st.w lp,0x4[sp]
ram:0002fdee  st.w r29,0x0[sp]
ram:0002fdf2  mov r7,r12
ram:0002fdf4  mov 0x0,r11
ram:0002fdf6  mov r6,r10
ram:0002fdf8  cmp 0x3,r10
ram:0002fdfa  bnc 0x0002fe06
ram:0002fdfc  cmp r0,r10
ram:0002fdfe  be 0x0002fe48
ram:0002fe00  cmp 0x2,r10
ram:0002fe02  be 0x0002fe38
ram:0002fe04  br 0x0002fec6
ram:0002fe06  LAB_ram_0002fe06: cmp 0x4,r10
ram:0002fe08  bc 0x0002fe12
ram:0002fe0a  be 0x0002fe22
ram:0002fe0c  cmp 0x5,r10
ram:0002fe0e  be 0x0002fe72
ram:0002fe10  br 0x0002fec6
ram:0002fe12  LAB_ram_0002fe12: mov r12,r6
ram:0002fe14  mov 0xbdf68,r7
ram:0002fe1a  jarl 0x000b8076,lp
ram:0002fe1e  mov 0x1,r11
ram:0002fe20  br 0x0002fec6
ram:0002fe22  LAB_ram_0002fe22: mov r12,r6
ram:0002fe24  mov 0xbdf78,r7
ram:0002fe2a  jarl 0x000b808a,lp
ram:0002fe2e  mov r10,r11
ram:0002fe30  cmp r0,r11
ram:0002fe32  setfe r11
ram:0002fe36  br 0x0002fec6
ram:0002fe38  LAB_ram_0002fe38: mov r12,r6
ram:0002fe3a  mov 0xbdf40,r7
ram:0002fe40  jarl 0x000b8076,lp
ram:0002fe44  mov 0x1,r11
ram:0002fe46  br 0x0002fec6
ram:0002fe48  LAB_ram_0002fe48: mov 0xbdf88,r6
ram:0002fe4e  jarl 0x0002e740,lp
ram:0002fe52  mov 0x10d5217,r6
ram:0002fe58  mov 0xbdf48,r7
ram:0002fe5e  mov 0xb,r8
ram:0002fe60  jarl 0x000b7532,lp
ram:0002fe64  mov 0x10d5217,r6
ram:0002fe6a  jarl 0x0002e740,lp
ram:0002fe6e  mov 0x1,r11
ram:0002fe70  br 0x0002fec6
ram:0002fe72  LAB_ram_0002fe72: mov 0x10d4ccf,r16
ram:0002fe78  addi 0x50,r16,r17
ram:0002fe7c  mov r17,r6
ram:0002fe7e  jarl 0x000324ee,lp
ram:0002fe82  zxh r10
ram:0002fe84  mov r10,r29
ram:0002fe86  mov r29,r15
ram:0002fe88  cmp 0xc,r15
ram:0002fe8a  bnc 0x0002feba
ram:0002fe8c  mov r29,r14
ram:0002fe8e  mov r14,r6
ram:0002fe90  jarl 0x000233bc,lp
ram:0002fe94  mov r29,r13
ram:0002fe96  mov r13,r8
ram:0002fe98  mov r10,r12
ram:0002fe9a  mov r12,r9
ram:0002fe9c  mov 0x10d5217,r6
ram:0002fea2  mov 0xbdfb0,r7
ram:0002fea8  jarl 0x000b7532,lp
ram:0002feac  mov 0x10d5217,r6
ram:0002feb2  jarl 0x0002e740,lp
ram:0002feb6  mov 0x1,r11
ram:0002feb8  br 0x0002fec6
ram:0002feba  LAB_ram_0002feba: mov 0xbdfd0,r6
ram:0002fec0  jarl 0x0002e740,lp
ram:0002fec4  mov 0x1,r11
ram:0002fec6  LAB_ram_0002fec6: zxb r11
ram:0002fec8  mov r11,r10
ram:0002feca  ld.w 0x4[sp],lp
ram:0002fece  ld.w 0x0[sp],r29
ram:0002fed2  add 0x8,sp
ram:0002fed4  jmp [lp]
*/
