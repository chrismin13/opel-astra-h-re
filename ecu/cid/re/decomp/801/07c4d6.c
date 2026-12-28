// CTestPageDimming_Line4 @ ram:0007c4d6  (254 bytes)

/* LEDs: output %; Brightness: (empty) */

void CTestPageDimming_Line4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 local_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined1 auStack_4c [64];
  
  local_54 = DAT_ram_000d1fe4;
  uStack_53 = DAT_ram_000d1fe5;
  uStack_52 = DAT_ram_000d1fe6;
  uStack_51 = DAT_ram_000d1fe7;
  uStack_50 = DAT_ram_000d1fe8;
  uStack_56 = 0;
  uStack_55 = 0;
  sprintf(auStack_4c,&DAT_ram_000d1ffc,"LEDs:  ");
  DisplayCtrl_GetLightPercent(2,&uStack_56,&uStack_55);
  uVar1 = DisplayCtrl_GetBrightness();
  sprintf(&local_54,&DAT_ram_000d2000,uVar1);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"LEDs:");
  CWodTextItem_AppendSpacing(param_2,0,0xd);
  sprintf(auStack_4c,"%2d.%01d%%",uStack_56,uStack_55);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0xe);
  CWodTextItem_AppendAscii(param_2,"Brightness:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,&local_54);
  return;
}


/* ---- disassembly ----
ram:0007c4d6  addi -0x58,sp,sp
ram:0007c4da  st.w lp,0x54[sp]
ram:0007c4de  st.w r28,0x50[sp]
ram:0007c4e2  st.w r29,0x4c[sp]
ram:0007c4e6  mov r7,r29
ram:0007c4e8  mov 0xd1fe4,r17
ram:0007c4ee  movea 0x4,sp,r16
ram:0007c4f2  ld.b 0x0[r17],r15
ram:0007c4f6  st.b r15,0x0[r16]
ram:0007c4fa  ld.b 0x1[r17],r14
ram:0007c4fe  st.b r14,0x1[r16]
ram:0007c502  ld.b 0x2[r17],r13
ram:0007c506  st.b r13,0x2[r16]
ram:0007c50a  ld.b 0x3[r17],r12
ram:0007c50e  st.b r12,0x3[r16]
ram:0007c512  ld.b 0x4[r17],r11
ram:0007c516  st.b r11,0x4[r16]
ram:0007c51a  st.b r0,0x2[sp]
ram:0007c51e  st.b r0,0x3[sp]
ram:0007c522  movea 0xc,sp,r28
ram:0007c526  mov r28,r6
ram:0007c528  mov 0xd1ffc,r7
ram:0007c52e  mov 0xd1fec,r8
ram:0007c534  jarl 0x000b83e2,lp
ram:0007c538  mov 0x2,r6
ram:0007c53a  movea 0x2,sp,r7
ram:0007c53e  movea 0x3,sp,r8
ram:0007c542  jarl 0x00042544,lp
ram:0007c546  jarl 0x000426b2,lp
ram:0007c54a  mov r10,r8
ram:0007c54c  movea 0x4,sp,r6
ram:0007c550  mov 0xd2000,r7
ram:0007c556  jarl 0x000b83e2,lp
ram:0007c55a  mov r29,r6
ram:0007c55c  mov 0x0,r7
ram:0007c55e  mov 0x0,r8
ram:0007c560  jarl 0x0008a754,lp
ram:0007c564  mov r29,r6
ram:0007c566  mov 0xd1ff4,r7
ram:0007c56c  jarl 0x0008ab06,lp
ram:0007c570  mov r29,r6
ram:0007c572  mov 0x0,r7
ram:0007c574  mov 0xd,r8
ram:0007c576  jarl 0x0008ac5a,lp
ram:0007c57a  mov r28,r6
ram:0007c57c  ld.bu 0x2[sp],r17
ram:0007c580  mov r17,r8
ram:0007c582  ld.bu 0x3[sp],r16
ram:0007c586  mov r16,r9
ram:0007c588  mov 0xd2014,r7
ram:0007c58e  jarl 0x000b83e2,lp
ram:0007c592  mov r29,r6
ram:0007c594  mov r28,r7
ram:0007c596  jarl 0x0008ab06,lp
ram:0007c59a  mov r29,r6
ram:0007c59c  mov 0x1,r7
ram:0007c59e  mov 0xe,r8
ram:0007c5a0  jarl 0x0008ac5a,lp
ram:0007c5a4  mov r29,r6
ram:0007c5a6  mov 0xd2008,r7
ram:0007c5ac  jarl 0x0008ab06,lp
ram:0007c5b0  mov r29,r6
ram:0007c5b2  mov 0x0,r7
ram:0007c5b4  jarl 0x0008ae06,lp
ram:0007c5b8  mov r29,r6
ram:0007c5ba  movea 0x4,sp,r7
ram:0007c5be  jarl 0x0008ab06,lp
ram:0007c5c2  ld.w 0x54[sp],lp
ram:0007c5c6  ld.w 0x4c[sp],r29
ram:0007c5ca  ld.w 0x50[sp],r28
ram:0007c5ce  addi 0x58,sp,sp
ram:0007c5d2  jmp [lp]
*/
