// eeprom_report_areas @ ram:00069dc8  (98 bytes)

/* Fault code test 0xCE: area marks set */

void eeprom_report_areas(void)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  iVar1 = eeprom_opel_mark();
  if (iVar1 == 0) {
    uStack_8 = 0;
    log_begin_module(DAT_ram_010aa524,1);
    log_printf("Opel and/or Delphi area is Not programmed\r\n");
  }
  else {
    uStack_8 = 1;
  }
  uStack_10 = 0xa00;
  uStack_14 = 10;
  uStack_c = 2;
  cs_call_subscribers(0xce,auStack_18,0x14);
  return;
}


/* ---- disassembly ----
ram:00069dc8  addi -0x18,sp,sp
ram:00069dcc  st.w lp,0x14[sp]
ram:00069dd0  jarl 0x0006a6e4,lp
ram:00069dd4  cmp r0,r10
ram:00069dd6  bne 0x00069df6
ram:00069dd8  st.b r0,0x10[sp]
ram:00069ddc  movhi 0x10b,r0,r6
ram:00069de0  ld.w -0x5adc[r6],r6
ram:00069de4  mov 0x1,r7
ram:00069de6  jarl 0x0002e1d4,lp
ram:00069dea  mov 0xcf014,r6
ram:00069df0  jarl 0x0002e230,lp
ram:00069df4  br 0x00069dfc
ram:00069df6  LAB_ram_00069df6: mov 0x1,r17
ram:00069df8  st.b r17,0x10[sp]
ram:00069dfc  LAB_ram_00069dfc: movea 0xa00,r0,r16
ram:00069e00  st.h r16,0x8[sp]
ram:00069e04  mov 0xa,r15
ram:00069e06  st.w r15,0x4[sp]
ram:00069e0a  mov 0x2,r14
ram:00069e0c  st.w r14,0xc[sp]
ram:00069e10  movea 0x0,sp,r7
ram:00069e14  movea 0xce,r0,r6
ram:00069e18  movea 0x14,r0,r8
ram:00069e1c  jarl 0x00039aae,lp
ram:00069e20  ld.w 0x14[sp],lp
ram:00069e24  addi 0x18,sp,sp
ram:00069e28  jmp [lp]
*/
