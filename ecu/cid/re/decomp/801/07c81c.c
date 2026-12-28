// CTestPageOat_Line3 @ ram:0007c81c  (224 bytes)

/* Coolant: C; Ice-Enable: ON/OFF (EEPROM 0x15 bit 5) */

void CTestPageOat_Line3(undefined4 param_1,undefined4 param_2)

{
  char cStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  short sStack_52;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  sStack_52 = 0;
  CTestPageOat_GetCoolant(param_1,&sStack_52);
  sprintf(auStack_50,"%3d%cC",(int)sStack_52,0xb0);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Coolant:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CTestPageOat_GetIceFlags(param_1,&cStack_55,&uStack_54,&uStack_53);
  if (cStack_55 == '\0') {
    sprintf(auStack_50,&PTR_DAT_ram_0046464f_ram_000d2104);
  }
  else {
    sprintf(auStack_50,&DAT_ram_000d2110);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x12);
  CWodTextItem_AppendAscii(param_2,"Ice-Enable:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007c81c  addi -0x58,sp,sp
ram:0007c820  st.w lp,0x54[sp]
ram:0007c824  st.w r27,0x50[sp]
ram:0007c828  st.w r28,0x4c[sp]
ram:0007c82c  st.w r29,0x48[sp]
ram:0007c830  mov r6,r27
ram:0007c832  mov r7,r29
ram:0007c834  st.b r0,0x8[sp]
ram:0007c838  movea 0x8,sp,r28
ram:0007c83c  st.h r0,0x6[sp]
ram:0007c840  mov r27,r6
ram:0007c842  movea 0x6,sp,r7
ram:0007c846  jarl 0x0007cc36,lp
ram:0007c84a  mov r28,r6
ram:0007c84c  ld.h 0x6[sp],r17
ram:0007c850  mov r17,r8
ram:0007c852  mov 0xd2108,r7
ram:0007c858  movea 0xb0,r0,r9
ram:0007c85c  jarl 0x000b83e2,lp
ram:0007c860  mov r29,r6
ram:0007c862  mov 0x0,r7
ram:0007c864  mov 0x0,r8
ram:0007c866  jarl 0x0008a754,lp
ram:0007c86a  mov r29,r6
ram:0007c86c  mov 0xd2120,r7
ram:0007c872  jarl 0x0008ab06,lp
ram:0007c876  mov r29,r6
ram:0007c878  mov 0x0,r7
ram:0007c87a  movea 0x10,r0,r8
ram:0007c87e  jarl 0x0008ac5a,lp
ram:0007c882  mov r29,r6
ram:0007c884  mov r28,r7
ram:0007c886  jarl 0x0008ab06,lp
ram:0007c88a  mov r27,r6
ram:0007c88c  movea 0x3,sp,r7
ram:0007c890  movea 0x4,sp,r8
ram:0007c894  movea 0x5,sp,r9
ram:0007c898  jarl 0x0007cc7a,lp
ram:0007c89c  ld.bu 0x3[sp],r16
ram:0007c8a0  cmp r0,r16
ram:0007c8a2  be 0x0007c8b2
ram:0007c8a4  mov r28,r6
ram:0007c8a6  mov 0xd2110,r7
ram:0007c8ac  jarl 0x000b83e2,lp
ram:0007c8b0  br 0x0007c8be
ram:0007c8b2  LAB_ram_0007c8b2: mov r28,r6
ram:0007c8b4  mov 0xd2104,r7
ram:0007c8ba  jarl 0x000b83e2,lp
ram:0007c8be  LAB_ram_0007c8be: mov r29,r6
ram:0007c8c0  mov 0x1,r7
ram:0007c8c2  movea 0x12,r0,r8
ram:0007c8c6  jarl 0x0008ac5a,lp
ram:0007c8ca  mov r29,r6
ram:0007c8cc  mov 0xd2114,r7
ram:0007c8d2  jarl 0x0008ab06,lp
ram:0007c8d6  mov r29,r6
ram:0007c8d8  mov 0x0,r7
ram:0007c8da  jarl 0x0008ae06,lp
ram:0007c8de  mov r29,r6
ram:0007c8e0  mov r28,r7
ram:0007c8e2  jarl 0x0008ab06,lp
ram:0007c8e6  ld.w 0x54[sp],lp
ram:0007c8ea  ld.w 0x48[sp],r29
ram:0007c8ee  ld.w 0x4c[sp],r28
ram:0007c8f2  ld.w 0x50[sp],r27
ram:0007c8f6  addi 0x58,sp,sp
ram:0007c8fa  jmp [lp]
*/
