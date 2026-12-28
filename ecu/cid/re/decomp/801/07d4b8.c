// CTestPageClock_Line1 @ ram:0007d4b8  (282 bytes)

/* GPS: time or N/A, Set: YES/NO, Corr: ON/OFF */

void CTestPageClock_Line1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_48 [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d2388);
  CWodTextItem_AppendSpacing(param_2,0,0xb);
  if (DAT_ram_0108475d != '\0') {
    iVar1 = clock_gps_time(&clock_object);
    if (iVar1 == 0) {
      sprintf(auStack_48,&PTR_DAT_ram_00412f4e_ram_000d2374);
    }
    else {
      sprintf(auStack_48,"%.2d:%.2d",*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5));
    }
    CWodTextItem_AppendAscii(param_2,auStack_48);
  }
  CWodTextItem_AppendSpacing(param_2,1,0xc);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d2390);
  CWodTextItem_AppendSpacing(param_2,0,0x13);
  if (DAT_ram_01084761 == '\0') {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d2398);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_00534559_ram_000d2378);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x15);
  CWodTextItem_AppendAscii(param_2,"Corr:");
  CWodTextItem_AppendAlign(param_2,0);
  iVar1 = clock_gps_sync_on(&clock_settings);
  if (iVar1 == 0) {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d237c);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d239b);
  }
  return;
}


/* ---- disassembly ----
ram:0007d4b8  addi -0x48,sp,sp
ram:0007d4bc  st.w lp,0x44[sp]
ram:0007d4c0  st.w r29,0x40[sp]
ram:0007d4c4  mov r7,r29
ram:0007d4c6  mov r29,r6
ram:0007d4c8  mov 0x0,r7
ram:0007d4ca  mov 0x0,r8
ram:0007d4cc  jarl 0x0008a754,lp
ram:0007d4d0  mov r29,r6
ram:0007d4d2  mov 0xd2388,r7
ram:0007d4d8  jarl 0x0008ab06,lp
ram:0007d4dc  mov r29,r6
ram:0007d4de  mov 0x0,r7
ram:0007d4e0  mov 0xb,r8
ram:0007d4e2  jarl 0x0008ac5a,lp
ram:0007d4e6  movhi 0x108,r0,r17
ram:0007d4ea  ld.bu 0x475d[r17],r17
ram:0007d4ee  cmp r0,r17
ram:0007d4f0  be 0x0007d534
ram:0007d4f2  mov 0x1084758,r6
ram:0007d4f8  jarl 0x00035ab8,lp
ram:0007d4fc  cmp r0,r10
ram:0007d4fe  be 0x0007d51c
ram:0007d500  ld.bu 0x4[r10],r16
ram:0007d504  mov r16,r8
ram:0007d506  ld.bu 0x5[r10],r15
ram:0007d50a  mov r15,r9
ram:0007d50c  movea 0x0,sp,r6
ram:0007d510  mov 0xd23a0,r7
ram:0007d516  jarl 0x000b83e2,lp
ram:0007d51a  br 0x0007d52a
ram:0007d51c  LAB_ram_0007d51c: movea 0x0,sp,r6
ram:0007d520  mov 0xd2374,r7
ram:0007d526  jarl 0x000b83e2,lp
ram:0007d52a  LAB_ram_0007d52a: mov r29,r6
ram:0007d52c  movea 0x0,sp,r7
ram:0007d530  jarl 0x0008ab06,lp
ram:0007d534  LAB_ram_0007d534: mov r29,r6
ram:0007d536  mov 0x1,r7
ram:0007d538  mov 0xc,r8
ram:0007d53a  jarl 0x0008ac5a,lp
ram:0007d53e  mov r29,r6
ram:0007d540  mov 0xd2390,r7
ram:0007d546  jarl 0x0008ab06,lp
ram:0007d54a  mov r29,r6
ram:0007d54c  mov 0x0,r7
ram:0007d54e  movea 0x13,r0,r8
ram:0007d552  jarl 0x0008ac5a,lp
ram:0007d556  movhi 0x108,r0,r14
ram:0007d55a  ld.bu 0x4761[r14],r14
ram:0007d55e  cmp r0,r14
ram:0007d560  be 0x0007d570
ram:0007d562  mov r29,r6
ram:0007d564  mov 0xd2378,r7
ram:0007d56a  jarl 0x0008ab06,lp
ram:0007d56e  br 0x0007d57c
ram:0007d570  LAB_ram_0007d570: mov r29,r6
ram:0007d572  mov 0xd2398,r7
ram:0007d578  jarl 0x0008ab06,lp
ram:0007d57c  LAB_ram_0007d57c: mov r29,r6
ram:0007d57e  mov 0x1,r7
ram:0007d580  movea 0x15,r0,r8
ram:0007d584  jarl 0x0008ac5a,lp
ram:0007d588  mov r29,r6
ram:0007d58a  mov 0xd2380,r7
ram:0007d590  jarl 0x0008ab06,lp
ram:0007d594  mov r29,r6
ram:0007d596  mov 0x0,r7
ram:0007d598  jarl 0x0008ae06,lp
ram:0007d59c  mov 0x1084748,r6
ram:0007d5a2  jarl 0x00035eb6,lp
ram:0007d5a6  cmp r0,r10
ram:0007d5a8  be 0x0007d5b8
ram:0007d5aa  mov r29,r6
ram:0007d5ac  mov 0xd239b,r7
ram:0007d5b2  jarl 0x0008ab06,lp
ram:0007d5b6  br 0x0007d5c4
ram:0007d5b8  LAB_ram_0007d5b8: mov r29,r6
ram:0007d5ba  mov 0xd237c,r7
ram:0007d5c0  jarl 0x0008ab06,lp
ram:0007d5c4  LAB_ram_0007d5c4: ld.w 0x44[sp],lp
ram:0007d5c8  ld.w 0x40[sp],r29
ram:0007d5cc  addi 0x48,sp,sp
ram:0007d5d0  jmp [lp]
*/
