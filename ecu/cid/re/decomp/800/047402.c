// CidLcdTempCalc_RatioToTemp @ ram:00047402  (186 bytes)

/* 47 kOhm divider: R / 47k to the table */

int CidLcdTempCalc_RatioToTemp(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = float_cmp(0,param_2);
  if ((iVar2 < 0) && (iVar2 = float_cmp(0x447fc000,param_2), 0 < iVar2)) {
    uVar3 = float_div(0x447fc000,param_2);
    uVar3 = float_sub(uVar3,0x3f800000);
    uVar3 = float_div(0x47379800,uVar3);
  }
  else {
    uVar3 = 0;
    iVar2 = DisplayCtrl_Instance3();
    log_begin_module(*(undefined4 *)(iVar2 + 4),1);
    log_printf("Error in LCD Temp calculation");
  }
  uVar3 = float_div(uVar3,0x47379800);
  uVar3 = CidLcdTempCalc_Lookup(param_1,uVar3);
  uVar3 = int_to_float(uVar3);
  sVar1 = float_to_int(uVar3);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00047402  add -0xc,sp
ram:00047404  st.w lp,0x8[sp]
ram:00047408  st.w r28,0x4[sp]
ram:0004740c  st.w r29,0x0[sp]
ram:00047410  mov r6,r28
ram:00047412  mov r7,r29
ram:00047414  mov 0x0,r10
ram:00047416  mov r29,r7
ram:00047418  mov r10,r6
ram:0004741a  jarl 0x000ba0e0,lp
ram:0004741e  cmp r0,r10
ram:00047420  bge 0x00047464
ram:00047422  mov 0x447fc000,r10
ram:00047428  mov r29,r7
ram:0004742a  mov r10,r6
ram:0004742c  jarl 0x000ba0e0,lp
ram:00047430  cmp r0,r10
ram:00047432  ble 0x00047464
ram:00047434  mov 0x447fc000,r11
ram:0004743a  mov r29,r7
ram:0004743c  mov r11,r6
ram:0004743e  jarl 0x000b9c94,lp
ram:00047442  mov r10,r11
ram:00047444  movhi 0x3f80,r0,r29
ram:00047448  mov r29,r7
ram:0004744a  mov r11,r6
ram:0004744c  jarl 0x000b9ed4,lp
ram:00047450  mov r10,r29
ram:00047452  mov 0x47379800,r11
ram:00047458  mov r29,r7
ram:0004745a  mov r11,r6
ram:0004745c  jarl 0x000b9c94,lp
ram:00047460  mov r10,r29
ram:00047462  br 0x0004747e
ram:00047464  LAB_ram_00047464: mov 0x0,r29
ram:00047466  jarl 0x000471e8,lp
ram:0004746a  ld.w 0x4[r10],r6
ram:0004746e  mov 0x1,r7
ram:00047470  jarl 0x0002e1c2,lp
ram:00047474  mov 0xc6b78,r6
ram:0004747a  jarl 0x0002e21e,lp
ram:0004747e  LAB_ram_0004747e: mov 0x47379800,r11
ram:00047484  mov r11,r7
ram:00047486  mov r29,r6
ram:00047488  jarl 0x000b9c94,lp
ram:0004748c  mov r10,r11
ram:0004748e  mov r28,r6
ram:00047490  mov r11,r7
ram:00047492  jarl 0x000474ec,lp
ram:00047496  mov r10,r11
ram:00047498  mov r11,r6
ram:0004749a  jarl 0x000b9224,lp
ram:0004749e  mov r10,r6
ram:000474a0  jarl 0x000b9438,lp
ram:000474a4  mov r10,r11
ram:000474a6  sxh r11
ram:000474a8  sxh r11
ram:000474aa  mov r11,r10
ram:000474ac  ld.w 0x8[sp],lp
ram:000474b0  ld.w 0x0[sp],r29
ram:000474b4  ld.w 0x4[sp],r28
ram:000474b8  add 0xc,sp
ram:000474ba  jmp [lp]
*/
