// CTestPageClock_Line4 @ ram:0007d7f8  (166 bytes)

/* RDS-Max-Diff in minutes, PI-Prog */

void CTestPageClock_Line4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_48 [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"RDS-Max-Diff:");
  CWodTextItem_AppendSpacing(param_2,0,0x13);
  uVar1 = clock_max_rds_diff(&clock_settings);
  sprintf(auStack_48,"%.2dmin",uVar1);
  CWodTextItem_AppendAscii(param_2,auStack_48);
  CWodTextItem_AppendSpacing(param_2,1,0x15);
  CWodTextItem_AppendAscii(param_2,"PI-Prog:");
  CWodTextItem_AppendAlign(param_2,0);
  uVar1 = clock_country_mask(&clock_settings);
  sprintf(auStack_48,&DAT_ram_000d2428,uVar1);
  CWodTextItem_AppendAscii(param_2,auStack_48);
  return;
}


/* ---- disassembly ----
ram:0007d7f8  addi -0x48,sp,sp
ram:0007d7fc  st.w lp,0x44[sp]
ram:0007d800  st.w r29,0x40[sp]
ram:0007d804  mov r7,r29
ram:0007d806  mov r29,r6
ram:0007d808  mov 0x0,r7
ram:0007d80a  mov 0x0,r8
ram:0007d80c  jarl 0x0008a754,lp
ram:0007d810  mov r29,r6
ram:0007d812  mov 0xd2430,r7
ram:0007d818  jarl 0x0008ab06,lp
ram:0007d81c  mov r29,r6
ram:0007d81e  mov 0x0,r7
ram:0007d820  movea 0x13,r0,r8
ram:0007d824  jarl 0x0008ac5a,lp
ram:0007d828  mov 0x1084748,r6
ram:0007d82e  jarl 0x00035e26,lp
ram:0007d832  mov r10,r8
ram:0007d834  movea 0x0,sp,r6
ram:0007d838  mov 0xd2420,r7
ram:0007d83e  jarl 0x000b83e2,lp
ram:0007d842  mov r29,r6
ram:0007d844  movea 0x0,sp,r7
ram:0007d848  jarl 0x0008ab06,lp
ram:0007d84c  mov r29,r6
ram:0007d84e  mov 0x1,r7
ram:0007d850  movea 0x15,r0,r8
ram:0007d854  jarl 0x0008ac5a,lp
ram:0007d858  mov r29,r6
ram:0007d85a  mov 0xd2440,r7
ram:0007d860  jarl 0x0008ab06,lp
ram:0007d864  mov r29,r6
ram:0007d866  mov 0x0,r7
ram:0007d868  jarl 0x0008ae06,lp
ram:0007d86c  mov 0x1084748,r6
ram:0007d872  jarl 0x00035e56,lp
ram:0007d876  mov r10,r8
ram:0007d878  movea 0x0,sp,r6
ram:0007d87c  mov 0xd2428,r7
ram:0007d882  jarl 0x000b83e2,lp
ram:0007d886  mov r29,r6
ram:0007d888  movea 0x0,sp,r7
ram:0007d88c  jarl 0x0008ab06,lp
ram:0007d890  ld.w 0x44[sp],lp
ram:0007d894  ld.w 0x40[sp],r29
ram:0007d898  addi 0x48,sp,sp
ram:0007d89c  jmp [lp]
*/
