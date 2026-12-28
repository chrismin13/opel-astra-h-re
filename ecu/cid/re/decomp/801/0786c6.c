// CBcMenuPage_OnItemSelected @ ram:000786c6  (226 bytes)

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
ram:000786c6  addi -0x14,sp,sp
ram:000786ca  st.w lp,0x10[sp]
ram:000786ce  st.w r26,0xc[sp]
ram:000786d2  st.w r27,0x8[sp]
ram:000786d6  st.w r28,0x4[sp]
ram:000786da  st.w r29,0x0[sp]
ram:000786de  mov r6,r29
ram:000786e0  mov r7,r10
ram:000786e2  zxb r10
ram:000786e4  mov r10,r17
ram:000786e6  cmp r0,r17
ram:000786e8  bne 0x0007870c
ram:000786ea  ld.w 0x4[r29],r6
ram:000786ee  movea 0x100,r0,r7
ram:000786f2  jarl 0x0008cf7c,lp
ram:000786f6  ld.w 0x4[r29],r6
ram:000786fa  mov 0x0,r7
ram:000786fc  jarl 0x0008d340,lp
ram:00078700  mov r29,r6
ram:00078702  mov 0x7,r7
ram:00078704  jarl 0x0008daae,lp
ram:00078708  mov 0x1,r11
ram:0007870a  br 0x0007878c
ram:0007870c  LAB_ram_0007870c: mov r10,r16
ram:0007870e  addi -0xfe,r16,r0
ram:00078712  bne 0x0007872a
ram:00078714  mov r29,r6
ram:00078716  mov 0x7,r7
ram:00078718  jarl 0x0008daae,lp
ram:0007871c  jarl 0x00071dc2,lp
ram:00078720  mov r10,r6
ram:00078722  jarl 0x000732d4,lp
ram:00078726  mov 0x1,r11
ram:00078728  br 0x0007878c
ram:0007872a  LAB_ram_0007872a: mov r10,r15
ram:0007872c  cmp 0x7,r15
ram:0007872e  bne 0x0007877e
ram:00078730  movea 0x208,r29,r6
ram:00078734  jarl 0x00079514,lp
ram:00078738  mov r10,r28
ram:0007873a  movea 0x328,r29,r6
ram:0007873e  jarl 0x00079514,lp
ram:00078742  mov r10,r27
ram:00078744  movea 0x448,r29,r6
ram:00078748  jarl 0x00079514,lp
ram:0007874c  mov r10,r26
ram:0007874e  movea 0x568,r29,r6
ram:00078752  jarl 0x00079514,lp
ram:00078756  mov r10,r11
ram:00078758  mov 0x0,r15
ram:0007875a  mov r28,r14
ram:0007875c  cmp r0,r14
ram:0007875e  be 0x00078772
ram:00078760  mov r27,r13
ram:00078762  cmp r0,r13
ram:00078764  be 0x00078772
ram:00078766  mov r26,r12
ram:00078768  cmp r0,r12
ram:0007876a  be 0x00078772
ram:0007876c  cmp r0,r11
ram:0007876e  be 0x00078772
ram:00078770  mov 0x1,r15
ram:00078772  LAB_ram_00078772: mov r15,r10
ram:00078774  zxb r10
ram:00078776  mov r10,r17
ram:00078778  mov r17,r11
ram:0007877a  zxb r11
ram:0007877c  br 0x0007878c
ram:0007877e  LAB_ram_0007877e: mov r29,r6
ram:00078780  mov r10,r16
ram:00078782  mov r16,r7
ram:00078784  jarl 0x0008dd66,lp
ram:00078788  mov r10,r11
ram:0007878a  zxb r11
ram:0007878c  LAB_ram_0007878c: mov r11,r10
ram:0007878e  ld.w 0x10[sp],lp
ram:00078792  ld.w 0x0[sp],r29
ram:00078796  ld.w 0x4[sp],r28
ram:0007879a  ld.w 0x8[sp],r27
ram:0007879e  ld.w 0xc[sp],r26
ram:000787a2  addi 0x14,sp,sp
ram:000787a6  jmp [lp]
*/
