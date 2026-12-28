// did_44_clock_config @ ram:0003f5ca  (80 bytes)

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
ram:0003f5ca  add -0x4,sp
ram:0003f5cc  st.w lp,0x0[sp]
ram:0003f5d0  mov r7,r10
ram:0003f5d2  zxb r9
ram:0003f5d4  mov r9,r17
ram:0003f5d6  cmp r0,r17
ram:0003f5d8  be 0x0003f5f6
ram:0003f5da  mov r10,r6
ram:0003f5dc  ld.bu 0x0[r8],r16
ram:0003f5e0  mov r16,r7
ram:0003f5e2  jarl 0x00032a04,lp
ram:0003f5e6  mov r10,r11
ram:0003f5e8  cmp r0,r11
ram:0003f5ea  be 0x0003f5f0
ram:0003f5ec  mov 0x0,r11
ram:0003f5ee  br 0x0003f610
ram:0003f5f0  LAB_ram_0003f5f0: movea 0x31,r0,r11
ram:0003f5f4  br 0x0003f610
ram:0003f5f6  LAB_ram_0003f5f6: mov r10,r6
ram:0003f5f8  ld.bu 0x0[r8],r15
ram:0003f5fc  mov r15,r7
ram:0003f5fe  jarl 0x00032aa8,lp
ram:0003f602  mov r10,r11
ram:0003f604  cmp r0,r11
ram:0003f606  be 0x0003f60c
ram:0003f608  mov 0x0,r11
ram:0003f60a  br 0x0003f610
ram:0003f60c  LAB_ram_0003f60c: movea 0x31,r0,r11
ram:0003f610  LAB_ram_0003f610: mov r11,r10
ram:0003f612  ld.w 0x0[sp],lp
ram:0003f616  add 0x4,sp
ram:0003f618  jmp [lp]
*/
