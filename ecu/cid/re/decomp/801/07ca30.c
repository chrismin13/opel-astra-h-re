// CTestPageOat_Line5 @ ram:0007ca30  (308 bytes)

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
  iVar2 = strcmp(uStack_54,&DAT_ram_000d2174);
  if ((iVar2 == 0) || (iVar2 = strcmp(uStack_54,&DAT_ram_000d2168), iVar2 == 0)) {
    sprintf(auStack_50,"%s%cC",uStack_54,0xb0);
  }
  else {
    sprintf(auStack_50,&PTR_DAT_ram_00437325_ram_000d2160,uStack_54);
  }
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Display:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CTestPageOat_GetIceFlags(param_1,&uStack_57,&uStack_56,&cStack_55);
  if (cStack_55 == '\0') {
    sprintf(auStack_50,&PTR_DAT_ram_0046464f_ram_000d2164);
  }
  else {
    sprintf(auStack_50,&DAT_ram_000d217c);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x12);
  CWodTextItem_AppendAscii(param_2,"Ice-Ack:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007ca30  addi -0x58,sp,sp
ram:0007ca34  st.w lp,0x54[sp]
ram:0007ca38  st.w r27,0x50[sp]
ram:0007ca3c  st.w r28,0x4c[sp]
ram:0007ca40  st.w r29,0x48[sp]
ram:0007ca44  mov r6,r27
ram:0007ca46  mov r7,r29
ram:0007ca48  st.b r0,0x8[sp]
ram:0007ca4c  movea 0x8,sp,r28
ram:0007ca50  jarl 0x00071dc2,lp
ram:0007ca54  mov r10,r6
ram:0007ca56  jarl 0x00073428,lp
ram:0007ca5a  mov r10,r11
ram:0007ca5c  ld.w 0x64[r11],r10
ram:0007ca60  addi 0x20,r10,r10
ram:0007ca64  ld.h 0x0[r10],r16
ram:0007ca68  mov r16,r17
ram:0007ca6a  add r11,r17
ram:0007ca6c  mov r17,r6
ram:0007ca6e  movea 0x4,sp,r7
ram:0007ca72  ld.w 0x4[r10],r15
ram:0007ca76  mov 0x7ca7e,lp
ram:0007ca7c  jmp [r15]
ram:0007ca7e  ld.w 0x4[sp],r6
ram:0007ca82  mov 0xd2174,r7
ram:0007ca88  jarl 0x000b8f3a,lp
ram:0007ca8c  cmp r0,r10
ram:0007ca8e  be 0x0007caa2
ram:0007ca90  ld.w 0x4[sp],r6
ram:0007ca94  mov 0xd2168,r7
ram:0007ca9a  jarl 0x000b8f3a,lp
ram:0007ca9e  cmp r0,r10
ram:0007caa0  bne 0x0007cab8
ram:0007caa2  LAB_ram_0007caa2: mov r28,r6
ram:0007caa4  ld.w 0x4[sp],r8
ram:0007caa8  mov 0xd216c,r7
ram:0007caae  movea 0xb0,r0,r9
ram:0007cab2  jarl 0x000b83e2,lp
ram:0007cab6  br 0x0007cac8
ram:0007cab8  LAB_ram_0007cab8: mov r28,r6
ram:0007caba  ld.w 0x4[sp],r8
ram:0007cabe  mov 0xd2160,r7
ram:0007cac4  jarl 0x000b83e2,lp
ram:0007cac8  LAB_ram_0007cac8: mov r29,r6
ram:0007caca  mov 0x0,r7
ram:0007cacc  mov 0x0,r8
ram:0007cace  jarl 0x0008a754,lp
ram:0007cad2  mov r29,r6
ram:0007cad4  mov 0xd2180,r7
ram:0007cada  jarl 0x0008ab06,lp
ram:0007cade  mov r29,r6
ram:0007cae0  mov 0x0,r7
ram:0007cae2  movea 0x10,r0,r8
ram:0007cae6  jarl 0x0008ac5a,lp
ram:0007caea  mov r29,r6
ram:0007caec  mov r28,r7
ram:0007caee  jarl 0x0008ab06,lp
ram:0007caf2  mov r27,r6
ram:0007caf4  movea 0x1,sp,r7
ram:0007caf8  movea 0x2,sp,r8
ram:0007cafc  movea 0x3,sp,r9
ram:0007cb00  jarl 0x0007cc7a,lp
ram:0007cb04  ld.bu 0x3[sp],r14
ram:0007cb08  cmp r0,r14
ram:0007cb0a  be 0x0007cb1a
ram:0007cb0c  mov r28,r6
ram:0007cb0e  mov 0xd217c,r7
ram:0007cb14  jarl 0x000b83e2,lp
ram:0007cb18  br 0x0007cb26
ram:0007cb1a  LAB_ram_0007cb1a: mov r28,r6
ram:0007cb1c  mov 0xd2164,r7
ram:0007cb22  jarl 0x000b83e2,lp
ram:0007cb26  LAB_ram_0007cb26: mov r29,r6
ram:0007cb28  mov 0x1,r7
ram:0007cb2a  movea 0x12,r0,r8
ram:0007cb2e  jarl 0x0008ac5a,lp
ram:0007cb32  mov r29,r6
ram:0007cb34  mov 0xd218c,r7
ram:0007cb3a  jarl 0x0008ab06,lp
ram:0007cb3e  mov r29,r6
ram:0007cb40  mov 0x0,r7
ram:0007cb42  jarl 0x0008ae06,lp
ram:0007cb46  mov r29,r6
ram:0007cb48  mov r28,r7
ram:0007cb4a  jarl 0x0008ab06,lp
ram:0007cb4e  ld.w 0x54[sp],lp
ram:0007cb52  ld.w 0x48[sp],r29
ram:0007cb56  ld.w 0x4c[sp],r28
ram:0007cb5a  ld.w 0x50[sp],r27
ram:0007cb5e  addi 0x58,sp,sp
ram:0007cb62  jmp [lp]
*/
