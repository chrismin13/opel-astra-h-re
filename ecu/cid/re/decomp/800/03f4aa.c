// did_40_time_date @ ram:0003f4aa  (80 bytes)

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
ram:0003f4aa  add -0x4,sp
ram:0003f4ac  st.w lp,0x0[sp]
ram:0003f4b0  mov r7,r10
ram:0003f4b2  zxb r9
ram:0003f4b4  mov r9,r17
ram:0003f4b6  cmp r0,r17
ram:0003f4b8  be 0x0003f4d6
ram:0003f4ba  mov r10,r6
ram:0003f4bc  ld.bu 0x0[r8],r16
ram:0003f4c0  mov r16,r7
ram:0003f4c2  jarl 0x00032956,lp
ram:0003f4c6  mov r10,r11
ram:0003f4c8  cmp r0,r11
ram:0003f4ca  be 0x0003f4d0
ram:0003f4cc  mov 0x0,r11
ram:0003f4ce  br 0x0003f4f0
ram:0003f4d0  LAB_ram_0003f4d0: movea 0x31,r0,r11
ram:0003f4d4  br 0x0003f4f0
ram:0003f4d6  LAB_ram_0003f4d6: mov r10,r6
ram:0003f4d8  ld.bu 0x0[r8],r15
ram:0003f4dc  mov r15,r7
ram:0003f4de  jarl 0x000329b0,lp
ram:0003f4e2  mov r10,r11
ram:0003f4e4  cmp r0,r11
ram:0003f4e6  be 0x0003f4ec
ram:0003f4e8  mov 0x0,r11
ram:0003f4ea  br 0x0003f4f0
ram:0003f4ec  LAB_ram_0003f4ec: movea 0x31,r0,r11
ram:0003f4f0  LAB_ram_0003f4f0: mov r11,r10
ram:0003f4f2  ld.w 0x0[sp],lp
ram:0003f4f6  add 0x4,sp
ram:0003f4f8  jmp [lp]
*/
