// CTestPageClock_Line2 @ ram:0007d048  (266 bytes)

/* RDS: time, Set: YES/NO, CorrRDS: ON/OFF */

void CTestPageClock_Line2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 auStack_48 [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1360);
  CWodTextItem_AppendSpacing(param_2,0,0xb);
  if (DAT_ram_0108475c != '\0') {
    clock_rds_local_time(&clock_object,&uStack_4b);
    sprintf(auStack_48,"%.2d:%.2d",uStack_4b,uStack_4a);
    CWodTextItem_AppendAscii(param_2,auStack_48);
  }
  CWodTextItem_AppendSpacing(param_2,1,0xc);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1368);
  CWodTextItem_AppendSpacing(param_2,0,0x13);
  if (DAT_ram_01084760 == '\0') {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1370);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_00534559_ram_000d1358);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x15);
  CWodTextItem_AppendAscii(param_2,"CorrRDS:");
  CWodTextItem_AppendAlign(param_2,0);
  iVar1 = clock_rds_sync_on(&clock_settings);
  if (iVar1 == 0) {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d135c);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1373);
  }
  return;
}


/* ---- disassembly ----
ram:0007d048  addi -0x4c,sp,sp
ram:0007d04c  st.w lp,0x48[sp]
ram:0007d050  st.w r29,0x44[sp]
ram:0007d054  mov r7,r29
ram:0007d056  mov r29,r6
ram:0007d058  mov 0x0,r7
ram:0007d05a  mov 0x0,r8
ram:0007d05c  jarl 0x00089ca6,lp
ram:0007d060  mov r29,r6
ram:0007d062  mov 0xd1360,r7
ram:0007d068  jarl 0x0008a058,lp
ram:0007d06c  mov r29,r6
ram:0007d06e  mov 0x0,r7
ram:0007d070  mov 0xb,r8
ram:0007d072  jarl 0x0008a1ac,lp
ram:0007d076  movhi 0x108,r0,r17
ram:0007d07a  ld.bu 0x475c[r17],r17
ram:0007d07e  cmp r0,r17
ram:0007d080  be 0x0007d0b4
ram:0007d082  mov 0x1084758,r6
ram:0007d088  movea 0x1,sp,r7
ram:0007d08c  jarl 0x00035b38,lp
ram:0007d090  ld.bu 0x1[sp],r16
ram:0007d094  mov r16,r8
ram:0007d096  ld.bu 0x2[sp],r15
ram:0007d09a  mov r15,r9
ram:0007d09c  movea 0x4,sp,r6
ram:0007d0a0  mov 0xd1378,r7
ram:0007d0a6  jarl 0x000b7532,lp
ram:0007d0aa  mov r29,r6
ram:0007d0ac  movea 0x4,sp,r7
ram:0007d0b0  jarl 0x0008a058,lp
ram:0007d0b4  LAB_ram_0007d0b4: mov r29,r6
ram:0007d0b6  mov 0x1,r7
ram:0007d0b8  mov 0xc,r8
ram:0007d0ba  jarl 0x0008a1ac,lp
ram:0007d0be  mov r29,r6
ram:0007d0c0  mov 0xd1368,r7
ram:0007d0c6  jarl 0x0008a058,lp
ram:0007d0ca  mov r29,r6
ram:0007d0cc  mov 0x0,r7
ram:0007d0ce  movea 0x13,r0,r8
ram:0007d0d2  jarl 0x0008a1ac,lp
ram:0007d0d6  movhi 0x108,r0,r14
ram:0007d0da  ld.bu 0x4760[r14],r14
ram:0007d0de  cmp r0,r14
ram:0007d0e0  be 0x0007d0f0
ram:0007d0e2  mov r29,r6
ram:0007d0e4  mov 0xd1358,r7
ram:0007d0ea  jarl 0x0008a058,lp
ram:0007d0ee  br 0x0007d0fc
ram:0007d0f0  LAB_ram_0007d0f0: mov r29,r6
ram:0007d0f2  mov 0xd1370,r7
ram:0007d0f8  jarl 0x0008a058,lp
ram:0007d0fc  LAB_ram_0007d0fc: mov r29,r6
ram:0007d0fe  mov 0x1,r7
ram:0007d100  movea 0x15,r0,r8
ram:0007d104  jarl 0x0008a1ac,lp
ram:0007d108  mov r29,r6
ram:0007d10a  mov 0xd1384,r7
ram:0007d110  jarl 0x0008a058,lp
ram:0007d114  mov r29,r6
ram:0007d116  mov 0x0,r7
ram:0007d118  jarl 0x0008a358,lp
ram:0007d11c  mov 0x1084748,r6
ram:0007d122  jarl 0x00035eb0,lp
ram:0007d126  cmp r0,r10
ram:0007d128  be 0x0007d138
ram:0007d12a  mov r29,r6
ram:0007d12c  mov 0xd1373,r7
ram:0007d132  jarl 0x0008a058,lp
ram:0007d136  br 0x0007d144
ram:0007d138  LAB_ram_0007d138: mov r29,r6
ram:0007d13a  mov 0xd135c,r7
ram:0007d140  jarl 0x0008a058,lp
ram:0007d144  LAB_ram_0007d144: ld.w 0x48[sp],lp
ram:0007d148  ld.w 0x44[sp],r29
ram:0007d14c  addi 0x4c,sp,sp
ram:0007d150  jmp [lp]
*/
