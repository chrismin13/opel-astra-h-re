// CTestPageHeater_Line2 @ ram:0007bd3c  (174 bytes)

/* SW: identity text and label 8.0.0/----- */

void CTestPageHeater_Line2(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_5c [16];
  undefined1 auStack_4c [64];
  
  puVar1 = local_5c;
  puVar2 = &DAT_ram_000d1e28;
  do {
    *puVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (puVar2 != &UNK_ram_000d1e35);
  diag_software_identity(local_5c);
  sprintf(auStack_4c,&DAT_ram_000d1e0c,local_5c);
  sprintf(auStack_4c,&DAT_ram_000d1e10,auStack_4c,&DAT_ram_000d1e18);
  sprintf(auStack_4c,&DAT_ram_000d1e10,auStack_4c,"8.0.1/-----");
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_003a5753_ram_000d1e08);
  CWodTextItem_AppendSpacing(param_2,1,5);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007bd3c  addi -0x5c,sp,sp
ram:0007bd40  st.w lp,0x58[sp]
ram:0007bd44  st.w r28,0x54[sp]
ram:0007bd48  st.w r29,0x50[sp]
ram:0007bd4c  mov r7,r28
ram:0007bd4e  mov 0xd1e28,r15
ram:0007bd54  movea 0x0,sp,r14
ram:0007bd58  addi 0xd,r15,r13
ram:0007bd5c  LAB_ram_0007bd5c: ld.b 0x0[r15],r12
ram:0007bd60  st.b r12,0x0[r14]
ram:0007bd64  add 0x1,r15
ram:0007bd66  add 0x1,r14
ram:0007bd68  cmp r15,r13
ram:0007bd6a  bne 0x0007bd5c
ram:0007bd6c  movea 0x10,sp,r29
ram:0007bd70  movea 0x0,sp,r6
ram:0007bd74  jarl 0x00040d14,lp
ram:0007bd78  mov r29,r6
ram:0007bd7a  mov 0xd1e0c,r7
ram:0007bd80  movea 0x0,sp,r8
ram:0007bd84  jarl 0x000b83e2,lp
ram:0007bd88  mov r29,r6
ram:0007bd8a  mov r29,r8
ram:0007bd8c  mov 0xd1e10,r7
ram:0007bd92  mov 0xd1e18,r9
ram:0007bd98  jarl 0x000b83e2,lp
ram:0007bd9c  mov r29,r6
ram:0007bd9e  mov r29,r8
ram:0007bda0  mov 0xd1e10,r7
ram:0007bda6  mov 0xd1e1c,r9
ram:0007bdac  jarl 0x000b83e2,lp
ram:0007bdb0  mov r28,r6
ram:0007bdb2  mov 0x0,r7
ram:0007bdb4  mov 0x0,r8
ram:0007bdb6  jarl 0x0008a754,lp
ram:0007bdba  mov r28,r6
ram:0007bdbc  mov 0xd1e08,r7
ram:0007bdc2  jarl 0x0008ab06,lp
ram:0007bdc6  mov r28,r6
ram:0007bdc8  mov 0x1,r7
ram:0007bdca  mov 0x5,r8
ram:0007bdcc  jarl 0x0008ac5a,lp
ram:0007bdd0  mov r28,r6
ram:0007bdd2  mov r29,r7
ram:0007bdd4  jarl 0x0008ab06,lp
ram:0007bdd8  ld.w 0x58[sp],lp
ram:0007bddc  ld.w 0x50[sp],r29
ram:0007bde0  ld.w 0x54[sp],r28
ram:0007bde4  addi 0x5c,sp,sp
ram:0007bde8  jmp [lp]
*/
