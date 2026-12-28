// did_40_time_date @ ram:0003f526  (80 bytes)

/* DID 40: time and date */

undefined4 did_40_time_date(undefined4 param_1,undefined4 param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = ClockDate_DiagGetTime(param_2,*param_3);
    if (iVar1 == 0) {
      uVar2 = 0x31;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = ClockDate_DiagSetTime(param_2,*param_3);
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
ram:0003f526  add -0x4,sp
ram:0003f528  st.w lp,0x0[sp]
ram:0003f52c  mov r7,r10
ram:0003f52e  zxb r9
ram:0003f530  mov r9,r17
ram:0003f532  cmp r0,r17
ram:0003f534  be 0x0003f552
ram:0003f536  mov r10,r6
ram:0003f538  ld.bu 0x0[r8],r16
ram:0003f53c  mov r16,r7
ram:0003f53e  jarl 0x00032968,lp
ram:0003f542  mov r10,r11
ram:0003f544  cmp r0,r11
ram:0003f546  be 0x0003f54c
ram:0003f548  mov 0x0,r11
ram:0003f54a  br 0x0003f56c
ram:0003f54c  LAB_ram_0003f54c: movea 0x31,r0,r11
ram:0003f550  br 0x0003f56c
ram:0003f552  LAB_ram_0003f552: mov r10,r6
ram:0003f554  ld.bu 0x0[r8],r15
ram:0003f558  mov r15,r7
ram:0003f55a  jarl 0x000329c2,lp
ram:0003f55e  mov r10,r11
ram:0003f560  cmp r0,r11
ram:0003f562  be 0x0003f568
ram:0003f564  mov 0x0,r11
ram:0003f566  br 0x0003f56c
ram:0003f568  LAB_ram_0003f568: movea 0x31,r0,r11
ram:0003f56c  LAB_ram_0003f56c: mov r11,r10
ram:0003f56e  ld.w 0x0[sp],lp
ram:0003f572  add 0x4,sp
ram:0003f574  jmp [lp]
*/
