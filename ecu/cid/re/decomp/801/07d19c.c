// CTestPageBc_Line4 @ ram:0007d19c  (234 bytes)

/* TC-Dist, RC-Dist: distance-averaged values */

void CTestPageBc_Line4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"TC-Dist:");
  CWodTextItem_AppendSpacing(param_2,0,0xe);
  uStack_51 = 0;
  uStack_50 = 0;
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,2);
  sprintf(auStack_4c,"%2d.%1d%s",uStack_51,uStack_50,&DAT_ram_000d22ac);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x14);
  CWodTextItem_AppendAscii(param_2,"RC-Dist:");
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  CRange_GetTestValue(uVar1,&uStack_51,&uStack_50,5);
  sprintf(auStack_4c,"%2d.%1d",uStack_51,uStack_50);
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d19c  addi -0x58,sp,sp
ram:0007d1a0  st.w lp,0x54[sp]
ram:0007d1a4  st.w r28,0x50[sp]
ram:0007d1a8  st.w r29,0x4c[sp]
ram:0007d1ac  mov r7,r29
ram:0007d1ae  movea 0xc,sp,r28
ram:0007d1b2  mov r29,r6
ram:0007d1b4  mov 0x0,r7
ram:0007d1b6  mov 0x0,r8
ram:0007d1b8  jarl 0x0008a754,lp
ram:0007d1bc  mov r29,r6
ram:0007d1be  mov 0xd22bc,r7
ram:0007d1c4  jarl 0x0008ab06,lp
ram:0007d1c8  mov r29,r6
ram:0007d1ca  mov 0x0,r7
ram:0007d1cc  mov 0xe,r8
ram:0007d1ce  jarl 0x0008ac5a,lp
ram:0007d1d2  st.b r0,0x7[sp]
ram:0007d1d6  st.w r0,0x8[sp]
ram:0007d1da  jarl 0x00071dc2,lp
ram:0007d1de  mov r10,r6
ram:0007d1e0  jarl 0x00073430,lp
ram:0007d1e4  mov r10,r6
ram:0007d1e6  movea 0x7,sp,r7
ram:0007d1ea  movea 0x8,sp,r8
ram:0007d1ee  mov 0x2,r9
ram:0007d1f0  jarl 0x00080416,lp
ram:0007d1f4  mov r28,r6
ram:0007d1f6  ld.bu 0x7[sp],r17
ram:0007d1fa  mov r17,r8
ram:0007d1fc  ld.w 0x8[sp],r9
ram:0007d200  mov 0xd22ac,r16
ram:0007d206  st.w r16,0x0[sp]
ram:0007d20a  mov 0xd22b0,r7
ram:0007d210  jarl 0x000b83e2,lp
ram:0007d214  mov r29,r6
ram:0007d216  mov r28,r7
ram:0007d218  jarl 0x0008ab06,lp
ram:0007d21c  mov r29,r6
ram:0007d21e  mov 0x1,r7
ram:0007d220  movea 0x14,r0,r8
ram:0007d224  jarl 0x0008ac5a,lp
ram:0007d228  mov r29,r6
ram:0007d22a  mov 0xd22c8,r7
ram:0007d230  jarl 0x0008ab06,lp
ram:0007d234  jarl 0x00071dc2,lp
ram:0007d238  mov r10,r6
ram:0007d23a  jarl 0x00073430,lp
ram:0007d23e  mov r10,r6
ram:0007d240  movea 0x7,sp,r7
ram:0007d244  movea 0x8,sp,r8
ram:0007d248  mov 0x5,r9
ram:0007d24a  jarl 0x00080416,lp
ram:0007d24e  mov r28,r6
ram:0007d250  ld.bu 0x7[sp],r15
ram:0007d254  mov r15,r8
ram:0007d256  ld.w 0x8[sp],r9
ram:0007d25a  mov 0xd22a4,r7
ram:0007d260  jarl 0x000b83e2,lp
ram:0007d264  mov r29,r6
ram:0007d266  mov 0x0,r7
ram:0007d268  jarl 0x0008ae06,lp
ram:0007d26c  mov r29,r6
ram:0007d26e  mov r28,r7
ram:0007d270  jarl 0x0008ab06,lp
ram:0007d274  ld.w 0x54[sp],lp
ram:0007d278  ld.w 0x4c[sp],r29
ram:0007d27c  ld.w 0x50[sp],r28
ram:0007d280  addi 0x58,sp,sp
ram:0007d284  jmp [lp]
*/
