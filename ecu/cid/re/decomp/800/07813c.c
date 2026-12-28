// CBcMenuPage_OnItemSelected @ ram:0007813c  (226 bytes)

/* 0 = back, 0xFE = main page, 7 = reset all four values, others: reset the chosen value */

undefined1 CBcMenuPage_OnItemSelected(int param_1,char param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == '\0') {
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x100);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    CWodPage_SetCursor(param_1,7);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    CWodPage_SetCursor(param_1,7);
    uVar2 = FuBC_get();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else if (param_2 == '\a') {
    iVar3 = CBCFunctionItem_Reset(param_1 + 0x208);
    iVar4 = CBCFunctionItem_Reset(param_1 + 0x328);
    iVar5 = CBCFunctionItem_Reset(param_1 + 0x448);
    iVar6 = CBCFunctionItem_Reset(param_1 + 0x568);
    uVar1 = 0;
    if ((((iVar3 != 0) && (iVar4 != 0)) && (iVar5 != 0)) && (iVar6 != 0)) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007813c  addi -0x14,sp,sp
ram:00078140  st.w lp,0x10[sp]
ram:00078144  st.w r26,0xc[sp]
ram:00078148  st.w r27,0x8[sp]
ram:0007814c  st.w r28,0x4[sp]
ram:00078150  st.w r29,0x0[sp]
ram:00078154  mov r6,r29
ram:00078156  mov r7,r10
ram:00078158  zxb r10
ram:0007815a  mov r10,r17
ram:0007815c  cmp r0,r17
ram:0007815e  bne 0x00078182
ram:00078160  ld.w 0x4[r29],r6
ram:00078164  movea 0x100,r0,r7
ram:00078168  jarl 0x0008c4ce,lp
ram:0007816c  ld.w 0x4[r29],r6
ram:00078170  mov 0x0,r7
ram:00078172  jarl 0x0008c892,lp
ram:00078176  mov r29,r6
ram:00078178  mov 0x7,r7
ram:0007817a  jarl 0x0008d000,lp
ram:0007817e  mov 0x1,r11
ram:00078180  br 0x00078202
ram:00078182  LAB_ram_00078182: mov r10,r16
ram:00078184  addi -0xfe,r16,r0
ram:00078188  bne 0x000781a0
ram:0007818a  mov r29,r6
ram:0007818c  mov 0x7,r7
ram:0007818e  jarl 0x0008d000,lp
ram:00078192  jarl 0x00071a1c,lp
ram:00078196  mov r10,r6
ram:00078198  jarl 0x00072e74,lp
ram:0007819c  mov 0x1,r11
ram:0007819e  br 0x00078202
ram:000781a0  LAB_ram_000781a0: mov r10,r15
ram:000781a2  cmp 0x7,r15
ram:000781a4  bne 0x000781f4
ram:000781a6  movea 0x208,r29,r6
ram:000781aa  jarl 0x00078f8a,lp
ram:000781ae  mov r10,r28
ram:000781b0  movea 0x328,r29,r6
ram:000781b4  jarl 0x00078f8a,lp
ram:000781b8  mov r10,r27
ram:000781ba  movea 0x448,r29,r6
ram:000781be  jarl 0x00078f8a,lp
ram:000781c2  mov r10,r26
ram:000781c4  movea 0x568,r29,r6
ram:000781c8  jarl 0x00078f8a,lp
ram:000781cc  mov r10,r11
ram:000781ce  mov 0x0,r15
ram:000781d0  mov r28,r14
ram:000781d2  cmp r0,r14
ram:000781d4  be 0x000781e8
ram:000781d6  mov r27,r13
ram:000781d8  cmp r0,r13
ram:000781da  be 0x000781e8
ram:000781dc  mov r26,r12
ram:000781de  cmp r0,r12
ram:000781e0  be 0x000781e8
ram:000781e2  cmp r0,r11
ram:000781e4  be 0x000781e8
ram:000781e6  mov 0x1,r15
ram:000781e8  LAB_ram_000781e8: mov r15,r10
ram:000781ea  zxb r10
ram:000781ec  mov r10,r17
ram:000781ee  mov r17,r11
ram:000781f0  zxb r11
ram:000781f2  br 0x00078202
ram:000781f4  LAB_ram_000781f4: mov r29,r6
ram:000781f6  mov r10,r16
ram:000781f8  mov r16,r7
ram:000781fa  jarl 0x0008d2b8,lp
ram:000781fe  mov r10,r11
ram:00078200  zxb r11
ram:00078202  LAB_ram_00078202: mov r11,r10
ram:00078204  ld.w 0x10[sp],lp
ram:00078208  ld.w 0x0[sp],r29
ram:0007820c  ld.w 0x4[sp],r28
ram:00078210  ld.w 0x8[sp],r27
ram:00078214  ld.w 0xc[sp],r26
ram:00078218  addi 0x14,sp,sp
ram:0007821c  jmp [lp]
*/
