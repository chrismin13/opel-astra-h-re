// CTestPageClock_Line4 @ ram:0007d26e  (166 bytes)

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
  sprintf(auStack_48,&DAT_ram_000d13d4,uVar1);
  CWodTextItem_AppendAscii(param_2,auStack_48);
  return;
}


/* ---- disassembly ----
ram:0007d26e  addi -0x48,sp,sp
ram:0007d272  st.w lp,0x44[sp]
ram:0007d276  st.w r29,0x40[sp]
ram:0007d27a  mov r7,r29
ram:0007d27c  mov r29,r6
ram:0007d27e  mov 0x0,r7
ram:0007d280  mov 0x0,r8
ram:0007d282  jarl 0x00089ca6,lp
ram:0007d286  mov r29,r6
ram:0007d288  mov 0xd13dc,r7
ram:0007d28e  jarl 0x0008a058,lp
ram:0007d292  mov r29,r6
ram:0007d294  mov 0x0,r7
ram:0007d296  movea 0x13,r0,r8
ram:0007d29a  jarl 0x0008a1ac,lp
ram:0007d29e  mov 0x1084748,r6
ram:0007d2a4  jarl 0x00035e14,lp
ram:0007d2a8  mov r10,r8
ram:0007d2aa  movea 0x0,sp,r6
ram:0007d2ae  mov 0xd13cc,r7
ram:0007d2b4  jarl 0x000b7532,lp
ram:0007d2b8  mov r29,r6
ram:0007d2ba  movea 0x0,sp,r7
ram:0007d2be  jarl 0x0008a058,lp
ram:0007d2c2  mov r29,r6
ram:0007d2c4  mov 0x1,r7
ram:0007d2c6  movea 0x15,r0,r8
ram:0007d2ca  jarl 0x0008a1ac,lp
ram:0007d2ce  mov r29,r6
ram:0007d2d0  mov 0xd13ec,r7
ram:0007d2d6  jarl 0x0008a058,lp
ram:0007d2da  mov r29,r6
ram:0007d2dc  mov 0x0,r7
ram:0007d2de  jarl 0x0008a358,lp
ram:0007d2e2  mov 0x1084748,r6
ram:0007d2e8  jarl 0x00035e44,lp
ram:0007d2ec  mov r10,r8
ram:0007d2ee  movea 0x0,sp,r6
ram:0007d2f2  mov 0xd13d4,r7
ram:0007d2f8  jarl 0x000b7532,lp
ram:0007d2fc  mov r29,r6
ram:0007d2fe  movea 0x0,sp,r7
ram:0007d302  jarl 0x0008a058,lp
ram:0007d306  ld.w 0x44[sp],lp
ram:0007d30a  ld.w 0x40[sp],r29
ram:0007d30e  addi 0x48,sp,sp
ram:0007d312  jmp [lp]
*/
