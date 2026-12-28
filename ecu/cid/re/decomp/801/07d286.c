// CTestPageBc_Line5 @ ram:0007d286  (314 bytes)

/* FCO: fuel cut-off, RFC: refill check, CSD: cold start distance */

void CTestPageBc_Line5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_1a;
  char cStack_19;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  
  CWodTextItem_SetText(param_2,0,0);
  iVar1 = CTestPageBc_IsFuelCutOff(param_1);
  if (iVar1 == 0) {
    strncpy(auStack_18,&PTR_DAT_ram_0046464f_ram_000d22d8,4);
  }
  else {
    strncpy(auStack_18,&PTR_DAT_ram_00204e4f_ram_000d22d4,4);
  }
  cStack_1a = '\0';
  uVar2 = FuBC_get();
  uVar2 = FuBC_GetRange(uVar2);
  CRange_GetTestValue(uVar2,&cStack_1a,0,6);
  if (cStack_1a == '\0') {
    strncpy(auStack_14,&PTR_DAT_ram_0046464f_ram_000d22d8,4);
  }
  else {
    strncpy(auStack_14,&PTR_DAT_ram_00204e4f_ram_000d22d4,4);
  }
  cStack_19 = '\0';
  uVar2 = FuBC_get();
  uVar2 = FuBC_GetRange(uVar2);
  CRange_GetTestValue(uVar2,&cStack_19,0,7);
  if (cStack_19 == '\0') {
    strncpy(auStack_10,&PTR_DAT_ram_0046464f_ram_000d22d8,4);
  }
  else {
    strncpy(auStack_10,&PTR_DAT_ram_00204e4f_ram_000d22d4,4);
  }
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d22dc);
  CWodTextItem_AppendAscii(param_2,auStack_18);
  CWodTextItem_AppendAlign(param_2,2);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d22e4);
  CWodTextItem_AppendAscii(param_2,auStack_14);
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d22ec);
  CWodTextItem_AppendAscii(param_2,auStack_10);
  return;
}


/* ---- disassembly ----
ram:0007d286  addi -0x1c,sp,sp
ram:0007d28a  st.w lp,0x18[sp]
ram:0007d28e  st.w r28,0x14[sp]
ram:0007d292  st.w r29,0x10[sp]
ram:0007d296  mov r6,r28
ram:0007d298  mov r7,r29
ram:0007d29a  mov r29,r6
ram:0007d29c  mov 0x0,r7
ram:0007d29e  mov 0x0,r8
ram:0007d2a0  jarl 0x0008a754,lp
ram:0007d2a4  mov r28,r6
ram:0007d2a6  jarl 0x0007d3c0,lp
ram:0007d2aa  cmp r0,r10
ram:0007d2ac  be 0x0007d2c0
ram:0007d2ae  movea 0x4,sp,r6
ram:0007d2b2  mov 0xd22d4,r7
ram:0007d2b8  mov 0x4,r8
ram:0007d2ba  jarl 0x000b8ebe,lp
ram:0007d2be  br 0x0007d2d0
ram:0007d2c0  LAB_ram_0007d2c0: movea 0x4,sp,r6
ram:0007d2c4  mov 0xd22d8,r7
ram:0007d2ca  mov 0x4,r8
ram:0007d2cc  jarl 0x000b8ebe,lp
ram:0007d2d0  LAB_ram_0007d2d0: st.b r0,0x2[sp]
ram:0007d2d4  jarl 0x00071dc2,lp
ram:0007d2d8  mov r10,r6
ram:0007d2da  jarl 0x00073430,lp
ram:0007d2de  mov r10,r6
ram:0007d2e0  movea 0x2,sp,r7
ram:0007d2e4  mov 0x0,r8
ram:0007d2e6  mov 0x6,r9
ram:0007d2e8  jarl 0x00080416,lp
ram:0007d2ec  ld.bu 0x2[sp],r17
ram:0007d2f0  cmp r0,r17
ram:0007d2f2  bnh 0x0007d306
ram:0007d2f4  movea 0x8,sp,r6
ram:0007d2f8  mov 0xd22d4,r7
ram:0007d2fe  mov 0x4,r8
ram:0007d300  jarl 0x000b8ebe,lp
ram:0007d304  br 0x0007d316
ram:0007d306  LAB_ram_0007d306: movea 0x8,sp,r6
ram:0007d30a  mov 0xd22d8,r7
ram:0007d310  mov 0x4,r8
ram:0007d312  jarl 0x000b8ebe,lp
ram:0007d316  LAB_ram_0007d316: st.b r0,0x3[sp]
ram:0007d31a  jarl 0x00071dc2,lp
ram:0007d31e  mov r10,r6
ram:0007d320  jarl 0x00073430,lp
ram:0007d324  mov r10,r6
ram:0007d326  movea 0x3,sp,r7
ram:0007d32a  mov 0x0,r8
ram:0007d32c  mov 0x7,r9
ram:0007d32e  jarl 0x00080416,lp
ram:0007d332  ld.bu 0x3[sp],r16
ram:0007d336  cmp r0,r16
ram:0007d338  bnh 0x0007d34c
ram:0007d33a  movea 0xc,sp,r6
ram:0007d33e  mov 0xd22d4,r7
ram:0007d344  mov 0x4,r8
ram:0007d346  jarl 0x000b8ebe,lp
ram:0007d34a  br 0x0007d35c
ram:0007d34c  LAB_ram_0007d34c: movea 0xc,sp,r6
ram:0007d350  mov 0xd22d8,r7
ram:0007d356  mov 0x4,r8
ram:0007d358  jarl 0x000b8ebe,lp
ram:0007d35c  LAB_ram_0007d35c: mov r29,r6
ram:0007d35e  mov 0xd22dc,r7
ram:0007d364  jarl 0x0008ab06,lp
ram:0007d368  mov r29,r6
ram:0007d36a  movea 0x4,sp,r7
ram:0007d36e  jarl 0x0008ab06,lp
ram:0007d372  mov r29,r6
ram:0007d374  mov 0x2,r7
ram:0007d376  jarl 0x0008ae06,lp
ram:0007d37a  mov r29,r6
ram:0007d37c  mov 0xd22e4,r7
ram:0007d382  jarl 0x0008ab06,lp
ram:0007d386  mov r29,r6
ram:0007d388  movea 0x8,sp,r7
ram:0007d38c  jarl 0x0008ab06,lp
ram:0007d390  mov r29,r6
ram:0007d392  mov 0x0,r7
ram:0007d394  jarl 0x0008ae06,lp
ram:0007d398  mov r29,r6
ram:0007d39a  mov 0xd22ec,r7
ram:0007d3a0  jarl 0x0008ab06,lp
ram:0007d3a4  mov r29,r6
ram:0007d3a6  movea 0xc,sp,r7
ram:0007d3aa  jarl 0x0008ab06,lp
ram:0007d3ae  ld.w 0x18[sp],lp
ram:0007d3b2  ld.w 0x10[sp],r29
ram:0007d3b6  ld.w 0x14[sp],r28
ram:0007d3ba  addi 0x1c,sp,sp
ram:0007d3be  jmp [lp]
*/
