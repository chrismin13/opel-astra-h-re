// CidLcdTempCalc_RatioToTemp @ ram:0004750c  (186 bytes)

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
ram:0004750c  add -0xc,sp
ram:0004750e  st.w lp,0x8[sp]
ram:00047512  st.w r28,0x4[sp]
ram:00047516  st.w r29,0x0[sp]
ram:0004751a  mov r6,r28
ram:0004751c  mov r7,r29
ram:0004751e  mov 0x0,r10
ram:00047520  mov r29,r7
ram:00047522  mov r10,r6
ram:00047524  jarl 0x000baf90,lp
ram:00047528  cmp r0,r10
ram:0004752a  bge 0x0004756e
ram:0004752c  mov 0x447fc000,r10
ram:00047532  mov r29,r7
ram:00047534  mov r10,r6
ram:00047536  jarl 0x000baf90,lp
ram:0004753a  cmp r0,r10
ram:0004753c  ble 0x0004756e
ram:0004753e  mov 0x447fc000,r11
ram:00047544  mov r29,r7
ram:00047546  mov r11,r6
ram:00047548  jarl 0x000bab44,lp
ram:0004754c  mov r10,r11
ram:0004754e  movhi 0x3f80,r0,r29
ram:00047552  mov r29,r7
ram:00047554  mov r11,r6
ram:00047556  jarl 0x000bad84,lp
ram:0004755a  mov r10,r29
ram:0004755c  mov 0x47379800,r11
ram:00047562  mov r29,r7
ram:00047564  mov r11,r6
ram:00047566  jarl 0x000bab44,lp
ram:0004756a  mov r10,r29
ram:0004756c  br 0x00047588
ram:0004756e  LAB_ram_0004756e: mov 0x0,r29
ram:00047570  jarl 0x000472f2,lp
ram:00047574  ld.w 0x4[r10],r6
ram:00047578  mov 0x1,r7
ram:0004757a  jarl 0x0002e1d4,lp
ram:0004757e  mov 0xc7ab4,r6
ram:00047584  jarl 0x0002e230,lp
ram:00047588  LAB_ram_00047588: mov 0x47379800,r11
ram:0004758e  mov r11,r7
ram:00047590  mov r29,r6
ram:00047592  jarl 0x000bab44,lp
ram:00047596  mov r10,r11
ram:00047598  mov r28,r6
ram:0004759a  mov r11,r7
ram:0004759c  jarl 0x000475f6,lp
ram:000475a0  mov r10,r11
ram:000475a2  mov r11,r6
ram:000475a4  jarl 0x000ba0d4,lp
ram:000475a8  mov r10,r6
ram:000475aa  jarl 0x000ba2e8,lp
ram:000475ae  mov r10,r11
ram:000475b0  sxh r11
ram:000475b2  sxh r11
ram:000475b4  mov r11,r10
ram:000475b6  ld.w 0x8[sp],lp
ram:000475ba  ld.w 0x0[sp],r29
ram:000475be  ld.w 0x4[sp],r28
ram:000475c2  add 0xc,sp
ram:000475c4  jmp [lp]
*/
