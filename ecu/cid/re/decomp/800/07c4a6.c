// CTestPageOat_Line5 @ ram:0007c4a6  (308 bytes)

/* Display: shown temperature; Ice-Ack: ON/OFF */

void CTestPageOat_Line5(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_57;
  undefined1 uStack_56;
  char cStack_55;
  undefined4 uStack_54;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  uVar1 = FuBC_get();
  iVar2 = FuBC_GetOutsideTemperature(uVar1);
  (**(code **)(*(int *)(iVar2 + 100) + 0x24))
            (*(short *)(*(int *)(iVar2 + 100) + 0x20) + iVar2,&uStack_54);
  iVar2 = strcmp(uStack_54,&DAT_ram_000d1120);
  if ((iVar2 == 0) || (iVar2 = strcmp(uStack_54,&DAT_ram_000d1114), iVar2 == 0)) {
    sprintf(auStack_50,"%s%cC",uStack_54,0xb0);
  }
  else {
    sprintf(auStack_50,&PTR_DAT_ram_00437325_ram_000d110c,uStack_54);
  }
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Display:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CTestPageOat_GetIceFlags(param_1,&uStack_57,&uStack_56,&cStack_55);
  if (cStack_55 == '\0') {
    sprintf(auStack_50,&PTR_DAT_ram_0046464f_ram_000d1110);
  }
  else {
    sprintf(auStack_50,&DAT_ram_000d1128);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x12);
  CWodTextItem_AppendAscii(param_2,"Ice-Ack:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007c4a6  addi -0x58,sp,sp
ram:0007c4aa  st.w lp,0x54[sp]
ram:0007c4ae  st.w r27,0x50[sp]
ram:0007c4b2  st.w r28,0x4c[sp]
ram:0007c4b6  st.w r29,0x48[sp]
ram:0007c4ba  mov r6,r27
ram:0007c4bc  mov r7,r29
ram:0007c4be  st.b r0,0x8[sp]
ram:0007c4c2  movea 0x8,sp,r28
ram:0007c4c6  jarl 0x00071a1c,lp
ram:0007c4ca  mov r10,r6
ram:0007c4cc  jarl 0x00072fc8,lp
ram:0007c4d0  mov r10,r11
ram:0007c4d2  ld.w 0x64[r11],r10
ram:0007c4d6  addi 0x20,r10,r10
ram:0007c4da  ld.h 0x0[r10],r16
ram:0007c4de  mov r16,r17
ram:0007c4e0  add r11,r17
ram:0007c4e2  mov r17,r6
ram:0007c4e4  movea 0x4,sp,r7
ram:0007c4e8  ld.w 0x4[r10],r15
ram:0007c4ec  mov 0x7c4f4,lp
ram:0007c4f2  jmp [r15]
ram:0007c4f4  ld.w 0x4[sp],r6
ram:0007c4f8  mov 0xd1120,r7
ram:0007c4fe  jarl 0x000b808a,lp
ram:0007c502  cmp r0,r10
ram:0007c504  be 0x0007c518
ram:0007c506  ld.w 0x4[sp],r6
ram:0007c50a  mov 0xd1114,r7
ram:0007c510  jarl 0x000b808a,lp
ram:0007c514  cmp r0,r10
ram:0007c516  bne 0x0007c52e
ram:0007c518  LAB_ram_0007c518: mov r28,r6
ram:0007c51a  ld.w 0x4[sp],r8
ram:0007c51e  mov 0xd1118,r7
ram:0007c524  movea 0xb0,r0,r9
ram:0007c528  jarl 0x000b7532,lp
ram:0007c52c  br 0x0007c53e
ram:0007c52e  LAB_ram_0007c52e: mov r28,r6
ram:0007c530  ld.w 0x4[sp],r8
ram:0007c534  mov 0xd110c,r7
ram:0007c53a  jarl 0x000b7532,lp
ram:0007c53e  LAB_ram_0007c53e: mov r29,r6
ram:0007c540  mov 0x0,r7
ram:0007c542  mov 0x0,r8
ram:0007c544  jarl 0x00089ca6,lp
ram:0007c548  mov r29,r6
ram:0007c54a  mov 0xd112c,r7
ram:0007c550  jarl 0x0008a058,lp
ram:0007c554  mov r29,r6
ram:0007c556  mov 0x0,r7
ram:0007c558  movea 0x10,r0,r8
ram:0007c55c  jarl 0x0008a1ac,lp
ram:0007c560  mov r29,r6
ram:0007c562  mov r28,r7
ram:0007c564  jarl 0x0008a058,lp
ram:0007c568  mov r27,r6
ram:0007c56a  movea 0x1,sp,r7
ram:0007c56e  movea 0x2,sp,r8
ram:0007c572  movea 0x3,sp,r9
ram:0007c576  jarl 0x0007c6f0,lp
ram:0007c57a  ld.bu 0x3[sp],r14
ram:0007c57e  cmp r0,r14
ram:0007c580  be 0x0007c590
ram:0007c582  mov r28,r6
ram:0007c584  mov 0xd1128,r7
ram:0007c58a  jarl 0x000b7532,lp
ram:0007c58e  br 0x0007c59c
ram:0007c590  LAB_ram_0007c590: mov r28,r6
ram:0007c592  mov 0xd1110,r7
ram:0007c598  jarl 0x000b7532,lp
ram:0007c59c  LAB_ram_0007c59c: mov r29,r6
ram:0007c59e  mov 0x1,r7
ram:0007c5a0  movea 0x12,r0,r8
ram:0007c5a4  jarl 0x0008a1ac,lp
ram:0007c5a8  mov r29,r6
ram:0007c5aa  mov 0xd1138,r7
ram:0007c5b0  jarl 0x0008a058,lp
ram:0007c5b4  mov r29,r6
ram:0007c5b6  mov 0x0,r7
ram:0007c5b8  jarl 0x0008a358,lp
ram:0007c5bc  mov r29,r6
ram:0007c5be  mov r28,r7
ram:0007c5c0  jarl 0x0008a058,lp
ram:0007c5c4  ld.w 0x54[sp],lp
ram:0007c5c8  ld.w 0x48[sp],r29
ram:0007c5cc  ld.w 0x4c[sp],r28
ram:0007c5d0  ld.w 0x50[sp],r27
ram:0007c5d4  addi 0x58,sp,sp
ram:0007c5d8  jmp [lp]
*/
