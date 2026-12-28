// CTestPageHeater_Line2 @ ram:0007b7b2  (174 bytes)

/* SW: identity text and label 8.0.0/----- */

void CTestPageHeater_Line2(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_5c [16];
  undefined1 auStack_4c [64];
  
  puVar1 = local_5c;
  puVar2 = &DAT_ram_000d0dd4;
  do {
    *puVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (puVar2 != &UNK_ram_000d0de1);
  diag_software_identity(local_5c);
  sprintf(auStack_4c,&DAT_ram_000d0db8,local_5c);
  sprintf(auStack_4c,&DAT_ram_000d0dbc,auStack_4c,&DAT_ram_000d0dc4);
  sprintf(auStack_4c,&DAT_ram_000d0dbc,auStack_4c,"8.0.0/-----");
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_003a5753_ram_000d0db4);
  CWodTextItem_AppendSpacing(param_2,1,5);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007b7b2  addi -0x5c,sp,sp
ram:0007b7b6  st.w lp,0x58[sp]
ram:0007b7ba  st.w r28,0x54[sp]
ram:0007b7be  st.w r29,0x50[sp]
ram:0007b7c2  mov r7,r28
ram:0007b7c4  mov 0xd0dd4,r15
ram:0007b7ca  movea 0x0,sp,r14
ram:0007b7ce  addi 0xd,r15,r13
ram:0007b7d2  LAB_ram_0007b7d2: ld.b 0x0[r15],r12
ram:0007b7d6  st.b r12,0x0[r14]
ram:0007b7da  add 0x1,r15
ram:0007b7dc  add 0x1,r14
ram:0007b7de  cmp r15,r13
ram:0007b7e0  bne 0x0007b7d2
ram:0007b7e2  movea 0x10,sp,r29
ram:0007b7e6  movea 0x0,sp,r6
ram:0007b7ea  jarl 0x00040c98,lp
ram:0007b7ee  mov r29,r6
ram:0007b7f0  mov 0xd0db8,r7
ram:0007b7f6  movea 0x0,sp,r8
ram:0007b7fa  jarl 0x000b7532,lp
ram:0007b7fe  mov r29,r6
ram:0007b800  mov r29,r8
ram:0007b802  mov 0xd0dbc,r7
ram:0007b808  mov 0xd0dc4,r9
ram:0007b80e  jarl 0x000b7532,lp
ram:0007b812  mov r29,r6
ram:0007b814  mov r29,r8
ram:0007b816  mov 0xd0dbc,r7
ram:0007b81c  mov 0xd0dc8,r9
ram:0007b822  jarl 0x000b7532,lp
ram:0007b826  mov r28,r6
ram:0007b828  mov 0x0,r7
ram:0007b82a  mov 0x0,r8
ram:0007b82c  jarl 0x00089ca6,lp
ram:0007b830  mov r28,r6
ram:0007b832  mov 0xd0db4,r7
ram:0007b838  jarl 0x0008a058,lp
ram:0007b83c  mov r28,r6
ram:0007b83e  mov 0x1,r7
ram:0007b840  mov 0x5,r8
ram:0007b842  jarl 0x0008a1ac,lp
ram:0007b846  mov r28,r6
ram:0007b848  mov r29,r7
ram:0007b84a  jarl 0x0008a058,lp
ram:0007b84e  ld.w 0x58[sp],lp
ram:0007b852  ld.w 0x50[sp],r29
ram:0007b856  ld.w 0x54[sp],r28
ram:0007b85a  addi 0x5c,sp,sp
ram:0007b85e  jmp [lp]
*/
