// CTestPageCc_Line5 @ ram:0007d660  (536 bytes)

/* Debounce times 5-8 */

void CTestPageCc_Line5(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined1 auStack_58 [64];
  char cStack_18;
  undefined1 local_17;
  char local_16;
  char local_15;
  
  uStack_5a = 0;
  uStack_5b = 0;
  CFuCC_GetDebounce5to8(&cStack_18);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d14d4);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,cStack_18);
  if (cStack_18 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d14d0);
  }
  else {
    CWodTextItem_AppendSpacing(param_2,0,8);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  CWodTextItem_AppendSpacing(param_2,1,9);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d14d7);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,local_17);
  if (cStack_18 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d14d0);
  }
  else {
    CWodTextItem_AppendSpacing(param_2,0,0x10);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x11);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d14da);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,local_16);
  if (local_16 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d14d0);
  }
  else {
    CWodTextItem_AppendSpacing(param_2,0,0x19);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x1a);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d14dd);
  CTestPageCc_ToSeconds(param_1,&uStack_5a,&uStack_5b,local_15);
  if (local_15 == '\0') {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d14d0);
  }
  else {
    CWodTextItem_AppendAlign(param_2,0);
    sprintf(auStack_58,"%d.%1ds",uStack_5a,uStack_5b);
    CWodTextItem_AppendAscii(param_2,auStack_58);
  }
  return;
}


/* ---- disassembly ----
ram:0007d660  addi -0x5c,sp,sp
ram:0007d664  st.w lp,0x58[sp]
ram:0007d668  st.w r27,0x54[sp]
ram:0007d66c  st.w r28,0x50[sp]
ram:0007d670  st.w r29,0x4c[sp]
ram:0007d674  mov r6,r27
ram:0007d676  mov r7,r29
ram:0007d678  st.h r0,0x2[sp]
ram:0007d67c  st.b r0,0x1[sp]
ram:0007d680  movea 0x4,sp,r28
ram:0007d684  movea 0x44,sp,r6
ram:0007d688  jarl 0x000886b4,lp
ram:0007d68c  mov r29,r6
ram:0007d68e  mov 0x0,r7
ram:0007d690  mov 0x0,r8
ram:0007d692  jarl 0x00089ca6,lp
ram:0007d696  mov r29,r6
ram:0007d698  mov 0xd14d4,r7
ram:0007d69e  jarl 0x0008a058,lp
ram:0007d6a2  mov r27,r6
ram:0007d6a4  ld.bu 0x44[sp],r17
ram:0007d6a8  mov r17,r9
ram:0007d6aa  movea 0x2,sp,r7
ram:0007d6ae  movea 0x1,sp,r8
ram:0007d6b2  jarl 0x0007d878,lp
ram:0007d6b6  ld.bu 0x44[sp],r16
ram:0007d6ba  cmp r0,r16
ram:0007d6bc  bne 0x0007d6cc
ram:0007d6be  mov r29,r6
ram:0007d6c0  mov 0xd14d0,r7
ram:0007d6c6  jarl 0x0008a058,lp
ram:0007d6ca  br 0x0007d6f6
ram:0007d6cc  LAB_ram_0007d6cc: mov r29,r6
ram:0007d6ce  mov 0x0,r7
ram:0007d6d0  mov 0x8,r8
ram:0007d6d2  jarl 0x0008a1ac,lp
ram:0007d6d6  mov r28,r6
ram:0007d6d8  ld.hu 0x2[sp],r15
ram:0007d6dc  mov r15,r8
ram:0007d6de  ld.bu 0x1[sp],r14
ram:0007d6e2  mov r14,r9
ram:0007d6e4  mov 0xd14c8,r7
ram:0007d6ea  jarl 0x000b7532,lp
ram:0007d6ee  mov r29,r6
ram:0007d6f0  mov r28,r7
ram:0007d6f2  jarl 0x0008a058,lp
ram:0007d6f6  LAB_ram_0007d6f6: mov r29,r6
ram:0007d6f8  mov 0x1,r7
ram:0007d6fa  mov 0x9,r8
ram:0007d6fc  jarl 0x0008a1ac,lp
ram:0007d700  mov r29,r6
ram:0007d702  mov 0xd14d7,r7
ram:0007d708  jarl 0x0008a058,lp
ram:0007d70c  mov r27,r6
ram:0007d70e  movea 0x44,sp,r12
ram:0007d712  addi 0x1,r12,r13
ram:0007d716  ld.bu 0x0[r13],r11
ram:0007d71a  mov r11,r9
ram:0007d71c  movea 0x2,sp,r7
ram:0007d720  movea 0x1,sp,r8
ram:0007d724  jarl 0x0007d878,lp
ram:0007d728  ld.bu 0x44[sp],r10
ram:0007d72c  cmp r0,r10
ram:0007d72e  bne 0x0007d73e
ram:0007d730  mov r29,r6
ram:0007d732  mov 0xd14d0,r7
ram:0007d738  jarl 0x0008a058,lp
ram:0007d73c  br 0x0007d76a
ram:0007d73e  LAB_ram_0007d73e: mov r29,r6
ram:0007d740  mov 0x0,r7
ram:0007d742  movea 0x10,r0,r8
ram:0007d746  jarl 0x0008a1ac,lp
ram:0007d74a  mov r28,r6
ram:0007d74c  ld.hu 0x2[sp],r17
ram:0007d750  mov r17,r8
ram:0007d752  ld.bu 0x1[sp],r16
ram:0007d756  mov r16,r9
ram:0007d758  mov 0xd14c8,r7
ram:0007d75e  jarl 0x000b7532,lp
ram:0007d762  mov r29,r6
ram:0007d764  mov r28,r7
ram:0007d766  jarl 0x0008a058,lp
ram:0007d76a  LAB_ram_0007d76a: mov r29,r6
ram:0007d76c  mov 0x1,r7
ram:0007d76e  movea 0x11,r0,r8
ram:0007d772  jarl 0x0008a1ac,lp
ram:0007d776  mov r29,r6
ram:0007d778  mov 0xd14da,r7
ram:0007d77e  jarl 0x0008a058,lp
ram:0007d782  mov r27,r6
ram:0007d784  movea 0x44,sp,r14
ram:0007d788  addi 0x2,r14,r15
ram:0007d78c  ld.bu 0x0[r15],r13
ram:0007d790  mov r13,r9
ram:0007d792  movea 0x2,sp,r7
ram:0007d796  movea 0x1,sp,r8
ram:0007d79a  jarl 0x0007d878,lp
ram:0007d79e  movea 0x44,sp,r11
ram:0007d7a2  addi 0x2,r11,r12
ram:0007d7a6  ld.bu 0x0[r12],r10
ram:0007d7aa  cmp r0,r10
ram:0007d7ac  bne 0x0007d7bc
ram:0007d7ae  mov r29,r6
ram:0007d7b0  mov 0xd14d0,r7
ram:0007d7b6  jarl 0x0008a058,lp
ram:0007d7ba  br 0x0007d7e8
ram:0007d7bc  LAB_ram_0007d7bc: mov r29,r6
ram:0007d7be  mov 0x0,r7
ram:0007d7c0  movea 0x19,r0,r8
ram:0007d7c4  jarl 0x0008a1ac,lp
ram:0007d7c8  mov r28,r6
ram:0007d7ca  ld.hu 0x2[sp],r17
ram:0007d7ce  mov r17,r8
ram:0007d7d0  ld.bu 0x1[sp],r16
ram:0007d7d4  mov r16,r9
ram:0007d7d6  mov 0xd14c8,r7
ram:0007d7dc  jarl 0x000b7532,lp
ram:0007d7e0  mov r29,r6
ram:0007d7e2  mov r28,r7
ram:0007d7e4  jarl 0x0008a058,lp
ram:0007d7e8  LAB_ram_0007d7e8: mov r29,r6
ram:0007d7ea  mov 0x1,r7
ram:0007d7ec  movea 0x1a,r0,r8
ram:0007d7f0  jarl 0x0008a1ac,lp
ram:0007d7f4  mov r29,r6
ram:0007d7f6  mov 0xd14dd,r7
ram:0007d7fc  jarl 0x0008a058,lp
ram:0007d800  mov r27,r6
ram:0007d802  movea 0x44,sp,r14
ram:0007d806  addi 0x3,r14,r15
ram:0007d80a  ld.bu 0x0[r15],r13
ram:0007d80e  mov r13,r9
ram:0007d810  movea 0x2,sp,r7
ram:0007d814  movea 0x1,sp,r8
ram:0007d818  jarl 0x0007d878,lp
ram:0007d81c  movea 0x44,sp,r11
ram:0007d820  addi 0x3,r11,r12
ram:0007d824  ld.bu 0x0[r12],r10
ram:0007d828  cmp r0,r10
ram:0007d82a  bne 0x0007d83a
ram:0007d82c  mov r29,r6
ram:0007d82e  mov 0xd14d0,r7
ram:0007d834  jarl 0x0008a058,lp
ram:0007d838  br 0x0007d862
ram:0007d83a  LAB_ram_0007d83a: mov r29,r6
ram:0007d83c  mov 0x0,r7
ram:0007d83e  jarl 0x0008a358,lp
ram:0007d842  mov r28,r6
ram:0007d844  ld.hu 0x2[sp],r17
ram:0007d848  mov r17,r8
ram:0007d84a  ld.bu 0x1[sp],r16
ram:0007d84e  mov r16,r9
ram:0007d850  mov 0xd14c8,r7
ram:0007d856  jarl 0x000b7532,lp
ram:0007d85a  mov r29,r6
ram:0007d85c  mov r28,r7
ram:0007d85e  jarl 0x0008a058,lp
ram:0007d862  LAB_ram_0007d862: ld.w 0x58[sp],lp
ram:0007d866  ld.w 0x4c[sp],r29
ram:0007d86a  ld.w 0x50[sp],r28
ram:0007d86e  ld.w 0x54[sp],r27
ram:0007d872  addi 0x5c,sp,sp
ram:0007d876  jmp [lp]
*/
