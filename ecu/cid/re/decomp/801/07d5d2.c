// CTestPageClock_Line2 @ ram:0007d5d2  (266 bytes)

/* RDS: time, Set: YES/NO, CorrRDS: ON/OFF */

void CTestPageClock_Line2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 auStack_48 [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d23b4);
  CWodTextItem_AppendSpacing(param_2,0,0xb);
  if (DAT_ram_0108475c != '\0') {
    clock_rds_local_time(&clock_object,&uStack_4b);
    sprintf(auStack_48,"%.2d:%.2d",uStack_4b,uStack_4a);
    CWodTextItem_AppendAscii(param_2,auStack_48);
  }
  CWodTextItem_AppendSpacing(param_2,1,0xc);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d23bc);
  CWodTextItem_AppendSpacing(param_2,0,0x13);
  if (DAT_ram_01084760 == '\0') {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d23c4);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_00534559_ram_000d23ac);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x15);
  CWodTextItem_AppendAscii(param_2,"CorrRDS:");
  CWodTextItem_AppendAlign(param_2,0);
  iVar1 = clock_rds_sync_on(&clock_settings);
  if (iVar1 == 0) {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d23b0);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d23c7);
  }
  return;
}


/* ---- disassembly ----
ram:0007d5d2  addi -0x4c,sp,sp
ram:0007d5d6  st.w lp,0x48[sp]
ram:0007d5da  st.w r29,0x44[sp]
ram:0007d5de  mov r7,r29
ram:0007d5e0  mov r29,r6
ram:0007d5e2  mov 0x0,r7
ram:0007d5e4  mov 0x0,r8
ram:0007d5e6  jarl 0x0008a754,lp
ram:0007d5ea  mov r29,r6
ram:0007d5ec  mov 0xd23b4,r7
ram:0007d5f2  jarl 0x0008ab06,lp
ram:0007d5f6  mov r29,r6
ram:0007d5f8  mov 0x0,r7
ram:0007d5fa  mov 0xb,r8
ram:0007d5fc  jarl 0x0008ac5a,lp
ram:0007d600  movhi 0x108,r0,r17
ram:0007d604  ld.bu 0x475c[r17],r17
ram:0007d608  cmp r0,r17
ram:0007d60a  be 0x0007d63e
ram:0007d60c  mov 0x1084758,r6
ram:0007d612  movea 0x1,sp,r7
ram:0007d616  jarl 0x00035b4a,lp
ram:0007d61a  ld.bu 0x1[sp],r16
ram:0007d61e  mov r16,r8
ram:0007d620  ld.bu 0x2[sp],r15
ram:0007d624  mov r15,r9
ram:0007d626  movea 0x4,sp,r6
ram:0007d62a  mov 0xd23cc,r7
ram:0007d630  jarl 0x000b83e2,lp
ram:0007d634  mov r29,r6
ram:0007d636  movea 0x4,sp,r7
ram:0007d63a  jarl 0x0008ab06,lp
ram:0007d63e  LAB_ram_0007d63e: mov r29,r6
ram:0007d640  mov 0x1,r7
ram:0007d642  mov 0xc,r8
ram:0007d644  jarl 0x0008ac5a,lp
ram:0007d648  mov r29,r6
ram:0007d64a  mov 0xd23bc,r7
ram:0007d650  jarl 0x0008ab06,lp
ram:0007d654  mov r29,r6
ram:0007d656  mov 0x0,r7
ram:0007d658  movea 0x13,r0,r8
ram:0007d65c  jarl 0x0008ac5a,lp
ram:0007d660  movhi 0x108,r0,r14
ram:0007d664  ld.bu 0x4760[r14],r14
ram:0007d668  cmp r0,r14
ram:0007d66a  be 0x0007d67a
ram:0007d66c  mov r29,r6
ram:0007d66e  mov 0xd23ac,r7
ram:0007d674  jarl 0x0008ab06,lp
ram:0007d678  br 0x0007d686
ram:0007d67a  LAB_ram_0007d67a: mov r29,r6
ram:0007d67c  mov 0xd23c4,r7
ram:0007d682  jarl 0x0008ab06,lp
ram:0007d686  LAB_ram_0007d686: mov r29,r6
ram:0007d688  mov 0x1,r7
ram:0007d68a  movea 0x15,r0,r8
ram:0007d68e  jarl 0x0008ac5a,lp
ram:0007d692  mov r29,r6
ram:0007d694  mov 0xd23d8,r7
ram:0007d69a  jarl 0x0008ab06,lp
ram:0007d69e  mov r29,r6
ram:0007d6a0  mov 0x0,r7
ram:0007d6a2  jarl 0x0008ae06,lp
ram:0007d6a6  mov 0x1084748,r6
ram:0007d6ac  jarl 0x00035ec2,lp
ram:0007d6b0  cmp r0,r10
ram:0007d6b2  be 0x0007d6c2
ram:0007d6b4  mov r29,r6
ram:0007d6b6  mov 0xd23c7,r7
ram:0007d6bc  jarl 0x0008ab06,lp
ram:0007d6c0  br 0x0007d6ce
ram:0007d6c2  LAB_ram_0007d6c2: mov r29,r6
ram:0007d6c4  mov 0xd23b0,r7
ram:0007d6ca  jarl 0x0008ab06,lp
ram:0007d6ce  LAB_ram_0007d6ce: ld.w 0x48[sp],lp
ram:0007d6d2  ld.w 0x44[sp],r29
ram:0007d6d6  addi 0x4c,sp,sp
ram:0007d6da  jmp [lp]
*/
