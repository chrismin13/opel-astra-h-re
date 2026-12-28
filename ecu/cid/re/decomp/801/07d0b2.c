// CTestPageBc_Line3 @ ram:0007d0b2  (234 bytes)

/* TC-Time, RC-Time: time-averaged values */

void CTestPageBc_Line3(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"TC-Time:");
  CWodTextItem_AppendSpacing(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,1);
  sprintf(auStack_4c,"%2d.%1d%.4s",uStack_51,uStack_50,&DAT_ram_000d227c);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x14);
  CWodTextItem_AppendAscii(param_2,"RC-Time:");
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,4);
  sprintf(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d0b2  addi -0x58,sp,sp
ram:0007d0b6  st.w lp,0x54[sp]
ram:0007d0ba  st.w r28,0x50[sp]
ram:0007d0be  st.w r29,0x4c[sp]
ram:0007d0c2  mov r7,r29
ram:0007d0c4  movea 0xc,sp,r28
ram:0007d0c8  mov r29,r6
ram:0007d0ca  mov 0x0,r7
ram:0007d0cc  mov 0x0,r8
ram:0007d0ce  jarl 0x0008a754,lp
ram:0007d0d2  mov r29,r6
ram:0007d0d4  mov 0xd228c,r7
ram:0007d0da  jarl 0x0008ab06,lp
ram:0007d0de  mov r29,r6
ram:0007d0e0  mov 0x0,r7
ram:0007d0e2  mov 0xe,r8
ram:0007d0e4  jarl 0x0008ac5a,lp
ram:0007d0e8  st.b r0,0x7[sp]
ram:0007d0ec  st.w r0,0x8[sp]
ram:0007d0f0  jarl 0x00071dc2,lp
ram:0007d0f4  mov r10,r6
ram:0007d0f6  jarl 0x00073430,lp
ram:0007d0fa  mov r10,r6
ram:0007d0fc  movea 0x7,sp,r7
ram:0007d100  movea 0x8,sp,r8
ram:0007d104  mov 0x1,r9
ram:0007d106  jarl 0x00080416,lp
ram:0007d10a  mov r28,r6
ram:0007d10c  ld.bu 0x7[sp],r17
ram:0007d110  mov r17,r8
ram:0007d112  ld.w 0x8[sp],r9
ram:0007d116  mov 0xd227c,r16
ram:0007d11c  st.w r16,0x0[sp]
ram:0007d120  mov 0xd2280,r7
ram:0007d126  jarl 0x000b83e2,lp
ram:0007d12a  mov r29,r6
ram:0007d12c  mov r28,r7
ram:0007d12e  jarl 0x0008ab06,lp
ram:0007d132  mov r29,r6
ram:0007d134  mov 0x1,r7
ram:0007d136  movea 0x14,r0,r8
ram:0007d13a  jarl 0x0008ac5a,lp
ram:0007d13e  mov r29,r6
ram:0007d140  mov 0xd2298,r7
ram:0007d146  jarl 0x0008ab06,lp
ram:0007d14a  jarl 0x00071dc2,lp
ram:0007d14e  mov r10,r6
ram:0007d150  jarl 0x00073430,lp
ram:0007d154  mov r10,r6
ram:0007d156  movea 0x7,sp,r7
ram:0007d15a  movea 0x8,sp,r8
ram:0007d15e  mov 0x4,r9
ram:0007d160  jarl 0x00080416,lp
ram:0007d164  mov r28,r6
ram:0007d166  ld.bu 0x7[sp],r15
ram:0007d16a  mov r15,r8
ram:0007d16c  ld.w 0x8[sp],r9
ram:0007d170  mov 0xd2274,r7
ram:0007d176  jarl 0x000b83e2,lp
ram:0007d17a  mov r29,r6
ram:0007d17c  mov 0x0,r7
ram:0007d17e  jarl 0x0008ae06,lp
ram:0007d182  mov r29,r6
ram:0007d184  mov r28,r7
ram:0007d186  jarl 0x0008ab06,lp
ram:0007d18a  ld.w 0x54[sp],lp
ram:0007d18e  ld.w 0x4c[sp],r29
ram:0007d192  ld.w 0x50[sp],r28
ram:0007d196  addi 0x58,sp,sp
ram:0007d19a  jmp [lp]
*/
