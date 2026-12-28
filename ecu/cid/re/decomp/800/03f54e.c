// did_44_clock_config @ ram:0003f54e  (80 bytes)

/* DID 44: EEPROM 0x87-0x8D */

undefined4
did_44_clock_config(undefined4 param_1,undefined4 param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = ClockDate_DiagGetConfig(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = ClockDate_DiagSetConfig(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f54e  add -0x4,sp
ram:0003f550  st.w lp,0x0[sp]
ram:0003f554  mov r7,r10
ram:0003f556  zxb r9
ram:0003f558  mov r9,r17
ram:0003f55a  cmp r0,r17
ram:0003f55c  be 0x0003f57a
ram:0003f55e  mov r10,r6
ram:0003f560  ld.bu 0x0[r8],r16
ram:0003f564  mov r16,r7
ram:0003f566  jarl 0x000329f2,lp
ram:0003f56a  mov r10,r11
ram:0003f56c  cmp r0,r11
ram:0003f56e  be 0x0003f574
ram:0003f570  mov 0x0,r11
ram:0003f572  br 0x0003f594
ram:0003f574  LAB_ram_0003f574: movea 0x31,r0,r11
ram:0003f578  br 0x0003f594
ram:0003f57a  LAB_ram_0003f57a: mov r10,r6
ram:0003f57c  ld.bu 0x0[r8],r15
ram:0003f580  mov r15,r7
ram:0003f582  jarl 0x00032a96,lp
ram:0003f586  mov r10,r11
ram:0003f588  cmp r0,r11
ram:0003f58a  be 0x0003f590
ram:0003f58c  mov 0x0,r11
ram:0003f58e  br 0x0003f594
ram:0003f590  LAB_ram_0003f590: movea 0x31,r0,r11
ram:0003f594  LAB_ram_0003f594: mov r11,r10
ram:0003f596  ld.w 0x0[sp],lp
ram:0003f59a  add 0x4,sp
ram:0003f59c  jmp [lp]
*/
