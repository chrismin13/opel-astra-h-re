// CTestPageBc_Line5 @ ram:0007ccfc  (314 bytes)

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
    strncpy(auStack_18,&PTR_DAT_ram_0046464f_ram_000d1284,4);
  }
  else {
    strncpy(auStack_18,&PTR_DAT_ram_00204e4f_ram_000d1280,4);
  }
  cStack_1a = '\0';
  uVar2 = FuBC_get();
  uVar2 = FuBC_GetRange(uVar2);
  CRange_GetTestValue(uVar2,&cStack_1a,0,6);
  if (cStack_1a == '\0') {
    strncpy(auStack_14,&PTR_DAT_ram_0046464f_ram_000d1284,4);
  }
  else {
    strncpy(auStack_14,&PTR_DAT_ram_00204e4f_ram_000d1280,4);
  }
  cStack_19 = '\0';
  uVar2 = FuBC_get();
  uVar2 = FuBC_GetRange(uVar2);
  CRange_GetTestValue(uVar2,&cStack_19,0,7);
  if (cStack_19 == '\0') {
    strncpy(auStack_10,&PTR_DAT_ram_0046464f_ram_000d1284,4);
  }
  else {
    strncpy(auStack_10,&PTR_DAT_ram_00204e4f_ram_000d1280,4);
  }
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1288);
  CWodTextItem_AppendAscii(param_2,auStack_18);
  CWodTextItem_AppendAlign(param_2,2);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1290);
  CWodTextItem_AppendAscii(param_2,auStack_14);
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1298);
  CWodTextItem_AppendAscii(param_2,auStack_10);
  return;
}


/* ---- disassembly ----
ram:0007ccfc  addi -0x1c,sp,sp
ram:0007cd00  st.w lp,0x18[sp]
ram:0007cd04  st.w r28,0x14[sp]
ram:0007cd08  st.w r29,0x10[sp]
ram:0007cd0c  mov r6,r28
ram:0007cd0e  mov r7,r29
ram:0007cd10  mov r29,r6
ram:0007cd12  mov 0x0,r7
ram:0007cd14  mov 0x0,r8
ram:0007cd16  jarl 0x00089ca6,lp
ram:0007cd1a  mov r28,r6
ram:0007cd1c  jarl 0x0007ce36,lp
ram:0007cd20  cmp r0,r10
ram:0007cd22  be 0x0007cd36
ram:0007cd24  movea 0x4,sp,r6
ram:0007cd28  mov 0xd1280,r7
ram:0007cd2e  mov 0x4,r8
ram:0007cd30  jarl 0x000b800e,lp
ram:0007cd34  br 0x0007cd46
ram:0007cd36  LAB_ram_0007cd36: movea 0x4,sp,r6
ram:0007cd3a  mov 0xd1284,r7
ram:0007cd40  mov 0x4,r8
ram:0007cd42  jarl 0x000b800e,lp
ram:0007cd46  LAB_ram_0007cd46: st.b r0,0x2[sp]
ram:0007cd4a  jarl 0x00071a1c,lp
ram:0007cd4e  mov r10,r6
ram:0007cd50  jarl 0x00072fd0,lp
ram:0007cd54  mov r10,r6
ram:0007cd56  movea 0x2,sp,r7
ram:0007cd5a  mov 0x0,r8
ram:0007cd5c  mov 0x6,r9
ram:0007cd5e  jarl 0x0007fe8c,lp
ram:0007cd62  ld.bu 0x2[sp],r17
ram:0007cd66  cmp r0,r17
ram:0007cd68  bnh 0x0007cd7c
ram:0007cd6a  movea 0x8,sp,r6
ram:0007cd6e  mov 0xd1280,r7
ram:0007cd74  mov 0x4,r8
ram:0007cd76  jarl 0x000b800e,lp
ram:0007cd7a  br 0x0007cd8c
ram:0007cd7c  LAB_ram_0007cd7c: movea 0x8,sp,r6
ram:0007cd80  mov 0xd1284,r7
ram:0007cd86  mov 0x4,r8
ram:0007cd88  jarl 0x000b800e,lp
ram:0007cd8c  LAB_ram_0007cd8c: st.b r0,0x3[sp]
ram:0007cd90  jarl 0x00071a1c,lp
ram:0007cd94  mov r10,r6
ram:0007cd96  jarl 0x00072fd0,lp
ram:0007cd9a  mov r10,r6
ram:0007cd9c  movea 0x3,sp,r7
ram:0007cda0  mov 0x0,r8
ram:0007cda2  mov 0x7,r9
ram:0007cda4  jarl 0x0007fe8c,lp
ram:0007cda8  ld.bu 0x3[sp],r16
ram:0007cdac  cmp r0,r16
ram:0007cdae  bnh 0x0007cdc2
ram:0007cdb0  movea 0xc,sp,r6
ram:0007cdb4  mov 0xd1280,r7
ram:0007cdba  mov 0x4,r8
ram:0007cdbc  jarl 0x000b800e,lp
ram:0007cdc0  br 0x0007cdd2
ram:0007cdc2  LAB_ram_0007cdc2: movea 0xc,sp,r6
ram:0007cdc6  mov 0xd1284,r7
ram:0007cdcc  mov 0x4,r8
ram:0007cdce  jarl 0x000b800e,lp
ram:0007cdd2  LAB_ram_0007cdd2: mov r29,r6
ram:0007cdd4  mov 0xd1288,r7
ram:0007cdda  jarl 0x0008a058,lp
ram:0007cdde  mov r29,r6
ram:0007cde0  movea 0x4,sp,r7
ram:0007cde4  jarl 0x0008a058,lp
ram:0007cde8  mov r29,r6
ram:0007cdea  mov 0x2,r7
ram:0007cdec  jarl 0x0008a358,lp
ram:0007cdf0  mov r29,r6
ram:0007cdf2  mov 0xd1290,r7
ram:0007cdf8  jarl 0x0008a058,lp
ram:0007cdfc  mov r29,r6
ram:0007cdfe  movea 0x8,sp,r7
ram:0007ce02  jarl 0x0008a058,lp
ram:0007ce06  mov r29,r6
ram:0007ce08  mov 0x0,r7
ram:0007ce0a  jarl 0x0008a358,lp
ram:0007ce0e  mov r29,r6
ram:0007ce10  mov 0xd1298,r7
ram:0007ce16  jarl 0x0008a058,lp
ram:0007ce1a  mov r29,r6
ram:0007ce1c  movea 0xc,sp,r7
ram:0007ce20  jarl 0x0008a058,lp
ram:0007ce24  ld.w 0x18[sp],lp
ram:0007ce28  ld.w 0x10[sp],r29
ram:0007ce2c  ld.w 0x14[sp],r28
ram:0007ce30  addi 0x1c,sp,sp
ram:0007ce34  jmp [lp]
*/
